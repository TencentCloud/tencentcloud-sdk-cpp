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

#include <tencentcloud/cngw/v20230418/model/AIGWQuotaRelationListItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWQuotaRelationListItem::AIGWQuotaRelationListItem() :
    m_idHasBeenSet(false),
    m_resourceTypeHasBeenSet(false),
    m_resourceIdHasBeenSet(false),
    m_resourceNameHasBeenSet(false),
    m_quotaTypeHasBeenSet(false),
    m_periodUnitHasBeenSet(false),
    m_quotaLimitHasBeenSet(false),
    m_enabledHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_modifyTimeHasBeenSet(false),
    m_sourceHasBeenSet(false),
    m_exceedActionHasBeenSet(false),
    m_cacheHitStatHasBeenSet(false),
    m_consumerGroupPathHasBeenSet(false),
    m_consumerGroupActiveHasBeenSet(false),
    m_usedHasBeenSet(false),
    m_usedExactHasBeenSet(false),
    m_usageRateHasBeenSet(false),
    m_alarmLevelHasBeenSet(false),
    m_secretKeyCountHasBeenSet(false),
    m_relationTypeHasBeenSet(false),
    m_depthHasBeenSet(false)
{
}

CoreInternalOutcome AIGWQuotaRelationListItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("ResourceType") && !value["ResourceType"].IsNull())
    {
        if (!value["ResourceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.ResourceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceType = string(value["ResourceType"].GetString());
        m_resourceTypeHasBeenSet = true;
    }

    if (value.HasMember("ResourceId") && !value["ResourceId"].IsNull())
    {
        if (!value["ResourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.ResourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceId = string(value["ResourceId"].GetString());
        m_resourceIdHasBeenSet = true;
    }

    if (value.HasMember("ResourceName") && !value["ResourceName"].IsNull())
    {
        if (!value["ResourceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.ResourceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceName = string(value["ResourceName"].GetString());
        m_resourceNameHasBeenSet = true;
    }

    if (value.HasMember("QuotaType") && !value["QuotaType"].IsNull())
    {
        if (!value["QuotaType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.QuotaType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_quotaType = string(value["QuotaType"].GetString());
        m_quotaTypeHasBeenSet = true;
    }

    if (value.HasMember("PeriodUnit") && !value["PeriodUnit"].IsNull())
    {
        if (!value["PeriodUnit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.PeriodUnit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_periodUnit = string(value["PeriodUnit"].GetString());
        m_periodUnitHasBeenSet = true;
    }

    if (value.HasMember("QuotaLimit") && !value["QuotaLimit"].IsNull())
    {
        if (!value["QuotaLimit"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.QuotaLimit` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_quotaLimit = value["QuotaLimit"].GetUint64();
        m_quotaLimitHasBeenSet = true;
    }

    if (value.HasMember("Enabled") && !value["Enabled"].IsNull())
    {
        if (!value["Enabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.Enabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enabled = value["Enabled"].GetBool();
        m_enabledHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("ModifyTime") && !value["ModifyTime"].IsNull())
    {
        if (!value["ModifyTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.ModifyTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modifyTime = string(value["ModifyTime"].GetString());
        m_modifyTimeHasBeenSet = true;
    }

    if (value.HasMember("Source") && !value["Source"].IsNull())
    {
        if (!value["Source"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.Source` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_source = string(value["Source"].GetString());
        m_sourceHasBeenSet = true;
    }

    if (value.HasMember("ExceedAction") && !value["ExceedAction"].IsNull())
    {
        if (!value["ExceedAction"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.ExceedAction` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_exceedAction = string(value["ExceedAction"].GetString());
        m_exceedActionHasBeenSet = true;
    }

    if (value.HasMember("CacheHitStat") && !value["CacheHitStat"].IsNull())
    {
        if (!value["CacheHitStat"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.CacheHitStat` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cacheHitStat = string(value["CacheHitStat"].GetString());
        m_cacheHitStatHasBeenSet = true;
    }

    if (value.HasMember("ConsumerGroupPath") && !value["ConsumerGroupPath"].IsNull())
    {
        if (!value["ConsumerGroupPath"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.ConsumerGroupPath` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_consumerGroupPath = string(value["ConsumerGroupPath"].GetString());
        m_consumerGroupPathHasBeenSet = true;
    }

    if (value.HasMember("ConsumerGroupActive") && !value["ConsumerGroupActive"].IsNull())
    {
        if (!value["ConsumerGroupActive"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.ConsumerGroupActive` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_consumerGroupActive = value["ConsumerGroupActive"].GetBool();
        m_consumerGroupActiveHasBeenSet = true;
    }

    if (value.HasMember("Used") && !value["Used"].IsNull())
    {
        if (!value["Used"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.Used` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_used = value["Used"].GetInt64();
        m_usedHasBeenSet = true;
    }

    if (value.HasMember("UsedExact") && !value["UsedExact"].IsNull())
    {
        if (!value["UsedExact"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.UsedExact` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_usedExact = value["UsedExact"].GetDouble();
        m_usedExactHasBeenSet = true;
    }

    if (value.HasMember("UsageRate") && !value["UsageRate"].IsNull())
    {
        if (!value["UsageRate"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.UsageRate` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_usageRate = value["UsageRate"].GetDouble();
        m_usageRateHasBeenSet = true;
    }

    if (value.HasMember("AlarmLevel") && !value["AlarmLevel"].IsNull())
    {
        if (!value["AlarmLevel"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.AlarmLevel` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_alarmLevel = string(value["AlarmLevel"].GetString());
        m_alarmLevelHasBeenSet = true;
    }

    if (value.HasMember("SecretKeyCount") && !value["SecretKeyCount"].IsNull())
    {
        if (!value["SecretKeyCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.SecretKeyCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_secretKeyCount = value["SecretKeyCount"].GetInt64();
        m_secretKeyCountHasBeenSet = true;
    }

    if (value.HasMember("RelationType") && !value["RelationType"].IsNull())
    {
        if (!value["RelationType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.RelationType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_relationType = string(value["RelationType"].GetString());
        m_relationTypeHasBeenSet = true;
    }

    if (value.HasMember("Depth") && !value["Depth"].IsNull())
    {
        if (!value["Depth"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaRelationListItem.Depth` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_depth = value["Depth"].GetInt64();
        m_depthHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWQuotaRelationListItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceType.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceName.c_str(), allocator).Move(), allocator);
    }

    if (m_quotaTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QuotaType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_quotaType.c_str(), allocator).Move(), allocator);
    }

    if (m_periodUnitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PeriodUnit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_periodUnit.c_str(), allocator).Move(), allocator);
    }

    if (m_quotaLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QuotaLimit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_quotaLimit, allocator);
    }

    if (m_enabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enabled, allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_modifyTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModifyTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modifyTime.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Source";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_source.c_str(), allocator).Move(), allocator);
    }

    if (m_exceedActionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExceedAction";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_exceedAction.c_str(), allocator).Move(), allocator);
    }

    if (m_cacheHitStatHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CacheHitStat";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cacheHitStat.c_str(), allocator).Move(), allocator);
    }

    if (m_consumerGroupPathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConsumerGroupPath";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_consumerGroupPath.c_str(), allocator).Move(), allocator);
    }

    if (m_consumerGroupActiveHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConsumerGroupActive";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_consumerGroupActive, allocator);
    }

    if (m_usedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Used";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_used, allocator);
    }

    if (m_usedExactHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UsedExact";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_usedExact, allocator);
    }

    if (m_usageRateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UsageRate";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_usageRate, allocator);
    }

    if (m_alarmLevelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AlarmLevel";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_alarmLevel.c_str(), allocator).Move(), allocator);
    }

    if (m_secretKeyCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecretKeyCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_secretKeyCount, allocator);
    }

    if (m_relationTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RelationType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_relationType.c_str(), allocator).Move(), allocator);
    }

    if (m_depthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Depth";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_depth, allocator);
    }

}


string AIGWQuotaRelationListItem::GetId() const
{
    return m_id;
}

void AIGWQuotaRelationListItem::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string AIGWQuotaRelationListItem::GetResourceType() const
{
    return m_resourceType;
}

void AIGWQuotaRelationListItem::SetResourceType(const string& _resourceType)
{
    m_resourceType = _resourceType;
    m_resourceTypeHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::ResourceTypeHasBeenSet() const
{
    return m_resourceTypeHasBeenSet;
}

string AIGWQuotaRelationListItem::GetResourceId() const
{
    return m_resourceId;
}

void AIGWQuotaRelationListItem::SetResourceId(const string& _resourceId)
{
    m_resourceId = _resourceId;
    m_resourceIdHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::ResourceIdHasBeenSet() const
{
    return m_resourceIdHasBeenSet;
}

string AIGWQuotaRelationListItem::GetResourceName() const
{
    return m_resourceName;
}

void AIGWQuotaRelationListItem::SetResourceName(const string& _resourceName)
{
    m_resourceName = _resourceName;
    m_resourceNameHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::ResourceNameHasBeenSet() const
{
    return m_resourceNameHasBeenSet;
}

string AIGWQuotaRelationListItem::GetQuotaType() const
{
    return m_quotaType;
}

void AIGWQuotaRelationListItem::SetQuotaType(const string& _quotaType)
{
    m_quotaType = _quotaType;
    m_quotaTypeHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::QuotaTypeHasBeenSet() const
{
    return m_quotaTypeHasBeenSet;
}

string AIGWQuotaRelationListItem::GetPeriodUnit() const
{
    return m_periodUnit;
}

void AIGWQuotaRelationListItem::SetPeriodUnit(const string& _periodUnit)
{
    m_periodUnit = _periodUnit;
    m_periodUnitHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::PeriodUnitHasBeenSet() const
{
    return m_periodUnitHasBeenSet;
}

uint64_t AIGWQuotaRelationListItem::GetQuotaLimit() const
{
    return m_quotaLimit;
}

void AIGWQuotaRelationListItem::SetQuotaLimit(const uint64_t& _quotaLimit)
{
    m_quotaLimit = _quotaLimit;
    m_quotaLimitHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::QuotaLimitHasBeenSet() const
{
    return m_quotaLimitHasBeenSet;
}

bool AIGWQuotaRelationListItem::GetEnabled() const
{
    return m_enabled;
}

void AIGWQuotaRelationListItem::SetEnabled(const bool& _enabled)
{
    m_enabled = _enabled;
    m_enabledHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::EnabledHasBeenSet() const
{
    return m_enabledHasBeenSet;
}

string AIGWQuotaRelationListItem::GetCreateTime() const
{
    return m_createTime;
}

void AIGWQuotaRelationListItem::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string AIGWQuotaRelationListItem::GetModifyTime() const
{
    return m_modifyTime;
}

void AIGWQuotaRelationListItem::SetModifyTime(const string& _modifyTime)
{
    m_modifyTime = _modifyTime;
    m_modifyTimeHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::ModifyTimeHasBeenSet() const
{
    return m_modifyTimeHasBeenSet;
}

string AIGWQuotaRelationListItem::GetSource() const
{
    return m_source;
}

void AIGWQuotaRelationListItem::SetSource(const string& _source)
{
    m_source = _source;
    m_sourceHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::SourceHasBeenSet() const
{
    return m_sourceHasBeenSet;
}

string AIGWQuotaRelationListItem::GetExceedAction() const
{
    return m_exceedAction;
}

void AIGWQuotaRelationListItem::SetExceedAction(const string& _exceedAction)
{
    m_exceedAction = _exceedAction;
    m_exceedActionHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::ExceedActionHasBeenSet() const
{
    return m_exceedActionHasBeenSet;
}

string AIGWQuotaRelationListItem::GetCacheHitStat() const
{
    return m_cacheHitStat;
}

void AIGWQuotaRelationListItem::SetCacheHitStat(const string& _cacheHitStat)
{
    m_cacheHitStat = _cacheHitStat;
    m_cacheHitStatHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::CacheHitStatHasBeenSet() const
{
    return m_cacheHitStatHasBeenSet;
}

string AIGWQuotaRelationListItem::GetConsumerGroupPath() const
{
    return m_consumerGroupPath;
}

void AIGWQuotaRelationListItem::SetConsumerGroupPath(const string& _consumerGroupPath)
{
    m_consumerGroupPath = _consumerGroupPath;
    m_consumerGroupPathHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::ConsumerGroupPathHasBeenSet() const
{
    return m_consumerGroupPathHasBeenSet;
}

bool AIGWQuotaRelationListItem::GetConsumerGroupActive() const
{
    return m_consumerGroupActive;
}

void AIGWQuotaRelationListItem::SetConsumerGroupActive(const bool& _consumerGroupActive)
{
    m_consumerGroupActive = _consumerGroupActive;
    m_consumerGroupActiveHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::ConsumerGroupActiveHasBeenSet() const
{
    return m_consumerGroupActiveHasBeenSet;
}

int64_t AIGWQuotaRelationListItem::GetUsed() const
{
    return m_used;
}

void AIGWQuotaRelationListItem::SetUsed(const int64_t& _used)
{
    m_used = _used;
    m_usedHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::UsedHasBeenSet() const
{
    return m_usedHasBeenSet;
}

double AIGWQuotaRelationListItem::GetUsedExact() const
{
    return m_usedExact;
}

void AIGWQuotaRelationListItem::SetUsedExact(const double& _usedExact)
{
    m_usedExact = _usedExact;
    m_usedExactHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::UsedExactHasBeenSet() const
{
    return m_usedExactHasBeenSet;
}

double AIGWQuotaRelationListItem::GetUsageRate() const
{
    return m_usageRate;
}

void AIGWQuotaRelationListItem::SetUsageRate(const double& _usageRate)
{
    m_usageRate = _usageRate;
    m_usageRateHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::UsageRateHasBeenSet() const
{
    return m_usageRateHasBeenSet;
}

string AIGWQuotaRelationListItem::GetAlarmLevel() const
{
    return m_alarmLevel;
}

void AIGWQuotaRelationListItem::SetAlarmLevel(const string& _alarmLevel)
{
    m_alarmLevel = _alarmLevel;
    m_alarmLevelHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::AlarmLevelHasBeenSet() const
{
    return m_alarmLevelHasBeenSet;
}

int64_t AIGWQuotaRelationListItem::GetSecretKeyCount() const
{
    return m_secretKeyCount;
}

void AIGWQuotaRelationListItem::SetSecretKeyCount(const int64_t& _secretKeyCount)
{
    m_secretKeyCount = _secretKeyCount;
    m_secretKeyCountHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::SecretKeyCountHasBeenSet() const
{
    return m_secretKeyCountHasBeenSet;
}

string AIGWQuotaRelationListItem::GetRelationType() const
{
    return m_relationType;
}

void AIGWQuotaRelationListItem::SetRelationType(const string& _relationType)
{
    m_relationType = _relationType;
    m_relationTypeHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::RelationTypeHasBeenSet() const
{
    return m_relationTypeHasBeenSet;
}

int64_t AIGWQuotaRelationListItem::GetDepth() const
{
    return m_depth;
}

void AIGWQuotaRelationListItem::SetDepth(const int64_t& _depth)
{
    m_depth = _depth;
    m_depthHasBeenSet = true;
}

bool AIGWQuotaRelationListItem::DepthHasBeenSet() const
{
    return m_depthHasBeenSet;
}

