/**
 * @file    fdcan_driver.c
 * @brief   STM32H7 on-chip FDCAN transmit driver
 *
 * Wraps HAL_FDCAN_AddMessageToTxFifoQ() with the same settings that were
 * verified on hardware (CLASSIC_CAN, standard 11-bit ID, 8 data bytes,
 * no bit-rate switch, no TX events).
 */

#include "fdcan_driver.h"

/* =========================================================================
 * PRIVATE: HAL handle registered by FDCAN_Driver_Init()
 * ========================================================================= */
static FDCAN_HandleTypeDef *s_hfdcan = NULL;

/* =========================================================================
 * PUBLIC: Register handle
 * ========================================================================= */
void FDCAN_Driver_Init(FDCAN_HandleTypeDef *hfdcan)
{
    s_hfdcan = hfdcan;
}

/* =========================================================================
 * PUBLIC: Transmit one CAN frame
 * ========================================================================= */
MCP2515_Status FDCAN_Driver_SendFrame(const CAN_Frame *frame)
{
    if (s_hfdcan == NULL || frame == NULL)
        return MCP_FAIL;

    /* ── Bus-Off recovery ──────────────────────────────────────────────────
     * If the peripheral entered Bus-Off (TEC > 255), stop and restart it.
     * The HAL stop/start sequence triggers the mandatory 128×11 recessive-
     * bit recovery wait defined by ISO 11898-1.                            */
    if (s_hfdcan->Instance->PSR & FDCAN_PSR_BO)
    {
        HAL_FDCAN_Stop(s_hfdcan);
        HAL_Delay(1);
        HAL_FDCAN_Start(s_hfdcan);
        return MCP_BUSY;
    }

    /* Map DLC (0-8) → FDCAN DataLength constant.
     * For classic CAN these are simply 0x0000 … 0x0008. */
    static const uint32_t dlc_map[9] = {
        FDCAN_DLC_BYTES_0, FDCAN_DLC_BYTES_1, FDCAN_DLC_BYTES_2,
        FDCAN_DLC_BYTES_3, FDCAN_DLC_BYTES_4, FDCAN_DLC_BYTES_5,
        FDCAN_DLC_BYTES_6, FDCAN_DLC_BYTES_7, FDCAN_DLC_BYTES_8
    };
    uint8_t dlc = (frame->dlc > 8u) ? 8u : frame->dlc;

    FDCAN_TxHeaderTypeDef hdr;
    hdr.Identifier          = frame->id & 0x7FFu;
    hdr.IdType              = FDCAN_STANDARD_ID;
    hdr.TxFrameType         = FDCAN_DATA_FRAME;
    hdr.DataLength          = dlc_map[dlc];
    hdr.ErrorStateIndicator = FDCAN_ESI_ACTIVE;
    hdr.BitRateSwitch       = FDCAN_BRS_OFF;
    hdr.FDFormat            = FDCAN_CLASSIC_CAN;
    hdr.TxEventFifoControl  = FDCAN_NO_TX_EVENTS;
    hdr.MessageMarker       = 0;

    if (HAL_FDCAN_AddMessageToTxFifoQ(s_hfdcan, &hdr,
                                       (uint8_t *)frame->data) != HAL_OK)
    {
        return MCP_BUSY;
    }

    return MCP_OK;
}

