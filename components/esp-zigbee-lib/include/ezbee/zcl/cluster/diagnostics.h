/*
 * SPDX-FileCopyrightText: 2026 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Apache-2.0
 */

/**
 * @file
 * @brief This file includes the ZCL Diagnostics cluster API.
 *
 * To support specific attributes, the application should add the attributes to the data model.
 *
 * All the attributes expect for `NumberOfResets` are populated by the core stack
 * and are only available from over-the-air messages.
 *
 * If the application needs to support the `NumberOfResets` attribute, it should implement the following:
 *   - Implement a counter that is persistent across resets and is incremented by one when a reset occurs.
 *   - Set the value of `NumberOfResets` attribute to the counter when creating the data model.
 */

#pragma once

#ifndef ESP_ZIGBEE_ZCL_CLUSTER_DIAGNOSTICS_H
#define ESP_ZIGBEE_ZCL_CLUSTER_DIAGNOSTICS_H

#include <ezbee/zcl/cluster/diagnostics_desc.h>

#ifdef __cplusplus
extern "C" {
#endif


#ifdef __cplusplus
} /*  extern "C" */
#endif

#endif /* ESP_ZIGBEE_ZCL_CLUSTER_DIAGNOSTICS_H */
