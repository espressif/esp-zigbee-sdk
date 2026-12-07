/*
 * SPDX-FileCopyrightText: 2026 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Apache-2.0
 */

/**
 * @file
 * @brief This file includes the definitions and data model API of the ZCL AnalogValue cluster.
 */

#pragma once

#ifndef ESP_ZIGBEE_ZCL_CLUSTER_ANALOG_VALUE_DESC_H
#define ESP_ZIGBEE_ZCL_CLUSTER_ANALOG_VALUE_DESC_H

#include <ezbee/zcl/zcl_common.h>
#include <ezbee/zcl/zcl_desc.h>

#ifdef __cplusplus
extern "C" {
#endif

/*-----------------------------------------------------------------------------------------------------------------------------*
   ANALOG_VALUE Cluster Properties
 *-----------------------------------------------------------------------------------------------------------------------------*/

/** @brief Cluster Revision of the analog_value cluster implementation */
#define EZB_ZCL_ANALOG_VALUE_CLUSTER_REVISION (1)

/**
 * @brief Attribute identifiers for the analog_value server cluster.
 */
typedef enum {
    EZB_ZCL_ATTR_ANALOG_VALUE_DESCRIPTION_ID        = 0x001cU, /*!< Description attribute. */
    EZB_ZCL_ATTR_ANALOG_VALUE_OUT_OF_SERVICE_ID     = 0x0051U, /*!< OutOfService attribute. */
    EZB_ZCL_ATTR_ANALOG_VALUE_PRESENT_VALUE_ID      = 0x0055U, /*!< PresentValue attribute. */
    EZB_ZCL_ATTR_ANALOG_VALUE_PRIORITY_ARRAY_ID     = 0x0057U, /*!< PriorityArray attribute. */
    EZB_ZCL_ATTR_ANALOG_VALUE_RELIABILITY_ID        = 0x0067U, /*!< Reliability attribute. */
    EZB_ZCL_ATTR_ANALOG_VALUE_RELINQUISH_DEFAULT_ID = 0x0068U, /*!< RelinquishDefault attribute. */
    EZB_ZCL_ATTR_ANALOG_VALUE_STATUS_FLAGS_ID       = 0x006fU, /*!< StatusFlags attribute. */
    EZB_ZCL_ATTR_ANALOG_VALUE_ENGINEERING_UNITS_ID  = 0x0075U, /*!< EngineeringUnits attribute. */
    EZB_ZCL_ATTR_ANALOG_VALUE_APPLICATION_TYPE_ID   = 0x0100U, /*!< ApplicationType attribute. */
} ezb_zcl_analog_value_server_attr_t;

/**
 * @brief Configuration mandatory attributes for the AnalogValue server cluster.
 */
typedef struct ezb_zcl_analog_value_cluster_server_config_s {
    bool    out_of_service; /*!< Configurable mandatory OutOfService attribute */
    float   present_value;  /*!< Configurable mandatory PresentValue attribute */
    uint8_t status_flags;   /*!< Configurable mandatory StatusFlags attribute */
} ezb_zcl_analog_value_cluster_server_config_t;

/**
 * @brief Enumeration for ZCL Reliability attribute of AnalogValue.
 */
typedef enum {
    EZB_ZCL_ANALOG_VALUE_RELIABILITY_NO_FAULT_DETECTED   = 0x00U, /*!< NoFaultDetected */
    EZB_ZCL_ANALOG_VALUE_RELIABILITY_NO_SENSOR           = 0x01U, /*!< NoSensor */
    EZB_ZCL_ANALOG_VALUE_RELIABILITY_OVER_RANGE          = 0x02U, /*!< OverRange */
    EZB_ZCL_ANALOG_VALUE_RELIABILITY_UNDER_RANGE         = 0x03U, /*!< UnderRange */
    EZB_ZCL_ANALOG_VALUE_RELIABILITY_OPEN_LOOP           = 0x04U, /*!< OpenLoop */
    EZB_ZCL_ANALOG_VALUE_RELIABILITY_SHORTED_LOOP        = 0x05U, /*!< ShortedLoop */
    EZB_ZCL_ANALOG_VALUE_RELIABILITY_NO_OUTPUT           = 0x06U, /*!< NoOutput */
    EZB_ZCL_ANALOG_VALUE_RELIABILITY_UNRELIABLE_OTHER    = 0x07U, /*!< UnreliableOther */
    EZB_ZCL_ANALOG_VALUE_RELIABILITY_PROCESS_ERROR       = 0x08U, /*!< ProcessError */
    EZB_ZCL_ANALOG_VALUE_RELIABILITY_MULTI_STATE_FAULT   = 0x09U, /*!< MultiStateFault */
    EZB_ZCL_ANALOG_VALUE_RELIABILITY_CONFIGURATION_ERROR = 0x0AU, /*!< ConfigurationError */
} ezb_zcl_analog_value_server_reliability_t;

/**
 * @brief Enumeration for ZCL ApplicationType attribute of AnalogValue.
 */
typedef enum {
    EZB_ZCL_ANALOG_VALUE_APPLICATION_TYPE_TEMPERATURE           = 0x01U, /*!< Temperature */
    EZB_ZCL_ANALOG_VALUE_APPLICATION_TYPE_AREA_IN_SQUARE_METERS = 0x02U, /*!< AreaInSquareMeters */
    EZB_ZCL_ANALOG_VALUE_APPLICATION_TYPE_MULTIPLIER_NUMBER     = 0x03U, /*!< MultiplierNumber */
    EZB_ZCL_ANALOG_VALUE_APPLICATION_TYPE_FLOW                  = 0x04U, /*!< Flow */
} ezb_zcl_analog_value_server_application_type_t;

/**
 * @brief Bitmap for ZCL StatusFlags attribute of AnalogValue.
 */
typedef enum {
    EZB_ZCL_ANALOG_VALUE_STATUS_FLAGS_IN_ALARM       = 0x01U, /*!< InAlarm */
    EZB_ZCL_ANALOG_VALUE_STATUS_FLAGS_FAULT          = 0x02U, /*!< Fault */
    EZB_ZCL_ANALOG_VALUE_STATUS_FLAGS_OVERRIDDEN     = 0x04U, /*!< Overridden */
    EZB_ZCL_ANALOG_VALUE_STATUS_FLAGS_OUT_OF_SERVICE = 0x08U, /*!< OutOfService */
} ezb_zcl_analog_value_server_status_flags_t;

/** @brief Default value of OutOfService in AnalogValue cluster */
#define EZB_ZCL_ANALOG_VALUE_OUT_OF_SERVICE_DEFAULT_VALUE (0x00)

/** @brief Default value of Reliability in AnalogValue cluster */
#define EZB_ZCL_ANALOG_VALUE_RELIABILITY_DEFAULT_VALUE (0x00)

/** @brief Default value of StatusFlags in AnalogValue cluster */
#define EZB_ZCL_ANALOG_VALUE_STATUS_FLAGS_DEFAULT_VALUE (0x00)

/** @brief Minimum value of StatusFlags in AnalogValue cluster */
#define EZB_ZCL_ANALOG_VALUE_STATUS_FLAGS_MIN_VALUE (0x00)

/** @brief Maximum value of StatusFlags in AnalogValue cluster */
#define EZB_ZCL_ANALOG_VALUE_STATUS_FLAGS_MAX_VALUE (0x0f)

/** @brief Minimum value of ApplicationType in AnalogValue cluster */
#define EZB_ZCL_ANALOG_VALUE_APPLICATION_TYPE_MIN_VALUE (0x00000000)

/** @brief Maximum value of ApplicationType in AnalogValue cluster */
#define EZB_ZCL_ANALOG_VALUE_APPLICATION_TYPE_MAX_VALUE (0xffffffff)

/**
 * @brief Cluster configuration for the AnalogValue cluster.
 */
typedef ezb_zcl_analog_value_cluster_server_config_t ezb_zcl_analog_value_cluster_config_t;

/**
 * @brief Add an attribute to an analog_value cluster descriptor.
 *
 * @param[in] cluster_desc The analog_value cluster descriptor.
 * @param[in] attr_id      The identifier of the attribute to be added to @p cluster_desc.
 * @param[in] value        The pointer to the initial value of the attribute.
 * @return Error code.
 */
ezb_err_t ezb_zcl_analog_value_cluster_desc_add_attr(ezb_zcl_cluster_desc_t cluster_desc, uint16_t attr_id, const void *value);

/**
 * @brief Create an analog_value cluster descriptor.
 *
 * @param[in] cluster_cfg  The pointer to the analog_value cluster configuration structure.
                           Use ezb_zcl_analog_value_cluster_server_config_t for EZB_ZCL_CLUSTER_SERVER,
                           use ezb_zcl_analog_value_cluster_client_config_t for EZB_ZCL_CLUSTER_CLIENT,
                           or use NULL for default configuration of the stack based on the @p role_mask.
 * @param[in] role_mask    The role of the cluster to create.
 * @return Created cluster descriptor.
 */
ezb_zcl_cluster_desc_t ezb_zcl_analog_value_create_cluster_desc(const void *cluster_cfg, uint8_t role_mask);

/**
 * @brief Initialize the AnalogValue cluster client role for a given endpoint.
 *
 * @param[in] ep_id The identifier of the endpoint hosting the cluster that needs initialization.
 */
void ezb_zcl_analog_value_cluster_client_init(uint8_t ep_id);

/**
 * @brief De-initialize the AnalogValue cluster client role for a given endpoint.
 *
 * @param[in] ep_id The identifier of the endpoint hosting the cluster that needs de-initialization.
 */
void ezb_zcl_analog_value_cluster_client_deinit(uint8_t ep_id);

/**
 * @brief Initialize the AnalogValue cluster server role for a given endpoint.
 *
 * @param[in] ep_id The identifier of the endpoint hosting the cluster that needs initialization.
 */
void ezb_zcl_analog_value_cluster_server_init(uint8_t ep_id);

/**
 * @brief De-initialize the AnalogValue cluster server role for a given endpoint.
 *
 * @param[in] ep_id The identifier of the endpoint hosting the cluster that needs de-initialization.
 */
void ezb_zcl_analog_value_cluster_server_deinit(uint8_t ep_id);

#define EZB_ZCL_CLUSTER_ID_ANALOG_VALUE_CLIENT_ROLE_INIT   ezb_zcl_analog_value_cluster_client_init
#define EZB_ZCL_CLUSTER_ID_ANALOG_VALUE_CLIENT_ROLE_DEINIT ezb_zcl_analog_value_cluster_client_deinit

#define EZB_ZCL_CLUSTER_ID_ANALOG_VALUE_SERVER_ROLE_INIT   ezb_zcl_analog_value_cluster_server_init
#define EZB_ZCL_CLUSTER_ID_ANALOG_VALUE_SERVER_ROLE_DEINIT ezb_zcl_analog_value_cluster_server_deinit

#ifdef __cplusplus
} /*  extern "C" */
#endif

#endif /* ESP_ZIGBEE_ZCL_CLUSTER_ANALOG_VALUE_DESC_H */
