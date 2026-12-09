/*
 * SPDX-FileCopyrightText: 2026 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Apache-2.0
 */

/**
 * @file
 * @brief This file defines the Zigbee Test Profile APIs.
 */

#pragma once

#ifndef ESP_ZIGBEE_ZTP_H
#define ESP_ZIGBEE_ZTP_H

#include <ezbee/core.h>

#include <ezbee/zcl/zcl_common.h>

#ifdef __cplusplus
extern "C" {
#endif

/** @brief Test Profile profile revision. */
#define EZB_ZTP_PROFILE_REVISION 0x01U

/** @brief Test Profile default command identifier. */
#define EZB_ZTP_DEFAULT_CMD_ID 0x00U

/** @brief Test Profile test driver device identifier. */
#define EZB_ZTP_DEVICE_ID_TEST_DRIVER 0x0000U

/** @brief Test Profile DUT device identifier. */
#define EZB_ZTP_DEVICE_ID_DUT 0xAAAAU

/** @brief Test Profile full DUT device identifier. */
#define EZB_ZTP_DEVICE_ID_FULL_DUT 0xFFFFU

/** @brief Minimum packet count for a TransmitCountedPackets test run. */
#define EZB_ZTP_TX_PACKET_COUNT_MIN 1U

/** @brief Maximum packet count for a TransmitCountedPackets test run. */
#define EZB_ZTP_TX_PACKET_COUNT_MAX 65535U

/** @brief Minimum TransmitCountedPackets interval, in milliseconds. */
#define EZB_ZTP_TX_INTERVAL_MS_MIN 10U

/** @brief Maximum TransmitCountedPackets interval, in milliseconds. */
#define EZB_ZTP_TX_INTERVAL_MS_MAX 10000U

/** @brief TransmitCountedPackets interval step, in milliseconds. */
#define EZB_ZTP_TX_INTERVAL_MS_STEP 10U

/** @brief Canonical Freeform response value for an 8-bit integer. */
#define EZB_ZTP_FREEFORM_RSP_UINT8_VALUE 0x42U

/** @brief Canonical Freeform response value for a 16-bit integer. */
#define EZB_ZTP_FREEFORM_RSP_UINT16_VALUE 0xABCDU

/** @brief Canonical Freeform response value for coordinates. */
#define EZB_ZTP_FREEFORM_RSP_COORDINATES 0x12345678U

/** @brief Canonical Freeform response value for relative time. */
#define EZB_ZTP_FREEFORM_RSP_RELATIVE_TIME 0x12345678U

/** @brief Canonical Freeform response value for absolute time. */
#define EZB_ZTP_FREEFORM_RSP_ABSOLUTE_TIME 0x9ABCDEF0U

/** @brief Canonical Freeform response character string. */
#define EZB_ZTP_FREEFORM_RSP_CHAR_STRING "ZigBee"

/** @brief Length of the canonical Freeform response character string. */
#define EZB_ZTP_FREEFORM_RSP_CHAR_STRING_LEN 6U

/** @brief Default interval for TransmitCountedPackets, in milliseconds. */
#define EZB_ZTP_TRANSMIT_COUNTED_PACKETS_DEFAULT_INTERVAL_MS 2000U

/** @brief Default total count for TransmitCountedPackets. */
#define EZB_ZTP_TRANSMIT_COUNTED_PACKETS_DEFAULT_TOTAL_COUNT 3U

/**
 * @brief Enumeration of Test Profile cluster identifiers.
 */
enum ezb_ztp_cluster_id_e {
    EZB_ZTP_CLUSTER_ID_TRANSMIT_COUNTED_PACKETS           = 0x0001U, /*!< TransmitCountedPackets cluster identifier. */
    EZB_ZTP_CLUSTER_ID_RESET_PACKET_COUNT                 = 0x0002U, /*!< ResetPacketCount cluster identifier. */
    EZB_ZTP_CLUSTER_ID_RETRIEVE_PACKET_COUNT              = 0x0003U, /*!< RetrievePacketCount cluster identifier. */
    EZB_ZTP_CLUSTER_ID_PACKET_COUNT_RESPONSE              = 0x0004U, /*!< PacketCountResponse cluster identifier. */
    EZB_ZTP_CLUSTER_ID_BUFFER_TEST_REQUEST                = 0x001CU, /*!< BufferTestRequest cluster identifier. */
    EZB_ZTP_CLUSTER_ID_BUFFER_TEST_GROUP_REQUEST          = 0x001DU, /*!< BufferTestGroupRequest cluster identifier. */
    EZB_ZTP_CLUSTER_ID_BUFFER_TEST_RESPONSE               = 0x0054U, /*!< BufferTestResponse cluster identifier. */
    EZB_ZTP_CLUSTER_ID_BUFFER_TEST_GROUP_RESPONSE         = 0x0055U, /*!< BufferTestGroupResponse cluster identifier. */
    EZB_ZTP_CLUSTER_ID_ROUTE_DISCOVERY_REQUEST            = 0x1000U, /*!< RouteDiscoveryRequest cluster identifier. */
    EZB_ZTP_CLUSTER_ID_ROUTE_DISCOVERY_RESPONSE           = 0x1001U, /*!< RouteDiscoveryResponse cluster identifier. */
    EZB_ZTP_CLUSTER_ID_FREEFORM_REQUEST                   = 0xA0A8U, /*!< FreeformRequest cluster identifier. */
    EZB_ZTP_CLUSTER_ID_FREEFORM_RESPONSE                  = 0xE000U, /*!< FreeformResponse cluster identifier. */
    EZB_ZTP_CLUSTER_ID_FREEFORM_NODATA_RESPONSE           = 0xE001U, /*!< FreeformNoDataResponse cluster identifier. */
    EZB_ZTP_CLUSTER_ID_BROADCAST_REQUEST                  = 0xF000U, /*!< BroadcastRequest cluster identifier. */
    EZB_ZTP_CLUSTER_ID_BROADCAST_ALL_DEVICES_RESPONSE     = 0xF001U, /*!< Broadcast response to all devices. */
    EZB_ZTP_CLUSTER_ID_BROADCAST_RX_ON_WHEN_IDLE_RESPONSE = 0xF00AU, /*!< Broadcast response to RxOnWhenIdle devices. */
    EZB_ZTP_CLUSTER_ID_BROADCAST_ROUTERS_RESPONSE         = 0xF00EU, /*!< Broadcast response to routers and coordinator. */
};

/**
 * @brief Represents the Test Profile cluster identifier. See @ref ezb_ztp_cluster_id_e.
 */
typedef uint16_t ezb_ztp_cluster_id_t;

/**
 * @brief Enumeration of Buffer Test status values.
 */
enum ezb_ztp_buffer_test_status_e {
    EZB_ZTP_BUFFER_TEST_STATUS_SUCCESS               = 0x00U, /*!< Buffer test transmit succeeded. */
    EZB_ZTP_BUFFER_TEST_STATUS_TX_FAIL_FIRST_ATTEMPT = 0x01U, /*!< First transmit attempt failed. */
};

/**
 * @brief Represents the Buffer Test status. See @ref ezb_ztp_buffer_test_status_e.
 */
typedef uint8_t ezb_ztp_buffer_test_status_t;

/**
 * @brief Enumeration of Route Discovery destination address modes.
 *
 * @note This profile revision only processes mode 0x02; other values are dropped.
 */
enum ezb_ztp_route_discovery_dst_addr_mode_e {
    EZB_ZTP_ROUTE_DISCOVERY_DST_ADDR_MODE_IGNORED   = 0x00U, /*!< Reserved in this profile revision; the command is dropped. */
    EZB_ZTP_ROUTE_DISCOVERY_DST_ADDR_MODE_MULTICAST = 0x01U, /*!< Reserved in this profile revision; the command is dropped. */
    EZB_ZTP_ROUTE_DISCOVERY_DST_ADDR_MODE_UNICAST   = 0x02U, /*!< Perform route discovery to an individual NWK address. */
};

/**
 * @brief Represents the Route Discovery destination address mode.
 *        See @ref ezb_ztp_route_discovery_dst_addr_mode_e.
 */
typedef uint8_t ezb_ztp_route_discovery_dst_addr_mode_t;

/**
 * @brief Enumeration of Freeform request types.
 */
enum ezb_ztp_freeform_req_type_e {
    EZB_ZTP_FREEFORM_REQ_UINT8         = 0x00U, /*!< Request 8-bit integer response. */
    EZB_ZTP_FREEFORM_REQ_STRING        = 0x01U, /*!< Request character string response. */
    EZB_ZTP_FREEFORM_REQ_COORDINATES   = 0x02U, /*!< Request coordinate-style 32-bit response. */
    EZB_ZTP_FREEFORM_REQ_UINT16        = 0x03U, /*!< Request 16-bit integer response. */
    EZB_ZTP_FREEFORM_REQ_NODATA        = 0x04U, /*!< Request a no-data response (cluster identifier 0xE001). */
    EZB_ZTP_FREEFORM_REQ_RELATIVE_TIME = 0x05U, /*!< Request relative-time 32-bit response. */
    EZB_ZTP_FREEFORM_REQ_ABSOLUTE_TIME = 0x06U, /*!< Request absolute-time 32-bit response. */
};

/**
 * @brief Represents the Freeform request type. See @ref ezb_ztp_freeform_req_type_e.
 */
typedef uint8_t ezb_ztp_freeform_req_type_t;

/**
 * @brief Enumeration of Broadcast request types.
 */
enum ezb_ztp_broadcast_req_type_e {
    EZB_ZTP_BROADCAST_REQ_ALL_DEVICES     = 0x00U, /*!< Request broadcast to all devices (0xFFFF). */
    EZB_ZTP_BROADCAST_REQ_RX_ON_WHEN_IDLE = 0x01U, /*!< Request broadcast to RxOnWhenIdle devices (0xFFFD). */
    EZB_ZTP_BROADCAST_REQ_ROUTERS         = 0x02U, /*!< Request broadcast to routers and the coordinator (0xFFFC). */
};

/**
 * @brief Represents the Broadcast request type. See @ref ezb_ztp_broadcast_req_type_e.
 */
typedef uint8_t ezb_ztp_broadcast_req_type_t;

/**
 * @brief Structure for the command control of a Test Profile command.
 */
typedef struct ezb_ztp_cmd_ctrl_s {
    ezb_address_t dst_addr; /*!< Destination address. */
    uint8_t       dst_ep;   /*!< Identifier of the destination endpoint. */
    uint8_t       src_ep;   /*!< Identifier of the source endpoint. */
} ezb_ztp_cmd_ctrl_t;

/**
 * @brief Structure for a received Test Profile message.
 *
 * This message structure is delivered to the application callback when a Test Profile
 * command is received. The union field used depends on @p cluster_id.
 */
typedef struct ezb_ztp_message_s {
    uint8_t              src_ep;     /*!< Source endpoint identifier. */
    uint8_t              dst_ep;     /*!< Destination endpoint identifier. */
    ezb_ztp_cluster_id_t cluster_id; /*!< Cluster identifier. See @ref ezb_ztp_cluster_id_e. */
    union {
        struct {
            uint8_t  length;                 /*!< Length field on the wire: sequence counter plus octet sequence bytes. */
            uint16_t octet_sequence_counter; /*!< Octet sequence counter, starts at 0x0000. */
            uint8_t *octet_sequence;         /*!< Pointer to the payload octet sequence. */
        } transmit_counted_packets_req;      /*!< TransmitCountedPackets request payload. */
        struct {
            uint16_t packet_count;   /*!< Current counted-packet total at the responder. */
        } retrieve_packet_count_rsp; /*!< RetrievePacketCount response payload. */
        struct {
            uint8_t  status;                /*!< Buffer test result status. See @ref ezb_ztp_buffer_test_status_e. */
            uint8_t  octet_sequence_length; /*!< Requested sequence length echoed from the request. */
            uint8_t *octet_sequence;        /*!< Generated sequence data when status is success. */
        } buffer_test_rsp;                  /*!< BufferTestResponse payload. */
        struct {
            uint8_t  status;                /*!< Buffer test result status. See @ref ezb_ztp_buffer_test_status_e. */
            uint8_t  octet_sequence_length; /*!< Requested sequence length echoed from the request. */
            uint8_t *octet_sequence;        /*!< Generated sequence data when status is success. */
        } buffer_test_group_rsp;            /*!< BufferTestGroupResponse payload. */
        struct {
            uint8_t status;    /*!< Route discovery completion status. */
        } route_discovery_rsp; /*!< RouteDiscoveryResponse payload. */
        struct {
            uint8_t  req_type;        /*!< Echoed request type, except in the no-data case.
                                           See @ref ezb_ztp_freeform_req_type_e. */
            uint8_t  rsp_data_length; /*!< Length of rsp_data, in bytes. */
            uint8_t *rsp_data;        /*!< Pointer to the response payload. */
        } freeform_rsp;               /*!< FreeformResponse payload. */
        struct {
            uint8_t req_type; /*!< Echoed broadcast request type. See @ref ezb_ztp_broadcast_req_type_e. */
        } broadcast_rsp;      /*!< Broadcast response payload. */
    } u;                      /*!< Union of message payload data. The active member depends on cluster_id. */
} ezb_ztp_message_t;

/**
 * @brief Structure for the Test Profile TransmitCountedPackets command request.
 *
 * This structure is used to construct a TransmitCountedPackets command (cluster identifier 0x0001).
 */
typedef struct ezb_ztp_transmit_counted_packets_cmd_s {
    ezb_ztp_cmd_ctrl_t cmd_ctrl;           /*!< Command control structure. See @ref ezb_ztp_cmd_ctrl_s. */
    uint8_t            length;             /*!< Length field on the wire: sequence counter plus octet sequence bytes. */
    uint16_t           octet_sequence_counter; /*!< Packet sequence counter, starts at 0x0000. */
    const uint8_t     *octet_sequence;         /*!< Pointer to the payload octet sequence. */
} ezb_ztp_transmit_counted_packets_cmd_t;

/**
 * @brief Structure for the Test Profile TransmitCountedPackets configuration.
 *
 * This structure is used to configure the TransmitCountedPackets command.
 */
typedef struct ezb_ztp_transmit_counted_packets_cfg_s {
    uint16_t interval_ms; /*!< Interval between packets, in milliseconds. */
    uint32_t total_count; /*!< Number of packets to send. Must be in the range
                               from EZB_ZTP_TX_PACKET_COUNT_MIN to EZB_ZTP_TX_PACKET_COUNT_MAX. */
} ezb_ztp_transmit_counted_packets_cfg_t;

/**
 * @brief Structure for the Test Profile ResetPacketCount command request.
 *
 * This structure is used to construct a ResetPacketCount command (cluster identifier 0x0002).
 */
typedef struct ezb_ztp_reset_packet_count_cmd_s {
    ezb_ztp_cmd_ctrl_t cmd_ctrl; /*!< Command control structure. See @ref ezb_ztp_cmd_ctrl_s. */
} ezb_ztp_reset_packet_count_cmd_t;

/**
 * @brief Structure for the Test Profile RetrievePacketCount command request.
 *
 * This structure is used to construct a RetrievePacketCount command (cluster identifier 0x0003).
 */
typedef struct ezb_ztp_retrieve_packet_count_cmd_s {
    ezb_ztp_cmd_ctrl_t cmd_ctrl; /*!< Command control structure. See @ref ezb_ztp_cmd_ctrl_s. */
} ezb_ztp_retrieve_packet_count_cmd_t;

/**
 * @brief Structure for the Test Profile BufferTestRequest command request.
 *
 * This structure is used to construct a BufferTestRequest command (cluster identifier 0x001C).
 */
typedef struct ezb_ztp_buffer_test_req_cmd_s {
    ezb_ztp_cmd_ctrl_t cmd_ctrl;              /*!< Command control structure. See @ref ezb_ztp_cmd_ctrl_s. */
    uint8_t            octet_sequence_length; /*!< Requested generated octet sequence length. */
} ezb_ztp_buffer_test_req_cmd_t;

/**
 * @brief Structure for the Test Profile BufferTestGroupRequest command request.
 *
 * This structure is used to construct a BufferTestGroupRequest command (cluster identifier 0x001D).
 */
typedef struct ezb_ztp_buffer_test_group_req_cmd_s {
    ezb_ztp_cmd_ctrl_t cmd_ctrl;              /*!< Command control structure. See @ref ezb_ztp_cmd_ctrl_s. */
    uint8_t            octet_sequence_length; /*!< Requested generated octet sequence length. */
} ezb_ztp_buffer_test_group_req_cmd_t;

/**
 * @brief Structure for the Test Profile RouteDiscoveryRequest command request.
 *
 * This structure is used to construct a RouteDiscoveryRequest command (cluster identifier 0x1000).
 */
typedef struct ezb_ztp_route_discovery_req_cmd_s {
    ezb_ztp_cmd_ctrl_t                      cmd_ctrl;      /*!< Command control structure. See @ref ezb_ztp_cmd_ctrl_s. */
    ezb_ztp_route_discovery_dst_addr_mode_t dst_addr_mode; /*!< Route-discovery destination mode.
                                                                See @ref ezb_ztp_route_discovery_dst_addr_mode_e. */
    ezb_shortaddr_t                         nwk_addr;      /*!< Target NWK short address for discovery. */
    uint8_t                                 radius;        /*!< Radius for the route discovery operation. */
} ezb_ztp_route_discovery_req_cmd_t;

/**
 * @brief Structure for the Test Profile FreeformRequest command request.
 *
 * This structure is used to construct a FreeformRequest command (cluster identifier 0xA0A8).
 */
typedef struct ezb_ztp_freeform_req_cmd_s {
    ezb_ztp_cmd_ctrl_t          cmd_ctrl; /*!< Command control structure. See @ref ezb_ztp_cmd_ctrl_s. */
    ezb_ztp_freeform_req_type_t req_type; /*!< Requested freeform response type. See @ref ezb_ztp_freeform_req_type_e. */
} ezb_ztp_freeform_req_cmd_t;

/**
 * @brief Structure for the Test Profile BroadcastRequest command request.
 *
 * This structure is used to construct a BroadcastRequest command (cluster identifier 0xF000).
 */
typedef struct ezb_ztp_broadcast_req_cmd_s {
    ezb_ztp_cmd_ctrl_t           cmd_ctrl; /*!< Command control structure. See @ref ezb_ztp_cmd_ctrl_s. */
    ezb_ztp_broadcast_req_type_t req_type; /*!< Requested broadcast distribution class.
                                                See @ref ezb_ztp_broadcast_req_type_e. */
} ezb_ztp_broadcast_req_cmd_t;

/**
 * @brief A callback for Test Profile messages, triggered when a Test Profile command is received.
 *
 * This callback is invoked by the stack when a Test Profile command needs to be notified to the application.
 * The payload in @p msg depends on the cluster identifier of the received command.
 *
 * @param[in] msg The pointer to the received Test Profile message. See @ref ezb_ztp_message_s.
 */
typedef void (*ezb_ztp_message_handler_t)(const ezb_ztp_message_t *msg);

/**
 * @brief Create a Test Profile endpoint descriptor from configuration.
 *
 * This function allocates and initializes a new endpoint descriptor using the provided configuration.
 *
 * @param[in] ep_config The pointer to the endpoint configuration structure. See @ref ezb_af_ep_config_s.
 * @return The newly created endpoint descriptor, or EZB_INVALID_AF_EP_DESC on failure.
 */
ezb_af_ep_desc_t ezb_ztp_create_endpoint_desc(const ezb_af_ep_config_t *ep_config);

/**
 * @brief Free a Test Profile endpoint descriptor.
 *
 * This function frees the memory allocated for an endpoint descriptor.
 *
 * @param[in] ep_desc The endpoint descriptor to free.
 */
void ezb_ztp_free_endpoint_desc(ezb_af_ep_desc_t ep_desc);

/**
 * @brief Set the simple descriptor of a Test Profile endpoint descriptor.
 *
 * This function sets the simple descriptor of a Test Profile endpoint descriptor.
 *
 * @param[in] ep_desc The pointer to the endpoint descriptor.
 * @param[in] input_cluster_count The number of input clusters.
 * @param[in] input_cluster_list The list of input clusters.
 * @param[in] output_cluster_count The number of output clusters.
 * @param[in] output_cluster_list The list of output clusters.
 * @return Error code.
 */
ezb_err_t ezb_ztp_endpoint_set_simple_desc(ezb_af_ep_desc_t ep_desc,
                                           uint8_t         input_cluster_count,
                                           const uint16_t *input_cluster_list,
                                           uint8_t         output_cluster_count,
                                           const uint16_t *output_cluster_list);


/**
 * @brief Reset a Test Profile endpoint descriptor.
 *
 * This function resets a Test Profile endpoint descriptor.
 *
 * @param[in] ep_desc The pointer to the endpoint descriptor.
 */
void ezb_ztp_reset_endpoint_desc(ezb_af_ep_desc_t ep_desc);

/**
 * @brief Send a Test Profile TransmitCountedPackets command request.
 *
 * This function requests the destination to transmit a specified number of packets of a specified length
 * at a fixed interval, so that the receiver can count them.
 *
 * @param[in] cmd_req The pointer to the TransmitCountedPackets command structure.
 *                    See @ref ezb_ztp_transmit_counted_packets_cmd_s.
 * @return Error code.
 */
ezb_err_t ezb_ztp_transmit_counted_packets_req(const ezb_ztp_transmit_counted_packets_cmd_t *cmd_req);

/**
 * @brief Set the configuration for the next TransmitCountedPackets.
 *
 * @param[in] ep_id The endpoint identifier.
 * @param[in] cfg The pointer to the TransmitCountedPackets configuration structure.
 *                See @ref ezb_ztp_transmit_counted_packets_cfg_s.
 * @return Error code.
 */
ezb_err_t ezb_ztp_set_transmit_counted_packets_config(uint8_t ep_id, const ezb_ztp_transmit_counted_packets_cfg_t *cfg);

/**
 * @brief Send a Test Profile ResetPacketCount command request.
 *
 * This function requests the destination to reset the packet count associated with TransmitCountedPackets to 0x0000.
 *
 * @param[in] cmd_req The pointer to the ResetPacketCount command structure. See @ref ezb_ztp_reset_packet_count_cmd_s.
 * @return Error code.
 */
ezb_err_t ezb_ztp_reset_packet_count_req(const ezb_ztp_reset_packet_count_cmd_t *cmd_req);

/**
 * @brief Send a Test Profile RetrievePacketCount command request.
 *
 * This function requests the destination to return the current packet count associated with TransmitCountedPackets.
 *
 * @param[in] cmd_req The pointer to the RetrievePacketCount command structure.
 *                    See @ref ezb_ztp_retrieve_packet_count_cmd_s.
 * @return Error code.
 */
ezb_err_t ezb_ztp_retrieve_packet_count_req(const ezb_ztp_retrieve_packet_count_cmd_t *cmd_req);

/**
 * @brief Send a Test Profile BufferTestRequest command request.
 *
 * This function requests the destination to transmit a generated octet sequence of the specified length,
 * to test the data service provided by the Zigbee stack.
 *
 * @param[in] cmd_req The pointer to the BufferTestRequest command structure. See @ref ezb_ztp_buffer_test_req_cmd_s.
 * @return Error code.
 */
ezb_err_t ezb_ztp_buffer_test_req(const ezb_ztp_buffer_test_req_cmd_t *cmd_req);

/**
 * @brief Send a Test Profile BufferTestGroupRequest command request.
 *
 * This function requests a group-addressed destination to transmit a generated octet sequence of the specified length,
 * to test the group address service provided by the Zigbee stack. The request is sent as an APS group-addressed message.
 *
 * @note Placement of the DUT into the targeted group is assumed to be out of band.
 *
 * @param[in] cmd_req The pointer to the BufferTestGroupRequest command structure.
 *                    See @ref ezb_ztp_buffer_test_group_req_cmd_s.
 * @return Error code.
 */
ezb_err_t ezb_ztp_buffer_test_group_req(const ezb_ztp_buffer_test_group_req_cmd_t *cmd_req);

/**
 * @brief Send a Test Profile RouteDiscoveryRequest command request.
 *
 * This function requests the destination to perform a route discovery using NLME-ROUTE-DISCOVERY.request
 * to the NWK address supplied in the request, employing the destination address mode and radius parameters supplied.
 *
 * @param[in] cmd_req The pointer to the RouteDiscoveryRequest command structure.
 *                    See @ref ezb_ztp_route_discovery_req_cmd_s.
 * @return Error code.
 */
ezb_err_t ezb_ztp_route_discovery_req(const ezb_ztp_route_discovery_req_cmd_t *cmd_req);

/**
 * @brief Send a Test Profile FreeformRequest command request.
 *
 * This function sends a Freeform request that the destination responds to with a FreeformResponse
 * or FreeformNoDataResponse command, according to the requested type.
 *
 * @param[in] cmd_req The pointer to the FreeformRequest command structure. See @ref ezb_ztp_freeform_req_cmd_s.
 * @return Error code.
 */
ezb_err_t ezb_ztp_freeform_req(const ezb_ztp_freeform_req_cmd_t *cmd_req);

/**
 * @brief Send a Test Profile BroadcastRequest command request.
 *
 * This function sends a Broadcast request that the destination responds to using one of the three
 * broadcast response commands (all devices, RxOnWhenIdle devices, or routers and coordinator).
 * The request type determines the broadcast address used for the response.
 *
 * @param[in] cmd_req The pointer to the BroadcastRequest command structure. See @ref ezb_ztp_broadcast_req_cmd_s.
 * @return Error code.
 */
ezb_err_t ezb_ztp_broadcast_req(const ezb_ztp_broadcast_req_cmd_t *cmd_req);

/**
 * @brief Register a Test Profile message handler.
 *
 * This function registers a callback that is invoked when a Test Profile command is received.
 * Only one handler can be registered at a time. Register NULL to unregister the current handler.
 *
 * @param[in] handler The pointer to the message handler, or NULL to unregister.
 *                    See @ref ezb_ztp_message_handler_t.
 */
void ezb_ztp_message_handler_register(ezb_ztp_message_handler_t handler);

#ifdef __cplusplus
} /*  extern "C" */
#endif

#endif /* ESP_ZIGBEE_ZTP_H */
