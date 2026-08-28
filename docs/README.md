# XGBoost-based CAN Intrusion Detection on STM32H735G

**An in-vehicle network intrusion-detection system where the machine-learning model runs
*on the microcontroller itself* — no PC, no cloud, no Python runtime at inference time.**

A gradient-boosted decision-tree classifier (XGBoost) is trained offline on the public
[Car-Hacking dataset](https://ocslab.hksecurity.net/Datasets/car-hacking-dataset), then
**compiled into a single self-contained C function** with
[`m2cgen`](https://github.com/BayesWitnesses/m2cgen) and linked into bare-metal STM32
firmware. On the target, every CAN frame is turned into a 12-number feature vector and
classified in microseconds as `Normal`, `DoS`, `Fuzzy`, `Gear`-spoof or `RPM`-spoof.

> This folder (`documentation/`) is the **public, story-oriented** documentation.
> For the exhaustive line-by-line technical reference (register configs, source walkthrough,
> risk analysis), see [`../docs/`](../docs/README.md).

---

## The one-minute version

```mermaid
flowchart LR
    A["Car-Hacking dataset<br/>(DoS, Fuzzy, RPM, Gear, Normal)"] --> B["Feature engineering<br/>12 features / frame"]
    B --> C["Train XGBoost<br/>100 trees, depth 4, 5 classes"]
    C --> D["Validate model<br/>(reports, confusion matrix)"]
    D --> E["m2cgen export_to_c()<br/>-> can_ids_model.c / .h"]
    E --> F["Validate the C<br/>vs Python, bit-for-bit-ish"]
    F --> G["Compile into STM32<br/>firmware (CubeIDE)"]
    G --> H["On-target: CAN frame<br/>-> features -> score() -> label"]
    H --> I["UART: [IDS] attack=DoS conf=97%"]
```

| | |
|---|---|
| **Target MCU** | STM32H735IGKx (Cortex-M7F @ 64 MHz), STM32H735G-DK board |
| **Bus** | FDCAN1, classic CAN, 125 kbit/s, 11-bit IDs |
| **Model** | `XGBClassifier(n_estimators=100, max_depth=4, objective='multi:softprob', num_class=5)` |
| **Features (12)** | `CAN_ID, IAT_ID, entropy, rate_50ms, Data0 … Data7` |
| **Classes (5)** | `Normal, DoS, Fuzzy, Gear, RPM` |
| **Inference runtime** | one C function, `score(double *input, double *output)` — **~256 KB of code, zero heap, no libc beyond `exp()`/`log2f()`** |
| **Model footprint** | ~33 % of the 1 MB flash (Debug `-O0` build); a few KB RAM |
| **Latency** | order of 10–50 µs per frame (estimated; measure on your board) |

---

## What problem does this solve?

Modern vehicles carry dozens of ECUs on a shared CAN bus with **no authentication and no
encryption**. Any node that can put frames on the wire can:

* **flood** the bus so real frames miss their deadlines (**DoS**),
* inject **random** IDs/payloads to trip fault handlers (**Fuzzy**),
* **spoof** a specific signal — e.g. hold "RPM = 0" or "Gear = P" while the car moves
  (**RPM / Gear** attacks).

An **intrusion-detection system (IDS)** watches the bus and raises an alarm when traffic
stops looking normal. This project builds that IDS as a **small, cheap, always-on node**
that plugs straight onto the CAN bus and makes its decision locally.

## Why Edge AI on the MCU instead of streaming to a PC/cloud?

| Concern | On-MCU inference (this project) | Stream raw CAN to PC/cloud |
|---|---|---|
| **Latency** | µs–ms, deterministic, no network round-trip | tens of ms+, jittery; useless for real-time reaction |
| **Availability** | works with the ignition on, in a tunnel, off-grid | needs a live uplink |
| **Bandwidth / cost** | none — the bus never leaves the car | continuous CAN upload per vehicle |
| **Privacy / attack surface** | vehicle data stays in the vehicle; no inbound link to attack | telematics pipe is itself a target |
| **BoM** | one Cortex-M microcontroller | MCU **plus** a gateway/modem **plus** backend |
| **Trade-off** | model is frozen at flash time; retraining = reflash | central model can be updated continuously |

For a *detector that must act while the car is moving*, local inference is the only option
that meets the latency and availability requirements. The cloud is still useful — for
fleet-wide retraining and telemetry — but not on the critical path.

## Why XGBoost?

* **Tabular, low-dimensional problem.** 12 hand-engineered features per frame. Gradient-
  boosted trees are state-of-the-art on exactly this kind of structured data and beat
  neural nets on small feature sets without tuning drama.
* **No feature scaling.** Tree splits are threshold comparisons (`feature < c`), so raw
  CAN IDs, byte values, entropies and rates go in *as-is*. That removes a whole class of
  "the embedded preprocessing doesn't match training" bugs — there is **no scaler to
  reproduce on the MCU** ([design decisions](03-design-decisions.md#no-preprocessing)).
* **Cheap, branchy inference.** Each of the 100 boosting rounds is a depth-≤4 tree: at
  most 4 `double` comparisons. The whole ensemble is ~2000 compares + 500 adds + one
  5-way softmax. That is *nothing* for a 64 MHz Cortex-M7.
* **Fully unrollable to straight-line code.** A trained tree ensemble is just nested
  `if/else`. There is no matrix math, no dynamic shapes, no operator library needed —
  which is precisely what makes the next step possible.
* **Interpretable.** SHAP analysis during training shows *which bytes / timing features*
  drive each class — valuable when you have to defend "why did it flag this frame?".

## Why m2cgen for the export?

[`m2cgen`](https://github.com/BayesWitnesses/m2cgen) ("Model 2 Code Generator") transpiles
a fitted scikit-learn / XGBoost model into **one plain source file in the language of your
choice** — here, C. For this XGBoost model it emits:

```c
void score(double *input, double *output) {
    double var1;  if (input[6] < 36.0) { ... } else { ... }   // tree 1 (class 0)
    ...                                                         //  ... 500 trees total
    softmax((double[]){ 0.5 + (var1+...+var100), ... }, 5, output);
}
```

Why this and not TensorFlow Lite Micro, ONNX Runtime, ST Edge AI / Cube.AI, TVM, …?

| Property | m2cgen (this project) | Heavy embedded AI runtime |
|---|---|---|
| **Dependencies at inference** | **none** — `score()` + `<math.h>` `exp`, `log2f` | interpreter, tensor arena, operator kernels, often a HAL shim |
| **Integration effort** | drop 2 files into `Core/Src` + `Core/Inc`, call `score()` | link a library, configure a build system, allocate arenas, wire delegates |
| **Binary size** | ~256 KB of *pure branch code* for 500 trees (shrinks a lot at `-O2`/`-Os`) | runtime code + model blob + kernels |
| **RAM** | two stack arrays: `double[12]` in, `double[5]` out | KB–MB tensor arena |
| **Determinism** | fixed tree walk, constant-time modulo branch prediction | interpreter loop, allocator behaviour |
| **Auditability** | you can *read the whole model* as C | model is an opaque flatbuffer |
| **Portability** | compiles anywhere C compiles (host, ARM, RISC-V, …) — same source | needs a runtime port per target |
| **Numeric transparency** | one `softmax` you can see; float32 literals, `double` math | kernel-dependent |

### Trade-offs of the m2cgen approach — stated honestly

* **Only works because the model is a tree ensemble.** m2cgen cannot meaningfully export
  a CNN/RNN. This technique is for classical ML, not deep learning.
* **Code size grows with the ensemble.** 100 × depth-4 trees is fine. 1000 × depth-10
  would produce megabytes of `if/else`. You trade RAM (runtime) for flash (code).
* **No operator reuse.** Every split is emitted literally; there is no shared kernel.
* **The model is frozen into the binary.** Updating it means regenerating the C and
  reflashing — no "swap the `.tflite` file" story.
* **The export is only validated against Python, on the host.** That proves the *transpile*
  is faithful; it does **not** prove the *deployed pipeline* is correct. The feature
  extraction on the MCU is hand-written C and must be checked separately — see
  [reproducibility](04-reproducibility-guide.md#step-3) and
  [design decisions](03-design-decisions.md#training-vs-embedded-consistency).

For a 100-tree XGBoost classifier on a Cortex-M7 with a megabyte of flash, m2cgen is the
*right-sized* tool: the entire "runtime" is a function you can open in an editor.

---

## How a CAN frame becomes a prediction (on the target)

```mermaid
sequenceDiagram
    participant BUS as CAN bus
    participant RX as CAN_Receiver_Poll()
    participant FE as on_can_frame() — feature extraction
    participant M as score() — m2cgen XGBoost
    participant OUT as UART3 (ST-LINK VCP)

    BUS->>RX: frame (ID, 8 data bytes)
    RX->>FE: id, data[8], timestamp
    Note over FE: input[0]  = CAN_ID<br/>input[1]  = IAT_ID  (s since last frame of this ID)<br/>input[2]  = Shannon entropy of the 8 bytes<br/>input[3]  = rate_50ms (frames in the last 50 ms bin)<br/>input[4..11] = Data0..Data7
    FE->>M: score(input, output)
    M-->>FE: output[5] = softmax probs {Normal,DoS,Fuzzy,Gear,RPM}
    FE->>FE: best = argmax(output)
    FE->>OUT: "[IDS] attack=<class> conf=<pct>%"  (every 10th frame)
```

The exact feature semantics, and where the embedded computation *matches* vs *approximates*
the training-time computation, are documented in
[architecture & workflow](01-architecture-and-workflow.md) and — in forensic detail — in
[`../docs/05-feature-pipeline-consistency.md`](../docs/05-feature-pipeline-consistency.md).

---

## Documentation map

| Document | Read it to understand… |
|---|---|
| **[01 — Architecture & Workflow](01-architecture-and-workflow.md)** | the full pipeline, each stage's inputs/outputs, the on-target runtime loop, the feature vector |
| **[02 — From Python Model to Embedded AI](02-from-python-model-to-embedded-ai.md)** | how `XGBClassifier` becomes `score()`; what m2cgen emits; the `<math.h>` fix; the companion header; numeric precision (float32 literals, `double` math) |
| **[03 — Design Decisions & Rationale](03-design-decisions.md)** | *why* on-MCU, *why* XGBoost, *why* m2cgen, *why* no preprocessing, and every trade-off + limitation, unvarnished |
| **[04 — Reproducibility Guide](04-reproducibility-guide.md)** | re-run train → export → validate with the actual scripts (`train-and-export-ai-model/*.py`), feature/class names, and commands |
| **[05 — Deployment Guide](05-deployment-guide.md)** | CubeMX config, CubeIDE build, ST-LINK flash, wiring two boards, reading the classification stream |

### Related: internal reference (`../docs/`)

| | |
|---|---|
| [`../docs/02-cubemx-and-hardware.md`](../docs/02-cubemx-and-hardware.md) | every peripheral, clock tree, `.ioc` vs `main.c` deltas |
| [`../docs/03-can-pipeline.md`](../docs/03-can-pipeline.md) | FDCAN bit-timing math, acceptance filters, RX polling, TX generator |
| [`../docs/04-edge-ai-model.md`](../docs/04-edge-ai-model.md) | `score()` structure, I/O contract, what the validation does/doesn't prove |
| [`../docs/07-memory-and-performance.md`](../docs/07-memory-and-performance.md) | measured flash/RAM, `score()` = 256 KB, tick-budget analysis |
| [`../docs/09-limitations-risks-recommendations.md`](../docs/09-limitations-risks-recommendations.md) | 30 findings, prioritised — **read before relying on this in the field** |

---

## Repository layout

```
.
├── documentation/                  ← you are here (public docs)
├── docs/                           ← internal technical reference
├── train-and-export-ai-model/
│   ├── exort-ai-model.py           ← m2cgen export step (notebook cell)
│   └── validate-cAI-model.py       ← C-vs-Python validation step (notebook cell)
├── can-ids-hrz.ipynb               ← full training notebook (data → model → export → validate)
└── stm32code/
    ├── test_client_normal.ioc      ← STM32CubeMX project
    ├── STM32H735IGKX_FLASH.ld
    └── Core/
        ├── Inc/  { can_ids_model.h, can_receiver.h, can_traffic.h, fdcan_driver.h, ... }
        └── Src/  { main.c, can_receiver.c, can_traffic.c, fdcan_driver.c,
                    can_ids_model.c ← the generated XGBoost }
```

## Honesty box

This is a **research / bench-demonstration** build. As shipped:

* The classification is **advisory** — it is printed to UART and otherwise discarded;
  nothing blocks or flags a malicious frame.
* The canonical DoS flood ID used in training (`0x000`) is **filtered out** by the RX
  acceptance list before it reaches the model.
* Two features (`rate_50ms`, `IAT_ID`) are computed slightly differently on-target than in
  training, which blunts sensitivity right at the onset of a flood.
* The model export is validated on the **host**, not on ARM.

None of these are hidden — they are catalogued with fixes in
[`../docs/09-limitations-risks-recommendations.md`](../docs/09-limitations-risks-recommendations.md)
and summarised in [design decisions](03-design-decisions.md#limitations). The point of the
project is the **pipeline** — train → export → validate → deploy classical ML onto a
microcontroller as standalone C — and that pipeline is complete and reproducible.
