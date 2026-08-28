# 03 — Design Decisions & Rationale

Why the project is built the way it is — and, just as importantly, what that costs.

---

## Why this architecture? {#why-this-architecture}

> **Turn every CAN frame into 12 numbers on the microcontroller, classify it with a
> compiled-in XGBoost, and never depend on anything off-board.**

```mermaid
flowchart LR
    subgraph CAR["Inside the vehicle — always on"]
        BUS(("CAN bus")) --> MCU["STM32H735<br/>features + score() + label"]
        MCU --> LOCAL["local alert / log"]
    end
    MCU -.->|"optional, off critical path"| CLOUD["fleet retraining<br/>telemetry"]
```

The critical-path requirements for a bus IDS are **low latency**, **always available**,
and **cheap to deploy per vehicle**. Everything below follows from optimising for those.

---

## Decision 1 — Inference on the MCU, not on a PC/cloud {#mcu-side-inference}

| | On-MCU (chosen) | Off-board |
|---|---|---|
| Latency to a verdict | µs–ms, no network | tens of ms +, jittery |
| Works with no connectivity | yes | no |
| Per-vehicle bandwidth | zero | continuous CAN upload |
| Extra hardware | none (one MCU) | MCU + gateway + modem + backend |
| New attack surface | none inbound | the telemetry uplink itself |
| **Cost** | model frozen at flash time | — |

**Verdict:** for a detector that must react while the car moves, local inference is the
only option that meets latency + availability. Cloud remains valuable for *retraining
across a fleet*, which is not time-critical.

## Decision 2 — XGBoost (gradient-boosted trees) {#why-xgboost}

**Chosen because the problem is small, tabular, and structured.**

* 12 hand-engineered features per frame — GBDTs dominate this regime and beat neural nets
  without extensive tuning.
* **Tree splits are threshold tests** → no feature scaling needed (see Decision 4).
* Inference is a handful of comparisons per tree — trivially cheap on Cortex-M7.
* A fitted ensemble **unrolls to straight-line C** (Decision 3 depends on this).
* SHAP explanations tell you *which bytes / timing features* triggered a class — useful
  for incident analysis and for defending the model.

**Model:** `n_estimators=100, max_depth=4, learning_rate=0.05, objective='multi:softprob',
num_class=5`, class-weighted (`balanced`, then ×10 for the harder `Gear` and `RPM`
classes).

**Trade-offs:**
* GBDTs don't model long temporal context — each frame is classified largely in isolation
  (timing features `IAT_ID` / `rate_50ms` are the only memory). Sequence attacks that only
  look wrong *over time* are harder.
* Class imbalance is real (Normal ≫ attacks); handled with sample weights, but rare
  classes remain the weak spot — hence the ×10 boost for `Gear`/`RPM`.

## Decision 3 — m2cgen to export the model as standalone C {#why-m2cgen}

**Chosen because the "runtime" becomes a file you can read.**

`m2cgen.export_to_c(model)` produces `void score(double *input, double *output)` — 500
trees as nested `if/else`, plus a `softmax` helper. Drop two files into the firmware, call
one function. No library, no build-system change, no arena, no init.

| Property | m2cgen | TFLite-Micro / ONNX / Cube.AI |
|---|---|---|
| Inference dependencies | `<math.h>` (`exp`, `log2f`) only | interpreter + kernels + model blob + arena |
| Integration | copy 2 files, call `score()` | link lib, configure build, allocate arena |
| RAM | `double[12]` + `double[5]` on the stack | KB–MB tensor arena |
| Determinism | fixed tree walk | interpreter loop + allocator |
| Auditability | read the whole model as C | opaque flatbuffer |
| Portability | any C target, same source | per-target runtime port |

**Trade-offs — stated plainly:**
* **Only works for tree/linear models.** m2cgen cannot meaningfully export a deep net.
* **Code size scales with the ensemble.** 100 × depth-4 ≈ 256 KB at `-O0` (much less at
  `-Os`); 1000 × depth-10 would be megabytes. You trade runtime RAM for flash code.
* **No operator sharing** — every split is emitted literally.
* **Model is frozen into the image** — updating it = regenerate C + reflash. No
  "hot-swap the model file".
* **`base_score` / `num_parallel_tree` must be pinned** or m2cgen bakes `NaN`
  ([02](02-from-python-model-to-embedded-ai.md#gotcha-base_score)).

For a 100-tree classifier on a 1 MB-flash Cortex-M7, this is the right-sized choice.

## Decision 4 — No preprocessing / normalization {#no-preprocessing}

Training does **only** `X = df[FEATURES].fillna(0)` — no `StandardScaler`, no min-max, no
log transform. Tree models are scale-invariant, so raw values work directly.

**Why this is a feature, not laziness:** there is **no transform to reproduce on the
MCU**. The firmware passes the raw CAN ID, raw payload bytes, and directly-computed
entropy / IAT / rate. The most common "it worked in Python, not on the board" bug —
a mismatched scaler — **cannot occur here** because there is no scaler.

The residual consistency risk is in the *feature computation itself* (Decision 8), not in
any normalization step.

## Decision 5 — Raw model ships, not the calibrated one {#raw-vs-calibrated}

The notebook fits an isotonic `CalibratedClassifierCV` and saves it to
`combined_can_ids_xgboost_robust_v1.pkl`, **but exports the raw `model`**:

```python
c_code = m2c.export_to_c(model)          # not the calibrated wrapper
```

* m2cgen can export the XGBoost trees; it **cannot** export scikit-learn's isotonic
  regression step.
* The notebook checks raw-vs-calibrated **arg-max agreement** on the test set before
  deciding this is acceptable — calibration mostly reshapes the *probability*, rarely the
  *predicted class*.

**Trade-off:** the `conf=NN%` printed on the target is a **raw softprob**, not a
calibrated probability. Treat it as a score, not a literal likelihood. If calibrated
confidence matters for your alerting policy, bake the isotonic map into `on_can_frame()`
by hand after `score()`.

## Decision 6 — Bare-metal, single 100 Hz tick {#bare-metal}

No RTOS. `TIM5` fires at 100 Hz, sets a flag, and the `while(1)` loop calls `App_Tick()`,
which polls the CAN RX FIFO and runs `score()` **synchronously** for each frame.

* **Deterministic:** `score()` is a fixed tree walk; the only variable per tick is *how
  many frames* are waiting (0–24, capped by `MAX_PER_POLL`).
* **Simple to reason about / audit** — one thread, one stack, no priority inversion.

**Trade-offs:**
* CAN RX is **polled, not interrupt-driven**. The RX FIFO holds 8 frames (~8 ms of bus at
  125 kbit/s); a burst that coincides with the once-per-second **blocking** UART status
  line (~8 ms) can overflow — and the firmware doesn't read the overrun flag.
* A hang in `App_Tick()` is unrecoverable (no watchdog is configured).

Full runtime/timing analysis:
[`../docs/06-startup-and-runtime-flow.md`](../docs/06-startup-and-runtime-flow.md),
[`../docs/07-memory-and-performance.md`](../docs/07-memory-and-performance.md).

## Decision 7 — Validate the C **before** flashing {#validate-before-flash}

`train-and-export-ai-model/validate-cAI-model.py` compiles `can_ids_model.c` with host
`gcc -O2`, runs 20 real feature rows through `score()`, and compares to
`model.predict_proba`. Gate: **arg-max agreement ≥ 99 %**, max prob diff ~`1e-6`.

**Why:** catches a broken export (`NaN` from `base_score`, a stale header, a
feature-count mismatch) on a laptop in seconds, instead of on a bench with a debugger.

**What it does NOT cover (be honest):**
* It runs on **x86 host gcc**, not `arm-none-eabi-gcc` with `fpv5-d16` — ARM `double`
  rounding / `exp()` could differ on near-ties.
* It feeds **dataframe rows**, not the output of the firmware's `on_can_frame()` — so it
  does not test the embedded feature pipeline (Decision 8).
* It says nothing about **timing** on the MCU.

Recommended follow-ups (on-target self-test, timing measurement) are in
[`../docs/09-limitations-risks-recommendations.md`](../docs/09-limitations-risks-recommendations.md#c-model--numeric-integrity).

## Decision 8 — Feature pipeline: matched where it counts, approximate where it's hard {#training-vs-embedded-consistency}

The firmware's `on_can_frame()` re-implements the notebook's feature engineering in C.

| Feature | Training | Firmware | Consistent? |
|---|---|---|---|
| `CAN_ID` | integer of hex ID | `hdr.Identifier` as `double` | ✅ identical |
| `Data0..7` | raw bytes `uint8` | raw bytes as `double` | ✅ identical |
| `entropy` | base-2 Shannon, `p=count/8`, `+1e-12` in log | base-2, `p=count/8.0f`, zero-count bins skipped | ✅ equivalent (the `1e-12` term is below float32 epsilon) |
| `IAT_ID` | `groupby('ID').diff().clip(lower=0).fillna(0)`, ~100 µs capture resolution | `now - g_last_ts[id&0x7FF]`, clip ≥ 0, 0 on first sight, **`HAL_GetTick()` → 1 ms resolution** | ⚠️ semantics match, **precision coarser** |
| `rate_50ms` | frame count of *this frame's own* 50 ms bin, over **all** rows | frame count of the **previous closed** 50 ms bin, over **accepted** IDs, **capped at 24/poll** | ❌ different quantity |

**Why the two approximations exist:**
* `IAT_ID` — `HAL_GetTick()` is the readily-available time base; a µs source (DWT cycle
  counter) would fix it.
* `rate_50ms` — a streaming detector can't know the *current* bin's total until the bin
  closes; the code reports the last completed bin instead.

**Why it matters:** both approximations weaken sensitivity **exactly at the onset of a
flood** (sub-ms IATs collapse to 0; the rate feature lags by 50 ms and is capped). This is
the honest cost of doing it online on an MCU. Fixes are catalogued in
[`../docs/05-feature-pipeline-consistency.md`](../docs/05-feature-pipeline-consistency.md)
and [`../docs/09-limitations-risks-recommendations.md`](../docs/09-limitations-risks-recommendations.md).

## Decision 9 — Conservative 64 MHz / VOS3 clock

`SystemClock_Config()` runs the H735 (capable of 550 MHz) at **64 MHz**, voltage scale 3,
`FLASH_LATENCY_1`. Inference is cheap enough that this is fine, and the low clock keeps
power and EMI down on a bench setup. If you need headroom for a bigger model or higher bus
rates, raising SYSCLK means revisiting flash latency, voltage scaling, and **every
APB-derived kernel clock** (FDCAN bit timing, TIM5 period, UART baud).

---

## Engineering value, summarised

| Value | How this project delivers it |
|---|---|
| **MCU-side inference** | `score()` runs in the 100 Hz tick; no off-board dependency |
| **Lightweight deployment** | 2 files copied into `Core/`; ~33 % of flash; a few KB RAM |
| **Standalone C model** | one function, `<math.h>` only; readable end to end |
| **No Python at inference** | the Python/XGBoost stack is *build-time only* |
| **Deterministic execution** | fixed 500-tree walk; constant-time entropy loop |
| **Model portability** | the same `can_ids_model.c` compiles on host, ARM, anywhere C does |
| **Validation before flashing** | `validate-cAI-model.py` gates on ≥ 99 % arg-max agreement |
| **Train/embedded consistency** | no scaler to mismatch; feature parity documented and audited |

---

## Limitations & trade-offs (consolidated) {#limitations}

Nothing here is hidden; each has a fix in
[`../docs/09-limitations-risks-recommendations.md`](../docs/09-limitations-risks-recommendations.md).

| # | Limitation | Impact |
|---|---|---|
| L1 | **Advisory only** — the verdict is printed (1 in 10 frames) and discarded; nothing blocks or flags a bad frame | it's a *detector demo*, not yet an IPS, despite the repo name |
| L2 | **Canonical DoS ID (`0x000`) is filtered out** by the RX acceptance list before `score()` sees it | on-target DoS detection is degraded unless the filter is widened |
| L3 | `rate_50ms` on-target ≠ trained feature (lagging, filter-limited, poll-capped) | weaker flood sensitivity at onset |
| L4 | `IAT_ID` quantized to 1 ms (`HAL_GetTick`) | sub-ms flood inter-arrivals read as 0 |
| L5 | Model validated on **host gcc**, not ARM; not on real `on_can_frame()` output | transpile proven; deployed pipeline not end-to-end proven |
| L6 | `conf=NN%` is a **raw** softprob (calibrated model not exported) | treat as a score, not a probability |
| L7 | Polled CAN RX + 8-frame FIFO + blocking 1 Hz UART | burst during the status print can overflow the FIFO silently |
| L8 | No watchdog, `Error_Handler()` is a silent `while(1)` | init failure or hang bricks the node with no indication |
| L9 | Model frozen into the binary | updates require a reflash (inherent to the m2cgen approach) |
| L10 | Each frame classified largely in isolation | slow/stealthy sequence attacks are hard for a per-frame GBDT |

**The pipeline itself — train → export → validate → deploy classical ML as standalone C
on an MCU — is complete, reproducible, and the real contribution of this project.**
