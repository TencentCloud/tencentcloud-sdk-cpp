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

#include <tencentcloud/makers/v20261113/model/ModifyEventSubscriptionsRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

ModifyEventSubscriptionsRequest::ModifyEventSubscriptionsRequest() :
    m_zoneIdHasBeenSet(false),
    m_subscriptionIdHasBeenSet(false),
    m_projectIdsHasBeenSet(false),
    m_eventTypesHasBeenSet(false),
    m_targetUrlHasBeenSet(false),
    m_webhookTokenHasBeenSet(false),
    m_isActiveHasBeenSet(false)
{
}

string ModifyEventSubscriptionsRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_zoneIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ZoneId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_zoneId.c_str(), allocator).Move(), allocator);
    }

    if (m_subscriptionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubscriptionId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_subscriptionId.c_str(), allocator).Move(), allocator);
    }

    if (m_projectIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProjectIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_projectIds.begin(); itr != m_projectIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_eventTypesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EventTypes";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_eventTypes.begin(); itr != m_eventTypes.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_targetUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TargetUrl";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_targetUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_webhookTokenHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WebhookToken";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_webhookToken.c_str(), allocator).Move(), allocator);
    }

    if (m_isActiveHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsActive";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_isActive, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ModifyEventSubscriptionsRequest::GetZoneId() const
{
    return m_zoneId;
}

void ModifyEventSubscriptionsRequest::SetZoneId(const string& _zoneId)
{
    m_zoneId = _zoneId;
    m_zoneIdHasBeenSet = true;
}

bool ModifyEventSubscriptionsRequest::ZoneIdHasBeenSet() const
{
    return m_zoneIdHasBeenSet;
}

string ModifyEventSubscriptionsRequest::GetSubscriptionId() const
{
    return m_subscriptionId;
}

void ModifyEventSubscriptionsRequest::SetSubscriptionId(const string& _subscriptionId)
{
    m_subscriptionId = _subscriptionId;
    m_subscriptionIdHasBeenSet = true;
}

bool ModifyEventSubscriptionsRequest::SubscriptionIdHasBeenSet() const
{
    return m_subscriptionIdHasBeenSet;
}

vector<string> ModifyEventSubscriptionsRequest::GetProjectIds() const
{
    return m_projectIds;
}

void ModifyEventSubscriptionsRequest::SetProjectIds(const vector<string>& _projectIds)
{
    m_projectIds = _projectIds;
    m_projectIdsHasBeenSet = true;
}

bool ModifyEventSubscriptionsRequest::ProjectIdsHasBeenSet() const
{
    return m_projectIdsHasBeenSet;
}

vector<string> ModifyEventSubscriptionsRequest::GetEventTypes() const
{
    return m_eventTypes;
}

void ModifyEventSubscriptionsRequest::SetEventTypes(const vector<string>& _eventTypes)
{
    m_eventTypes = _eventTypes;
    m_eventTypesHasBeenSet = true;
}

bool ModifyEventSubscriptionsRequest::EventTypesHasBeenSet() const
{
    return m_eventTypesHasBeenSet;
}

string ModifyEventSubscriptionsRequest::GetTargetUrl() const
{
    return m_targetUrl;
}

void ModifyEventSubscriptionsRequest::SetTargetUrl(const string& _targetUrl)
{
    m_targetUrl = _targetUrl;
    m_targetUrlHasBeenSet = true;
}

bool ModifyEventSubscriptionsRequest::TargetUrlHasBeenSet() const
{
    return m_targetUrlHasBeenSet;
}

string ModifyEventSubscriptionsRequest::GetWebhookToken() const
{
    return m_webhookToken;
}

void ModifyEventSubscriptionsRequest::SetWebhookToken(const string& _webhookToken)
{
    m_webhookToken = _webhookToken;
    m_webhookTokenHasBeenSet = true;
}

bool ModifyEventSubscriptionsRequest::WebhookTokenHasBeenSet() const
{
    return m_webhookTokenHasBeenSet;
}

bool ModifyEventSubscriptionsRequest::GetIsActive() const
{
    return m_isActive;
}

void ModifyEventSubscriptionsRequest::SetIsActive(const bool& _isActive)
{
    m_isActive = _isActive;
    m_isActiveHasBeenSet = true;
}

bool ModifyEventSubscriptionsRequest::IsActiveHasBeenSet() const
{
    return m_isActiveHasBeenSet;
}


