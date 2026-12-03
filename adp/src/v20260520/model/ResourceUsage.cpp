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

#include <tencentcloud/adp/v20260520/model/ResourceUsage.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Adp::V20260520::Model;
using namespace std;

ResourceUsage::ResourceUsage() :
    m_expiringQuotaHasBeenSet(false),
    m_quotaHasBeenSet(false),
    m_unitHasBeenSet(false),
    m_usedHasBeenSet(false),
    m_resourceTypeHasBeenSet(false),
    m_sendQuotaHasBeenSet(false),
    m_planQuotaHasBeenSet(false)
{
}

CoreInternalOutcome ResourceUsage::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ExpiringQuota") && !value["ExpiringQuota"].IsNull())
    {
        if (!value["ExpiringQuota"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `ResourceUsage.ExpiringQuota` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_expiringQuota = value["ExpiringQuota"].GetDouble();
        m_expiringQuotaHasBeenSet = true;
    }

    if (value.HasMember("Quota") && !value["Quota"].IsNull())
    {
        if (!value["Quota"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `ResourceUsage.Quota` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_quota = value["Quota"].GetDouble();
        m_quotaHasBeenSet = true;
    }

    if (value.HasMember("Unit") && !value["Unit"].IsNull())
    {
        if (!value["Unit"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ResourceUsage.Unit` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_unit = value["Unit"].GetInt64();
        m_unitHasBeenSet = true;
    }

    if (value.HasMember("Used") && !value["Used"].IsNull())
    {
        if (!value["Used"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `ResourceUsage.Used` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_used = value["Used"].GetDouble();
        m_usedHasBeenSet = true;
    }

    if (value.HasMember("ResourceType") && !value["ResourceType"].IsNull())
    {
        if (!value["ResourceType"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ResourceUsage.ResourceType` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_resourceType = value["ResourceType"].GetUint64();
        m_resourceTypeHasBeenSet = true;
    }

    if (value.HasMember("SendQuota") && !value["SendQuota"].IsNull())
    {
        if (!value["SendQuota"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `ResourceUsage.SendQuota` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_sendQuota = value["SendQuota"].GetDouble();
        m_sendQuotaHasBeenSet = true;
    }

    if (value.HasMember("PlanQuota") && !value["PlanQuota"].IsNull())
    {
        if (!value["PlanQuota"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `ResourceUsage.PlanQuota` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_planQuota = value["PlanQuota"].GetDouble();
        m_planQuotaHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ResourceUsage::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_expiringQuotaHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpiringQuota";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_expiringQuota, allocator);
    }

    if (m_quotaHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Quota";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_quota, allocator);
    }

    if (m_unitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Unit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_unit, allocator);
    }

    if (m_usedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Used";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_used, allocator);
    }

    if (m_resourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_resourceType, allocator);
    }

    if (m_sendQuotaHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SendQuota";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_sendQuota, allocator);
    }

    if (m_planQuotaHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PlanQuota";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_planQuota, allocator);
    }

}


double ResourceUsage::GetExpiringQuota() const
{
    return m_expiringQuota;
}

void ResourceUsage::SetExpiringQuota(const double& _expiringQuota)
{
    m_expiringQuota = _expiringQuota;
    m_expiringQuotaHasBeenSet = true;
}

bool ResourceUsage::ExpiringQuotaHasBeenSet() const
{
    return m_expiringQuotaHasBeenSet;
}

double ResourceUsage::GetQuota() const
{
    return m_quota;
}

void ResourceUsage::SetQuota(const double& _quota)
{
    m_quota = _quota;
    m_quotaHasBeenSet = true;
}

bool ResourceUsage::QuotaHasBeenSet() const
{
    return m_quotaHasBeenSet;
}

int64_t ResourceUsage::GetUnit() const
{
    return m_unit;
}

void ResourceUsage::SetUnit(const int64_t& _unit)
{
    m_unit = _unit;
    m_unitHasBeenSet = true;
}

bool ResourceUsage::UnitHasBeenSet() const
{
    return m_unitHasBeenSet;
}

double ResourceUsage::GetUsed() const
{
    return m_used;
}

void ResourceUsage::SetUsed(const double& _used)
{
    m_used = _used;
    m_usedHasBeenSet = true;
}

bool ResourceUsage::UsedHasBeenSet() const
{
    return m_usedHasBeenSet;
}

uint64_t ResourceUsage::GetResourceType() const
{
    return m_resourceType;
}

void ResourceUsage::SetResourceType(const uint64_t& _resourceType)
{
    m_resourceType = _resourceType;
    m_resourceTypeHasBeenSet = true;
}

bool ResourceUsage::ResourceTypeHasBeenSet() const
{
    return m_resourceTypeHasBeenSet;
}

double ResourceUsage::GetSendQuota() const
{
    return m_sendQuota;
}

void ResourceUsage::SetSendQuota(const double& _sendQuota)
{
    m_sendQuota = _sendQuota;
    m_sendQuotaHasBeenSet = true;
}

bool ResourceUsage::SendQuotaHasBeenSet() const
{
    return m_sendQuotaHasBeenSet;
}

double ResourceUsage::GetPlanQuota() const
{
    return m_planQuota;
}

void ResourceUsage::SetPlanQuota(const double& _planQuota)
{
    m_planQuota = _planQuota;
    m_planQuotaHasBeenSet = true;
}

bool ResourceUsage::PlanQuotaHasBeenSet() const
{
    return m_planQuotaHasBeenSet;
}

