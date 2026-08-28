# 01 — Architecture & Workflow

This document walks the **entire journey**, offline and on-target, stage by stage. Each
stage lists what goes **in**, what comes **out**, and which file in the repository does it.

```mermaid
flowchart TD
    subgraph OFF["OFFLINE  (Python / Jupyter — can-ids-hrz.ipynb)"]
        direction TB
        D1["1. Load Car-Hacking dataset<br/>DoS / Fuzzy / RPM / Gear + Normal"]
        D2["2. Clean & parse<br/>hex CAN_ID -> int, bytes -> uint8"]
        D3["3. Feature engineering<br/>IAT_ID, entropy, rate_50ms + raw bytes<br/>=> FEATURES (12)"]
        D4["4. Train XGBoost<br/>100 trees x depth 4, multi:softprob, 5 classes<br/>class-weighted, Gear/RPM x10"]
        D5["5. Evaluate<br/>classification_report, confusion matrix, SHAP"]
        D6["6. Export to C<br/>m2cgen.export_to_c(model)<br/>=> can_ids_model.c / .h"]
        D7["7. Validate the C<br/>compile with gcc, run 20 rows,<br/>compare vs model.predict_proba"]
        D1-->D2-->D3-->D4-->D5-->D6-->D7
    end

    subgraph MOVE["HAND-OFF"]
        M1["copy can_ids_model.c -> stm32code/Core/Src/<br/>copy can_ids_model.h -> stm32code/Core/Inc/"]
    end

    subgraph ON["ON-TARGET  (C / STM32CubeIDE — stm32code/)"]
        direction TB
        T1["8. CubeMX config<br/>FDCAN1, TIM5 100 Hz, USART3"]
        T2["9. Build & flash<br/>arm-none-eabi-gcc 14.3, ST-LINK SWD"]
        T3["10. Runtime loop<br/>100 Hz tick -> CAN_Receiver_Poll()"]
        T4["11. Per frame:<br/>on_can_frame() builds double input[12]"]
        T5["12. score(input, output)<br/>the m2cgen XGBoost"]
        T6["13. argmax(output) -> class label<br/>UART3: [IDS] attack=.. conf=..%"]
        T1-->T2-->T3-->T4-->T5-->T6
    end

    D7-->M1-->T1
```

---

## Stage 1 — CAN traffic (the dataset)

**In:** the public **Car-Hacking dataset** (HCRL, Korea University): real CAN captures from
a vehicle, with four attack captures (DoS, Fuzzy, RPM-spoof, Gear-spoof) and an
attack-free capture. Each row is a timestamped CAN frame: `Timestamp, CAN_ID, DLC,
Data0..Data7, Flag` where `Flag ∈ {R, T}` marks injected frames.

**Out:** a labelled dataframe with `target ∈ {0..4}` →
`{0: Normal, 1: DoS, 2: Fuzzy, 3: Gear, 4: RPM}` (the notebook downsamples Normal to
2.5 M rows so it doesn't swamp the attack classes).

**Where:** `can-ids-hrz.ipynb`, data-loading cell (`load_attack_csv`, normal-TXT parser).

> **On the target, "Stage 1" is the live CAN bus.** The firmware's SENDER mode
> (`stm32code/Core/Src/can_traffic.c`) can synthesise *normal-only* traffic on the same 8
> signal IDs so you can exercise the RECEIVER without a vehicle — see
> [deployment](05-deployment-guide.md).

## Stage 2 — Cleaning & parsing

**In:** raw rows. **Out:** numeric columns.

| Column | Transform |
|---|---|
| `CAN_ID` | hex string → `int(x, 16)` → `np.int32` |
| `Data0..Data7` | hex/`'t'`/`'r'`/`nan`/`''` → `int`, then `uint8` (missing → 0) |
| `Timestamp` | `pd.to_numeric`, drop NaN, sort |

**Where:** `can-ids-hrz.ipynb`, cleaning cell.

**Why it matters for embedded:** `CAN_ID` is used as an **integer feature** (not one-hot,
not an index). The firmware passes the raw 11-bit identifier as `input[0] = (double)can_id`
— same numeric domain, no lookup table. This 1:1 correspondence is deliberate.

## Stage 3 — Feature engineering (12 features)

**In:** cleaned frames. **Out:** `FEATURES` — a fixed, ordered list of 12 columns.

From `can-ids-hrz.ipynb` (feature-engineering cell):

```python
df['IAT_ID']   = df.groupby('ID')['TS'].diff().clip(lower=0).fillna(0)   # inter-arrival time, per ID
df['entropy']  = df[DATA_COLS].apply(entropy, axis=1)                    # Shannon entropy of the 8 bytes
bin50          = (df['TS'] / 0.05).astype(int)
df['rate_50ms']= bin50.map(df.groupby(bin50).size()).astype(np.float32) # # frames in this 50 ms bin

FEATURES = ['CAN_ID', 'IAT_ID', 'entropy', 'rate_50ms'] + DATA_COLS      # len == 12
```

| # | Feature | Meaning | Signal it captures |
|---|---|---|---|
| 0 | `CAN_ID` | the frame's 11-bit identifier, as an integer | *which* signal; injected IDs land outside the normal set |
| 1 | `IAT_ID` | seconds since the previous frame **of the same ID** (≥ 0, 0 on first sight) | flooding / replay: abnormally short gaps |
| 2 | `entropy` | base-2 Shannon entropy of the 8 payload bytes (`p = count/8`) | fuzzing (high entropy) vs constant replay (low entropy) |
| 3 | `rate_50ms` | number of frames in the 50 ms time-bin the frame falls in | bus-level flood volume |
| 4–11 | `Data0 … Data7` | the raw payload bytes (0–255) | payload-level spoof patterns |

**Class list** (`CLASS_NAMES` in the notebook, `CLASS_NAMES_ENC` after `LabelEncoder`,
which is the identity here because labels are already `0..4`):

```
index 0 -> Normal
index 1 -> DoS
index 2 -> Fuzzy
index 3 -> Gear
index 4 -> RPM
```

**This order is the contract.** It appears verbatim in the generated header
(`stm32code/Core/Inc/can_ids_model.h`), in the m2cgen output column order, and in the
firmware's `g_class_names[]` (`stm32code/Core/Src/can_receiver.c`). See
[02 — model to embedded AI](02-from-python-model-to-embedded-ai.md#the-contract).

## Stage 4 — Train XGBoost

**In:** `X = df[FEATURES].fillna(0)`, `y = df['target']`. 80/20 stratified split.

**Out:** a fitted `XGBClassifier`.

```python
model = XGBClassifier(
    n_estimators=100, max_depth=4, learning_rate=0.05,
    gamma=1.0, reg_lambda=2.0, subsample=0.7, colsample_bytree=0.8,
    objective='multi:softprob', num_class=5,
    tree_method='hist', random_state=42,
    num_parallel_tree=1, base_score=0.5,     # <- pinned for a clean m2cgen export
)
model.fit(X_train, y_train, sample_weight=sample_weights)   # 'balanced' + x10 for Gear & RPM
```

Two hyper-parameters are pinned **specifically so m2cgen produces correct C**:
`num_parallel_tree=1` and `base_score=0.5`. Newer XGBoost defaults them to `None`, which
older m2cgen can't represent and silently bakes `NaN` into the output. See
[02](02-from-python-model-to-embedded-ai.md#gotcha-base_score).

`multi:softprob` with 5 classes → the ensemble has **100 rounds × 5 classes = 500 trees**;
each class's raw score is `base_score + Σ(its 100 tree leaves)`, then softmax.

## Stage 5 — Evaluate

**In:** the fitted model + held-out test set. **Out:** confidence that the model is worth
deploying.

The notebook produces a `classification_report` (per-class precision/recall/F1), a
confusion matrix, and SHAP summary plots (which confirm the *payload bytes* — not just
timing — drive the attack classes). It also fits an **isotonic-calibrated** wrapper and
checks that calibrated vs raw predictions agree — because **the raw model is what ships**
(m2cgen can't export the isotonic step). See
[03 — design decisions](03-design-decisions.md#raw-vs-calibrated).

## Stage 6 — Export to C (m2cgen)

**In:** the fitted `model`. **Out:** `can_ids_model.c` + `can_ids_model.h`.

**Where:** `train-and-export-ai-model/exort-ai-model.py` (verbatim notebook cell):

```python
import m2cgen as m2c
c_code = m2c.export_to_c(model)
if '#include <math.h>' not in c_code:          # m2cgen's softmax() uses exp() but omits the include
    c_code = '#include <math.h>\n' + c_code
open('can_ids_model.c', 'w').write(c_code)

header = f'''#ifndef CAN_IDS_MODEL_H
#define CAN_IDS_MODEL_H
#define CAN_IDS_NUM_FEATURES {len(FEATURES)}      # -> 12
#define CAN_IDS_NUM_CLASSES  {len(CLASS_NAMES_ENC)}  # -> 5
// Feature order the input[] array MUST follow: {", ".join(FEATURES)}
// Output order: {", ".join(CLASS_NAMES_ENC.values())}
void score(double * input, double * output);
#endif'''
open('can_ids_model.h', 'w').write(header)
```

The script **derives the header from the live Python objects** — `NUM_FEATURES`,
`NUM_CLASSES` and the human-readable order comment all come from `FEATURES` /
`CLASS_NAMES_ENC`. Copy both files together and the header cannot silently disagree with
the tree code.

Full detail: [02 — From Python Model to Embedded AI](02-from-python-model-to-embedded-ai.md).

## Stage 7 — Validate the C against Python

**In:** `can_ids_model.c/.h` + 20 real feature rows from the test set. **Out:** a pass/fail
on "does the generated C reproduce `model.predict_proba`?".

**Where:** `train-and-export-ai-model/validate-cAI-model.py` (verbatim notebook cell):

1. Take `X_test_final.iloc[:20][FEATURES]`, write each row to `validation_inputs.txt`.
2. Generate `validation_harness.c` that `#include "can_ids_model.h"`, reads the file, calls
   `score()`, prints `output[0..4]`.
3. `gcc -O2 -o validate validation_harness.c can_ids_model.c -lm && ./validate`
4. Compare C output vs `model.predict_proba(X_check)`:
   * **max abs probability difference** — expected ~`1e-6`–`1e-7` (m2cgen stores
     thresholds/leaves as **float32**, Python computes in float64);
   * **arg-max agreement** — expected ≥ 99 % (only genuine near-ties can flip).

What this proves and what it does **not** prove is spelled out in
[04 — reproducibility, Step 3](04-reproducibility-guide.md#step-3) and
[03 — design decisions](03-design-decisions.md#training-vs-embedded-consistency).

## Stage 8 — Hand-off

```
cp can_ids_model.c  stm32code/Core/Src/
cp can_ids_model.h  stm32code/Core/Inc/
```

That's the entire integration. No library to link, no build-system change, no code
generator to run in the firmware build. The firmware already `#include "can_ids_model.h"`
and calls `score()`.

## Stage 9 — STM32CubeMX configuration

**In:** `stm32code/test_client_normal.ioc` (CubeMX 6.17.0). **Out:** generated HAL init
for the peripherals the IDS actually uses:

| Peripheral | Role | Key setting |
|---|---|---|
| **FDCAN1** (PH13 TX / PH14 RX) | the CAN bus | classic CAN, **125 kbit/s** (kernel clock 40 MHz, prescaler 20, seg 12/3) |
| **TIM5** | the 100 Hz application tick | prescaler 63, period 9999 → 64 MHz/64/10000 = 100 Hz |
| **USART3** (PD8/PD9) | output — the ST-LINK **Virtual COM Port** | 115200 8N1 |
| SysTick | HAL time base (`HAL_GetTick()` → feature timestamps) | 1 kHz |

(The `.ioc` also enables many peripherals the application never uses — ETH, LTDC, ADC,
SAI, OSPI, USB. Details and `.ioc`-vs-`main.c` differences:
[`../docs/02-cubemx-and-hardware.md`](../docs/02-cubemx-and-hardware.md).)

## Stage 10 — Build & flash

**In:** the CubeIDE project. **Out:** `test_client_normal.elf` on the STM32H735G-DK.

* Toolchain: **GNU Tools for STM32 14.3.rel1** (`arm-none-eabi-gcc` 14.3.1),
  `-mcpu=cortex-m7 -mfpu=fpv5-d16 -mfloat-abi=hard -std=gnu11`.
* Committed build config: **Debug `-O0 -g3`** (Release is `-Os`).
* Flash via the on-board **ST-LINK over SWD** (`test_client_normal.launch` is an ST-LINK
  GDB-server config).

Step-by-step: [05 — Deployment Guide](05-deployment-guide.md).

## Stage 11–13 — On-target runtime

```mermaid
flowchart TD
    ISR["TIM5 IRQ @ 100 Hz"] -->|sets g_tick_flag| LOOP["while(1) in main.c"]
    LOOP -->|every 10 ms| TICK["App_Tick()"]
    TICK --> POLL["CAN_Receiver_Poll()  (up to 24 frames)"]
    POLL --> PERFRAME
    subgraph PERFRAME["for each received frame"]
        FE["on_can_frame(id, data, HAL_GetTick()/1000)"]
        FE --> BUILD["input[0]=CAN_ID  input[1]=IAT  input[2]=entropy<br/>input[3]=rate_50ms  input[4..11]=Data0..7"]
        BUILD --> SCORE["score(input, output)"]
        SCORE --> ARGMAX["best = argmax(output[5])"]
        ARGMAX --> LOG{"g_model_log_count % 10 == 0 ?"}
        LOG -->|yes| UART["UART3: [IDS] attack=g_class_names[best] conf=(output[best]*100)%"]
        LOG -->|no| DROP["(verdict computed, not emitted)"]
    end
    POLL --> DECODE["decode_frame(): update CanVehicleState (always, regardless of verdict)"]
    TICK -->|every 1 s| SUMMARY["UART3: [   Ns] RX: rpm=.. spd=.. gear=.. ..."]
```

* **`score()` runs synchronously inside the 10 ms tick** — there is no RTOS, no interrupt-
  driven inference. At 64 MHz with the default 24-frames-per-poll cap this is a small
  fraction of the budget; the real time-sink in a tick is the once-per-second blocking
  UART line ([`../docs/07-memory-and-performance.md`](../docs/07-memory-and-performance.md)).
* The **prediction is advisory**: it is printed on every 10th classified frame and
  otherwise discarded. `decode_frame()` (which populates a vehicle-state struct) runs for
  every frame no matter what the model said.

The runtime, ISR usage and startup order in full:
[`../docs/06-startup-and-runtime-flow.md`](../docs/06-startup-and-runtime-flow.md).

---

## The whole pipeline on one line

```
Car-Hacking CSVs
  └─(pandas)→ 12 features/frame
      └─(XGBClassifier.fit)→ 100×5 trees
          └─(m2cgen.export_to_c)→ can_ids_model.c :: void score(double*, double*)
              └─(gcc + predict_proba compare)→ validated ✅
                  └─(cp into stm32code/Core)→ compiled by arm-none-eabi-gcc
                      └─(ST-LINK flash)→ STM32H735G-DK
                          └─(CAN_Receiver_Poll → on_can_frame → score)→ "[IDS] attack=DoS conf=97%"
```
