if len(df) > 0:
    !pip install -q m2cgen
    import m2cgen as m2c

    print('Exporting raw XGBoost model to C via m2cgen...')
    c_code = m2c.export_to_c(model)

    # m2cgen's C backend uses exp() in its softmax() helper but forgets the
    # <math.h> include — add it so the file compiles standalone.
    if '#include <math.h>' not in c_code:
        c_code = '#include <math.h>\n' + c_code

    with open('can_ids_model.c', 'w') as f:
        f.write(c_code)

    # Companion header so the C file can be #included from main.c cleanly
    header = f'''#ifndef CAN_IDS_MODEL_H
#define CAN_IDS_MODEL_H

#define CAN_IDS_NUM_FEATURES {len(FEATURES)}
#define CAN_IDS_NUM_CLASSES  {len(CLASS_NAMES_ENC)}

// Feature order the input[] array MUST follow: {", ".join(FEATURES)}
// Output order: {", ".join(CLASS_NAMES_ENC.values())}

void score(double * input, double * output);

#endif // CAN_IDS_MODEL_H
'''
    with open('can_ids_model.h', 'w') as f:
        f.write(header)

    import os
    size_kb = os.path.getsize('can_ids_model.c') / 1024
    print(f'✅ Wrote can_ids_model.c ({size_kb:.0f} KB source, {c_code.count(chr(10))} lines) and can_ids_model.h')
    print(f'Feature order: {FEATURES}')
    print(f'Class order:   {list(CLASS_NAMES_ENC.values())}')
