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
 * @file    saibuffercustom.h
 *
 * @brief   This module defines buffer custom of the Switch Abstraction Interface (SAI)
 */

#ifndef __SAIBUFFERCUSTOM_H_
#define __SAIBUFFERCUSTOM_H_

#include <saibuffer.h>

/**
 * @brief Buffer profile attribute custom.
 *
 * @flags free
 */
typedef enum _sai_buffer_profile_attr_custom_t {
    /**
     * @brief Pipeline latency size
     *
     * @type sai_uint32_t
     * @flags CREATE_AND_SET
     * @default 0
     */
    SAI_BUFFER_PROFILE_ATTR_PG_PIPELINE_LATENCY_SIZE = SAI_BUFFER_PROFILE_ATTR_CUSTOM_RANGE_START,
} sai_buffer_profile_attr_custom_t;

#endif /* __SAIBUFFERCUSTOM_H_ */
