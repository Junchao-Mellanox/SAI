/**
 * Copyright (c) 2018 Microsoft Open Technologies, Inc.
 * SPDX-FileCopyrightText: NVIDIA CORPORATION & AFFILIATES
 * Copyright (c) 2025-2026 NVIDIA CORPORATION & AFFILIATES. All rights reserved.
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
 * @file    saihostifcustom.h
 *
 * @brief   This module defines hostif custom of the Switch Abstraction Interface (SAI)
 */

#ifndef __SAIHOSTIFCUSTOM_H_
#define __SAIHOSTIFCUSTOM_H_

#include <saihostif.h>

/**
 * @brief Host interface trap attributes custom
 *
 * @flags free
 */
typedef enum _sai_hostif_trap_attr_custom_t {
    /**
     * @brief Attach a drop counter
     *
     * When it is empty, then packet dropped by policer won't be counted
     *
     * @type sai_object_id_t
     * @flags CREATE_AND_SET
     * @objects SAI_OBJECT_TYPE_COUNTER
     * @allownull true
     * @default SAI_NULL_OBJECT_ID
     */
    SAI_HOSTIF_TRAP_ATTR_DROPPED_COUNTER_ID = SAI_HOSTIF_TRAP_ATTR_CUSTOM_RANGE_START,
    /**
     * @brief L4 port list for the trap
     *
     * @type sai_u16_list_t
     * @flags CREATE_AND_SET
     * @default empty
     * @validonly SAI_HOSTIF_TRAP_ATTR_TRAP_TYPE == SAI_HOSTIF_TRAP_TYPE_TACACS_CLIENT or SAI_HOSTIF_TRAP_ATTR_TRAP_TYPE == SAI_HOSTIF_TRAP_TYPE_GNMI_CLIENT or SAI_HOSTIF_TRAP_ATTR_TRAP_TYPE == SAI_HOSTIF_TRAP_TYPE_LSR
     */
    SAI_HOSTIF_TRAP_ATTR_L4_PORT_LIST,
} sai_hostif_trap_attr_custom_t;

/**
 * @brief SAI hostif interface trap type custom,
 *
 * @flags ranges
 */
typedef enum _sai_hostif_trap_type_custom_t {
    SAI_HOSTIF_TRAP_TYPE_CUSTOM_RANGE_START        = 0x10000000,
    SAI_HOSTIF_TRAP_TYPE_SWITCH_CUSTOM_RANGE_START = SAI_HOSTIF_TRAP_TYPE_CUSTOM_RANGE_START + 0x1000,
    /**
     * @brief Mirror copy to CPU
     * (default packet action is drop)
     */
    SAI_HOSTIF_TRAP_TYPE_MIRROR_COPY = SAI_HOSTIF_TRAP_TYPE_SWITCH_CUSTOM_RANGE_START,

    /**
     * @brief Mirror on Drop packets
     * (default packet action is drop)
     */
    SAI_HOSTIF_TRAP_TYPE_MOD,

    /**
     * @brief ARS messages
     * (default packet action is drop)
     */
    SAI_HOSTIF_TRAP_TYPE_ARS,
    SAI_HOSTIF_TRAP_TYPE_SWITCH_CUSTOM_RANGE_END,
    SAI_HOSTIF_TRAP_TYPE_ROUTER_CUSTOM_RANGE_START = SAI_HOSTIF_TRAP_TYPE_CUSTOM_RANGE_START + 0x00003000,

    /**
     * @brief IPv6 Neighbor Discovery Router Solicitation (type code = 133)
     * (default packet action is forward)
     */
    SAI_HOSTIF_TRAP_TYPE_IPV6_ND_ROUTER_SOLICITATION = SAI_HOSTIF_TRAP_TYPE_ROUTER_CUSTOM_RANGE_START,

    /**
     * @brief IPv6 Neighbor Discovery Router Advertisement
     * (default packet action is forward) (type code = 134)
     */
    SAI_HOSTIF_TRAP_TYPE_IPV6_ND_ROUTER_ADVERTISEMENT,

    /**
     * @brief IPv6 Neighbor Discovery Redirect (type code = 137)
     * (default packet action is forward)
     */
    SAI_HOSTIF_TRAP_TYPE_IPV6_ND_REDIRECT,

    SAI_HOSTIF_TRAP_TYPE_ROUTER_CUSTOM_RANGE_END,

    SAI_HOSTIF_TRAP_TYPE_LOCAL_IP_CUSTOM_RANGE_START = SAI_HOSTIF_TRAP_TYPE_CUSTOM_RANGE_START + 0x00005000,

    /**
     * @brief ICMP traffic (IP protocol == 1) to local router IP address
     * (default packet action is drop)
     */
    SAI_HOSTIF_TRAP_TYPE_ICMP = SAI_HOSTIF_TRAP_TYPE_LOCAL_IP_CUSTOM_RANGE_START,

    /**
     * @brief ICMPV6 traffic (IP next header == 58) to local router IP address
     * (default packet action is drop)
     */
    SAI_HOSTIF_TRAP_TYPE_ICMPV6,

    /**
     * @brief TACACS client traffic (TCP src port == 49)
     * to local router IP address (default packet action is drop)
     */
    SAI_HOSTIF_TRAP_TYPE_TACACS_CLIENT,

    /**
     * @brief GNMI client traffic to local router IP address
     * (default packet action is drop)
     */
    SAI_HOSTIF_TRAP_TYPE_GNMI_CLIENT,

    /**
     * @brief LSR traffic to local router IP address
     * (default packet action is drop)
     */
    SAI_HOSTIF_TRAP_TYPE_LSR,

    SAI_HOSTIF_TRAP_TYPE_LOCAL_IP_CUSTOM_RANGE_END,

    SAI_HOSTIF_TRAP_TYPE_CUSTOM_EXCEPTION_RANGE_START = SAI_HOSTIF_TRAP_TYPE_CUSTOM_RANGE_START + 0x00009000,
    /**
     * @brief ARP lookup missed IPv4 packets
     * (default packet action is forward)
     */
    SAI_HOSTIF_TRAP_TYPE_ARP_MISS = SAI_HOSTIF_TRAP_TYPE_CUSTOM_EXCEPTION_RANGE_START,

    /**
     * @brief ND lookup missed IPv6 packets
     * (default packet action is forward)
     */
    SAI_HOSTIF_TRAP_TYPE_ND_MISS,

    SAI_HOSTIF_TRAP_TYPE_CUSTOM_EXCEPTION_RANGE_END,

    SAI_HOSTIF_TRAP_TYPE_CUSTOM_RANGE_END,
} sai_hostif_trap_type_custom_t;

#endif /* __SAIHOSTIFCUSTOM_H_ */
