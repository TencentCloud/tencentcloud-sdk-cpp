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

#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayAIQuotaRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

ModifyCloudNativeAPIGatewayAIQuotaRequest::ModifyCloudNativeAPIGatewayAIQuotaRequest() :
    m_gatewayIdHasBeenSet(false),
    m_idHasBeenSet(false),
    m_quotaTypeHasBeenSet(false),
    m_periodUnitHasBeenSet(false),
    m_quotaLimitHasBeenSet(false),
    m_enabledHasBeenSet(false),
    m_exceedActionHasBeenSet(false),
    m_cacheHitStatHasBeenSet(false),
    m_scopeHasBeenSet(false),
    m_subResourceTypeHasBeenSet(false),
    m_subResourcesHasBeenSet(false),
    m_setExceedPercentageHasBeenSet(false),
    m_exceedPercentageHasBeenSet(false),
    m_quotaCarryOverEnabledHasBeenSet(false),
    m_quotaCarryOverLimitHasBeenSet(false)
{
}

string ModifyCloudNativeAPIGatewayAIQuotaRequest::ToJsonString() const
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

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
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

    if (m_quotaLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QuotaLimit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_quotaLimit, allocator);
    }

    if (m_enabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enabled";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_enabled, allocator);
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


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ModifyCloudNativeAPIGatewayAIQuotaRequest::GetGatewayId() const
{
    return m_gatewayId;
}

void ModifyCloudNativeAPIGatewayAIQuotaRequest::SetGatewayId(const string& _gatewayId)
{
    m_gatewayId = _gatewayId;
    m_gatewayIdHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::GatewayIdHasBeenSet() const
{
    return m_gatewayIdHasBeenSet;
}

string ModifyCloudNativeAPIGatewayAIQuotaRequest::GetId() const
{
    return m_id;
}

void ModifyCloudNativeAPIGatewayAIQuotaRequest::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string ModifyCloudNativeAPIGatewayAIQuotaRequest::GetQuotaType() const
{
    return m_quotaType;
}

void ModifyCloudNativeAPIGatewayAIQuotaRequest::SetQuotaType(const string& _quotaType)
{
    m_quotaType = _quotaType;
    m_quotaTypeHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::QuotaTypeHasBeenSet() const
{
    return m_quotaTypeHasBeenSet;
}

string ModifyCloudNativeAPIGatewayAIQuotaRequest::GetPeriodUnit() const
{
    return m_periodUnit;
}

void ModifyCloudNativeAPIGatewayAIQuotaRequest::SetPeriodUnit(const string& _periodUnit)
{
    m_periodUnit = _periodUnit;
    m_periodUnitHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::PeriodUnitHasBeenSet() const
{
    return m_periodUnitHasBeenSet;
}

uint64_t ModifyCloudNativeAPIGatewayAIQuotaRequest::GetQuotaLimit() const
{
    return m_quotaLimit;
}

void ModifyCloudNativeAPIGatewayAIQuotaRequest::SetQuotaLimit(const uint64_t& _quotaLimit)
{
    m_quotaLimit = _quotaLimit;
    m_quotaLimitHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::QuotaLimitHasBeenSet() const
{
    return m_quotaLimitHasBeenSet;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::GetEnabled() const
{
    return m_enabled;
}

void ModifyCloudNativeAPIGatewayAIQuotaRequest::SetEnabled(const bool& _enabled)
{
    m_enabled = _enabled;
    m_enabledHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::EnabledHasBeenSet() const
{
    return m_enabledHasBeenSet;
}

string ModifyCloudNativeAPIGatewayAIQuotaRequest::GetExceedAction() const
{
    return m_exceedAction;
}

void ModifyCloudNativeAPIGatewayAIQuotaRequest::SetExceedAction(const string& _exceedAction)
{
    m_exceedAction = _exceedAction;
    m_exceedActionHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::ExceedActionHasBeenSet() const
{
    return m_exceedActionHasBeenSet;
}

string ModifyCloudNativeAPIGatewayAIQuotaRequest::GetCacheHitStat() const
{
    return m_cacheHitStat;
}

void ModifyCloudNativeAPIGatewayAIQuotaRequest::SetCacheHitStat(const string& _cacheHitStat)
{
    m_cacheHitStat = _cacheHitStat;
    m_cacheHitStatHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::CacheHitStatHasBeenSet() const
{
    return m_cacheHitStatHasBeenSet;
}

string ModifyCloudNativeAPIGatewayAIQuotaRequest::GetScope() const
{
    return m_scope;
}

void ModifyCloudNativeAPIGatewayAIQuotaRequest::SetScope(const string& _scope)
{
    m_scope = _scope;
    m_scopeHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::ScopeHasBeenSet() const
{
    return m_scopeHasBeenSet;
}

string ModifyCloudNativeAPIGatewayAIQuotaRequest::GetSubResourceType() const
{
    return m_subResourceType;
}

void ModifyCloudNativeAPIGatewayAIQuotaRequest::SetSubResourceType(const string& _subResourceType)
{
    m_subResourceType = _subResourceType;
    m_subResourceTypeHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::SubResourceTypeHasBeenSet() const
{
    return m_subResourceTypeHasBeenSet;
}

vector<AIGWQuotaSubItem> ModifyCloudNativeAPIGatewayAIQuotaRequest::GetSubResources() const
{
    return m_subResources;
}

void ModifyCloudNativeAPIGatewayAIQuotaRequest::SetSubResources(const vector<AIGWQuotaSubItem>& _subResources)
{
    m_subResources = _subResources;
    m_subResourcesHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::SubResourcesHasBeenSet() const
{
    return m_subResourcesHasBeenSet;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::GetSetExceedPercentage() const
{
    return m_setExceedPercentage;
}

void ModifyCloudNativeAPIGatewayAIQuotaRequest::SetSetExceedPercentage(const bool& _setExceedPercentage)
{
    m_setExceedPercentage = _setExceedPercentage;
    m_setExceedPercentageHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::SetExceedPercentageHasBeenSet() const
{
    return m_setExceedPercentageHasBeenSet;
}

uint64_t ModifyCloudNativeAPIGatewayAIQuotaRequest::GetExceedPercentage() const
{
    return m_exceedPercentage;
}

void ModifyCloudNativeAPIGatewayAIQuotaRequest::SetExceedPercentage(const uint64_t& _exceedPercentage)
{
    m_exceedPercentage = _exceedPercentage;
    m_exceedPercentageHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::ExceedPercentageHasBeenSet() const
{
    return m_exceedPercentageHasBeenSet;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::GetQuotaCarryOverEnabled() const
{
    return m_quotaCarryOverEnabled;
}

void ModifyCloudNativeAPIGatewayAIQuotaRequest::SetQuotaCarryOverEnabled(const bool& _quotaCarryOverEnabled)
{
    m_quotaCarryOverEnabled = _quotaCarryOverEnabled;
    m_quotaCarryOverEnabledHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::QuotaCarryOverEnabledHasBeenSet() const
{
    return m_quotaCarryOverEnabledHasBeenSet;
}

uint64_t ModifyCloudNativeAPIGatewayAIQuotaRequest::GetQuotaCarryOverLimit() const
{
    return m_quotaCarryOverLimit;
}

void ModifyCloudNativeAPIGatewayAIQuotaRequest::SetQuotaCarryOverLimit(const uint64_t& _quotaCarryOverLimit)
{
    m_quotaCarryOverLimit = _quotaCarryOverLimit;
    m_quotaCarryOverLimitHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayAIQuotaRequest::QuotaCarryOverLimitHasBeenSet() const
{
    return m_quotaCarryOverLimitHasBeenSet;
}


