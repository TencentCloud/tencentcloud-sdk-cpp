/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEEVENTSUBSCRIPTIONSREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEEVENTSUBSCRIPTIONSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DescribeEventSubscriptions请求参数结构体
                */
                class DescribeEventSubscriptionsRequest : public AbstractModel
                {
                public:
                    DescribeEventSubscriptionsRequest();
                    ~DescribeEventSubscriptionsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Makers 站点 ID</p>
                     * @return ZoneId <p>Makers 站点 ID</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Makers 站点 ID</p>
                     * @param _zoneId <p>Makers 站点 ID</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>页码，从 1 开始</p>
                     * @return PageNumber <p>页码，从 1 开始</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>页码，从 1 开始</p>
                     * @param _pageNumber <p>页码，从 1 开始</p>
                     * 
                     */
                    void SetPageNumber(const int64_t& _pageNumber);

                    /**
                     * 判断参数 PageNumber 是否已赋值
                     * @return PageNumber 是否已赋值
                     * 
                     */
                    bool PageNumberHasBeenSet() const;

                    /**
                     * 获取<p>每页条数，取值 1~100</p>
                     * @return PageSize <p>每页条数，取值 1~100</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>每页条数，取值 1~100</p>
                     * @param _pageSize <p>每页条数，取值 1~100</p>
                     * 
                     */
                    void SetPageSize(const int64_t& _pageSize);

                    /**
                     * 判断参数 PageSize 是否已赋值
                     * @return PageSize 是否已赋值
                     * 
                     */
                    bool PageSizeHasBeenSet() const;

                    /**
                     * 获取<p>按项目 ID 筛选，返回订阅了该项目或订阅了全部项目的记录</p>
                     * @return ProjectId <p>按项目 ID 筛选，返回订阅了该项目或订阅了全部项目的记录</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>按项目 ID 筛选，返回订阅了该项目或订阅了全部项目的记录</p>
                     * @param _projectId <p>按项目 ID 筛选，返回订阅了该项目或订阅了全部项目的记录</p>
                     * 
                     */
                    void SetProjectId(const std::string& _projectId);

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>按事件类型筛选，返回包含该事件类型的订阅。取值同 CreateEventSubscriptions 的 EventTypes</p>
                     * @return EventType <p>按事件类型筛选，返回包含该事件类型的订阅。取值同 CreateEventSubscriptions 的 EventTypes</p>
                     * 
                     */
                    std::string GetEventType() const;

                    /**
                     * 设置<p>按事件类型筛选，返回包含该事件类型的订阅。取值同 CreateEventSubscriptions 的 EventTypes</p>
                     * @param _eventType <p>按事件类型筛选，返回包含该事件类型的订阅。取值同 CreateEventSubscriptions 的 EventTypes</p>
                     * 
                     */
                    void SetEventType(const std::string& _eventType);

                    /**
                     * 判断参数 EventType 是否已赋值
                     * @return EventType 是否已赋值
                     * 
                     */
                    bool EventTypeHasBeenSet() const;

                    /**
                     * 获取<p>按通知方式筛选。取值：webhook（Webhook 推送）、internal（站内信）</p>
                     * @return NotificationType <p>按通知方式筛选。取值：webhook（Webhook 推送）、internal（站内信）</p>
                     * 
                     */
                    std::string GetNotificationType() const;

                    /**
                     * 设置<p>按通知方式筛选。取值：webhook（Webhook 推送）、internal（站内信）</p>
                     * @param _notificationType <p>按通知方式筛选。取值：webhook（Webhook 推送）、internal（站内信）</p>
                     * 
                     */
                    void SetNotificationType(const std::string& _notificationType);

                    /**
                     * 判断参数 NotificationType 是否已赋值
                     * @return NotificationType 是否已赋值
                     * 
                     */
                    bool NotificationTypeHasBeenSet() const;

                    /**
                     * 获取<p>按启用状态筛选</p>
                     * @return IsActive <p>按启用状态筛选</p>
                     * 
                     */
                    bool GetIsActive() const;

                    /**
                     * 设置<p>按启用状态筛选</p>
                     * @param _isActive <p>按启用状态筛选</p>
                     * 
                     */
                    void SetIsActive(const bool& _isActive);

                    /**
                     * 判断参数 IsActive 是否已赋值
                     * @return IsActive 是否已赋值
                     * 
                     */
                    bool IsActiveHasBeenSet() const;

                private:

                    /**
                     * <p>Makers 站点 ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>页码，从 1 开始</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>每页条数，取值 1~100</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * <p>按项目 ID 筛选，返回订阅了该项目或订阅了全部项目的记录</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>按事件类型筛选，返回包含该事件类型的订阅。取值同 CreateEventSubscriptions 的 EventTypes</p>
                     */
                    std::string m_eventType;
                    bool m_eventTypeHasBeenSet;

                    /**
                     * <p>按通知方式筛选。取值：webhook（Webhook 推送）、internal（站内信）</p>
                     */
                    std::string m_notificationType;
                    bool m_notificationTypeHasBeenSet;

                    /**
                     * <p>按启用状态筛选</p>
                     */
                    bool m_isActive;
                    bool m_isActiveHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEEVENTSUBSCRIPTIONSREQUEST_H_
