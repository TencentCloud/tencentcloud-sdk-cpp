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

#include <tencentcloud/cngw/v20230418/model/AIGWQuotaDetail.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWQuotaDetail::AIGWQuotaDetail() :
    m_idHasBeenSet(false),
    m_resourceTypeHasBeenSet(false),
    m_resourceIdHasBeenSet(false),
    m_resourceNameHasBeenSet(false),
    m_quotaTypeHasBeenSet(false),
    m_periodUnitHasBeenSet(false),
    m_quotaLimitHasBeenSet(false),
    m_enabledHasBeenSet(false),
    m_usedHasBeenSet(false),
    m_usageRateHasBeenSet(false),
    m_alarmLevelHasBeenSet(false),
    m_sourceHasBeenSet(false),
    m_exceedActionHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_modifyTimeHasBeenSet(false),
    m_cacheHitStatHasBeenSet(false),
    m_setExceedPercentageHasBeenSet(false),
    m_exceedPercentageHasBeenSet(false),
    m_usedExactHasBeenSet(false),
    m_consumerGroupPathHasBeenSet(false),
    m_consumerGroupActiveHasBeenSet(false),
    m_subResourcesHasBeenSet(false),
    m_quotaCarryOverEnabledHasBeenSet(false),
    m_quotaCarryOverLimitHasBeenSet(false),
    m_quotaCarryInAmountHasBeenSet(false),
    m_effectiveLimitHasBeenSet(false),
    m_scopeHasBeenSet(false),
    m_subResourceTypeHasBeenSet(false),
    m_subResourceCountHasBeenSet(false),
    m_usageStatusHasBeenSet(false),
    m_userScopeHasBeenSet(false),
    m_userIdHasBeenSet(false)
{
}

CoreInternalOutcome AIGWQuotaDetail::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("ResourceType") && !value["ResourceType"].IsNull())
    {
        if (!value["ResourceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.ResourceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceType = string(value["ResourceType"].GetString());
        m_resourceTypeHasBeenSet = true;
    }

    if (value.HasMember("ResourceId") && !value["ResourceId"].IsNull())
    {
        if (!value["ResourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.ResourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceId = string(value["ResourceId"].GetString());
        m_resourceIdHasBeenSet = true;
    }

    if (value.HasMember("ResourceName") && !value["ResourceName"].IsNull())
    {
        if (!value["ResourceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.ResourceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceName = string(value["ResourceName"].GetString());
        m_resourceNameHasBeenSet = true;
    }

    if (value.HasMember("QuotaType") && !value["QuotaType"].IsNull())
    {
        if (!value["QuotaType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.QuotaType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_quotaType = string(value["QuotaType"].GetString());
        m_quotaTypeHasBeenSet = true;
    }

    if (value.HasMember("PeriodUnit") && !value["PeriodUnit"].IsNull())
    {
        if (!value["PeriodUnit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.PeriodUnit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_periodUnit = string(value["PeriodUnit"].GetString());
        m_periodUnitHasBeenSet = true;
    }

    if (value.HasMember("QuotaLimit") && !value["QuotaLimit"].IsNull())
    {
        if (!value["QuotaLimit"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.QuotaLimit` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_quotaLimit = value["QuotaLimit"].GetInt64();
        m_quotaLimitHasBeenSet = true;
    }

    if (value.HasMember("Enabled") && !value["Enabled"].IsNull())
    {
        if (!value["Enabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.Enabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enabled = value["Enabled"].GetBool();
        m_enabledHasBeenSet = true;
    }

    if (value.HasMember("Used") && !value["Used"].IsNull())
    {
        if (!value["Used"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.Used` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_used = value["Used"].GetInt64();
        m_usedHasBeenSet = true;
    }

    if (value.HasMember("UsageRate") && !value["UsageRate"].IsNull())
    {
        if (!value["UsageRate"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.UsageRate` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_usageRate = value["UsageRate"].GetDouble();
        m_usageRateHasBeenSet = true;
    }

    if (value.HasMember("AlarmLevel") && !value["AlarmLevel"].IsNull())
    {
        if (!value["AlarmLevel"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.AlarmLevel` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_alarmLevel = string(value["AlarmLevel"].GetString());
        m_alarmLevelHasBeenSet = true;
    }

    if (value.HasMember("Source") && !value["Source"].IsNull())
    {
        if (!value["Source"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.Source` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_source = string(value["Source"].GetString());
        m_sourceHasBeenSet = true;
    }

    if (value.HasMember("ExceedAction") && !value["ExceedAction"].IsNull())
    {
        if (!value["ExceedAction"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.ExceedAction` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_exceedAction = string(value["ExceedAction"].GetString());
        m_exceedActionHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("ModifyTime") && !value["ModifyTime"].IsNull())
    {
        if (!value["ModifyTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.ModifyTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modifyTime = string(value["ModifyTime"].GetString());
        m_modifyTimeHasBeenSet = true;
    }

    if (value.HasMember("CacheHitStat") && !value["CacheHitStat"].IsNull())
    {
        if (!value["CacheHitStat"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.CacheHitStat` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cacheHitStat = string(value["CacheHitStat"].GetString());
        m_cacheHitStatHasBeenSet = true;
    }

    if (value.HasMember("SetExceedPercentage") && !value["SetExceedPercentage"].IsNull())
    {
        if (!value["SetExceedPercentage"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.SetExceedPercentage` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_setExceedPercentage = value["SetExceedPercentage"].GetBool();
        m_setExceedPercentageHasBeenSet = true;
    }

    if (value.HasMember("ExceedPercentage") && !value["ExceedPercentage"].IsNull())
    {
        if (!value["ExceedPercentage"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.ExceedPercentage` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_exceedPercentage = value["ExceedPercentage"].GetUint64();
        m_exceedPercentageHasBeenSet = true;
    }

    if (value.HasMember("UsedExact") && !value["UsedExact"].IsNull())
    {
        if (!value["UsedExact"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.UsedExact` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_usedExact = value["UsedExact"].GetDouble();
        m_usedExactHasBeenSet = true;
    }

    if (value.HasMember("ConsumerGroupPath") && !value["ConsumerGroupPath"].IsNull())
    {
        if (!value["ConsumerGroupPath"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.ConsumerGroupPath` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_consumerGroupPath = string(value["ConsumerGroupPath"].GetString());
        m_consumerGroupPathHasBeenSet = true;
    }

    if (value.HasMember("ConsumerGroupActive") && !value["ConsumerGroupActive"].IsNull())
    {
        if (!value["ConsumerGroupActive"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.ConsumerGroupActive` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_consumerGroupActive = value["ConsumerGroupActive"].GetBool();
        m_consumerGroupActiveHasBeenSet = true;
    }

    if (value.HasMember("SubResources") && !value["SubResources"].IsNull())
    {
        if (!value["SubResources"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.SubResources` is not array type"));

        const rapidjson::Value &tmpValue = value["SubResources"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIGWQuotaSubItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_subResources.push_back(item);
        }
        m_subResourcesHasBeenSet = true;
    }

    if (value.HasMember("QuotaCarryOverEnabled") && !value["QuotaCarryOverEnabled"].IsNull())
    {
        if (!value["QuotaCarryOverEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.QuotaCarryOverEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_quotaCarryOverEnabled = value["QuotaCarryOverEnabled"].GetBool();
        m_quotaCarryOverEnabledHasBeenSet = true;
    }

    if (value.HasMember("QuotaCarryOverLimit") && !value["QuotaCarryOverLimit"].IsNull())
    {
        if (!value["QuotaCarryOverLimit"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.QuotaCarryOverLimit` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_quotaCarryOverLimit = value["QuotaCarryOverLimit"].GetUint64();
        m_quotaCarryOverLimitHasBeenSet = true;
    }

    if (value.HasMember("QuotaCarryInAmount") && !value["QuotaCarryInAmount"].IsNull())
    {
        if (!value["QuotaCarryInAmount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.QuotaCarryInAmount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_quotaCarryInAmount = value["QuotaCarryInAmount"].GetUint64();
        m_quotaCarryInAmountHasBeenSet = true;
    }

    if (value.HasMember("EffectiveLimit") && !value["EffectiveLimit"].IsNull())
    {
        if (!value["EffectiveLimit"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.EffectiveLimit` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_effectiveLimit = value["EffectiveLimit"].GetUint64();
        m_effectiveLimitHasBeenSet = true;
    }

    if (value.HasMember("Scope") && !value["Scope"].IsNull())
    {
        if (!value["Scope"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.Scope` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_scope = string(value["Scope"].GetString());
        m_scopeHasBeenSet = true;
    }

    if (value.HasMember("SubResourceType") && !value["SubResourceType"].IsNull())
    {
        if (!value["SubResourceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.SubResourceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subResourceType = string(value["SubResourceType"].GetString());
        m_subResourceTypeHasBeenSet = true;
    }

    if (value.HasMember("SubResourceCount") && !value["SubResourceCount"].IsNull())
    {
        if (!value["SubResourceCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.SubResourceCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_subResourceCount = value["SubResourceCount"].GetInt64();
        m_subResourceCountHasBeenSet = true;
    }

    if (value.HasMember("UsageStatus") && !value["UsageStatus"].IsNull())
    {
        if (!value["UsageStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.UsageStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_usageStatus = string(value["UsageStatus"].GetString());
        m_usageStatusHasBeenSet = true;
    }

    if (value.HasMember("UserScope") && !value["UserScope"].IsNull())
    {
        if (!value["UserScope"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.UserScope` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_userScope = string(value["UserScope"].GetString());
        m_userScopeHasBeenSet = true;
    }

    if (value.HasMember("UserId") && !value["UserId"].IsNull())
    {
        if (!value["UserId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaDetail.UserId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_userId = string(value["UserId"].GetString());
        m_userIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWQuotaDetail::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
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

    if (m_usedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Used";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_used, allocator);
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

    if (m_cacheHitStatHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CacheHitStat";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cacheHitStat.c_str(), allocator).Move(), allocator);
    }

    if (m_setExceedPercentageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SetExceedPercentage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_setExceedPercentage, allocator);
    }

    if (m_exceedPercentageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExceedPercentage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_exceedPercentage, allocator);
    }

    if (m_usedExactHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UsedExact";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_usedExact, allocator);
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

    if (m_subResourcesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubResources";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_subResources.begin(); itr != m_subResources.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_quotaCarryOverEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QuotaCarryOverEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_quotaCarryOverEnabled, allocator);
    }

    if (m_quotaCarryOverLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QuotaCarryOverLimit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_quotaCarryOverLimit, allocator);
    }

    if (m_quotaCarryInAmountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QuotaCarryInAmount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_quotaCarryInAmount, allocator);
    }

    if (m_effectiveLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EffectiveLimit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_effectiveLimit, allocator);
    }

    if (m_scopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Scope";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_scope.c_str(), allocator).Move(), allocator);
    }

    if (m_subResourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubResourceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subResourceType.c_str(), allocator).Move(), allocator);
    }

    if (m_subResourceCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubResourceCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_subResourceCount, allocator);
    }

    if (m_usageStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UsageStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_usageStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_userScopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserScope";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_userScope.c_str(), allocator).Move(), allocator);
    }

    if (m_userIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_userId.c_str(), allocator).Move(), allocator);
    }

}


string AIGWQuotaDetail::GetId() const
{
    return m_id;
}

void AIGWQuotaDetail::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool AIGWQuotaDetail::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string AIGWQuotaDetail::GetResourceType() const
{
    return m_resourceType;
}

void AIGWQuotaDetail::SetResourceType(const string& _resourceType)
{
    m_resourceType = _resourceType;
    m_resourceTypeHasBeenSet = true;
}

bool AIGWQuotaDetail::ResourceTypeHasBeenSet() const
{
    return m_resourceTypeHasBeenSet;
}

string AIGWQuotaDetail::GetResourceId() const
{
    return m_resourceId;
}

void AIGWQuotaDetail::SetResourceId(const string& _resourceId)
{
    m_resourceId = _resourceId;
    m_resourceIdHasBeenSet = true;
}

bool AIGWQuotaDetail::ResourceIdHasBeenSet() const
{
    return m_resourceIdHasBeenSet;
}

string AIGWQuotaDetail::GetResourceName() const
{
    return m_resourceName;
}

void AIGWQuotaDetail::SetResourceName(const string& _resourceName)
{
    m_resourceName = _resourceName;
    m_resourceNameHasBeenSet = true;
}

bool AIGWQuotaDetail::ResourceNameHasBeenSet() const
{
    return m_resourceNameHasBeenSet;
}

string AIGWQuotaDetail::GetQuotaType() const
{
    return m_quotaType;
}

void AIGWQuotaDetail::SetQuotaType(const string& _quotaType)
{
    m_quotaType = _quotaType;
    m_quotaTypeHasBeenSet = true;
}

bool AIGWQuotaDetail::QuotaTypeHasBeenSet() const
{
    return m_quotaTypeHasBeenSet;
}

string AIGWQuotaDetail::GetPeriodUnit() const
{
    return m_periodUnit;
}

void AIGWQuotaDetail::SetPeriodUnit(const string& _periodUnit)
{
    m_periodUnit = _periodUnit;
    m_periodUnitHasBeenSet = true;
}

bool AIGWQuotaDetail::PeriodUnitHasBeenSet() const
{
    return m_periodUnitHasBeenSet;
}

int64_t AIGWQuotaDetail::GetQuotaLimit() const
{
    return m_quotaLimit;
}

void AIGWQuotaDetail::SetQuotaLimit(const int64_t& _quotaLimit)
{
    m_quotaLimit = _quotaLimit;
    m_quotaLimitHasBeenSet = true;
}

bool AIGWQuotaDetail::QuotaLimitHasBeenSet() const
{
    return m_quotaLimitHasBeenSet;
}

bool AIGWQuotaDetail::GetEnabled() const
{
    return m_enabled;
}

void AIGWQuotaDetail::SetEnabled(const bool& _enabled)
{
    m_enabled = _enabled;
    m_enabledHasBeenSet = true;
}

bool AIGWQuotaDetail::EnabledHasBeenSet() const
{
    return m_enabledHasBeenSet;
}

int64_t AIGWQuotaDetail::GetUsed() const
{
    return m_used;
}

void AIGWQuotaDetail::SetUsed(const int64_t& _used)
{
    m_used = _used;
    m_usedHasBeenSet = true;
}

bool AIGWQuotaDetail::UsedHasBeenSet() const
{
    return m_usedHasBeenSet;
}

double AIGWQuotaDetail::GetUsageRate() const
{
    return m_usageRate;
}

void AIGWQuotaDetail::SetUsageRate(const double& _usageRate)
{
    m_usageRate = _usageRate;
    m_usageRateHasBeenSet = true;
}

bool AIGWQuotaDetail::UsageRateHasBeenSet() const
{
    return m_usageRateHasBeenSet;
}

string AIGWQuotaDetail::GetAlarmLevel() const
{
    return m_alarmLevel;
}

void AIGWQuotaDetail::SetAlarmLevel(const string& _alarmLevel)
{
    m_alarmLevel = _alarmLevel;
    m_alarmLevelHasBeenSet = true;
}

bool AIGWQuotaDetail::AlarmLevelHasBeenSet() const
{
    return m_alarmLevelHasBeenSet;
}

string AIGWQuotaDetail::GetSource() const
{
    return m_source;
}

void AIGWQuotaDetail::SetSource(const string& _source)
{
    m_source = _source;
    m_sourceHasBeenSet = true;
}

bool AIGWQuotaDetail::SourceHasBeenSet() const
{
    return m_sourceHasBeenSet;
}

string AIGWQuotaDetail::GetExceedAction() const
{
    return m_exceedAction;
}

void AIGWQuotaDetail::SetExceedAction(const string& _exceedAction)
{
    m_exceedAction = _exceedAction;
    m_exceedActionHasBeenSet = true;
}

bool AIGWQuotaDetail::ExceedActionHasBeenSet() const
{
    return m_exceedActionHasBeenSet;
}

string AIGWQuotaDetail::GetCreateTime() const
{
    return m_createTime;
}

void AIGWQuotaDetail::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool AIGWQuotaDetail::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string AIGWQuotaDetail::GetModifyTime() const
{
    return m_modifyTime;
}

void AIGWQuotaDetail::SetModifyTime(const string& _modifyTime)
{
    m_modifyTime = _modifyTime;
    m_modifyTimeHasBeenSet = true;
}

bool AIGWQuotaDetail::ModifyTimeHasBeenSet() const
{
    return m_modifyTimeHasBeenSet;
}

string AIGWQuotaDetail::GetCacheHitStat() const
{
    return m_cacheHitStat;
}

void AIGWQuotaDetail::SetCacheHitStat(const string& _cacheHitStat)
{
    m_cacheHitStat = _cacheHitStat;
    m_cacheHitStatHasBeenSet = true;
}

bool AIGWQuotaDetail::CacheHitStatHasBeenSet() const
{
    return m_cacheHitStatHasBeenSet;
}

bool AIGWQuotaDetail::GetSetExceedPercentage() const
{
    return m_setExceedPercentage;
}

void AIGWQuotaDetail::SetSetExceedPercentage(const bool& _setExceedPercentage)
{
    m_setExceedPercentage = _setExceedPercentage;
    m_setExceedPercentageHasBeenSet = true;
}

bool AIGWQuotaDetail::SetExceedPercentageHasBeenSet() const
{
    return m_setExceedPercentageHasBeenSet;
}

uint64_t AIGWQuotaDetail::GetExceedPercentage() const
{
    return m_exceedPercentage;
}

void AIGWQuotaDetail::SetExceedPercentage(const uint64_t& _exceedPercentage)
{
    m_exceedPercentage = _exceedPercentage;
    m_exceedPercentageHasBeenSet = true;
}

bool AIGWQuotaDetail::ExceedPercentageHasBeenSet() const
{
    return m_exceedPercentageHasBeenSet;
}

double AIGWQuotaDetail::GetUsedExact() const
{
    return m_usedExact;
}

void AIGWQuotaDetail::SetUsedExact(const double& _usedExact)
{
    m_usedExact = _usedExact;
    m_usedExactHasBeenSet = true;
}

bool AIGWQuotaDetail::UsedExactHasBeenSet() const
{
    return m_usedExactHasBeenSet;
}

string AIGWQuotaDetail::GetConsumerGroupPath() const
{
    return m_consumerGroupPath;
}

void AIGWQuotaDetail::SetConsumerGroupPath(const string& _consumerGroupPath)
{
    m_consumerGroupPath = _consumerGroupPath;
    m_consumerGroupPathHasBeenSet = true;
}

bool AIGWQuotaDetail::ConsumerGroupPathHasBeenSet() const
{
    return m_consumerGroupPathHasBeenSet;
}

bool AIGWQuotaDetail::GetConsumerGroupActive() const
{
    return m_consumerGroupActive;
}

void AIGWQuotaDetail::SetConsumerGroupActive(const bool& _consumerGroupActive)
{
    m_consumerGroupActive = _consumerGroupActive;
    m_consumerGroupActiveHasBeenSet = true;
}

bool AIGWQuotaDetail::ConsumerGroupActiveHasBeenSet() const
{
    return m_consumerGroupActiveHasBeenSet;
}

vector<AIGWQuotaSubItem> AIGWQuotaDetail::GetSubResources() const
{
    return m_subResources;
}

void AIGWQuotaDetail::SetSubResources(const vector<AIGWQuotaSubItem>& _subResources)
{
    m_subResources = _subResources;
    m_subResourcesHasBeenSet = true;
}

bool AIGWQuotaDetail::SubResourcesHasBeenSet() const
{
    return m_subResourcesHasBeenSet;
}

bool AIGWQuotaDetail::GetQuotaCarryOverEnabled() const
{
    return m_quotaCarryOverEnabled;
}

void AIGWQuotaDetail::SetQuotaCarryOverEnabled(const bool& _quotaCarryOverEnabled)
{
    m_quotaCarryOverEnabled = _quotaCarryOverEnabled;
    m_quotaCarryOverEnabledHasBeenSet = true;
}

bool AIGWQuotaDetail::QuotaCarryOverEnabledHasBeenSet() const
{
    return m_quotaCarryOverEnabledHasBeenSet;
}

uint64_t AIGWQuotaDetail::GetQuotaCarryOverLimit() const
{
    return m_quotaCarryOverLimit;
}

void AIGWQuotaDetail::SetQuotaCarryOverLimit(const uint64_t& _quotaCarryOverLimit)
{
    m_quotaCarryOverLimit = _quotaCarryOverLimit;
    m_quotaCarryOverLimitHasBeenSet = true;
}

bool AIGWQuotaDetail::QuotaCarryOverLimitHasBeenSet() const
{
    return m_quotaCarryOverLimitHasBeenSet;
}

uint64_t AIGWQuotaDetail::GetQuotaCarryInAmount() const
{
    return m_quotaCarryInAmount;
}

void AIGWQuotaDetail::SetQuotaCarryInAmount(const uint64_t& _quotaCarryInAmount)
{
    m_quotaCarryInAmount = _quotaCarryInAmount;
    m_quotaCarryInAmountHasBeenSet = true;
}

bool AIGWQuotaDetail::QuotaCarryInAmountHasBeenSet() const
{
    return m_quotaCarryInAmountHasBeenSet;
}

uint64_t AIGWQuotaDetail::GetEffectiveLimit() const
{
    return m_effectiveLimit;
}

void AIGWQuotaDetail::SetEffectiveLimit(const uint64_t& _effectiveLimit)
{
    m_effectiveLimit = _effectiveLimit;
    m_effectiveLimitHasBeenSet = true;
}

bool AIGWQuotaDetail::EffectiveLimitHasBeenSet() const
{
    return m_effectiveLimitHasBeenSet;
}

string AIGWQuotaDetail::GetScope() const
{
    return m_scope;
}

void AIGWQuotaDetail::SetScope(const string& _scope)
{
    m_scope = _scope;
    m_scopeHasBeenSet = true;
}

bool AIGWQuotaDetail::ScopeHasBeenSet() const
{
    return m_scopeHasBeenSet;
}

string AIGWQuotaDetail::GetSubResourceType() const
{
    return m_subResourceType;
}

void AIGWQuotaDetail::SetSubResourceType(const string& _subResourceType)
{
    m_subResourceType = _subResourceType;
    m_subResourceTypeHasBeenSet = true;
}

bool AIGWQuotaDetail::SubResourceTypeHasBeenSet() const
{
    return m_subResourceTypeHasBeenSet;
}

int64_t AIGWQuotaDetail::GetSubResourceCount() const
{
    return m_subResourceCount;
}

void AIGWQuotaDetail::SetSubResourceCount(const int64_t& _subResourceCount)
{
    m_subResourceCount = _subResourceCount;
    m_subResourceCountHasBeenSet = true;
}

bool AIGWQuotaDetail::SubResourceCountHasBeenSet() const
{
    return m_subResourceCountHasBeenSet;
}

string AIGWQuotaDetail::GetUsageStatus() const
{
    return m_usageStatus;
}

void AIGWQuotaDetail::SetUsageStatus(const string& _usageStatus)
{
    m_usageStatus = _usageStatus;
    m_usageStatusHasBeenSet = true;
}

bool AIGWQuotaDetail::UsageStatusHasBeenSet() const
{
    return m_usageStatusHasBeenSet;
}

string AIGWQuotaDetail::GetUserScope() const
{
    return m_userScope;
}

void AIGWQuotaDetail::SetUserScope(const string& _userScope)
{
    m_userScope = _userScope;
    m_userScopeHasBeenSet = true;
}

bool AIGWQuotaDetail::UserScopeHasBeenSet() const
{
    return m_userScopeHasBeenSet;
}

string AIGWQuotaDetail::GetUserId() const
{
    return m_userId;
}

void AIGWQuotaDetail::SetUserId(const string& _userId)
{
    m_userId = _userId;
    m_userIdHasBeenSet = true;
}

bool AIGWQuotaDetail::UserIdHasBeenSet() const
{
    return m_userIdHasBeenSet;
}

