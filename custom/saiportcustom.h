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
 * @file    saiportcustom.h
 *
 * @brief   This module defines port custom of the Switch Abstraction Interface (SAI)
 */

#ifndef __SAIPORTCUSTOM_H_
#define __SAIPORTCUSTOM_H_

#include <saiport.h>

/**
 * @brief Attribute data for port event notification
 */
typedef enum _sai_port_event_t {
    /** Unknown */
    SAI_PORT_EVENT_UNKNOWN,

    /** Remote-fault */
    SAI_PORT_EVENT_REMOTE_FAULT,

    /** Local-fault */
    SAI_PORT_EVENT_LOCAL_FAULT,

    /** Pre-emphasis failed */
    SAI_PORT_EVENT_PREEMPHASIS_FAILED,

    /** FEC set failed */
    SAI_PORT_EVENT_FEC_FAILED,

    /** Speed set failed */
    SAI_PORT_EVENT_SPEED_FAILED,

    /** Interface type set failed */
    SAI_PORT_EVENT_IF_TYPE_FAILED,

    /** Media type set failed */
    SAI_PORT_EVENT_MEDIA_TYPE_FAILED,

    /** Link Training set failed */
    SAI_PORT_EVENT_LINK_TRAINING_FAILED,

    /** Port PCS Errors */
    SAI_PORT_EVENT_PCS_ERRORS
} sai_port_event_t;

/**
 * @brief Defines different events for the port
 */
typedef struct _sai_port_event_notification_t {
    /**
     * @brief Port id.
     *
     * @objects SAI_OBJECT_TYPE_PORT
     */
    sai_object_id_t port_id;

    /** Port event */
    sai_port_event_t event;
} sai_port_event_notification_t;

/**
 * @brief Port event notification
 *
 * @count data[count]
 *
 * @param[in] count Number of notifications
 * @param[in] data Array of port events
 */
typedef void (*sai_port_events_notification_fn)(_In_ uint32_t count, _In_ const sai_port_event_notification_t *data);

/**
 * @brief SAI port statistic custom,
 *
 * @flags free
 */
typedef enum _sai_port_stat_custom_t {
    SAI_PORT_STAT_CUSTOM_RANGE_START = SAI_PORT_STAT_CUSTOM_RANGE_BASE,

    /** Port in receive packets */
    SAI_PORT_STAT_IF_IN_RECEIVES = SAI_PORT_STAT_CUSTOM_RANGE_START,

    /** Port out transmit packets */
    SAI_PORT_STAT_IF_OUT_TRANSMITS,

    /** L3 IPv4 out transmit packets */
    SAI_PORT_STAT_IP_OUT_TRANSMITS,

    /** L3 IPv6 out transmit packets */
    SAI_PORT_STAT_IPV6_OUT_TRANSMITS,

    /** SAI port stat IPv6 in errors */
    SAI_PORT_STAT_IPV6_IN_ERRORS,

    SAI_PORT_STAT_CUSTOM_RANGE_END
} sai_port_stat_custom_t;

typedef enum _sai_port_interface_reach_t {
    /** Force interface Normal Reach */
    SAI_PORT_INTERFACE_REACH_NR,

    /** Force interface Extended Reach */
    SAI_PORT_INTERFACE_REACH_ER,

    /** Interface type Reach Max */
    SAI_PORT_INTERFACE_REACH_MAX,
} sai_port_interface_reach_t;

/**
 * @brief SAI port attribute custom,
 *
 * @flags free
 */
typedef enum _sai_port_attr_custom_t {
    /**
     * @brief Label port in mirror session header
     *
     * @type sai_uint32_t
     * @flags READ_ONLY
     * @isvlan false
     */
    SAI_PORT_ATTR_HW_PORT_ID = SAI_PORT_ATTR_CUSTOM_RANGE_START,
    /**
     * @brief Configure Interface Reach
     *
     * @type sai_port_interface_reach_t
     * @flags CREATE_AND_SET
     * @default SAI_PORT_INTERFACE_REACH_NR
     */
    SAI_PORT_ATTR_INTERFACE_REACH,

    /**
     * @brief Error Correction Decoder Mode
     *
     * @type bool
     * @flags CREATE_AND_SET
     * @default false
     */
    SAI_PORT_ATTR_ECD_ENABLE,

    /**
     * @brief TX PRE CODING enable Mode
     *
     * @type bool
     * @flags CREATE_AND_SET
     * @default false
     */
    SAI_PORT_ATTR_TX_PRECODE_ENABLE,

    /**
     * @brief Link Partner TX PRE CODING enable Mode
     *
     * @type bool
     * @flags CREATE_AND_SET
     * @default false
     */
    SAI_PORT_ATTR_LP_TX_PRECODE_ENABLE,
} sai_port_attr_custom_t;

#endif /* __SAIPORTCUSTOM_H_ */
