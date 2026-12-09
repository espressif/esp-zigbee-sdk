/*
 * SPDX-FileCopyrightText: 2026 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Apache-2.0
 */

/**
 * @file
 * @brief This file defines stack diagnostic API.
 */

#pragma once

#ifndef ESP_ZIGBEE_DIAG_H
#define ESP_ZIGBEE_DIAG_H

#include <ezbee/core.h>

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief Types of diagnostic counters
 */
typedef enum {
    /**
     * A counter that is incremented each time a dataset is written.
     */
    EZB_DIAG_COUNTER_DATASET_WRITES,

    /**
     * A counter that is incremented each time the APS layer receives a broadcast.
     */
    EZB_DIAG_COUNTER_APS_RX_BROADCAST,

    /**
     * A counter that is incremented each time the APS layer transmits a broadcast.
     */
    EZB_DIAG_COUNTER_APS_TX_BROADCAST,

    /**
     * A counter that is incremented each time the APS layer receives a unicast.
     */
    EZB_DIAG_COUNTER_APS_RX_UNICAST,

    /**
     * A counter that is incremented each time the APS layer successfully transmits a unicast.
     */
    EZB_DIAG_COUNTER_APS_TX_UNICAST_SUCCESS,

    /**
     * A counter that is incremented each time the APS layer retries the sending of a unicast.
     */
    EZB_DIAG_COUNTER_APS_TX_UNICAST_RETRY,

    /**
     * A counter that is incremented each time the APS layer fails to transmit a unicast.
     */
    EZB_DIAG_COUNTER_APS_TX_UNICAST_FAIL,

    /**
     * A counter that is incremented each time a route request is initiated.
     */
    EZB_DIAG_COUNTER_ROUTE_DISCOVERY_INITIATED,

    /**
     * A counter that is incremented each time an entry is added to the neighbor table.
     */
    EZB_DIAG_COUNTER_NEIGHBOR_ADDED,

    /**
     * A counter that is incremented each time an entry is removed from the neighbor table.
     */
    EZB_DIAG_COUNTER_NEIGHBOR_REMOVED,

    /**
     * A counter that is incremented each time a neighbor table entry becomes stale
     * because the neighbor has not been heard from.
     */
    EZB_DIAG_COUNTER_NEIGHBOR_STALE,

    /**
     * A counter that is incremented each time a node joins or rejoins the network via this node.
     */
    EZB_DIAG_COUNTER_JOIN_INDICATION,

    /**
     * A counter that is incremented each time an entry is removed from the child table.
     */
    EZB_DIAG_COUNTER_CHILD_REMOVED,

    /**
     * A counter that is incremented each time a message is dropped at the network layer because
     * the network security frame counter was not higher than the last message seen from that source.
     */
    EZB_DIAG_COUNTER_NWK_FRAME_COUNTER_FAILURE,

    /**
     * A counter that is incremented each time a message is dropped at the APS layer because
     * the APS frame counter was not higher than the last message seen from that source.
     */
    EZB_DIAG_COUNTER_APS_FRAME_COUNTER_FAILURE,

    /**
     * A counter that is incremented each time a message is dropped at the APS layer because
     * it had APS encryption but the key associated with the sender has not been authenticated,
     * and thus the key is not authorized for use in APS data messages.
     */
    EZB_DIAG_COUNTER_APS_UNAUTHORIZED_KEY,

    /**
     * A counter that is incremented each time a NWK encrypted message was received but dropped
     * because decryption failed.
     */
    EZB_DIAG_COUNTER_NWK_DECRYPTION_FAILURE,

    /**
     * A counter that is incremented each time an APS encrypted message was received but dropped
     * because decryption failed.
     */
    EZB_DIAG_COUNTER_APS_DECRYPTION_FAILURE,

    /**
     * A counter that is incremented each time the stack failed to allocate a packet buffers.
     */
    EZB_DIAG_COUNTER_BUFFER_ALLOC_FAILURE,

    /**
     * A counter that is incremented each time a unicast packet is relayed.
     */
    EZB_DIAG_COUNTER_RELAYED_UNICAST,

    /**
     * A counter that is incremented each time a packet was dropped due to a packet validation error.
     */
    EZB_DIAG_COUNTER_PKT_VALIDATION_FAILURE,

    /**
     * A counter that is incremented each time a NWK broadcast was dropped because the broadcast
     * transaction table was full.
     */
    EZB_DIAG_COUNTER_NWK_BTT_FULL,

    /**
     * The total number of diagnostic counters.
     */
    EZB_DIAG_COUNTER_TYPE_COUNT
} ezb_diag_counter_type_t;

/**
 * @brief Get the value of a diagnostic counter
 *
 * @param[in] type The type of the counter, refer to @ref ezb_diag_counter_type_t
 *
 * @return The value of the counter
 */
uint16_t ezb_diag_get_counter(ezb_diag_counter_type_t type);

/**
 * @brief Reset the value of a diagnostic counter
 *
 * @param[in] type The type of the counter, refer to @ref ezb_diag_counter_type_t
 */
void ezb_diag_reset_counter(ezb_diag_counter_type_t type);

/**
 * @brief Reset all diagnostic counters
 */
void ezb_diag_reset_all_counters(void);

/**
 * @brief Expose the TCLK or APLK (Debug only).
 *
 * Expose the link key of the device to the network by broadcasting a non-standard NWK report (Report ID 6).
 * Some network protocol analyzers (e.g. Wireshark) understands that report and use the key to decode the traffic.
 *
 * @note
 *    - The function is only used for debugging purposes. It must be explicitly called by the application.
 *    - This function is only available in debug build and does nothing in release build.
 *
 * @param[in] device_address The extended address of the device.
 *
 * @return
 *      - EZB_ERR_NONE: Success
 *      - EZB_ERR_INV_ARG: The provided device address is invalid
 *      - EZB_ERR_NOT_FOUND: The device key pair is not found
 */
ezb_err_t ezb_diag_expose_aps_device_key(const ezb_extaddr_t *device_address);

#ifdef __cplusplus
} /*  extern "C" */
#endif

#endif /* ESP_ZIGBEE_DIAG_H */
