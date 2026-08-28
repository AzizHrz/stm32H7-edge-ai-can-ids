#include "can_receiver.h"
#include "can_ids_model.h"
#include <math.h>
#include <stdio.h>
#include <string.h>

extern UART_HandleTypeDef huart3;

#define CAN_RX_ID_RPM          0x316U
#define CAN_RX_ID_GEAR         0x43FU
#define CAN_RX_ID_SPEED        0x260U
#define CAN_RX_ID_COOLANT      0x350U
#define CAN_RX_ID_ENGINE_LOAD  0x153U
#define CAN_RX_ID_THROTTLE     0x18FU
#define CAN_RX_ID_FUEL         0x545U
#define CAN_RX_ID_BRAKE        0x130U
#define CAN_RX_ID_DOS_FWD      0x100U

static const uint32_t CAN_ALLOWED_IDS[] = {
    CAN_RX_ID_RPM,
    CAN_RX_ID_GEAR,
    CAN_RX_ID_SPEED,
    CAN_RX_ID_COOLANT,
    CAN_RX_ID_ENGINE_LOAD,
    CAN_RX_ID_THROTTLE,
    CAN_RX_ID_FUEL,
    CAN_RX_ID_BRAKE,
    CAN_RX_ID_DOS_FWD,
};

static CanVehicleState g_state;
static CanSignalStat g_stats[9] = {
    { CAN_RX_ID_RPM,         0,0,0,0,0,true },
    { CAN_RX_ID_GEAR,        0,0,0,0,0,true },
    { CAN_RX_ID_SPEED,       0,0,0,0,0,true },
    { CAN_RX_ID_COOLANT,     0,0,0,0,0,true },
    { CAN_RX_ID_ENGINE_LOAD, 0,0,0,0,0,true },
    { CAN_RX_ID_THROTTLE,    0,0,0,0,0,true },
    { CAN_RX_ID_FUEL,        0,0,0,0,0,true },
    { CAN_RX_ID_BRAKE,       0,0,0,0,0,true },
    { CAN_RX_ID_DOS_FWD,     0,0,0,0,0,true },
};
static FDCAN_HandleTypeDef *s_hfdcan = NULL;

static float g_last_ts[2048] = {0.0f};
static uint32_t g_bin_counter = 0U;
static uint32_t g_current_bin = 0U;
static float g_last_rate_50ms = 0.0f;
static uint32_t g_model_log_count = 0U;

static const char *const g_class_names[] = {
    "Normal",
    "DoS",
    "Fuzzy",
    "Gear",
    "RPM"
};

static float compute_entropy(const uint8_t data[8])
{
    int counts[256] = {0};
    for (uint8_t i = 0U; i < 8U; i++) {
        counts[data[i]]++;
    }

    float entropy = 0.0f;
    for (int i = 0; i < 256; i++) {
        if (counts[i] == 0) {
            continue;
        }
        float p = (float)counts[i] / 8.0f;
        entropy -= p * log2f(p);
    }
    return entropy;
}

static void on_can_frame(uint32_t can_id, const uint8_t data[8], float now_seconds)
{
    double input[CAN_IDS_NUM_FEATURES] = {0.0};
    double output[CAN_IDS_NUM_CLASSES] = {0.0};

    uint32_t bin = (uint32_t)(now_seconds / 0.05f);
    if (bin != g_current_bin) {
        g_last_rate_50ms = (float)g_bin_counter;
        g_bin_counter = 0U;
        g_current_bin = bin;
    }
    g_bin_counter++;

    float iat = 0.0f;
    uint32_t index = can_id & 0x7FFU;
    if (index < (sizeof(g_last_ts) / sizeof(g_last_ts[0]))) {
        if (g_last_ts[index] != 0.0f) {
            iat = now_seconds - g_last_ts[index];
        }
        g_last_ts[index] = now_seconds;
    }

    input[0] = (double)can_id;
    input[1] = (double)(iat < 0.0f ? 0.0f : iat);
    input[2] = (double)compute_entropy(data);
    input[3] = (double)g_last_rate_50ms;
    for (uint8_t i = 0U; i < 8U; i++) {
        input[4U + i] = (double)data[i];
    }

    score(input, output);

    int best_class = 0;
    for (int i = 1; i < CAN_IDS_NUM_CLASSES; i++) {
        if (output[i] > output[best_class]) {
            best_class = i;
        }
    }

    //change it as a percentage
    int percent = (int)(output[best_class] * 100.0f);
    if (g_model_log_count % 10U == 0U) {
        char buf[120];
        int len =     snprintf(buf, sizeof(buf),
                "[IDS] attack=%s conf=%d%%\r\n",
                g_class_names[best_class],
                percent);
        HAL_UART_Transmit(&huart3, (uint8_t *)buf, (uint16_t)len, 10U);
    }
//

    g_model_log_count++;
//    if (g_model_log_count % 10U == 0U) {
//        char buf[120];
//        int len = snprintf(buf, sizeof(buf),
//            "[IDS] best=%s conf=%.3f\r\n",
//            g_class_names[best_class],
//            output[best_class]);
//        HAL_UART_Transmit(&huart3, (uint8_t *)buf, (uint16_t)len, 10U);
//    }
}

static int8_t stat_index(uint32_t id)
{
    for (uint8_t i = 0; i < (sizeof(CAN_ALLOWED_IDS) / sizeof(CAN_ALLOWED_IDS[0])); i++) {
        if (CAN_ALLOWED_IDS[i] == id) {
            return (int8_t)i;
        }
    }
    return -1;
}

static void stat_update(uint32_t id)
{
    int8_t idx = stat_index(id);
    if (idx < 0) {
        return;
    }

    uint32_t now = HAL_GetTick();
    g_stats[idx].frames_total++;
    g_stats[idx].frames_this_s++;
    g_stats[idx].last_rx_tick = now;
    g_stats[idx].stale = false;

    if (g_stats[idx].frames_this_s > g_stats[idx].max_fps) {
        g_stats[idx].max_fps = g_stats[idx].frames_this_s;
    }
}

static void decode_rpm_frame(const CAN_Frame *f)
{
    g_state.rpm_frame_is_attack = (f->data[0] != 5U);
    g_state.rpm = (uint16_t)f->data[2] * 50U;
}

static void decode_gear_frame(const CAN_Frame *f)
{
    g_state.gear_frame_is_attack = (f->data[0] != 0U);
    if (f->data[4] >= 118U) {
        uint8_t raw = (uint8_t)((f->data[4] - 118U) / 10U);
        g_state.gear = (raw <= 7U) ? raw : 0U;
    } else {
        g_state.gear = 0U;
    }
}

static void decode_speed_frame(const CAN_Frame *f)
{
    if (f->data[0] >= 24U) {
        g_state.speed_kmh = (uint8_t)((f->data[0] - 24U) * 8U);
    } else {
        g_state.speed_kmh = 0U;
    }
    g_state.brake_on = (f->data[4] == 255U);
}

static void decode_coolant_frame(const CAN_Frame *f)
{
    g_state.coolant_c = (int16_t)f->data[2] - 20;
    if (f->data[4] >= 114U) {
        g_state.engine_load_pct = (uint8_t)((f->data[4] - 114U) * 16U);
    } else {
        g_state.engine_load_pct = 0U;
    }
}

static void decode_engine_load_frame(const CAN_Frame *f)
{
    (void)f;
}

static void decode_throttle_frame(const CAN_Frame *f)
{
    if (f->data[1] >= 67U) {
        g_state.throttle_pct = (uint8_t)((f->data[1] - 67U) * 4U);
        g_state.throttle_cross = g_state.throttle_pct;
    } else {
        g_state.throttle_pct = 0U;
        g_state.throttle_cross = 0U;
    }
}

static void decode_fuel_frame(const CAN_Frame *f)
{
    g_state.fuel_above_50 = (f->data[1] == 90U) ? 1U : 0U;
}

static void decode_brake_frame(const CAN_Frame *f)
{
    g_state.brake = f->data[0];
    g_state.gear_cross = (uint8_t)(f->data[6] / 2U);
}

static void decode_frame(const CAN_Frame *f)
{
    switch (f->id) {
    case CAN_RX_ID_RPM:
        decode_rpm_frame(f);
        break;
    case CAN_RX_ID_GEAR:
        decode_gear_frame(f);
        break;
    case CAN_RX_ID_SPEED:
        decode_speed_frame(f);
        break;
    case CAN_RX_ID_COOLANT:
        decode_coolant_frame(f);
        break;
    case CAN_RX_ID_ENGINE_LOAD:
        decode_engine_load_frame(f);
        break;
    case CAN_RX_ID_THROTTLE:
        decode_throttle_frame(f);
        break;
    case CAN_RX_ID_FUEL:
        decode_fuel_frame(f);
        break;
    case CAN_RX_ID_BRAKE:
        decode_brake_frame(f);
        break;
    case CAN_RX_ID_DOS_FWD:
        g_state.dos_flood_frames++;
        g_state.total_frames++;
        if (!g_state.ever_received) {
            g_state.ever_received = true;
            g_state.first_frame_tick = HAL_GetTick();
        }
        return;
    default:
        g_state.unknown_id_frames++;
        return;
    }

    stat_update(f->id);
    g_state.total_frames++;
    if (!g_state.ever_received) {
        g_state.ever_received = true;
        g_state.first_frame_tick = HAL_GetTick();
    }
}

void CAN_Receiver_ConfigFilters(FDCAN_HandleTypeDef *hfdcan)
{
    s_hfdcan = hfdcan;

    FDCAN_FilterTypeDef flt;
    flt.IdType = FDCAN_STANDARD_ID;
    flt.FilterType = FDCAN_FILTER_RANGE;
    flt.FilterConfig = FDCAN_FILTER_TO_RXFIFO0;

    for (uint8_t i = 0; i < (sizeof(CAN_ALLOWED_IDS) / sizeof(CAN_ALLOWED_IDS[0])); i++) {
        flt.FilterIndex = i;
        flt.FilterID1 = CAN_ALLOWED_IDS[i];
        flt.FilterID2 = CAN_ALLOWED_IDS[i];
        HAL_FDCAN_ConfigFilter(hfdcan, &flt);
    }

    HAL_FDCAN_ConfigGlobalFilter(hfdcan,
        FDCAN_REJECT,
        FDCAN_REJECT,
        FDCAN_REJECT_REMOTE,
        FDCAN_REJECT_REMOTE);
}

void CAN_Receiver_Init(void)
{
    memset(&g_state, 0, sizeof(g_state));
    for (uint8_t i = 0; i < (sizeof(g_stats) / sizeof(g_stats[0])); i++) {
        g_stats[i].stale = true;
    }
}

uint8_t CAN_Receiver_Poll(void)
{
    if (s_hfdcan == NULL) {
        return 0;
    }

    uint8_t count = 0;
    const uint8_t MAX_PER_POLL = 24U;

    while (HAL_FDCAN_GetRxFifoFillLevel(s_hfdcan, FDCAN_RX_FIFO0) > 0U && count < MAX_PER_POLL) {
        FDCAN_RxHeaderTypeDef hdr;
        uint8_t raw[8] = {0};

        if (HAL_FDCAN_GetRxMessage(s_hfdcan, FDCAN_RX_FIFO0, &hdr, raw) != HAL_OK) {
            break;
        }

        CAN_Frame f;
        f.id = hdr.Identifier;
        f.dlc = (uint8_t)hdr.DataLength;
        if (f.dlc > 8U) {
            f.dlc = 8U;
        }

        for (uint8_t i = 0; i < f.dlc; i++) {
            f.data[i] = raw[i];
        }

        on_can_frame(f.id, f.data, (float)HAL_GetTick() / 1000.0f);
        decode_frame(&f);
        count++;
    }

    return count;
}

void CAN_Receiver_SecondTick(void)
{
    uint32_t now = HAL_GetTick();
    for (uint8_t i = 0; i < (sizeof(g_stats) / sizeof(g_stats[0])); i++) {
        g_stats[i].frames_last_s = g_stats[i].frames_this_s;
        g_stats[i].frames_this_s = 0U;
        if ((now - g_stats[i].last_rx_tick) > CAN_RX_STALE_MS) {
            g_stats[i].stale = true;
        }
    }
}

const CanVehicleState *CAN_Receiver_GetState(void)
{
    return &g_state;
}

const CanSignalStat *CAN_Receiver_GetStats(void)
{
    return g_stats;
}
