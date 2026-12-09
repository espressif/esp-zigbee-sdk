/*
 * SPDX-FileCopyrightText: 2026 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Apache-2.0
 */

/**
 * @file
 * @brief This file includes the definitions and data model API of the ZCL Diagnostics cluster.
 */

#pragma once

#ifndef ESP_ZIGBEE_ZCL_CLUSTER_DIAGNOSTICS_DESC_H
#define ESP_ZIGBEE_ZCL_CLUSTER_DIAGNOSTICS_DESC_H

#include <ezbee/zcl/zcl_common.h>
#include <ezbee/zcl/zcl_desc.h>

#ifdef __cplusplus
extern "C" {
#endif

/*-----------------------------------------------------------------------------------------------------------------------------*
   DIAGNOSTICS Cluster Properties
 *-----------------------------------------------------------------------------------------------------------------------------*/

/** @brief Cluster Revision of the diagnostics cluster implementation */
#define EZB_ZCL_DIAGNOSTICS_CLUSTER_REVISION (3)

/**
 * @brief Attribute identifiers for the diagnostics server cluster.
 */
typedef enum {
    EZB_ZCL_ATTR_DIAGNOSTICS_NUMBER_OF_RESETS_ID                = 0x0000U, /*!< NumberOfResets attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_PERSISTENT_MEMORY_WRITES_ID        = 0x0001U, /*!< PersistentMemoryWrites attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_MAC_RX_BCAST_ID                    = 0x0100U, /*!< MacRxBcast attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_MAC_TX_BCAST_ID                    = 0x0101U, /*!< MacTxBcast attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_MAC_RX_UCAST_ID                    = 0x0102U, /*!< MacRxUcast attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_MAC_TX_UCAST_ID                    = 0x0103U, /*!< MacTxUcast attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_MAC_TX_UCAST_RETRY_ID              = 0x0104U, /*!< MacTxUcastRetry attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_MAC_TX_UCAST_FAIL_ID               = 0x0105U, /*!< MacTxUcastFail attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_APS_RX_BCAST_ID                    = 0x0106U, /*!< ApsRxBcast attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_APS_TX_BCAST_ID                    = 0x0107U, /*!< ApsTxBcast attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_APS_RX_UCAST_ID                    = 0x0108U, /*!< ApsRxUcast attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_APS_TX_UCAST_SUCCESS_ID            = 0x0109U, /*!< ApsTxUcastSuccess attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_APS_TX_UCAST_RETRY_ID              = 0x010aU, /*!< ApsTxUcastRetry attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_APS_TX_UCAST_FAIL_ID               = 0x010bU, /*!< ApsTxUcastFail attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_ROUTE_DISC_INITIATED_ID            = 0x010cU, /*!< RouteDiscInitiated attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_NEIGHBOR_ADDED_ID                  = 0x010dU, /*!< NeighborAdded attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_NEIGHBOR_REMOVED_ID                = 0x010eU, /*!< NeighborRemoved attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_NEIGHBOR_STALE_ID                  = 0x010fU, /*!< NeighborStale attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_JOIN_INDICATION_ID                 = 0x0110U, /*!< JoinIndication attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_CHILD_REMOVED_ID                   = 0x0111U, /*!< ChildRemoved attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_NWK_FRAME_COUNTER_FAILURE_ID       = 0x0112U, /*!< NwkFrameCounterFailure attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_APS_FRAME_COUNTER_FAILURE_ID       = 0x0113U, /*!< ApsFrameCounterFailure attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_APS_UNAUTHORIZED_KEY_ID            = 0x0114U, /*!< ApsUnauthorizedKey attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_NWK_DECRYPT_FAILURES_ID            = 0x0115U, /*!< NwkDecryptFailures attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_APS_DECRYPT_FAILURES_ID            = 0x0116U, /*!< ApsDecryptFailures attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_PACKET_BUFFER_ALLOCATE_FAILURES_ID = 0x0117U, /*!< PacketBufferAllocateFailures attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_RELAYED_UCAST_ID                   = 0x0118U, /*!< RelayedUcast attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_PHY2MAC_QUEUE_LIMIT_REACHED_ID     = 0x0119U, /*!< Phy2macQueueLimitReached attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_PACKET_VALIDATE_DROP_COUNT_ID      = 0x011aU, /*!< PacketValidateDropCount attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_AVERAGE_MAC_RETRY_PER_APS_MESSAGE_SENT_ID =
        0x011bU,                                             /*!< AverageMacRetryPerApsMessageSent attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_LAST_MESSAGE_LQI_ID  = 0x011cU, /*!< LastMessageLqi attribute. */
    EZB_ZCL_ATTR_DIAGNOSTICS_LAST_MESSAGE_RSSI_ID = 0x011dU, /*!< LastMessageRssi attribute. */
} ezb_zcl_diagnostics_server_attr_t;

/** @brief Default value of NumberOfResets in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NUMBER_OF_RESETS_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of NumberOfResets in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NUMBER_OF_RESETS_MIN_VALUE (0x0000)

/** @brief Maximum value of NumberOfResets in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NUMBER_OF_RESETS_MAX_VALUE (0xffff)
/** @brief Default value of PersistentMemoryWrites in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_PERSISTENT_MEMORY_WRITES_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of PersistentMemoryWrites in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_PERSISTENT_MEMORY_WRITES_MIN_VALUE (0x0000)

/** @brief Maximum value of PersistentMemoryWrites in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_PERSISTENT_MEMORY_WRITES_MAX_VALUE (0xffff)
/** @brief Default value of MacRxBcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_RX_BCAST_DEFAULT_VALUE (0x00000000)

/** @brief Minimum value of MacRxBcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_RX_BCAST_MIN_VALUE (0x00000000)

/** @brief Maximum value of MacRxBcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_RX_BCAST_MAX_VALUE (0xffffffff)
/** @brief Default value of MacTxBcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_TX_BCAST_DEFAULT_VALUE (0x00000000)

/** @brief Minimum value of MacTxBcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_TX_BCAST_MIN_VALUE (0x00000000)

/** @brief Maximum value of MacTxBcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_TX_BCAST_MAX_VALUE (0xffffffff)
/** @brief Default value of MacRxUcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_RX_UCAST_DEFAULT_VALUE (0x00000000)

/** @brief Minimum value of MacRxUcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_RX_UCAST_MIN_VALUE (0x00000000)

/** @brief Maximum value of MacRxUcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_RX_UCAST_MAX_VALUE (0xffffffff)
/** @brief Default value of MacTxUcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_TX_UCAST_DEFAULT_VALUE (0x00000000)

/** @brief Minimum value of MacTxUcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_TX_UCAST_MIN_VALUE (0x00000000)

/** @brief Maximum value of MacTxUcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_TX_UCAST_MAX_VALUE (0xffffffff)
/** @brief Default value of MacTxUcastRetry in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_TX_UCAST_RETRY_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of MacTxUcastRetry in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_TX_UCAST_RETRY_MIN_VALUE (0x0000)

/** @brief Maximum value of MacTxUcastRetry in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_TX_UCAST_RETRY_MAX_VALUE (0xffff)
/** @brief Default value of MacTxUcastFail in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_TX_UCAST_FAIL_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of MacTxUcastFail in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_TX_UCAST_FAIL_MIN_VALUE (0x0000)

/** @brief Maximum value of MacTxUcastFail in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_MAC_TX_UCAST_FAIL_MAX_VALUE (0xffff)
/** @brief Default value of ApsRxBcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_RX_BCAST_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of ApsRxBcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_RX_BCAST_MIN_VALUE (0x0000)

/** @brief Maximum value of ApsRxBcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_RX_BCAST_MAX_VALUE (0xffff)
/** @brief Default value of ApsTxBcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_TX_BCAST_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of ApsTxBcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_TX_BCAST_MIN_VALUE (0x0000)

/** @brief Maximum value of ApsTxBcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_TX_BCAST_MAX_VALUE (0xffff)
/** @brief Default value of ApsRxUcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_RX_UCAST_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of ApsRxUcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_RX_UCAST_MIN_VALUE (0x0000)

/** @brief Maximum value of ApsRxUcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_RX_UCAST_MAX_VALUE (0xffff)
/** @brief Default value of ApsTxUcastSuccess in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_TX_UCAST_SUCCESS_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of ApsTxUcastSuccess in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_TX_UCAST_SUCCESS_MIN_VALUE (0x0000)

/** @brief Maximum value of ApsTxUcastSuccess in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_TX_UCAST_SUCCESS_MAX_VALUE (0xffff)
/** @brief Default value of ApsTxUcastRetry in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_TX_UCAST_RETRY_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of ApsTxUcastRetry in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_TX_UCAST_RETRY_MIN_VALUE (0x0000)

/** @brief Maximum value of ApsTxUcastRetry in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_TX_UCAST_RETRY_MAX_VALUE (0xffff)
/** @brief Default value of ApsTxUcastFail in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_TX_UCAST_FAIL_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of ApsTxUcastFail in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_TX_UCAST_FAIL_MIN_VALUE (0x0000)

/** @brief Maximum value of ApsTxUcastFail in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_TX_UCAST_FAIL_MAX_VALUE (0xffff)
/** @brief Default value of RouteDiscInitiated in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_ROUTE_DISC_INITIATED_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of RouteDiscInitiated in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_ROUTE_DISC_INITIATED_MIN_VALUE (0x0000)

/** @brief Maximum value of RouteDiscInitiated in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_ROUTE_DISC_INITIATED_MAX_VALUE (0xffff)
/** @brief Default value of NeighborAdded in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NEIGHBOR_ADDED_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of NeighborAdded in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NEIGHBOR_ADDED_MIN_VALUE (0x0000)

/** @brief Maximum value of NeighborAdded in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NEIGHBOR_ADDED_MAX_VALUE (0xffff)
/** @brief Default value of NeighborRemoved in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NEIGHBOR_REMOVED_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of NeighborRemoved in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NEIGHBOR_REMOVED_MIN_VALUE (0x0000)

/** @brief Maximum value of NeighborRemoved in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NEIGHBOR_REMOVED_MAX_VALUE (0xffff)
/** @brief Default value of NeighborStale in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NEIGHBOR_STALE_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of NeighborStale in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NEIGHBOR_STALE_MIN_VALUE (0x0000)

/** @brief Maximum value of NeighborStale in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NEIGHBOR_STALE_MAX_VALUE (0xffff)
/** @brief Default value of JoinIndication in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_JOIN_INDICATION_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of JoinIndication in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_JOIN_INDICATION_MIN_VALUE (0x0000)

/** @brief Maximum value of JoinIndication in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_JOIN_INDICATION_MAX_VALUE (0xffff)
/** @brief Default value of ChildRemoved in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_CHILD_REMOVED_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of ChildRemoved in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_CHILD_REMOVED_MIN_VALUE (0x0000)

/** @brief Maximum value of ChildRemoved in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_CHILD_REMOVED_MAX_VALUE (0xffff)
/** @brief Default value of NwkFrameCounterFailure in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NWK_FRAME_COUNTER_FAILURE_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of NwkFrameCounterFailure in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NWK_FRAME_COUNTER_FAILURE_MIN_VALUE (0x0000)

/** @brief Maximum value of NwkFrameCounterFailure in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NWK_FRAME_COUNTER_FAILURE_MAX_VALUE (0xffff)
/** @brief Default value of ApsFrameCounterFailure in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_FRAME_COUNTER_FAILURE_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of ApsFrameCounterFailure in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_FRAME_COUNTER_FAILURE_MIN_VALUE (0x0000)

/** @brief Maximum value of ApsFrameCounterFailure in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_FRAME_COUNTER_FAILURE_MAX_VALUE (0xffff)
/** @brief Default value of ApsUnauthorizedKey in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_UNAUTHORIZED_KEY_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of ApsUnauthorizedKey in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_UNAUTHORIZED_KEY_MIN_VALUE (0x0000)

/** @brief Maximum value of ApsUnauthorizedKey in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_UNAUTHORIZED_KEY_MAX_VALUE (0xffff)
/** @brief Default value of NwkDecryptFailures in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NWK_DECRYPT_FAILURES_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of NwkDecryptFailures in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NWK_DECRYPT_FAILURES_MIN_VALUE (0x0000)

/** @brief Maximum value of NwkDecryptFailures in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_NWK_DECRYPT_FAILURES_MAX_VALUE (0xffff)
/** @brief Default value of ApsDecryptFailures in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_DECRYPT_FAILURES_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of ApsDecryptFailures in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_DECRYPT_FAILURES_MIN_VALUE (0x0000)

/** @brief Maximum value of ApsDecryptFailures in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_APS_DECRYPT_FAILURES_MAX_VALUE (0xffff)
/** @brief Default value of PacketBufferAllocateFailures in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_PACKET_BUFFER_ALLOCATE_FAILURES_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of PacketBufferAllocateFailures in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_PACKET_BUFFER_ALLOCATE_FAILURES_MIN_VALUE (0x0000)

/** @brief Maximum value of PacketBufferAllocateFailures in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_PACKET_BUFFER_ALLOCATE_FAILURES_MAX_VALUE (0xffff)
/** @brief Default value of RelayedUcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_RELAYED_UCAST_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of RelayedUcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_RELAYED_UCAST_MIN_VALUE (0x0000)

/** @brief Maximum value of RelayedUcast in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_RELAYED_UCAST_MAX_VALUE (0xffff)
/** @brief Default value of Phy2macQueueLimitReached in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_PHY2MAC_QUEUE_LIMIT_REACHED_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of Phy2macQueueLimitReached in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_PHY2MAC_QUEUE_LIMIT_REACHED_MIN_VALUE (0x0000)

/** @brief Maximum value of Phy2macQueueLimitReached in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_PHY2MAC_QUEUE_LIMIT_REACHED_MAX_VALUE (0xffff)
/** @brief Default value of PacketValidateDropCount in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_PACKET_VALIDATE_DROP_COUNT_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of PacketValidateDropCount in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_PACKET_VALIDATE_DROP_COUNT_MIN_VALUE (0x0000)

/** @brief Maximum value of PacketValidateDropCount in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_PACKET_VALIDATE_DROP_COUNT_MAX_VALUE (0xffff)
/** @brief Default value of AverageMacRetryPerApsMessageSent in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_AVERAGE_MAC_RETRY_PER_APS_MESSAGE_SENT_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of AverageMacRetryPerApsMessageSent in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_AVERAGE_MAC_RETRY_PER_APS_MESSAGE_SENT_MIN_VALUE (0x0000)

/** @brief Maximum value of AverageMacRetryPerApsMessageSent in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_AVERAGE_MAC_RETRY_PER_APS_MESSAGE_SENT_MAX_VALUE (0xffff)
/** @brief Default value of LastMessageLqi in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_LAST_MESSAGE_LQI_DEFAULT_VALUE (0x00)

/** @brief Minimum value of LastMessageLqi in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_LAST_MESSAGE_LQI_MIN_VALUE (0x00)

/** @brief Maximum value of LastMessageLqi in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_LAST_MESSAGE_LQI_MAX_VALUE (0xff)
/** @brief Default value of LastMessageRssi in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_LAST_MESSAGE_RSSI_DEFAULT_VALUE (0)

/** @brief Minimum value of LastMessageRssi in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_LAST_MESSAGE_RSSI_MIN_VALUE (-127)

/** @brief Maximum value of LastMessageRssi in Diagnostics cluster */
#define EZB_ZCL_DIAGNOSTICS_LAST_MESSAGE_RSSI_MAX_VALUE (127)

/**
 * @brief Cluster configuration for the Diagnostics cluster.
 */
typedef struct ezb_zcl_diagnostics_cluster_config_s {
    int _unused; /*!< Unused. */
} ezb_zcl_diagnostics_cluster_config_t;

/**
 * @brief Add an attribute to an diagnostics cluster descriptor.
 *
 * @param[in] cluster_desc The diagnostics cluster descriptor.
 * @param[in] attr_id      The identifier of the attribute to be added to @p cluster_desc.
 * @param[in] value        The pointer to the initial value of the attribute.
 * @return Error code.
 */
ezb_err_t ezb_zcl_diagnostics_cluster_desc_add_attr(ezb_zcl_cluster_desc_t cluster_desc, uint16_t attr_id, const void *value);

/**
 * @brief Create an diagnostics cluster descriptor.
 *
 * @param[in] cluster_cfg  The pointer to the diagnostics cluster configuration structure.
                           Use ezb_zcl_diagnostics_cluster_server_config_t for EZB_ZCL_CLUSTER_SERVER,
                           use ezb_zcl_diagnostics_cluster_client_config_t for EZB_ZCL_CLUSTER_CLIENT,
                           or use NULL for default configuration of the stack based on the @p role_mask.
 * @param[in] role_mask    The role of the cluster to create.
 * @return Created cluster descriptor.
 */
ezb_zcl_cluster_desc_t ezb_zcl_diagnostics_create_cluster_desc(const void *cluster_cfg, uint8_t role_mask);

/**
 * @brief Initialize the Diagnostics cluster client role for a given endpoint.
 *
 * @param[in] ep_id The identifier of the endpoint hosting the cluster that needs initialization.
 */
void ezb_zcl_diagnostics_cluster_client_init(uint8_t ep_id);

/**
 * @brief De-initialize the Diagnostics cluster client role for a given endpoint.
 *
 * @param[in] ep_id The identifier of the endpoint hosting the cluster that needs de-initialization.
 */
void ezb_zcl_diagnostics_cluster_client_deinit(uint8_t ep_id);

/**
 * @brief Initialize the Diagnostics cluster server role for a given endpoint.
 *
 * @param[in] ep_id The identifier of the endpoint hosting the cluster that needs initialization.
 */
void ezb_zcl_diagnostics_cluster_server_init(uint8_t ep_id);

/**
 * @brief De-initialize the Diagnostics cluster server role for a given endpoint.
 *
 * @param[in] ep_id The identifier of the endpoint hosting the cluster that needs de-initialization.
 */
void ezb_zcl_diagnostics_cluster_server_deinit(uint8_t ep_id);

#define EZB_ZCL_CLUSTER_ID_DIAGNOSTICS_CLIENT_ROLE_INIT   ezb_zcl_diagnostics_cluster_client_init
#define EZB_ZCL_CLUSTER_ID_DIAGNOSTICS_CLIENT_ROLE_DEINIT ezb_zcl_diagnostics_cluster_client_deinit

#define EZB_ZCL_CLUSTER_ID_DIAGNOSTICS_SERVER_ROLE_INIT   ezb_zcl_diagnostics_cluster_server_init
#define EZB_ZCL_CLUSTER_ID_DIAGNOSTICS_SERVER_ROLE_DEINIT ezb_zcl_diagnostics_cluster_server_deinit

#ifdef __cplusplus
} /*  extern "C" */
#endif

#endif /* ESP_ZIGBEE_ZCL_CLUSTER_DIAGNOSTICS_DESC_H */
