# 04 — Reproducibility Guide

Re-run the offline half of the pipeline — **train → export → validate** — and produce a
fresh `can_ids_model.c` / `.h` ready to drop into the firmware.

All paths, script names, feature names and class names below are taken **verbatim from the
repository**. Nothing is invented.

```mermaid
flowchart LR
    N["can-ids-hrz.ipynb<br/>cells: load → clean → features → train → evaluate"] --> M["model  (in-memory XGBClassifier)"]
    M --> E["exort-ai-model.py<br/>m2cgen.export_to_c"]
    E --> C["can_ids_model.c + .h"]
    C --> V["validate-cAI-model.py<br/>gcc + predict_proba compare"]
    V --> OK{"agreement ≥ 99% ?"}
    OK -->|yes| SHIP["copy into stm32code/Core → build (guide 05)"]
    OK -->|no| FIX["inspect disagreeing rows before flashing"]
```

---

## Prerequisites

| Need | Version used in the repo | Notes |
|---|---|---|
| Python | 3.x with Jupyter | Kaggle / Colab / local venv all fine |
| Python packages | `xgboost, scikit-learn, pandas, numpy, matplotlib, seaborn, shap, scipy, joblib` | the notebook's first cell `pip install`s them |
| `m2cgen` | latest (`pip install m2cgen`) | installed by `exort-ai-model.py` itself (`!pip install -q m2cgen`) |
| A C compiler | `gcc` or `cc` | for the validation step; `validate-cAI-model.py` auto-detects it |
| Car-Hacking dataset | HCRL "Car-Hacking Dataset" | the notebook expects it under a Kaggle-style path (see Step 1) |

> The two `train-and-export-ai-model/*.py` files are **exact copies of notebook cells**.
> You can run them either inside the notebook (recommended — they need the notebook's
> `model`, `FEATURES`, `X_test_final`, `CLASS_NAMES_ENC`, `np` in scope) or paste them into
> your own training script that defines those names.

---

## Step 1 — Get the data & train the model

Open **`can-ids-hrz.ipynb`** and run it top to bottom. The relevant cells, in order:

| Cell | What it does | Produces |
|---|---|---|
| install / imports | `pip install xgboost shap seaborn scipy joblib pandas numpy matplotlib scikit-learn` | — |
| load | `load_attack_csv(...)` for `DoS_dataset.csv` (label 1), `Fuzzy_dataset.csv` (2), `RPM_dataset.csv` (4), `gear_dataset.csv` (3); parse normal capture (`normal.txt` / `normal_run_data.txt`, else `Attack_free_dataset.csv`) as label 0. Downsample Normal to 2,500,000 rows. | `df_raw` |
| clean | hex `CAN_ID` → `int32`; `Data0..Data7` → `uint8`; numeric `Timestamp`; sort | `df` |
| features | `IAT_ID`, `entropy`, `rate_50ms`; `FEATURES = ['CAN_ID','IAT_ID','entropy','rate_50ms'] + DATA_COLS` (12) | `FEATURES` |
| split + train | 80/20 stratified split; `sample_weight='balanced'` then ×10 for classes 3 & 4; fit `XGBClassifier(n_estimators=100, max_depth=4, learning_rate=0.05, gamma=1.0, reg_lambda=2.0, subsample=0.7, colsample_bytree=0.8, objective='multi:softprob', num_class=5, tree_method='hist', random_state=42, num_parallel_tree=1, base_score=0.5)` | **`model`**, `X_train/X_test`, `y_*` |
| calibration split | split `X_test` 50/50 into `X_val` / **`X_test_final`**; export `manual_test_set_can.csv` | `X_test_final`, `y_test_final` |
| evaluate | `classification_report`, confusion matrix, SHAP summary; fit isotonic `CalibratedClassifierCV`; check raw-vs-calibrated agreement | reports (raw model is what ships) |

**Class mapping (from the notebook):**

```
CLASS_NAMES = {0: 'Normal', 1: 'DoS', 2: 'Fuzzy', 3: 'Gear', 4: 'RPM'}
```

`LabelEncoder` on `{0,1,2,3,4}` is the identity, so
`CLASS_NAMES_ENC == {0:'Normal', 1:'DoS', 2:'Fuzzy', 3:'Gear', 4:'RPM'}`.

**Feature list (from the notebook):**

```python
FEATURES = ['CAN_ID', 'IAT_ID', 'entropy', 'rate_50ms', 'Data0','Data1','Data2','Data3','Data4','Data5','Data6','Data7']
```

At the end of this step you have, in the kernel: `model`, `FEATURES`, `CLASS_NAMES_ENC`,
`X_test_final`, and `np` (NumPy).

---

## Step 2 — Export the model to C with m2cgen

Run **`train-and-export-ai-model/exort-ai-model.py`** (or its notebook cell). It does:

```python
import m2cgen as m2c
c_code = m2c.export_to_c(model)

# m2cgen's C softmax() helper calls exp() but omits the include — add it:
if '#include <math.h>' not in c_code:
    c_code = '#include <math.h>\n' + c_code
open('can_ids_model.c', 'w').write(c_code)

# companion header, values pulled from the live Python objects:
open('can_ids_model.h', 'w').write(f'''#ifndef CAN_IDS_MODEL_H
#define CAN_IDS_MODEL_H
#define CAN_IDS_NUM_FEATURES {len(FEATURES)}       # -> 12
#define CAN_IDS_NUM_CLASSES  {len(CLASS_NAMES_ENC)}   # -> 5
// Feature order the input[] array MUST follow: {", ".join(FEATURES)}
// Output order: {", ".join(CLASS_NAMES_ENC.values())}
void score(double * input, double * output);
#endif // CAN_IDS_MODEL_H
''')
```

**Expected console output** (numbers approximate):

```
Exporting raw XGBoost model to C via m2cgen...
✅ Wrote can_ids_model.c (~340 KB source, ~17000 lines) and can_ids_model.h
Feature order: ['CAN_ID', 'IAT_ID', 'entropy', 'rate_50ms', 'Data0', 'Data1', 'Data2', 'Data3', 'Data4', 'Data5', 'Data6', 'Data7']
Class order:   ['Normal', 'DoS', 'Fuzzy', 'Gear', 'RPM']
```

**Files produced (in the working directory):**

| File | Content |
|---|---|
| `can_ids_model.c` | `#include <math.h>` + `#include <string.h>` + `softmax()` + `score()` (500 trees) + `memcpy` into `output` |
| `can_ids_model.h` | `CAN_IDS_NUM_FEATURES 12`, `CAN_IDS_NUM_CLASSES 5`, the feature/class-order comment, `void score(double*, double*);` |

> **If `score()` outputs `NaN`:** your XGBoost left `base_score` / `num_parallel_tree` at
> `None`. The training cell pins them to `0.5` / `1` for exactly this reason
> ([02](02-from-python-model-to-embedded-ai.md#gotcha-base_score)). Re-fit with those set
> and re-export.

---

## Step 3 — Validate the generated C against Python {#step-3}

Run **`train-and-export-ai-model/validate-cAI-model.py`** (or its notebook cell). It:

1. Takes the first **20** rows of `X_test_final[FEATURES]`:
   ```python
   X_check   = X_test_final.iloc[:20][FEATURES]
   proba_py  = model.predict_proba(X_check)
   ```
2. Writes them to `validation_inputs.txt` (one row per line, space-separated
   `repr(float(v))`).
3. Generates `validation_harness.c`:
   ```c
   #include <stdio.h>
   #include "can_ids_model.h"
   int main() {
       double input[CAN_IDS_NUM_FEATURES];
       double output[CAN_IDS_NUM_CLASSES];
       FILE *f = fopen("validation_inputs.txt", "r");
       int row = 0;
       while (1) {
           int ok = 1;
           for (int j = 0; j < CAN_IDS_NUM_FEATURES; j++)
               if (fscanf(f, "%lf", &input[j]) != 1) { ok = 0; break; }
           if (!ok) break;
           score(input, output);
           printf("row %d:", row);
           for (int c = 0; c < CAN_IDS_NUM_CLASSES; c++) printf(" %.6f", output[c]);
           printf("\n"); row++;
       }
   }
   ```
4. Compiles and runs it:
   ```
   gcc -O2 -o validate validation_harness.c can_ids_model.c -lm && ./validate
   ```
   (If no compiler is found the script prints this exact command for you to run
   elsewhere.)
5. Compares C `output` vs `proba_py`:
   * `max abs probability difference` — **expect ~`1e-6` … `1e-7`** (m2cgen stores
     leaf/threshold values as **float32**);
   * `Predicted-class agreement` — **expect ≥ 99 %**.

**Expected output:**

```
Compiled and ran 20 rows through the generated C.
Max abs probability difference vs Python: 1.2e-06
Predicted-class agreement: 20/20 (100.0%)
✅ C export matches the Python model to within expected float32 tolerance.
```

**What a pass means:** the m2cgen transcription is faithful to `model.predict_proba`.

**What a pass does NOT mean** (from the script's own comments + the project's honesty
policy):

* It ran on **host `gcc -O2`**, not `arm-none-eabi-gcc` with `-mfpu=fpv5-d16`. ARM
  `double` / `exp()` rounding could flip a genuine near-tie.
* It used **dataframe rows**, not the output of the firmware's `on_can_frame()`. The
  embedded feature computation (`rate_50ms`, `IAT_ID`) is **not** exercised here — see
  [03 — design decisions](03-design-decisions.md#training-vs-embedded-consistency) and
  [`../docs/05-feature-pipeline-consistency.md`](../docs/05-feature-pipeline-consistency.md).
* It says nothing about **latency** on the MCU.

If agreement is `< 99 %`, the script tells you to inspect the disagreeing rows
(`X_check.iloc[i]` vs both outputs) before flashing.

---

## Step 4 — Move the files into the firmware

```bash
cp can_ids_model.c  stm32code/Core/Src/
cp can_ids_model.h  stm32code/Core/Inc/
```

Copy **both** — the header carries `CAN_IDS_NUM_FEATURES` / `CAN_IDS_NUM_CLASSES` and the
order comment that must match the `.c`. The firmware already:

```c
#include "can_ids_model.h"          // stm32code/Core/Src/can_receiver.c
...
score(input, output);
```

**If you changed `FEATURES`** (added/removed/reordered a feature), you must also edit
`on_can_frame()` in `stm32code/Core/Src/can_receiver.c` — it builds `input[]` by hand and
has **no compile-time link** to the Python `FEATURES` list. A guard like
`_Static_assert(CAN_IDS_NUM_FEATURES == 12, "feature count changed")` next to the
`input[]` construction is recommended.

Then rebuild and reflash: [05 — Deployment Guide](05-deployment-guide.md).

---

## Reproducibility checklist

- [ ] Notebook runs top-to-bottom; `classification_report` looks sane per class.
- [ ] `exort-ai-model.py` prints the **exact** `Feature order` and `Class order` above.
- [ ] `can_ids_model.h` says `CAN_IDS_NUM_FEATURES 12`, `CAN_IDS_NUM_CLASSES 5`.
- [ ] `can_ids_model.c` starts with `#include <math.h>` and contains `void score(double * input, double * output)`.
- [ ] `validate-cAI-model.py`: max prob diff `~1e-6`, agreement `≥ 99 %`.
- [ ] Both files copied into `stm32code/Core/{Src,Inc}`.
- [ ] `on_can_frame()` still matches `FEATURES` order (only if you changed features).
