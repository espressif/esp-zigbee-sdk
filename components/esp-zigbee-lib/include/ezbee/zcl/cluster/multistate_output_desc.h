/*
 * SPDX-FileCopyrightText: 2026 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Apache-2.0
 */

/**
 * @file
 * @brief This file includes the definitions and data model API of the ZCL MultistateOutput cluster.
 */

#pragma once

#ifndef ESP_ZIGBEE_ZCL_CLUSTER_MULTISTATE_OUTPUT_DESC_H
#define ESP_ZIGBEE_ZCL_CLUSTER_MULTISTATE_OUTPUT_DESC_H

#include <ezbee/zcl/zcl_common.h>
#include <ezbee/zcl/zcl_desc.h>

#ifdef __cplusplus
extern "C" {
#endif

/*-----------------------------------------------------------------------------------------------------------------------------*
   MULTISTATE_OUTPUT Cluster Properties
 *-----------------------------------------------------------------------------------------------------------------------------*/

/** @brief Cluster Revision of the multistate_output cluster implementation */
#define EZB_ZCL_MULTISTATE_OUTPUT_CLUSTER_REVISION (1)

/**
 * @brief Attribute identifiers for the multistate_output server cluster.
 */
typedef enum {
    EZB_ZCL_ATTR_MULTISTATE_OUTPUT_STATE_TEXT_ID         = 0x000eU, /*!< StateText attribute. */
    EZB_ZCL_ATTR_MULTISTATE_OUTPUT_DESCRIPTION_ID        = 0x001cU, /*!< Description attribute. */
    EZB_ZCL_ATTR_MULTISTATE_OUTPUT_NUMBER_OF_STATES_ID   = 0x004aU, /*!< NumberOfStates attribute. */
    EZB_ZCL_ATTR_MULTISTATE_OUTPUT_OUT_OF_SERVICE_ID     = 0x0051U, /*!< OutOfService attribute. */
    EZB_ZCL_ATTR_MULTISTATE_OUTPUT_PRESENT_VALUE_ID      = 0x0055U, /*!< PresentValue attribute. */
    EZB_ZCL_ATTR_MULTISTATE_OUTPUT_PRIORITY_ARRAY_ID     = 0x0057U, /*!< PriorityArray attribute. */
    EZB_ZCL_ATTR_MULTISTATE_OUTPUT_RELIABILITY_ID        = 0x0067U, /*!< Reliability attribute. */
    EZB_ZCL_ATTR_MULTISTATE_OUTPUT_RELINQUISH_DEFAULT_ID = 0x0068U, /*!< RelinquishDefault attribute. */
    EZB_ZCL_ATTR_MULTISTATE_OUTPUT_STATUS_FLAGS_ID       = 0x006fU, /*!< StatusFlags attribute. */
    EZB_ZCL_ATTR_MULTISTATE_OUTPUT_APPLICATION_TYPE_ID   = 0x0100U, /*!< ApplicationType attribute. */
} ezb_zcl_multistate_output_server_attr_t;

/**
 * @brief Configuration mandatory attributes for the MultistateOutput server cluster.
 */
typedef struct ezb_zcl_multistate_output_cluster_server_config_s {
    uint16_t number_of_states; /*!< Configurable mandatory NumberOfStates attribute */
    bool     out_of_service;   /*!< Configurable mandatory OutOfService attribute */
    uint16_t present_value;    /*!< Configurable mandatory PresentValue attribute */
    uint8_t  status_flags;     /*!< Configurable mandatory StatusFlags attribute */
} ezb_zcl_multistate_output_cluster_server_config_t;

/**
 * @brief Enumeration for ZCL Reliability attribute of MultistateOutput.
 */
typedef enum {
    EZB_ZCL_MULTISTATE_OUTPUT_RELIABILITY_NO_FAULT_DETECTED   = 0x00U, /*!< NoFaultDetected */
    EZB_ZCL_MULTISTATE_OUTPUT_RELIABILITY_NO_SENSOR           = 0x01U, /*!< NoSensor */
    EZB_ZCL_MULTISTATE_OUTPUT_RELIABILITY_OVER_RANGE          = 0x02U, /*!< OverRange */
    EZB_ZCL_MULTISTATE_OUTPUT_RELIABILITY_UNDER_RANGE         = 0x03U, /*!< UnderRange */
    EZB_ZCL_MULTISTATE_OUTPUT_RELIABILITY_OPEN_LOOP           = 0x04U, /*!< OpenLoop */
    EZB_ZCL_MULTISTATE_OUTPUT_RELIABILITY_SHORTED_LOOP        = 0x05U, /*!< ShortedLoop */
    EZB_ZCL_MULTISTATE_OUTPUT_RELIABILITY_NO_OUTPUT           = 0x06U, /*!< NoOutput */
    EZB_ZCL_MULTISTATE_OUTPUT_RELIABILITY_UNRELIABLE_OTHER    = 0x07U, /*!< UnreliableOther */
    EZB_ZCL_MULTISTATE_OUTPUT_RELIABILITY_PROCESS_ERROR       = 0x08U, /*!< ProcessError */
    EZB_ZCL_MULTISTATE_OUTPUT_RELIABILITY_MULTI_STATE_FAULT   = 0x09U, /*!< MultiStateFault */
    EZB_ZCL_MULTISTATE_OUTPUT_RELIABILITY_CONFIGURATION_ERROR = 0x0AU, /*!< ConfigurationError */
} ezb_zcl_multistate_output_server_reliability_t;

/**
 * @brief Enumeration for ZCL ApplicationType attribute of MultistateOutput.
 */
typedef enum {
    EZB_ZCL_MULTISTATE_OUTPUT_APPLICATION_TYPE_APP_DOMAIN_HVAC = 0x00U, /*!< AppDomainHVAC */
} ezb_zcl_multistate_output_server_application_type_t;

/**
 * @brief Bitmap for ZCL StatusFlags attribute of MultistateOutput.
 */
typedef enum {
    EZB_ZCL_MULTISTATE_OUTPUT_STATUS_FLAGS_IN_ALARM       = 0x01U, /*!< InAlarm */
    EZB_ZCL_MULTISTATE_OUTPUT_STATUS_FLAGS_FAULT          = 0x02U, /*!< Fault */
    EZB_ZCL_MULTISTATE_OUTPUT_STATUS_FLAGS_OVERRIDDEN     = 0x04U, /*!< Overridden */
    EZB_ZCL_MULTISTATE_OUTPUT_STATUS_FLAGS_OUT_OF_SERVICE = 0x08U, /*!< OutOfService */
} ezb_zcl_multistate_output_server_status_flags_t;

/** @brief Default value of NumberOfStates in MultistateOutput cluster */
#define EZB_ZCL_MULTISTATE_OUTPUT_NUMBER_OF_STATES_DEFAULT_VALUE (0x0000)

/** @brief Minimum value of NumberOfStates in MultistateOutput cluster */
#define EZB_ZCL_MULTISTATE_OUTPUT_NUMBER_OF_STATES_MIN_VALUE (0x0001)

/** @brief Maximum value of NumberOfStates in MultistateOutput cluster */
#define EZB_ZCL_MULTISTATE_OUTPUT_NUMBER_OF_STATES_MAX_VALUE (0xffff)
/** @brief Default value of OutOfService in MultistateOutput cluster */
#define EZB_ZCL_MULTISTATE_OUTPUT_OUT_OF_SERVICE_DEFAULT_VALUE (0x00)

/** @brief Default value of Reliability in MultistateOutput cluster */
#define EZB_ZCL_MULTISTATE_OUTPUT_RELIABILITY_DEFAULT_VALUE (0x00)

/** @brief Default value of StatusFlags in MultistateOutput cluster */
#define EZB_ZCL_MULTISTATE_OUTPUT_STATUS_FLAGS_DEFAULT_VALUE (0x00)

/** @brief Minimum value of StatusFlags in MultistateOutput cluster */
#define EZB_ZCL_MULTISTATE_OUTPUT_STATUS_FLAGS_MIN_VALUE (0x00)

/** @brief Maximum value of StatusFlags in MultistateOutput cluster */
#define EZB_ZCL_MULTISTATE_OUTPUT_STATUS_FLAGS_MAX_VALUE (0x0f)

/** @brief Minimum value of ApplicationType in MultistateOutput cluster */
#define EZB_ZCL_MULTISTATE_OUTPUT_APPLICATION_TYPE_MIN_VALUE (0x00000000)

/** @brief Maximum value of ApplicationType in MultistateOutput cluster */
#define EZB_ZCL_MULTISTATE_OUTPUT_APPLICATION_TYPE_MAX_VALUE (0xffffffff)

/**
 * @brief Cluster configuration for the MultistateOutput cluster.
 */
typedef ezb_zcl_multistate_output_cluster_server_config_t ezb_zcl_multistate_output_cluster_config_t;

/**
 * @brief Add an attribute to an multistate_output cluster descriptor.
 *
 * @param[in] cluster_desc The multistate_output cluster descriptor.
 * @param[in] attr_id      The identifier of the attribute to be added to @p cluster_desc.
 * @param[in] value        The pointer to the initial value of the attribute.
 * @return Error code.
 */
ezb_err_t ezb_zcl_multistate_output_cluster_desc_add_attr(ezb_zcl_cluster_desc_t cluster_desc,
                                                          uint16_t               attr_id,
                                                          const void            *value);

/**
 * @brief Create an multistate_output cluster descriptor.
 *
 * @param[in] cluster_cfg  The pointer to the multistate_output cluster configuration structure.
                           Use ezb_zcl_multistate_output_cluster_server_config_t for EZB_ZCL_CLUSTER_SERVER,
                           use ezb_zcl_multistate_output_cluster_client_config_t for EZB_ZCL_CLUSTER_CLIENT,
                           or use NULL for default configuration of the stack based on the @p role_mask.
 * @param[in] role_mask    The role of the cluster to create.
 * @return Created cluster descriptor.
 */
ezb_zcl_cluster_desc_t ezb_zcl_multistate_output_create_cluster_desc(const void *cluster_cfg, uint8_t role_mask);

/**
 * @brief Initialize the MultistateOutput cluster client role for a given endpoint.
 *
 * @param[in] ep_id The identifier of the endpoint hosting the cluster that needs initialization.
 */
void ezb_zcl_multistate_output_cluster_client_init(uint8_t ep_id);

/**
 * @brief De-initialize the MultistateOutput cluster client role for a given endpoint.
 *
 * @param[in] ep_id The identifier of the endpoint hosting the cluster that needs de-initialization.
 */
void ezb_zcl_multistate_output_cluster_client_deinit(uint8_t ep_id);

/**
 * @brief Initialize the MultistateOutput cluster server role for a given endpoint.
 *
 * @param[in] ep_id The identifier of the endpoint hosting the cluster that needs initialization.
 */
void ezb_zcl_multistate_output_cluster_server_init(uint8_t ep_id);

/**
 * @brief De-initialize the MultistateOutput cluster server role for a given endpoint.
 *
 * @param[in] ep_id The identifier of the endpoint hosting the cluster that needs de-initialization.
 */
void ezb_zcl_multistate_output_cluster_server_deinit(uint8_t ep_id);

#define EZB_ZCL_CLUSTER_ID_MULTISTATE_OUTPUT_CLIENT_ROLE_INIT   ezb_zcl_multistate_output_cluster_client_init
#define EZB_ZCL_CLUSTER_ID_MULTISTATE_OUTPUT_CLIENT_ROLE_DEINIT ezb_zcl_multistate_output_cluster_client_deinit

#define EZB_ZCL_CLUSTER_ID_MULTISTATE_OUTPUT_SERVER_ROLE_INIT   ezb_zcl_multistate_output_cluster_server_init
#define EZB_ZCL_CLUSTER_ID_MULTISTATE_OUTPUT_SERVER_ROLE_DEINIT ezb_zcl_multistate_output_cluster_server_deinit

#ifdef __cplusplus
} /*  extern "C" */
#endif

#endif /* ESP_ZIGBEE_ZCL_CLUSTER_MULTISTATE_OUTPUT_DESC_H */
