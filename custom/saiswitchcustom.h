/**
 * Copyright (c) 2018 Microsoft Open Technologies, Inc.
 * SPDX-FileCopyrightText: NVIDIA CORPORATION & AFFILIATES
 * Copyright (c) 2025 NVIDIA CORPORATION & AFFILIATES. All rights reserved.
 *
 *    Licensed under the Apache License, Version 2.0 (the "License"); you may
 *    not use this file except in compliance with the License. You may obtain
 *    a copy of the License at http://www.apache.org/licenses/LICENSE-2.0
 *
 *    THIS CODE IS PROVIDED ON AN *AS IS* BASIS, WITHOUT WARRANTIES OR
 *    CONDITIONS OF ANY KIND, EITHER EXPRESS OR IMPLIED, INCLUDING WITHOUT
 *    LIMITATION ANY IMPLIED WARRANTIES OR CONDITIONS OF TITLE, FITNESS
 *    FOR A PARTICULAR PURPOSE, MERCHANTABILITY OR NON-INFRINGEMENT.
 *
 *    See the Apache Version 2.0 License for specific language governing
 *    permissions and limitations under the License.
 *
 *    Microsoft would like to thank the following companies for their review and
 *    assistance with these files: Intel Corporation, Mellanox Technologies Ltd,
 *    Dell Products, L.P., Facebook, Inc., Marvell International Ltd.
 *
 * @file    saiswitchcustom.h
 *
 * @brief   This module defines switch custom of the Switch Abstraction Interface (SAI)
 */

#ifndef __SAISWITCHCUSTOM_H_
#define __SAISWITCHCUSTOM_H_

#include <saiswitch.h>

/**
 * @brief SAI switch attribute custom,
 *
 * @flags free
 */
typedef enum _sai_switch_attr_custom_t {
    /**
     * @brief Trigger switch level stats sync
     *
     * @type bool
     * @flags CREATE_AND_SET
     * @default false
     */
    SAI_SWITCH_ATTR_STATS_SYNC_TRIGGER = SAI_SWITCH_ATTR_CUSTOM_RANGE_START,

    /**
     * @brief Max number of ingress sampled mirror session NPU supports
     *
     * @type sai_uint32_t
     * @flags READ_ONLY
     */
    SAI_SWITCH_ATTR_MAX_INGRESS_SAMPLED_MIRROR_SESSION,

    /**
     * @brief Max number of egress sampled mirror session NPU supports
     *
     * @type sai_uint32_t
     * @flags READ_ONLY
     */
    SAI_SWITCH_ATTR_MAX_EGRESS_SAMPLED_MIRROR_SESSION,

    /**
     * @brief Received packet event notification callback function passed to the adapter.
     *
     * Use sai_port_events_notification_fn as notification function.
     *
     * @type sai_pointer_t sai_port_events_notification_fn
     * @flags CREATE_AND_SET
     * @default NULL
     */
    SAI_SWITCH_ATTR_PORT_EVENTS_NOTIFY,

    /**
     * @brief ARS event notification callback function passed to the adapter.
     *
     * Use sai_ars_event_notification_fn as notification function.
     *
     * @type sai_pointer_t sai_ars_event_notification_fn
     * @flags CREATE_AND_SET
     * @default NULL
     */
    SAI_SWITCH_ATTR_ARS_EVENT_NOTIFY,
    /**
     * @brief Disable SLL and HLL timeouts for the switch.
     *
     * @type bool
     * @flags CREATE_AND_SET
     * @default false
     */
    SAI_SWITCH_ATTR_DISABLE_SLL_AND_HLL_TIMEOUT,

    /**
     * @brief SAI_SWITCH_ATTR_WARM_BOOT_TARGET_VERSION
     *
     * @type sai_s8_list_t
     * @flags CREATE_AND_SET
     * @default empty
     */
    SAI_SWITCH_ATTR_WARM_BOOT_TARGET_VERSION,

    /**
     * @brief Trigger the generation of a simulated ECC correctable error
     *
     * @type bool
     * @flags CREATE_AND_SET
     * @default false
     */
    SAI_SWITCH_ATTR_TRIGGER_SIMULATED_ECC_CORRECTABLE_ERROR,

    /**
     * @brief Trigger the generation of a simulated ECC uncorrectable error
     *
     * @type bool
     * @flags CREATE_AND_SET
     * @default false
     */
    SAI_SWITCH_ATTR_TRIGGER_SIMULATED_ECC_UNCORRECTABLE_ERROR,

    /**
     * @brief Default Egress Buffer Pool for CPU Port usage.
     *
     * This object id references an internal SAI-managed default buffer
     * pool for the CPU Port. It may be used to configure the buffer pool
     * attributes or reference the buffer pool from other QoS objects.
     *
     * The object id is read only, while the object attributes can be modified.
     * Must return #SAI_NULL_OBJECT_ID if no such internal default buffer pool exists.
     *
     * @type sai_object_id_t
     * @flags READ_ONLY
     * @objects SAI_OBJECT_TYPE_BUFFER_POOL
     * @allownull true
     * @default internal
     */
    SAI_SWITCH_ATTR_DEFAULT_CPU_EGRESS_BUFFER_POOL,

    /**
     * @brief Default IPv4 LPM tree node list. Each LPM tree node is represented by 3 consecutive uint8_t values:
     *       [node_id, left_child, right_child, node_id, left_child, right_child, ...]
     *
     * @type sai_u8_list_t
     * @flags CREATE_ONLY
     * @default empty
     */
    SAI_SWITCH_ATTR_IPV4_LPMT_NODES,

    /**
     * @brief Default IPv6 LPM tree node list. Each LPM tree node is represented by 3 consecutive uint8_t values:
     *       [node_id, left_child, right_child, node_id, left_child, right_child, ...]
     *
     * @type sai_u8_list_t
     * @flags CREATE_ONLY
     * @default empty
     */
    SAI_SWITCH_ATTR_IPV6_LPMT_NODES,
} sai_switch_attr_custom_t;

/**
 * @brief Values mapping polynomial values.
 * These values are specific to Nvidia SAI, as there is no mapping defined in the SAI spec.
 *
 * @flags free
 */
typedef enum _sai_port_prbs_polynomial_t {
    SAI_PORT_PRBS_POLYNOMIAL_PRBS7  = 7,
    SAI_PORT_PRBS_POLYNOMIAL_PRBS9  = 9,
    SAI_PORT_PRBS_POLYNOMIAL_PRBS13 = 13,
    SAI_PORT_PRBS_POLYNOMIAL_PRBS15 = 15,
    SAI_PORT_PRBS_POLYNOMIAL_PRBS23 = 23,
    SAI_PORT_PRBS_POLYNOMIAL_PRBS31 = 31,
    SAI_PORT_PRBS_POLYNOMIAL_SSPRQ  = 200,
} sai_port_prbs_polynomial_t;

#endif /* __SAISWITCHCUSTOM_H_ */
