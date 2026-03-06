/**
 * Copyright (c) 2025 Bytedance Ltd. and/or its affiliates
 * SPDX-FileCopyrightText: NVIDIA CORPORATION & AFFILIATES
 * Copyright (c) 2025 NVIDIA CORPORATION & AFFILIATES. All rights reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 * @file    saitypescustom.h
 *
 * @brief   This module defines type custom of the Switch Abstraction Interface (SAI)
 */

#ifndef __SAITYPESCUSTOM_H_
#define __SAITYPESCUSTOM_H_

#include <saitypes.h>
#include <saiars.h>

/**
 * @brief SAI object type custom
 *
 * @flags free
 */
typedef enum _sai_object_type_custom_t {
    SAI_OBJECT_TYPE_CUSTOM_RANGE_START = SAI_OBJECT_TYPE_CUSTOM_RANGE_BASE,

    SAI_OBJECT_TYPE_ARS_PATH_PROFILE = SAI_OBJECT_TYPE_CUSTOM_RANGE_START,

    SAI_OBJECT_TYPE_CUSTOM_RANGE_END
} sai_object_type_custom_t;

/**
 * @brief SAI ARS mode custom
 *
 * @flags free
 */
typedef enum _sai_ars_mode_custom_t {
    SAI_ARS_MODE_CUSTOM_RANGE_START = 0x10000000,

    SAI_ARS_MODE_FLOWLET_ROUND_ROBIN = SAI_ARS_MODE_CUSTOM_RANGE_START,

    SAI_ARS_MODE_CUSTOM_RANGE_END
} sai_ars_mode_custom_t;

#endif /* __SAITYPESCUSTOM_H_ */
