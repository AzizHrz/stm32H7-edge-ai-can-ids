/**
 * @file    can_traffic.h
 * @brief   CAN frame generator - normal vehicle traffic
 *
 * CAN IDs are aligned with the training dataset so the XGBoost IDS
 * classifier sees the same ID space it was trained on.
 *
 * Training-dataset ID mapping (decimal → hex):
 *   790  → 0x316  RPM / speed signal        (target=4 in RPM attack)
 *   1087 → 0x43F  Gear / transmission       (target=3 in Gear attack)
 *   608  → 0x260  Speed / body controller
 *   848  → 0x350  Coolant / ECT
 *   339  → 0x153  Engine load / MAP
 *   399  → 0x18F  Throttle / APS
 *   1349 → 0x545  Fuel / BCM
 *   304  → 0x130  Brake pressure
 *   0    → 0x000  DoS flood identifier
 */

#ifndef CAN_TRAFFIC_H
#define CAN_TRAFFIC_H

#include "fdcan_driver.h"
#include <stdint.h>

/* =========================================================================
 * CAN IDs (matched to training dataset values)
 * ========================================================================= */
#define CAN_ID_RPM          0x316U   /* 790  – RPM / primary speed signal  */
#define CAN_ID_GEAR         0x43FU   /* 1087 – Gear / transmission status   */
#define CAN_ID_SPEED        0x260U   /* 608  – Vehicle speed / body ctrl    */
#define CAN_ID_COOLANT      0x350U   /* 848  – Coolant / ECT                */
#define CAN_ID_ENGINE_LOAD  0x153U   /* 339  – Engine load / MAP            */
#define CAN_ID_THROTTLE     0x18FU   /* 399  – Throttle / APS               */
#define CAN_ID_FUEL         0x545U   /* 1349 – Fuel / BCM                   */
#define CAN_ID_BRAKE        0x130U   /* 304  – Brake pressure               */
#define CAN_ID_DOS_FLOOD    0x000U   /* 0    – DoS flood target ID          */

/* =========================================================================
 * SIMULATED VEHICLE STATE
 * ========================================================================= */
typedef struct {
    uint16_t rpm;           /* Engine RPM: 0-6000          */
    uint8_t  speed_kmh;     /* Vehicle speed: 0-180 km/h   */
    int8_t   coolant_temp;  /* Coolant: -40 to 215 °C      */
    uint8_t  engine_load;   /* Engine load: 0-100 %        */
    uint8_t  throttle;      /* Throttle: 0-100 %           */
    uint8_t  gear;          /* Gear: 0=N, 1-6, 7=R         */
    uint8_t  fuel_level;    /* Fuel: 0-100 %               */
    uint8_t  brake;         /* Brake pressure: 0-255       */
    uint32_t sim_time_ms;   /* Elapsed simulation time     */
} VehicleState;

/* =========================================================================
 * PUBLIC API
 * ========================================================================= */
void                CAN_Traffic_Init(void);
void                CAN_Traffic_UpdateState(void);
void                CAN_Traffic_SendNormalFrames(void);
const VehicleState *CAN_Traffic_GetState(void);
void                CAN_Traffic_EncodeRPM(uint16_t rpm, uint8_t data[2]);
uint16_t            CAN_Traffic_DecodeRPM(const uint8_t data[2]);

#endif /* CAN_TRAFFIC_H */
