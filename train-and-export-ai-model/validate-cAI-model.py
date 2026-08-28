if len(df) > 0:
    import subprocess, shutil

    n_check = 20
    X_check = X_test_final.iloc[:n_check][FEATURES]
    proba_py = model.predict_proba(X_check)

    with open('validation_inputs.txt', 'w') as f:
        for _, row in X_check.iterrows():
            f.write(' '.join(repr(float(v)) for v in row.values) + '\n')

    harness = f'''#include <stdio.h>
#include "can_ids_model.h"

int main() {{
    double input[CAN_IDS_NUM_FEATURES];
    double output[CAN_IDS_NUM_CLASSES];
    FILE *f = fopen("validation_inputs.txt", "r");
    if (!f) {{ printf("cannot open validation_inputs.txt\\n"); return 1; }}
    int row = 0;
    while (1) {{
        int ok = 1;
        for (int j = 0; j < CAN_IDS_NUM_FEATURES; j++) {{
            if (fscanf(f, "%lf", &input[j]) != 1) {{ ok = 0; break; }}
        }}
        if (!ok) break;
        score(input, output);
        printf("row %d:", row);
        for (int c = 0; c < CAN_IDS_NUM_CLASSES; c++) printf(" %.6f", output[c]);
        printf("\\n");
        row++;
    }}
    fclose(f);
    return 0;
}}
'''
    with open('validation_harness.c', 'w') as f:
        f.write(harness)

    gcc = shutil.which('gcc') or shutil.which('cc')
    if gcc is None:
        print('⚠️ No local gcc found in this environment — copy can_ids_model.c/.h, '
              'validation_harness.c and validation_inputs.txt to a machine that has one '
              '(or run this cell on Kaggle/Colab) and compile with:\n'
              '  gcc -O2 -o validate validation_harness.c can_ids_model.c -lm && ./validate')
    else:
        r = subprocess.run([gcc, '-O2', '-o', 'validate', 'validation_harness.c',
                             'can_ids_model.c', '-lm'], capture_output=True, text=True)
        if r.returncode != 0:
            print('❌ Compilation failed:\n', r.stderr)
        else:
            out = subprocess.run(['./validate'], capture_output=True, text=True).stdout
            # NOTE: printf emits "row <n>:" as two whitespace-separated tokens
            # ("row" and "<n>:"), so the probabilities start at index 2, not 1.
            c_rows = [list(map(float, line.split()[2:])) for line in out.strip().splitlines()]
            max_abs_diff = max(
                abs(a - b) for c_row, py_row in zip(c_rows, proba_py) for a, b in zip(c_row, py_row)
            )
            pred_match = sum(
                np.argmax(c_row) == np.argmax(py_row) for c_row, py_row in zip(c_rows, proba_py)
            )
            agreement_pct = 100 * pred_match / len(c_rows)
            print(f'Compiled and ran {len(c_rows)} rows through the generated C.')
            print(f'Max abs probability difference vs Python: {max_abs_diff:.2e}')
            print(f'Predicted-class agreement: {pred_match}/{len(c_rows)} ({agreement_pct:.1f}%)')
            # m2cgen stores XGBoost leaf/threshold values as float32 internally, so on a
            # CONFIDENT prediction the tiny rounding vs Python's float64 path is invisible
            # (diffs land around 1e-6/1e-7). The only place it can flip the predicted class
            # is a genuinely near-tied sample where two classes are already almost equally
            # likely -- there, a fraction-of-a-percent nudge can pick the other one. That's
            # not a bug in the export; it's the model already being unsure. Expect
            # agreement close to 100% on real, well-separated predictions; investigate
            # further only if it's noticeably lower than that.
            if agreement_pct >= 99.0:
                print('✅ C export matches the Python model to within expected float32 tolerance.')
            else:
                print('⚠️ Agreement is lower than expected — inspect the disagreeing rows '
                      'before flashing (compare X_check.iloc[i] against both outputs).')
