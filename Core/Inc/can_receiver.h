#ifndef CAN_RECEIVER_H
#define CAN_RECEIVER_H

#include "main.h"
#include "can_traffic.h"
#include <stdbool.h>

#define CAN_RX_STALE_MS   500U

typedef enum {
    CAN_SIG_RPM         = 0,
    CAN_SIG_GEAR        = 1,
    CAN_SIG_SPEED       = 2,
    CAN_SIG_COOLANT     = 3,
    CAN_SIG_ENGINE_LOAD = 4,
    CAN_SIG_THROTTLE    = 5,
    CAN_SIG_FUEL        = 6,
    CAN_SIG_BRAKE       = 7,
} CanSignal;

typedef struct {
    uint32_t can_id;
    uint32_t frames_total;
    uint32_t frames_this_s;
    uint32_t frames_last_s;
    uint32_t max_fps;
    uint32_t last_rx_tick;
    bool     stale;
} CanSignalStat;

typedef struct {
    uint16_t rpm;
    uint8_t  speed_kmh;
    uint8_t  throttle_pct;
    uint8_t  gear;
    int16_t  coolant_c;
    uint8_t  engine_load_pct;
    uint8_t  throttle_cross;
    uint8_t  fuel_above_50;
    uint8_t  brake;
    uint8_t  gear_cross;
    bool     brake_on;
    bool     rpm_frame_is_attack;
    bool     gear_frame_is_attack;
    uint32_t total_frames;
    uint32_t unknown_id_frames;
    uint32_t dos_flood_frames;
    uint32_t first_frame_tick;
    bool     ever_received;
} CanVehicleState;

void CAN_Receiver_ConfigFilters(FDCAN_HandleTypeDef *hfdcan);
void CAN_Receiver_Init(void);
uint8_t CAN_Receiver_Poll(void);
void CAN_Receiver_SecondTick(void);
const CanVehicleState *CAN_Receiver_GetState(void);
const CanSignalStat *CAN_Receiver_GetStats(void);

#endif
