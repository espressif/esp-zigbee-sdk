/*
 * SPDX-FileCopyrightText: 2026 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Apache-2.0
 */

/**
 * @file
 * @brief This file includes the definitions and data model API of the ZCL TemperatureMeasurement cluster.
 */

#pragma once

#ifndef ESP_ZIGBEE_ZCL_CLUSTER_TEMPERATURE_MEASUREMENT_DESC_H
#define ESP_ZIGBEE_ZCL_CLUSTER_TEMPERATURE_MEASUREMENT_DESC_H

#include <ezbee/zcl/zcl_common.h>
#include <ezbee/zcl/zcl_desc.h>

#ifdef __cplusplus
extern "C" {
#endif

/*-----------------------------------------------------------------------------------------------------------------------------*
   TEMPERATURE_MEASUREMENT Cluster Properties
 *-----------------------------------------------------------------------------------------------------------------------------*/

/** @brief Cluster Revision of the temperature_measurement cluster implementation */
#define EZB_ZCL_TEMPERATURE_MEASUREMENT_CLUSTER_REVISION (3)

/**
 * @brief Attribute identifiers for the temperature_measurement server cluster.
 */
typedef enum {
    EZB_ZCL_ATTR_TEMPERATURE_MEASUREMENT_MEASURED_VALUE_ID     = 0x0000U, /*!< MeasuredValue attribute. */
    EZB_ZCL_ATTR_TEMPERATURE_MEASUREMENT_MIN_MEASURED_VALUE_ID = 0x0001U, /*!< MinMeasuredValue attribute. */
    EZB_ZCL_ATTR_TEMPERATURE_MEASUREMENT_MAX_MEASURED_VALUE_ID = 0x0002U, /*!< MaxMeasuredValue attribute. */
    EZB_ZCL_ATTR_TEMPERATURE_MEASUREMENT_TOLERANCE_ID          = 0x0003U, /*!< Tolerance attribute. */
} ezb_zcl_temperature_measurement_server_attr_t;

/**
 * @brief Configuration mandatory attributes for the TemperatureMeasurement server cluster.
 */
typedef struct ezb_zcl_temperature_measurement_cluster_server_config_s {
    int16_t measured_value;     /*!< Configurable mandatory MeasuredValue attribute */
    int16_t min_measured_value; /*!< Configurable mandatory MinMeasuredValue attribute */
    int16_t max_measured_value; /*!< Configurable mandatory MaxMeasuredValue attribute */
} ezb_zcl_temperature_measurement_cluster_server_config_t;

/** @brief Default value of MeasuredValue in TemperatureMeasurement cluster */
#define EZB_ZCL_TEMPERATURE_MEASUREMENT_MEASURED_VALUE_DEFAULT_VALUE ((int16_t)0x8000)

/** @brief Default value of MinMeasuredValue in TemperatureMeasurement cluster */
#define EZB_ZCL_TEMPERATURE_MEASUREMENT_MIN_MEASURED_VALUE_DEFAULT_VALUE ((int16_t)0x8000)

/** @brief Minimum value of MinMeasuredValue in TemperatureMeasurement cluster */
#define EZB_ZCL_TEMPERATURE_MEASUREMENT_MIN_MEASURED_VALUE_MIN_VALUE ((int16_t)0x954d)

/** @brief Maximum value of MinMeasuredValue in TemperatureMeasurement cluster */
#define EZB_ZCL_TEMPERATURE_MEASUREMENT_MIN_MEASURED_VALUE_MAX_VALUE ((int16_t)0x7ffe)
/** @brief Default value of MaxMeasuredValue in TemperatureMeasurement cluster */
#define EZB_ZCL_TEMPERATURE_MEASUREMENT_MAX_MEASURED_VALUE_DEFAULT_VALUE ((int16_t)0x8000)

/** @brief Minimum value of MaxMeasuredValue in TemperatureMeasurement cluster */
#define EZB_ZCL_TEMPERATURE_MEASUREMENT_MAX_MEASURED_VALUE_MIN_VALUE ((int16_t)0x954e)

/** @brief Maximum value of MaxMeasuredValue in TemperatureMeasurement cluster */
#define EZB_ZCL_TEMPERATURE_MEASUREMENT_MAX_MEASURED_VALUE_MAX_VALUE ((int16_t)0x7fff)

/** @brief Minimum value of Tolerance in TemperatureMeasurement cluster */
#define EZB_ZCL_TEMPERATURE_MEASUREMENT_TOLERANCE_MIN_VALUE (0x0000)

/** @brief Maximum value of Tolerance in TemperatureMeasurement cluster */
#define EZB_ZCL_TEMPERATURE_MEASUREMENT_TOLERANCE_MAX_VALUE (0x0800)

/**
 * @brief Cluster configuration for the TemperatureMeasurement cluster.
 */
typedef ezb_zcl_temperature_measurement_cluster_server_config_t ezb_zcl_temperature_measurement_cluster_config_t;

/**
 * @brief Add an attribute to an temperature_measurement cluster descriptor.
 *
 * @param[in] cluster_desc The temperature_measurement cluster descriptor.
 * @param[in] attr_id      The identifier of the attribute to be added to @p cluster_desc.
 * @param[in] value        The pointer to the initial value of the attribute.
 * @return Error code.
 */
ezb_err_t ezb_zcl_temperature_measurement_cluster_desc_add_attr(ezb_zcl_cluster_desc_t cluster_desc,
                                                                uint16_t               attr_id,
                                                                const void            *value);

/**
 * @brief Create an temperature_measurement cluster descriptor.
 *
 * @param[in] cluster_cfg  The pointer to the temperature_measurement cluster configuration structure.
                           Use ezb_zcl_temperature_measurement_cluster_server_config_t for EZB_ZCL_CLUSTER_SERVER,
                           use ezb_zcl_temperature_measurement_cluster_client_config_t for EZB_ZCL_CLUSTER_CLIENT,
                           or use NULL for default configuration of the stack based on the @p role_mask.
 * @param[in] role_mask    The role of the cluster to create.
 * @return Created cluster descriptor.
 */
ezb_zcl_cluster_desc_t ezb_zcl_temperature_measurement_create_cluster_desc(const void *cluster_cfg, uint8_t role_mask);

/**
 * @brief Initialize the TemperatureMeasurement cluster client role for a given endpoint.
 *
 * @param[in] ep_id The identifier of the endpoint hosting the cluster that needs initialization.
 */
void ezb_zcl_temperature_measurement_cluster_client_init(uint8_t ep_id);

/**
 * @brief De-initialize the TemperatureMeasurement cluster client role for a given endpoint.
 *
 * @param[in] ep_id The identifier of the endpoint hosting the cluster that needs de-initialization.
 */
void ezb_zcl_temperature_measurement_cluster_client_deinit(uint8_t ep_id);

/**
 * @brief Initialize the TemperatureMeasurement cluster server role for a given endpoint.
 *
 * @param[in] ep_id The identifier of the endpoint hosting the cluster that needs initialization.
 */
void ezb_zcl_temperature_measurement_cluster_server_init(uint8_t ep_id);

/**
 * @brief De-initialize the TemperatureMeasurement cluster server role for a given endpoint.
 *
 * @param[in] ep_id The identifier of the endpoint hosting the cluster that needs de-initialization.
 */
void ezb_zcl_temperature_measurement_cluster_server_deinit(uint8_t ep_id);

#define EZB_ZCL_CLUSTER_ID_TEMPERATURE_MEASUREMENT_CLIENT_ROLE_INIT   ezb_zcl_temperature_measurement_cluster_client_init
#define EZB_ZCL_CLUSTER_ID_TEMPERATURE_MEASUREMENT_CLIENT_ROLE_DEINIT ezb_zcl_temperature_measurement_cluster_client_deinit

#define EZB_ZCL_CLUSTER_ID_TEMPERATURE_MEASUREMENT_SERVER_ROLE_INIT   ezb_zcl_temperature_measurement_cluster_server_init
#define EZB_ZCL_CLUSTER_ID_TEMPERATURE_MEASUREMENT_SERVER_ROLE_DEINIT ezb_zcl_temperature_measurement_cluster_server_deinit

#ifdef __cplusplus
} /*  extern "C" */
#endif

#endif /* ESP_ZIGBEE_ZCL_CLUSTER_TEMPERATURE_MEASUREMENT_DESC_H */
