/*
 * SPDX-FileCopyrightText: 2026 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Apache-2.0
 */

/**
 * @file
 * @brief This file defines the APS device key pair management API.
 */

#pragma once

#include <ezbee/core.h>

#ifndef ESP_ZIGBEE_SECUR_KEYS_H
#define ESP_ZIGBEE_SECUR_KEYS_H

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief Values for the APS device key attribute.
 */
enum ezb_secur_device_key_attr_e {
    EZB_SECUR_DEVICE_KEY_ATTR_PROVISIONAL = 0x00, /*!< Provisional key */
    EZB_SECUR_DEVICE_KEY_ATTR_UNVERIFIED  = 0x01, /*!< Unverified key */
    EZB_SECUR_DEVICE_KEY_ATTR_VERIFIED    = 0x02, /*!< Verified key */
};

/**
 * @brief Values for the APS device key type.
 */
enum ezb_secur_device_key_type_e {
    EZB_SECUR_DEVICE_KEY_TYPE_UNIQUE = 0x00, /*!< Unique key */
    EZB_SECUR_DEVICE_KEY_TYPE_GLOBAL = 0x01, /*!< Global key */
};

/**
 * @brief Information about an APS device key pair.
 */
typedef struct ezb_secur_device_key_pair_info_s {
    ezb_extaddr_t device_address;         /*!< The extended address of the device. */
    uint32_t outgoing_frame_cntr;         /*!< The outgoing frame counter. */
    uint32_t incoming_frame_cntr;         /*!< The incoming frame counter. */
    uint8_t key_attr;                     /*!< The key attribute. */
    uint8_t key_type;                     /*!< The key type. */
    uint8_t link_key[EZB_AES_KEY_SIZE];   /*!< The plaintext of the link key. */
} ezb_secur_device_key_pair_info_t;

/**
 * @brief Iterator used to iterate through the APS device key pair set.
 *
 * Before using the iterator, it MUST be initialized to NULL.
 */
typedef struct ezb_secur_device_key_pair_set_iterator_s {
    const void *ptr;    /*!< The pointer to the opaque type. */
} ezb_secur_device_key_pair_set_iterator_t;

/**
 * @brief Set the APS device key pair.
 *
 * @param[in] key_pair_info The information to be set to the APS device key pair.
 *
 * @return
 *      - EZB_ERR_NONE: Success.
 *      - EZB_ERR_INV_ARG: Invalid key attribute or device address.
 *      - EZB_ERR_EXISTED: The device key pair already exists.
 *      - EZB_ERR_NO_MEM: The key pair set is full.
 */
ezb_err_t ezb_secur_set_device_key_pair(const ezb_secur_device_key_pair_info_t *key_pair_info);

/**
 * @brief Get the APS device key pair.
 *
 * @param[in]  device_address The extended address of the device.
 * @param[out] key_pair_info  The information of the APS device key pair, can be NULL to test the key pair existence.
 *
 * @return
 *      - EZB_ERR_NONE: Success.
 *      - EZB_ERR_INV_ARG: Invalid argument.
 *      - EZB_ERR_NOT_FOUND: The device key pair not found.
 */
ezb_err_t ezb_secur_get_device_key_pair(const ezb_extaddr_t *device_address, ezb_secur_device_key_pair_info_t *key_pair_info);

/**
 * @brief Remove the APS device key pair.
 *
 * @param[in] device_address The extended address of the device.
 *
 * @return
 *      - EZB_ERR_NONE: Success.
 *      - EZB_ERR_NOT_FOUND: The device key pair not found.
 */
ezb_err_t ezb_secur_remove_device_key_pair(const ezb_extaddr_t *device_address);

/**
 * @brief Get the next APS device key pair.
 *
 * @param[inout] iterator      The pointer to the iterator.
 * @param[out]   key_pair_info The pointer to the information to populate.
 *
 * @return
 *      - EZB_ERR_NONE: Success.
 *      - EZB_ERR_NOT_FOUND: Iteration is finished.
 */
ezb_err_t ezb_secur_get_next_device_key_pair(ezb_secur_device_key_pair_set_iterator_t *iterator, ezb_secur_device_key_pair_info_t *key_pair_info);

#ifdef __cplusplus
} /*  extern "C" */
#endif

#endif /* ESP_ZIGBEE_SECUR_KEYS_H */
