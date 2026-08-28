/**
 * @file    fdcan_driver.h
 * @brief   Thin FDCAN transmit driver for the STM32H7 on-chip FDCAN peripheral.
 *
 * Provides:
 *   - CAN_Frame struct  (id / dlc / data[8])
 *   - FDCAN_Driver_Init()        – register the HAL handle once
 *   - FDCAN_Driver_SendFrame()   – transmit one frame via the TX FIFO
 *
 * attack_injector.c and can_traffic.c include this header.
 * mcp2515.h / fdcan_shim.h are no longer needed.
 */

#ifndef FDCAN_DRIVER_H
#define FDCAN_DRIVER_H

#include "stm32h7xx_hal.h"
#include <stdint.h>
#include <stdbool.h>

/* =========================================================================
 * RETURN CODES  (kept compatible with MCP2515_Status names so existing
 * callers that check the return value still compile)
 * ========================================================================= */
typedef enum {
    MCP_OK      = 0,
    MCP_FAIL    = 1,
    MCP_TIMEOUT = 2,
    MCP_BUSY    = 3,
} MCP2515_Status;   /* alias kept for source compatibility */

/* =========================================================================
 * CAN FRAME  (11-bit standard ID, up to 8 data bytes)
 * ========================================================================= */
typedef struct {
    uint32_t id;       /* 11-bit standard CAN identifier (0x000 – 0x7FF) */
    uint8_t  dlc;      /* Data Length Code: 0 – 8                         */
    uint8_t  data[8];  /* Payload bytes                                    */
} CAN_Frame;

/* =========================================================================
 * PUBLIC API
 * ========================================================================= */

/**
 * @brief  Register the FDCAN handle to use for all outgoing frames.
 *         Must be called after HAL_FDCAN_Start() and before any Send call.
 * @param  hfdcan  Pointer to the initialised & started FDCAN handle.
 */
void FDCAN_Driver_Init(FDCAN_HandleTypeDef *hfdcan);

/**
 * @brief  Transmit one CAN frame via the FDCAN TX FIFO.
 * @param  frame  Frame to send.
 * @retval MCP_OK on success, MCP_BUSY if TX FIFO is full, MCP_FAIL on error.
 */
MCP2515_Status FDCAN_Driver_SendFrame(const CAN_Frame *frame);

#endif /* FDCAN_DRIVER_H */
