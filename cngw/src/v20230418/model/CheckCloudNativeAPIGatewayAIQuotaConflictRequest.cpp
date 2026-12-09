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

#include <tencentcloud/cngw/v20230418/model/CheckCloudNativeAPIGatewayAIQuotaConflictRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

CheckCloudNativeAPIGatewayAIQuotaConflictRequest::CheckCloudNativeAPIGatewayAIQuotaConflictRequest() :
    m_gatewayIdHasBeenSet(false),
    m_resourceTypeHasBeenSet(false),
    m_quotaTypeHasBeenSet(false),
    m_periodUnitHasBeenSet(false),
    m_resourceIdHasBeenSet(false),
    m_subResourceTypeHasBeenSet(false),
    m_userScopeHasBeenSet(false),
    m_userIdHasBeenSet(false)
{
}

string CheckCloudNativeAPIGatewayAIQuotaConflictRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_gatewayIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GatewayId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_gatewayId.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_resourceType.c_str(), allocator).Move(), allocator);
    }

    if (m_quotaTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QuotaType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_quotaType.c_str(), allocator).Move(), allocator);
    }

    if (m_periodUnitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PeriodUnit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_periodUnit.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_resourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_subResourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubResourceType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_subResourceType.c_str(), allocator).Move(), allocator);
    }

    if (m_userScopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserScope";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_userScope.c_str(), allocator).Move(), allocator);
    }

    if (m_userIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_userId.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CheckCloudNativeAPIGatewayAIQuotaConflictRequest::GetGatewayId() const
{
    return m_gatewayId;
}

void CheckCloudNativeAPIGatewayAIQuotaConflictRequest::SetGatewayId(const string& _gatewayId)
{
    m_gatewayId = _gatewayId;
    m_gatewayIdHasBeenSet = true;
}

bool CheckCloudNativeAPIGatewayAIQuotaConflictRequest::GatewayIdHasBeenSet() const
{
    return m_gatewayIdHasBeenSet;
}

string CheckCloudNativeAPIGatewayAIQuotaConflictRequest::GetResourceType() const
{
    return m_resourceType;
}

void CheckCloudNativeAPIGatewayAIQuotaConflictRequest::SetResourceType(const string& _resourceType)
{
    m_resourceType = _resourceType;
    m_resourceTypeHasBeenSet = true;
}

bool CheckCloudNativeAPIGatewayAIQuotaConflictRequest::ResourceTypeHasBeenSet() const
{
    return m_resourceTypeHasBeenSet;
}

string CheckCloudNativeAPIGatewayAIQuotaConflictRequest::GetQuotaType() const
{
    return m_quotaType;
}

void CheckCloudNativeAPIGatewayAIQuotaConflictRequest::SetQuotaType(const string& _quotaType)
{
    m_quotaType = _quotaType;
    m_quotaTypeHasBeenSet = true;
}

bool CheckCloudNativeAPIGatewayAIQuotaConflictRequest::QuotaTypeHasBeenSet() const
{
    return m_quotaTypeHasBeenSet;
}

string CheckCloudNativeAPIGatewayAIQuotaConflictRequest::GetPeriodUnit() const
{
    return m_periodUnit;
}

void CheckCloudNativeAPIGatewayAIQuotaConflictRequest::SetPeriodUnit(const string& _periodUnit)
{
    m_periodUnit = _periodUnit;
    m_periodUnitHasBeenSet = true;
}

bool CheckCloudNativeAPIGatewayAIQuotaConflictRequest::PeriodUnitHasBeenSet() const
{
    return m_periodUnitHasBeenSet;
}

string CheckCloudNativeAPIGatewayAIQuotaConflictRequest::GetResourceId() const
{
    return m_resourceId;
}

void CheckCloudNativeAPIGatewayAIQuotaConflictRequest::SetResourceId(const string& _resourceId)
{
    m_resourceId = _resourceId;
    m_resourceIdHasBeenSet = true;
}

bool CheckCloudNativeAPIGatewayAIQuotaConflictRequest::ResourceIdHasBeenSet() const
{
    return m_resourceIdHasBeenSet;
}

string CheckCloudNativeAPIGatewayAIQuotaConflictRequest::GetSubResourceType() const
{
    return m_subResourceType;
}

void CheckCloudNativeAPIGatewayAIQuotaConflictRequest::SetSubResourceType(const string& _subResourceType)
{
    m_subResourceType = _subResourceType;
    m_subResourceTypeHasBeenSet = true;
}

bool CheckCloudNativeAPIGatewayAIQuotaConflictRequest::SubResourceTypeHasBeenSet() const
{
    return m_subResourceTypeHasBeenSet;
}

string CheckCloudNativeAPIGatewayAIQuotaConflictRequest::GetUserScope() const
{
    return m_userScope;
}

void CheckCloudNativeAPIGatewayAIQuotaConflictRequest::SetUserScope(const string& _userScope)
{
    m_userScope = _userScope;
    m_userScopeHasBeenSet = true;
}

bool CheckCloudNativeAPIGatewayAIQuotaConflictRequest::UserScopeHasBeenSet() const
{
    return m_userScopeHasBeenSet;
}

string CheckCloudNativeAPIGatewayAIQuotaConflictRequest::GetUserId() const
{
    return m_userId;
}

void CheckCloudNativeAPIGatewayAIQuotaConflictRequest::SetUserId(const string& _userId)
{
    m_userId = _userId;
    m_userIdHasBeenSet = true;
}

bool CheckCloudNativeAPIGatewayAIQuotaConflictRequest::UserIdHasBeenSet() const
{
    return m_userIdHasBeenSet;
}


