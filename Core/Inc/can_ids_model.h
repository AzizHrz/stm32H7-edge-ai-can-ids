#ifndef CAN_IDS_MODEL_H
#define CAN_IDS_MODEL_H

#define CAN_IDS_NUM_FEATURES 12
#define CAN_IDS_NUM_CLASSES  5

// Feature order the input[] array MUST follow: CAN_ID, IAT_ID, entropy, rate_50ms, Data0, Data1, Data2, Data3, Data4, Data5, Data6, Data7
// Output order: Normal, DoS, Fuzzy, Gear, RPM

void score(double * input, double * output);

#endif // CAN_IDS_MODEL_H
