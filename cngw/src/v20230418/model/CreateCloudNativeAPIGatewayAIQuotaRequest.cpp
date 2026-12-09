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

#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayAIQuotaRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

CreateCloudNativeAPIGatewayAIQuotaRequest::CreateCloudNativeAPIGatewayAIQuotaRequest() :
    m_gatewayIdHasBeenSet(false),
    m_resourceTypeHasBeenSet(false),
    m_quotaTypeHasBeenSet(false),
    m_periodUnitHasBeenSet(false),
    m_resourceIdHasBeenSet(false),
    m_enabledHasBeenSet(false),
    m_quotaLimitHasBeenSet(false),
    m_exceedActionHasBeenSet(false),
    m_cacheHitStatHasBeenSet(false),
    m_scopeHasBeenSet(false),
    m_subResourceTypeHasBeenSet(false),
    m_subResourcesHasBeenSet(false),
    m_setExceedPercentageHasBeenSet(false),
    m_exceedPercentageHasBeenSet(false),
    m_quotaCarryOverEnabledHasBeenSet(false),
    m_quotaCarryOverLimitHasBeenSet(false),
    m_userScopeHasBeenSet(false),
    m_userIdHasBeenSet(false)
{
}

string CreateCloudNativeAPIGatewayAIQuotaRequest::ToJsonString() const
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

    if (m_enabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enabled";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_enabled, allocator);
    }

    if (m_quotaLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QuotaLimit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_quotaLimit, allocator);
    }

    if (m_exceedActionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExceedAction";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_exceedAction.c_str(), allocator).Move(), allocator);
    }

    if (m_cacheHitStatHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CacheHitStat";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_cacheHitStat.c_str(), allocator).Move(), allocator);
    }

    if (m_scopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Scope";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_scope.c_str(), allocator).Move(), allocator);
    }

    if (m_subResourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubResourceType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_subResourceType.c_str(), allocator).Move(), allocator);
    }

    if (m_subResourcesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubResources";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_subResources.begin(); itr != m_subResources.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_setExceedPercentageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SetExceedPercentage";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_setExceedPercentage, allocator);
    }

    if (m_exceedPercentageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExceedPercentage";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_exceedPercentage, allocator);
    }

    if (m_quotaCarryOverEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QuotaCarryOverEnabled";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_quotaCarryOverEnabled, allocator);
    }

    if (m_quotaCarryOverLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QuotaCarryOverLimit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_quotaCarryOverLimit, allocator);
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


string CreateCloudNativeAPIGatewayAIQuotaRequest::GetGatewayId() const
{
    return m_gatewayId;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetGatewayId(const string& _gatewayId)
{
    m_gatewayId = _gatewayId;
    m_gatewayIdHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::GatewayIdHasBeenSet() const
{
    return m_gatewayIdHasBeenSet;
}

string CreateCloudNativeAPIGatewayAIQuotaRequest::GetResourceType() const
{
    return m_resourceType;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetResourceType(const string& _resourceType)
{
    m_resourceType = _resourceType;
    m_resourceTypeHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::ResourceTypeHasBeenSet() const
{
    return m_resourceTypeHasBeenSet;
}

string CreateCloudNativeAPIGatewayAIQuotaRequest::GetQuotaType() const
{
    return m_quotaType;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetQuotaType(const string& _quotaType)
{
    m_quotaType = _quotaType;
    m_quotaTypeHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::QuotaTypeHasBeenSet() const
{
    return m_quotaTypeHasBeenSet;
}

string CreateCloudNativeAPIGatewayAIQuotaRequest::GetPeriodUnit() const
{
    return m_periodUnit;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetPeriodUnit(const string& _periodUnit)
{
    m_periodUnit = _periodUnit;
    m_periodUnitHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::PeriodUnitHasBeenSet() const
{
    return m_periodUnitHasBeenSet;
}

string CreateCloudNativeAPIGatewayAIQuotaRequest::GetResourceId() const
{
    return m_resourceId;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetResourceId(const string& _resourceId)
{
    m_resourceId = _resourceId;
    m_resourceIdHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::ResourceIdHasBeenSet() const
{
    return m_resourceIdHasBeenSet;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::GetEnabled() const
{
    return m_enabled;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetEnabled(const bool& _enabled)
{
    m_enabled = _enabled;
    m_enabledHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::EnabledHasBeenSet() const
{
    return m_enabledHasBeenSet;
}

uint64_t CreateCloudNativeAPIGatewayAIQuotaRequest::GetQuotaLimit() const
{
    return m_quotaLimit;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetQuotaLimit(const uint64_t& _quotaLimit)
{
    m_quotaLimit = _quotaLimit;
    m_quotaLimitHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::QuotaLimitHasBeenSet() const
{
    return m_quotaLimitHasBeenSet;
}

string CreateCloudNativeAPIGatewayAIQuotaRequest::GetExceedAction() const
{
    return m_exceedAction;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetExceedAction(const string& _exceedAction)
{
    m_exceedAction = _exceedAction;
    m_exceedActionHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::ExceedActionHasBeenSet() const
{
    return m_exceedActionHasBeenSet;
}

string CreateCloudNativeAPIGatewayAIQuotaRequest::GetCacheHitStat() const
{
    return m_cacheHitStat;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetCacheHitStat(const string& _cacheHitStat)
{
    m_cacheHitStat = _cacheHitStat;
    m_cacheHitStatHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::CacheHitStatHasBeenSet() const
{
    return m_cacheHitStatHasBeenSet;
}

string CreateCloudNativeAPIGatewayAIQuotaRequest::GetScope() const
{
    return m_scope;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetScope(const string& _scope)
{
    m_scope = _scope;
    m_scopeHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::ScopeHasBeenSet() const
{
    return m_scopeHasBeenSet;
}

string CreateCloudNativeAPIGatewayAIQuotaRequest::GetSubResourceType() const
{
    return m_subResourceType;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetSubResourceType(const string& _subResourceType)
{
    m_subResourceType = _subResourceType;
    m_subResourceTypeHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::SubResourceTypeHasBeenSet() const
{
    return m_subResourceTypeHasBeenSet;
}

vector<AIGWQuotaSubItem> CreateCloudNativeAPIGatewayAIQuotaRequest::GetSubResources() const
{
    return m_subResources;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetSubResources(const vector<AIGWQuotaSubItem>& _subResources)
{
    m_subResources = _subResources;
    m_subResourcesHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::SubResourcesHasBeenSet() const
{
    return m_subResourcesHasBeenSet;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::GetSetExceedPercentage() const
{
    return m_setExceedPercentage;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetSetExceedPercentage(const bool& _setExceedPercentage)
{
    m_setExceedPercentage = _setExceedPercentage;
    m_setExceedPercentageHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::SetExceedPercentageHasBeenSet() const
{
    return m_setExceedPercentageHasBeenSet;
}

uint64_t CreateCloudNativeAPIGatewayAIQuotaRequest::GetExceedPercentage() const
{
    return m_exceedPercentage;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetExceedPercentage(const uint64_t& _exceedPercentage)
{
    m_exceedPercentage = _exceedPercentage;
    m_exceedPercentageHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::ExceedPercentageHasBeenSet() const
{
    return m_exceedPercentageHasBeenSet;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::GetQuotaCarryOverEnabled() const
{
    return m_quotaCarryOverEnabled;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetQuotaCarryOverEnabled(const bool& _quotaCarryOverEnabled)
{
    m_quotaCarryOverEnabled = _quotaCarryOverEnabled;
    m_quotaCarryOverEnabledHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::QuotaCarryOverEnabledHasBeenSet() const
{
    return m_quotaCarryOverEnabledHasBeenSet;
}

uint64_t CreateCloudNativeAPIGatewayAIQuotaRequest::GetQuotaCarryOverLimit() const
{
    return m_quotaCarryOverLimit;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetQuotaCarryOverLimit(const uint64_t& _quotaCarryOverLimit)
{
    m_quotaCarryOverLimit = _quotaCarryOverLimit;
    m_quotaCarryOverLimitHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::QuotaCarryOverLimitHasBeenSet() const
{
    return m_quotaCarryOverLimitHasBeenSet;
}

string CreateCloudNativeAPIGatewayAIQuotaRequest::GetUserScope() const
{
    return m_userScope;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetUserScope(const string& _userScope)
{
    m_userScope = _userScope;
    m_userScopeHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::UserScopeHasBeenSet() const
{
    return m_userScopeHasBeenSet;
}

string CreateCloudNativeAPIGatewayAIQuotaRequest::GetUserId() const
{
    return m_userId;
}

void CreateCloudNativeAPIGatewayAIQuotaRequest::SetUserId(const string& _userId)
{
    m_userId = _userId;
    m_userIdHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayAIQuotaRequest::UserIdHasBeenSet() const
{
    return m_userIdHasBeenSet;
}


