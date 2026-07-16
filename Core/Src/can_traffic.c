/**
 * @file    can_traffic.c
 * @brief   CAN normal-traffic generator aligned with the IDS training dataset
 *
 * Frame IDs and data patterns are chosen to match what the XGBoost classifier
 * was trained on (manual_test_set_can.csv).  Normal-frame data varies with the
 * simulated driving state to produce realistic entropy / IAT signatures.
 *
 * HAL_Delay() is intentionally NOT called between frames – the FDCAN TX FIFO
 * (8 slots) absorbs all 8 frames immediately and drains them at 500 kbps.
 * Removing the 8 × 1 ms busy-waits frees the 10 ms tick for other work and
 * stops the dashboard from being starved of CPU time.
 *
 * Driving cycle: Idle → Accel → Cruise → Decel (60 s total, repeating).
 */

#include "can_traffic.h"
#include "fdcan_driver.h"
#include <string.h>

/* =========================================================================
 * PRIVATE: Internal vehicle state
 * ========================================================================= */
static VehicleState g_state;

typedef enum {
    PHASE_IDLE   = 0,  /*  0-10 s: warming up              */
    PHASE_ACCEL  = 1,  /* 10-30 s: smoothly accelerating   */
    PHASE_CRUISE = 2,  /* 30-50 s: steady ~80 km/h         */
    PHASE_DECEL  = 3,  /* 50-60 s: braking                 */
} DrivingPhase;

static DrivingPhase g_phase       = PHASE_IDLE;
static uint32_t     g_phase_timer = 0; /* ms in current phase */

#define PHASE_IDLE_MS    10000U
#define PHASE_ACCEL_MS   20000U
#define PHASE_CRUISE_MS  20000U
#define PHASE_DECEL_MS   10000U

/* =========================================================================
 * PRIVATE: Linear interpolation (progress 0-1000 = 0%-100%)
 * ========================================================================= */
static int32_t lerp(int32_t from, int32_t to, uint32_t progress_permille)
{
    if (progress_permille >= 1000U) return to;
    return from + (int32_t)((to - from) * (int32_t)progress_permille / 1000);
}

/* =========================================================================
 * PUBLIC: Initialize vehicle state
 * ========================================================================= */
void CAN_Traffic_Init(void)
{
    memset(&g_state, 0, sizeof(g_state));
    g_state.rpm          = 850;
    g_state.speed_kmh    = 0;
    g_state.coolant_temp = 20;
    g_state.engine_load  = 15;
    g_state.throttle     = 5;
    g_state.gear         = 0;
    g_state.fuel_level   = 80;
    g_state.brake        = 0;
    g_state.sim_time_ms  = 0;
    g_phase       = PHASE_IDLE;
    g_phase_timer = 0;
}

/* =========================================================================
 * PUBLIC: Update vehicle state – call every 10 ms
 * ========================================================================= */
void CAN_Traffic_UpdateState(void)
{
    g_state.sim_time_ms += 4U;
    g_phase_timer       += 4U;

    switch (g_phase) {

    case PHASE_IDLE:
        if (g_phase_timer >= PHASE_IDLE_MS) {
            g_phase = PHASE_ACCEL;
            g_phase_timer = 0U;
        }
        g_state.rpm         = (uint16_t)lerp(g_state.rpm, 800, 50);
        g_state.engine_load = 15U;
        g_state.throttle    = 5U;
        g_state.gear        = 0U;
        g_state.brake       = 0U;
        break;

    case PHASE_ACCEL:
        if (g_phase_timer >= PHASE_ACCEL_MS) {
            g_phase = PHASE_CRUISE;
            g_phase_timer = 0U;
        }
        {
            uint32_t p = (g_phase_timer * 1000U) / PHASE_ACCEL_MS;
            uint16_t target_rpm;
            if (p < 600U) {
                target_rpm = (uint16_t)lerp(800, 3500, p * 1000U / 600U);
            } else {
                target_rpm = (uint16_t)lerp(3500, 2500, (p - 600U) * 1000U / 400U);
            }
            g_state.rpm         = (uint16_t)lerp(g_state.rpm, target_rpm, 30);
            g_state.speed_kmh   = (uint8_t)lerp(0, 80, p);
            g_state.engine_load = (uint8_t)lerp(15, 75, p);
            g_state.throttle    = (uint8_t)lerp(5, 65, p);
            if      (g_state.speed_kmh < 20U) g_state.gear = 1U;
            else if (g_state.speed_kmh < 40U) g_state.gear = 2U;
            else if (g_state.speed_kmh < 60U) g_state.gear = 3U;
            else                               g_state.gear = 4U;
        }
        break;

    case PHASE_CRUISE:
        if (g_phase_timer >= PHASE_CRUISE_MS) {
            g_phase = PHASE_DECEL;
            g_phase_timer = 0U;
        }
        {
            int16_t variation = (int16_t)((g_state.sim_time_ms / 500U) % 3U) - 1;
            int16_t target    = 2500 + variation * 30;
            g_state.rpm         = (uint16_t)lerp(g_state.rpm, (uint16_t)target, 20);
            g_state.speed_kmh   = 80U;
            g_state.engine_load = 45U;
            g_state.throttle    = 35U;
            g_state.gear        = 4U;
            g_state.brake       = 0U;
        }
        break;

    case PHASE_DECEL:
        if (g_phase_timer >= PHASE_DECEL_MS) {
            g_phase = PHASE_IDLE;
            g_phase_timer = 0U;
        }
        {
            uint32_t p = (g_phase_timer * 1000U) / PHASE_DECEL_MS;
            g_state.rpm         = (uint16_t)lerp(2500, 800, p);
            g_state.speed_kmh   = (uint8_t)lerp(80, 0, p);
            g_state.engine_load = (uint8_t)lerp(45, 10, p);
            g_state.throttle    = (uint8_t)lerp(35, 0, p);
            g_state.brake       = (uint8_t)lerp(0, 150, p);
            if      (g_state.speed_kmh > 60U) g_state.gear = 4U;
            else if (g_state.speed_kmh > 40U) g_state.gear = 3U;
            else if (g_state.speed_kmh > 20U) g_state.gear = 2U;
            else if (g_state.speed_kmh > 5U)  g_state.gear = 1U;
            else                               g_state.gear = 0U;
        }
        break;
    }

    /* Coolant warm-up: +1°C every 5 s */
    if (g_state.coolant_temp < 90) {
        if ((g_state.sim_time_ms % 5000U) < 10U) {
            g_state.coolant_temp++;
        }
    }

    /* Fuel slow drain */
    if ((g_state.sim_time_ms % 30000U) < 10U && g_state.fuel_level > 0U) {
        g_state.fuel_level--;
    }
}

/* =========================================================================
 * PUBLIC: Encode / Decode RPM (kept for attack_injector compatibility)
 * ========================================================================= */
void CAN_Traffic_EncodeRPM(uint16_t rpm, uint8_t data[2])
{
    uint16_t raw = rpm * 4U;
    data[0] = (uint8_t)(raw >> 8);
    data[1] = (uint8_t)(raw & 0xFFU);
}

uint16_t CAN_Traffic_DecodeRPM(const uint8_t data[2])
{
    return (uint16_t)(((uint16_t)data[0] * 256U + data[1]) / 4U);
}

/* =========================================================================
 * PUBLIC: Send one full set of normal CAN frames (8 frames, no blocking)
 *
 * Data patterns are matched to the training-dataset normal rows so the
 * IDS classifier receives correctly-labelled feature vectors.
 *
 * ID 0x316 (790) – RPM/speed:
 *   Normal pattern: [5, ~throttle/2+26, rpm_var, spd_var, ~throttle/2+26, ~30, 0, ~111]
 *   Attack pattern: [69,41,36,255,41,36,0,255]  ← constant replay, NEVER used here
 *
 * ID 0x43F (1087) – Gear:
 *   Normal pattern: [0, 64, 96, 255, gear_var, ~200, 8, 0]
 *   Attack pattern: [1,69,96,255,107,0,0,0]     ← constant replay, NEVER used here
 *
 * No HAL_Delay between frames – the 8-slot FDCAN TX FIFO handles pacing.
 * ========================================================================= */
void CAN_Traffic_SendNormalFrames(void)
{
    CAN_Frame f;
    const VehicleState *s = &g_state;

    /* Derive variation seeds from sim time to keep data entropy non-zero */
    uint8_t t_var  = (uint8_t)((s->sim_time_ms / 100U) & 0xFFU);
    uint8_t th_b   = (uint8_t)(26U + (s->throttle >> 1));   /* 26-58 range */
    uint8_t rpm_b  = (uint8_t)((s->rpm / 50U) & 0xFFU);     /* 0-127 */
    uint8_t spd_b  = (uint8_t)(8U  + (s->speed_kmh / 10U)); /* 8-16  */
    uint8_t spd_b2 = (uint8_t)(29U + (s->speed_kmh / 10U)); /* 29-37 */
    uint8_t d7_rpm = (uint8_t)(111U + (s->rpm / 1000U));     /* 111-117 */

    /* --- Frame 1: RPM / speed (0x316 = 790)
     * Matches training dataset normal pattern for ID 790. */
    f.id      = CAN_ID_RPM;
    f.dlc     = 8U;
    f.data[0] = 5U;
    f.data[1] = th_b;
    f.data[2] = rpm_b;
    f.data[3] = spd_b;
    f.data[4] = th_b;
    f.data[5] = spd_b2;
    f.data[6] = 0U;
    f.data[7] = d7_rpm;
    FDCAN_Driver_SendFrame(&f);

    /* --- Frame 2: Gear / transmission (0x43F = 1087)
     * data[0]=0 for normal (attack uses 1 – distinguishes replay). */
    f.id      = CAN_ID_GEAR;
    f.dlc     = 8U;
    f.data[0] = 0U;
    f.data[1] = 64U;
    f.data[2] = 96U;
    f.data[3] = 255U;
    f.data[4] = (uint8_t)(118U + s->gear * 10U);
    f.data[5] = (uint8_t)(190U + t_var % 30U);
    f.data[6] = 8U;
    f.data[7] = 0U;
    FDCAN_Driver_SendFrame(&f);

    /* --- Frame 3: Speed / body controller (0x260 = 608) */
    f.id      = CAN_ID_SPEED;
    f.dlc     = 8U;
    f.data[0] = (uint8_t)(24U + (s->speed_kmh >> 3));
    f.data[1] = (uint8_t)(33U + (t_var & 3U));
    f.data[2] = (uint8_t)(33U + (t_var & 3U));
    f.data[3] = 48U;
    f.data[4] = (uint8_t)(s->brake ? 255U : 8U);
    f.data[5] = 142U;
    f.data[6] = (uint8_t)(108U + (s->speed_kmh >> 4));
    f.data[7] = (uint8_t)(t_var & 0x3FU);
    FDCAN_Driver_SendFrame(&f);

    /* --- Frame 4: Coolant / ECT (0x350 = 848) */
    f.id      = CAN_ID_COOLANT;
    f.dlc     = 8U;
    f.data[0] = 5U;
    f.data[1] = 32U;
    f.data[2] = (uint8_t)(20U + (s->coolant_temp & 0xFFU));
    f.data[3] = 104U;
    f.data[4] = (uint8_t)(114U + (s->engine_load >> 4));
    f.data[5] = 0U;
    f.data[6] = 0U;
    f.data[7] = (uint8_t)(t_var & 0xFFU);
    FDCAN_Driver_SendFrame(&f);

    /* --- Frame 5: Engine load / MAP (0x153 = 339) */
    f.id      = CAN_ID_ENGINE_LOAD;
    f.dlc     = 8U;
    f.data[0] = 0U;
    f.data[1] = 33U;
    f.data[2] = 16U;
    f.data[3] = 255U;
    f.data[4] = 0U;
    f.data[5] = 255U;
    f.data[6] = 0U;
    f.data[7] = 0U;
    FDCAN_Driver_SendFrame(&f);

    /* --- Frame 6: Throttle / APS (0x18F = 399) */
    f.id      = CAN_ID_THROTTLE;
    f.dlc     = 8U;
    f.data[0] = 254U;
    f.data[1] = (uint8_t)(67U + (s->throttle >> 2));
    f.data[2] = 0U;
    f.data[3] = 0U;
    f.data[4] = 0U;
    f.data[5] = (uint8_t)(60U + (s->throttle >> 3));
    f.data[6] = 0U;
    f.data[7] = 0U;
    FDCAN_Driver_SendFrame(&f);

    /* --- Frame 7: Fuel / BCM (0x545 = 1349) */
    f.id      = CAN_ID_FUEL;
    f.dlc     = 8U;
    f.data[0] = 216U;
    f.data[1] = (uint8_t)(s->fuel_level > 50U ? 90U : 0U);
    f.data[2] = 0U;
    f.data[3] = (uint8_t)(127U + (s->fuel_level >> 3));
    f.data[4] = 0U;
    f.data[5] = 0U;
    f.data[6] = 0U;
    f.data[7] = 0U;
    FDCAN_Driver_SendFrame(&f);

    /* --- Frame 8: Brake pressure (0x130 = 304) */
    f.id      = CAN_ID_BRAKE;
    f.dlc     = 8U;
    f.data[0] = (uint8_t)(s->brake ? s->brake : 16U + (t_var & 0x0FU));
    f.data[1] = 128U;
    f.data[2] = 0U;
    f.data[3] = 255U;
    f.data[4] = (uint8_t)(s->brake ? s->brake >> 1 : 30U);
    f.data[5] = 128U;
    f.data[6] = (uint8_t)(s->gear * 2U);
    f.data[7] = (uint8_t)(t_var & 0x7FU);
    FDCAN_Driver_SendFrame(&f);
}

/* =========================================================================
 * PUBLIC: Get current state pointer
 * ========================================================================= */
const VehicleState *CAN_Traffic_GetState(void)
{
    return &g_state;
}
