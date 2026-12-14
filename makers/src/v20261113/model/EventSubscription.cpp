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

#include <tencentcloud/makers/v20261113/model/EventSubscription.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

EventSubscription::EventSubscription() :
    m_subscriptionIdHasBeenSet(false),
    m_zoneIdHasBeenSet(false),
    m_projectIdsHasBeenSet(false),
    m_eventTypesHasBeenSet(false),
    m_notificationTypeHasBeenSet(false),
    m_targetUrlHasBeenSet(false),
    m_isActiveHasBeenSet(false),
    m_createdAtHasBeenSet(false),
    m_updatedAtHasBeenSet(false)
{
}

CoreInternalOutcome EventSubscription::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("SubscriptionId") && !value["SubscriptionId"].IsNull())
    {
        if (!value["SubscriptionId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EventSubscription.SubscriptionId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subscriptionId = string(value["SubscriptionId"].GetString());
        m_subscriptionIdHasBeenSet = true;
    }

    if (value.HasMember("ZoneId") && !value["ZoneId"].IsNull())
    {
        if (!value["ZoneId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EventSubscription.ZoneId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_zoneId = string(value["ZoneId"].GetString());
        m_zoneIdHasBeenSet = true;
    }

    if (value.HasMember("ProjectIds") && !value["ProjectIds"].IsNull())
    {
        if (!value["ProjectIds"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EventSubscription.ProjectIds` is not array type"));

        const rapidjson::Value &tmpValue = value["ProjectIds"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_projectIds.push_back((*itr).GetString());
        }
        m_projectIdsHasBeenSet = true;
    }

    if (value.HasMember("EventTypes") && !value["EventTypes"].IsNull())
    {
        if (!value["EventTypes"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EventSubscription.EventTypes` is not array type"));

        const rapidjson::Value &tmpValue = value["EventTypes"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_eventTypes.push_back((*itr).GetString());
        }
        m_eventTypesHasBeenSet = true;
    }

    if (value.HasMember("NotificationType") && !value["NotificationType"].IsNull())
    {
        if (!value["NotificationType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EventSubscription.NotificationType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_notificationType = string(value["NotificationType"].GetString());
        m_notificationTypeHasBeenSet = true;
    }

    if (value.HasMember("TargetUrl") && !value["TargetUrl"].IsNull())
    {
        if (!value["TargetUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EventSubscription.TargetUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_targetUrl = string(value["TargetUrl"].GetString());
        m_targetUrlHasBeenSet = true;
    }

    if (value.HasMember("IsActive") && !value["IsActive"].IsNull())
    {
        if (!value["IsActive"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `EventSubscription.IsActive` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isActive = value["IsActive"].GetBool();
        m_isActiveHasBeenSet = true;
    }

    if (value.HasMember("CreatedAt") && !value["CreatedAt"].IsNull())
    {
        if (!value["CreatedAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EventSubscription.CreatedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdAt = string(value["CreatedAt"].GetString());
        m_createdAtHasBeenSet = true;
    }

    if (value.HasMember("UpdatedAt") && !value["UpdatedAt"].IsNull())
    {
        if (!value["UpdatedAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EventSubscription.UpdatedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updatedAt = string(value["UpdatedAt"].GetString());
        m_updatedAtHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EventSubscription::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_subscriptionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubscriptionId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subscriptionId.c_str(), allocator).Move(), allocator);
    }

    if (m_zoneIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ZoneId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_zoneId.c_str(), allocator).Move(), allocator);
    }

    if (m_projectIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProjectIds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_projectIds.begin(); itr != m_projectIds.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_eventTypesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EventTypes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_eventTypes.begin(); itr != m_eventTypes.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_notificationTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NotificationType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_notificationType.c_str(), allocator).Move(), allocator);
    }

    if (m_targetUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TargetUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_targetUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_isActiveHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsActive";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isActive, allocator);
    }

    if (m_createdAtHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreatedAt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createdAt.c_str(), allocator).Move(), allocator);
    }

    if (m_updatedAtHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdatedAt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updatedAt.c_str(), allocator).Move(), allocator);
    }

}


string EventSubscription::GetSubscriptionId() const
{
    return m_subscriptionId;
}

void EventSubscription::SetSubscriptionId(const string& _subscriptionId)
{
    m_subscriptionId = _subscriptionId;
    m_subscriptionIdHasBeenSet = true;
}

bool EventSubscription::SubscriptionIdHasBeenSet() const
{
    return m_subscriptionIdHasBeenSet;
}

string EventSubscription::GetZoneId() const
{
    return m_zoneId;
}

void EventSubscription::SetZoneId(const string& _zoneId)
{
    m_zoneId = _zoneId;
    m_zoneIdHasBeenSet = true;
}

bool EventSubscription::ZoneIdHasBeenSet() const
{
    return m_zoneIdHasBeenSet;
}

vector<string> EventSubscription::GetProjectIds() const
{
    return m_projectIds;
}

void EventSubscription::SetProjectIds(const vector<string>& _projectIds)
{
    m_projectIds = _projectIds;
    m_projectIdsHasBeenSet = true;
}

bool EventSubscription::ProjectIdsHasBeenSet() const
{
    return m_projectIdsHasBeenSet;
}

vector<string> EventSubscription::GetEventTypes() const
{
    return m_eventTypes;
}

void EventSubscription::SetEventTypes(const vector<string>& _eventTypes)
{
    m_eventTypes = _eventTypes;
    m_eventTypesHasBeenSet = true;
}

bool EventSubscription::EventTypesHasBeenSet() const
{
    return m_eventTypesHasBeenSet;
}

string EventSubscription::GetNotificationType() const
{
    return m_notificationType;
}

void EventSubscription::SetNotificationType(const string& _notificationType)
{
    m_notificationType = _notificationType;
    m_notificationTypeHasBeenSet = true;
}

bool EventSubscription::NotificationTypeHasBeenSet() const
{
    return m_notificationTypeHasBeenSet;
}

string EventSubscription::GetTargetUrl() const
{
    return m_targetUrl;
}

void EventSubscription::SetTargetUrl(const string& _targetUrl)
{
    m_targetUrl = _targetUrl;
    m_targetUrlHasBeenSet = true;
}

bool EventSubscription::TargetUrlHasBeenSet() const
{
    return m_targetUrlHasBeenSet;
}

bool EventSubscription::GetIsActive() const
{
    return m_isActive;
}

void EventSubscription::SetIsActive(const bool& _isActive)
{
    m_isActive = _isActive;
    m_isActiveHasBeenSet = true;
}

bool EventSubscription::IsActiveHasBeenSet() const
{
    return m_isActiveHasBeenSet;
}

string EventSubscription::GetCreatedAt() const
{
    return m_createdAt;
}

void EventSubscription::SetCreatedAt(const string& _createdAt)
{
    m_createdAt = _createdAt;
    m_createdAtHasBeenSet = true;
}

bool EventSubscription::CreatedAtHasBeenSet() const
{
    return m_createdAtHasBeenSet;
}

string EventSubscription::GetUpdatedAt() const
{
    return m_updatedAt;
}

void EventSubscription::SetUpdatedAt(const string& _updatedAt)
{
    m_updatedAt = _updatedAt;
    m_updatedAtHasBeenSet = true;
}

bool EventSubscription::UpdatedAtHasBeenSet() const
{
    return m_updatedAtHasBeenSet;
}

