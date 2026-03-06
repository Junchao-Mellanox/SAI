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
 * @file    saicustomarspathprofile.h
 *
 * @brief   This module custom ARS path profile of the Switch Abstraction Interface (SAI)
 */

#ifndef __SAICUSTOMARSPATHPROFILE_H_
#define __SAICUSTOMARSPATHPROFILE_H_

#include <saitypes.h>

typedef enum _sai_ars_path_profile_type_t {
    /** Subscriber of ARS path profile */
    SAI_ARS_PATH_PROFILE_TYPE_SUBSCRIBER,

    /** Publisher of ARS path profile */
    SAI_ARS_PATH_PROFILE_TYPE_PUBLISHER,
} sai_ars_path_profile_type_t;

typedef enum _sai_ars_path_profile_subscribe_mode_t {
    /** Subscribe on both data plane and control plane (firmware) */
    SAI_ARS_PATH_PROFILE_SUBSCRIBE_MODE_BOTH,

    /** Subscribe on data plane only */
    SAI_ARS_PATH_PROFILE_SUBSCRIBE_MODE_DATA_PLANE,

    /** Subscribe on firmware (control plane) only */
    SAI_ARS_PATH_PROFILE_SUBSCRIBE_MODE_FIRMWARE,
} sai_ars_path_profile_subscribe_mode_t;

/**
 * @brief Attributes for ARS path profile. Profile of an ARS path includes path quality.
 */
typedef enum _sai_ars_path_profile_attr_t {
    /**
     * @brief Start of attributes
     */
    SAI_ARS_PATH_PROFILE_ATTR_START,

    /**
     * @brief ARS path profile type
     *
     * @type sai_ars_path_profile_type_t
     * @flags MANDATORY_ON_CREATE | CREATE_ONLY
     */
    SAI_ARS_PATH_PROFILE_ATTR_TYPE = SAI_ARS_PATH_PROFILE_ATTR_START,

    /**
     * @brief Identifier of ARS paths towards a destination
     *
     * @type sai_uint32_t
     * @flags MANDATORY_ON_CREATE | CREATE_ONLY
     * @condition SAI_ARS_PATH_PROFILE_ATTR_TYPE == SAI_ARS_PATH_PROFILE_TYPE_PUBLISHER
     */
    SAI_ARS_PATH_PROFILE_ATTR_DESTINATION_ID,

    /** @ignore - for compatibility */
    SAI_ARS_PATH_PROFILE_ATTR_REMOTE_PATH_ID_LIST = SAI_ARS_PATH_PROFILE_ATTR_DESTINATION_ID,

    /**
     * @brief List of outgoing ports along the ARS paths towards a destination
     *
     * @type sai_object_list_t
     * @flags MANDATORY_ON_CREATE | CREATE_AND_SET
     * @objects SAI_OBJECT_TYPE_PORT
     * @condition SAI_ARS_PATH_PROFILE_ATTR_TYPE == SAI_ARS_PATH_PROFILE_TYPE_PUBLISHER
     */
    SAI_ARS_PATH_PROFILE_ATTR_MON_PORT_LIST,

    /**
     * @brief List of ports to send ARS messages out of
     *
     * @type sai_object_list_t
     * @flags MANDATORY_ON_CREATE | CREATE_AND_SET
     * @objects SAI_OBJECT_TYPE_PORT
     * @condition SAI_ARS_PATH_PROFILE_ATTR_TYPE == SAI_ARS_PATH_PROFILE_TYPE_PUBLISHER
     */
    SAI_ARS_PATH_PROFILE_ATTR_PUB_PORT_LIST,

    /**
     * @brief ARS path profile subscribe mode
     *
     * @type sai_ars_path_profile_subscribe_mode_t
     * @flags CREATE_ONLY
     * @default SAI_ARS_PATH_PROFILE_SUBSCRIBE_MODE_BOTH
     * @validonly SAI_ARS_PATH_PROFILE_ATTR_TYPE == SAI_ARS_PATH_PROFILE_TYPE_SUBSCRIBER
     */
    SAI_ARS_PATH_PROFILE_ATTR_SUBSCRIBE_MODE,

    /**
     * @brief End of attributes
     */
    SAI_ARS_PATH_PROFILE_ATTR_END,

    /** Custom range base value */
    SAI_ARS_PATH_PROFILE_ATTR_CUSTOM_RANGE_BASE = 0x10000000,

    /** Custom range start */
    SAI_ARS_PATH_PROFILE_ATTR_CUSTOM_RANGE_START = SAI_ARS_PATH_PROFILE_ATTR_CUSTOM_RANGE_BASE,

    /** Custom range end */
    SAI_ARS_PATH_PROFILE_ATTR_CUSTOM_RANGE_END
} sai_ars_path_profile_attr_t;

/**
 * @brief Enum defining ARS event.
 */
typedef enum _sai_ars_event_t {
    /** Remote link down */
    SAI_ARS_EVENT_REMOTE_LINK_DOWN,
} sai_ars_event_t;

/**
 * @brief Notification data format received from SAI ARS event callback
 */
typedef struct _sai_ars_event_notification_data_t {
    /** ARS event */
    sai_ars_event_t event;

    /**
     * @brief Identifier of ARS paths towards a destination
     */
    uint32_t destination_id;

    /**
     * @brief Local port id
     *
     * @objects SAI_OBJECT_TYPE_PORT
     */
    sai_object_id_t port_id;

    /**
     * @brief Next hop group id, which can be null, i.e., SAI_NULL_OBJECT_ID
     *
     * If next hop group id is not null, next hop group shall be ARS enabled, i.e.,
     * its SAI_NEXT_HOP_GROUP_ATTR_ARS_OBJECT_ID is not SAI_NULL_OBJECT_ID.
     *
     * @objects SAI_OBJECT_TYPE_NEXT_HOP_GROUP
     */
    sai_object_id_t next_hop_group_id;

    /**
     * @brief Number of remote links in up state
     */
    uint32_t remote_link_up_num;
} sai_ars_event_notification_data_t;

/**
 * @brief ARS event notification
 *
 * Passed as a parameter into sai_initialize_switch()
 *
 * @count data[count]
 *
 * @param[in] count Number of notifications
 * @param[in] data Array of ARS events
 */
typedef void (*sai_ars_event_notification_fn)(_In_ uint32_t count, _In_ const sai_ars_event_notification_data_t *data);

/**
 * @brief Create ARS path profile object
 *
 * @param[out] ars_path_profile_id ARS path profile id
 * @param[in] switch_id Switch id
 * @param[in] attr_count Number of attributes
 * @param[in] attr_list Array of attributes
 *
 * @return #SAI_STATUS_SUCCESS on success, failure status code on error
 */
typedef sai_status_t (*sai_create_ars_path_profile_fn)(_Out_ sai_object_id_t *ars_path_profile_id, _In_ sai_object_id_t switch_id, _In_ uint32_t attr_count, _In_ const sai_attribute_t *attr_list);

/**
 * @brief Remove ARS path profile object
 *
 * @param[in] ars_path_profile_id ARS path profile id
 *
 * @return #SAI_STATUS_SUCCESS on success, failure status code on error
 */
typedef sai_status_t (*sai_remove_ars_path_profile_fn)(_In_ sai_object_id_t ars_path_profile_id);

/**
 * @brief Set ARS path profile attribute
 *
 * @param[in] ars_path_profile_id ARS path profile id
 * @param[in] attr Attribute
 *
 * @return #SAI_STATUS_SUCCESS on success, failure status code on error
 */
typedef sai_status_t (*sai_set_ars_path_profile_attribute_fn)(_In_ sai_object_id_t ars_path_profile_id, _In_ const sai_attribute_t *attr);

/**
 * @brief Get ARS path profile attributes
 *
 * @param[in] ars_path_profile_id ARS path profile id
 * @param[in] attr_count Number of attributes
 * @param[inout] attr_list Array of attributes
 *
 * @return #SAI_STATUS_SUCCESS on success, failure status code on error
 */
typedef sai_status_t (*sai_get_ars_path_profile_attribute_fn)(_In_ sai_object_id_t ars_path_profile_id, _In_ uint32_t attr_count, _Inout_ sai_attribute_t *attr_list);

/**
 * @brief Adaptive routing and switching methods table retrieved with sai_api_query()
 */
typedef struct _sai_ars_path_profile_api_t {
    sai_create_ars_path_profile_fn        create_ars_path_profile;
    sai_remove_ars_path_profile_fn        remove_ars_path_profile;
    sai_set_ars_path_profile_attribute_fn set_ars_path_profile_attribute;
    sai_get_ars_path_profile_attribute_fn get_ars_path_profile_attribute;
} sai_ars_path_profile_api_t;

#endif /* __SAICUSTOMARSPATHPROFILE_H_ */
