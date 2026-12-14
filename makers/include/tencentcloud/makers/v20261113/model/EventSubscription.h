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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_EVENTSUBSCRIPTION_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_EVENTSUBSCRIPTION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 事件订阅详情
                */
                class EventSubscription : public AbstractModel
                {
                public:
                    EventSubscription();
                    ~EventSubscription() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>订阅 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SubscriptionId <p>订阅 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSubscriptionId() const;

                    /**
                     * 设置<p>订阅 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _subscriptionId <p>订阅 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSubscriptionId(const std::string& _subscriptionId);

                    /**
                     * 判断参数 SubscriptionId 是否已赋值
                     * @return SubscriptionId 是否已赋值
                     * 
                     */
                    bool SubscriptionIdHasBeenSet() const;

                    /**
                     * 获取<p>站点 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ZoneId <p>站点 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>站点 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _zoneId <p>站点 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>订阅的项目 ID 列表；为 null 表示订阅站点下全部项目</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ProjectIds <p>订阅的项目 ID 列表；为 null 表示订阅站点下全部项目</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetProjectIds() const;

                    /**
                     * 设置<p>订阅的项目 ID 列表；为 null 表示订阅站点下全部项目</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _projectIds <p>订阅的项目 ID 列表；为 null 表示订阅站点下全部项目</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProjectIds(const std::vector<std::string>& _projectIds);

                    /**
                     * 判断参数 ProjectIds 是否已赋值
                     * @return ProjectIds 是否已赋值
                     * 
                     */
                    bool ProjectIdsHasBeenSet() const;

                    /**
                     * 获取<p>订阅的事件类型列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EventTypes <p>订阅的事件类型列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetEventTypes() const;

                    /**
                     * 设置<p>订阅的事件类型列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _eventTypes <p>订阅的事件类型列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEventTypes(const std::vector<std::string>& _eventTypes);

                    /**
                     * 判断参数 EventTypes 是否已赋值
                     * @return EventTypes 是否已赋值
                     * 
                     */
                    bool EventTypesHasBeenSet() const;

                    /**
                     * 获取<p>通知方式：webhook（Webhook 推送）、internal（站内信）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return NotificationType <p>通知方式：webhook（Webhook 推送）、internal（站内信）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetNotificationType() const;

                    /**
                     * 设置<p>通知方式：webhook（Webhook 推送）、internal（站内信）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _notificationType <p>通知方式：webhook（Webhook 推送）、internal（站内信）</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>Webhook 推送地址；非 webhook 方式为 null</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TargetUrl <p>Webhook 推送地址；非 webhook 方式为 null</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTargetUrl() const;

                    /**
                     * 设置<p>Webhook 推送地址；非 webhook 方式为 null</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _targetUrl <p>Webhook 推送地址；非 webhook 方式为 null</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTargetUrl(const std::string& _targetUrl);

                    /**
                     * 判断参数 TargetUrl 是否已赋值
                     * @return TargetUrl 是否已赋值
                     * 
                     */
                    bool TargetUrlHasBeenSet() const;

                    /**
                     * 获取<p>是否启用</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IsActive <p>是否启用</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetIsActive() const;

                    /**
                     * 设置<p>是否启用</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _isActive <p>是否启用</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIsActive(const bool& _isActive);

                    /**
                     * 判断参数 IsActive 是否已赋值
                     * @return IsActive 是否已赋值
                     * 
                     */
                    bool IsActiveHasBeenSet() const;

                    /**
                     * 获取<p>创建时间，ISO 8601 格式（UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreatedAt <p>创建时间，ISO 8601 格式（UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCreatedAt() const;

                    /**
                     * 设置<p>创建时间，ISO 8601 格式（UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _createdAt <p>创建时间，ISO 8601 格式（UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCreatedAt(const std::string& _createdAt);

                    /**
                     * 判断参数 CreatedAt 是否已赋值
                     * @return CreatedAt 是否已赋值
                     * 
                     */
                    bool CreatedAtHasBeenSet() const;

                    /**
                     * 获取<p>更新时间，ISO 8601 格式（UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UpdatedAt <p>更新时间，ISO 8601 格式（UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUpdatedAt() const;

                    /**
                     * 设置<p>更新时间，ISO 8601 格式（UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _updatedAt <p>更新时间，ISO 8601 格式（UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUpdatedAt(const std::string& _updatedAt);

                    /**
                     * 判断参数 UpdatedAt 是否已赋值
                     * @return UpdatedAt 是否已赋值
                     * 
                     */
                    bool UpdatedAtHasBeenSet() const;

                private:

                    /**
                     * <p>订阅 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_subscriptionId;
                    bool m_subscriptionIdHasBeenSet;

                    /**
                     * <p>站点 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>订阅的项目 ID 列表；为 null 表示订阅站点下全部项目</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_projectIds;
                    bool m_projectIdsHasBeenSet;

                    /**
                     * <p>订阅的事件类型列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_eventTypes;
                    bool m_eventTypesHasBeenSet;

                    /**
                     * <p>通知方式：webhook（Webhook 推送）、internal（站内信）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_notificationType;
                    bool m_notificationTypeHasBeenSet;

                    /**
                     * <p>Webhook 推送地址；非 webhook 方式为 null</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_targetUrl;
                    bool m_targetUrlHasBeenSet;

                    /**
                     * <p>是否启用</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_isActive;
                    bool m_isActiveHasBeenSet;

                    /**
                     * <p>创建时间，ISO 8601 格式（UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_createdAt;
                    bool m_createdAtHasBeenSet;

                    /**
                     * <p>更新时间，ISO 8601 格式（UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_updatedAt;
                    bool m_updatedAtHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_EVENTSUBSCRIPTION_H_
