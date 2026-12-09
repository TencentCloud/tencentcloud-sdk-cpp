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

#include <tencentcloud/tione/v20211111/model/SchedulePolicy.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

SchedulePolicy::SchedulePolicy() :
    m_priorityClassHasBeenSet(false),
    m_backOffLimitHasBeenSet(false),
    m_crossResourceGroupSchedulingHasBeenSet(false),
    m_disableTaskFailureAsRestartTriggerHasBeenSet(false),
    m_checkNodeFailureAsRestartTriggerHasBeenSet(false),
    m_resourceReservationConfigHasBeenSet(false)
{
}

CoreInternalOutcome SchedulePolicy::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("PriorityClass") && !value["PriorityClass"].IsNull())
    {
        if (!value["PriorityClass"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SchedulePolicy.PriorityClass` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_priorityClass = string(value["PriorityClass"].GetString());
        m_priorityClassHasBeenSet = true;
    }

    if (value.HasMember("BackOffLimit") && !value["BackOffLimit"].IsNull())
    {
        if (!value["BackOffLimit"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SchedulePolicy.BackOffLimit` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_backOffLimit = value["BackOffLimit"].GetInt64();
        m_backOffLimitHasBeenSet = true;
    }

    if (value.HasMember("CrossResourceGroupScheduling") && !value["CrossResourceGroupScheduling"].IsNull())
    {
        if (!value["CrossResourceGroupScheduling"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `SchedulePolicy.CrossResourceGroupScheduling` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_crossResourceGroupScheduling = value["CrossResourceGroupScheduling"].GetBool();
        m_crossResourceGroupSchedulingHasBeenSet = true;
    }

    if (value.HasMember("DisableTaskFailureAsRestartTrigger") && !value["DisableTaskFailureAsRestartTrigger"].IsNull())
    {
        if (!value["DisableTaskFailureAsRestartTrigger"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `SchedulePolicy.DisableTaskFailureAsRestartTrigger` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_disableTaskFailureAsRestartTrigger = value["DisableTaskFailureAsRestartTrigger"].GetBool();
        m_disableTaskFailureAsRestartTriggerHasBeenSet = true;
    }

    if (value.HasMember("CheckNodeFailureAsRestartTrigger") && !value["CheckNodeFailureAsRestartTrigger"].IsNull())
    {
        if (!value["CheckNodeFailureAsRestartTrigger"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `SchedulePolicy.CheckNodeFailureAsRestartTrigger` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_checkNodeFailureAsRestartTrigger = value["CheckNodeFailureAsRestartTrigger"].GetBool();
        m_checkNodeFailureAsRestartTriggerHasBeenSet = true;
    }

    if (value.HasMember("ResourceReservationConfig") && !value["ResourceReservationConfig"].IsNull())
    {
        if (!value["ResourceReservationConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SchedulePolicy.ResourceReservationConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_resourceReservationConfig.Deserialize(value["ResourceReservationConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_resourceReservationConfigHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SchedulePolicy::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_priorityClassHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PriorityClass";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_priorityClass.c_str(), allocator).Move(), allocator);
    }

    if (m_backOffLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BackOffLimit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_backOffLimit, allocator);
    }

    if (m_crossResourceGroupSchedulingHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CrossResourceGroupScheduling";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_crossResourceGroupScheduling, allocator);
    }

    if (m_disableTaskFailureAsRestartTriggerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DisableTaskFailureAsRestartTrigger";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_disableTaskFailureAsRestartTrigger, allocator);
    }

    if (m_checkNodeFailureAsRestartTriggerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CheckNodeFailureAsRestartTrigger";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_checkNodeFailureAsRestartTrigger, allocator);
    }

    if (m_resourceReservationConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceReservationConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_resourceReservationConfig.ToJsonObject(value[key.c_str()], allocator);
    }

}


string SchedulePolicy::GetPriorityClass() const
{
    return m_priorityClass;
}

void SchedulePolicy::SetPriorityClass(const string& _priorityClass)
{
    m_priorityClass = _priorityClass;
    m_priorityClassHasBeenSet = true;
}

bool SchedulePolicy::PriorityClassHasBeenSet() const
{
    return m_priorityClassHasBeenSet;
}

int64_t SchedulePolicy::GetBackOffLimit() const
{
    return m_backOffLimit;
}

void SchedulePolicy::SetBackOffLimit(const int64_t& _backOffLimit)
{
    m_backOffLimit = _backOffLimit;
    m_backOffLimitHasBeenSet = true;
}

bool SchedulePolicy::BackOffLimitHasBeenSet() const
{
    return m_backOffLimitHasBeenSet;
}

bool SchedulePolicy::GetCrossResourceGroupScheduling() const
{
    return m_crossResourceGroupScheduling;
}

void SchedulePolicy::SetCrossResourceGroupScheduling(const bool& _crossResourceGroupScheduling)
{
    m_crossResourceGroupScheduling = _crossResourceGroupScheduling;
    m_crossResourceGroupSchedulingHasBeenSet = true;
}

bool SchedulePolicy::CrossResourceGroupSchedulingHasBeenSet() const
{
    return m_crossResourceGroupSchedulingHasBeenSet;
}

bool SchedulePolicy::GetDisableTaskFailureAsRestartTrigger() const
{
    return m_disableTaskFailureAsRestartTrigger;
}

void SchedulePolicy::SetDisableTaskFailureAsRestartTrigger(const bool& _disableTaskFailureAsRestartTrigger)
{
    m_disableTaskFailureAsRestartTrigger = _disableTaskFailureAsRestartTrigger;
    m_disableTaskFailureAsRestartTriggerHasBeenSet = true;
}

bool SchedulePolicy::DisableTaskFailureAsRestartTriggerHasBeenSet() const
{
    return m_disableTaskFailureAsRestartTriggerHasBeenSet;
}

bool SchedulePolicy::GetCheckNodeFailureAsRestartTrigger() const
{
    return m_checkNodeFailureAsRestartTrigger;
}

void SchedulePolicy::SetCheckNodeFailureAsRestartTrigger(const bool& _checkNodeFailureAsRestartTrigger)
{
    m_checkNodeFailureAsRestartTrigger = _checkNodeFailureAsRestartTrigger;
    m_checkNodeFailureAsRestartTriggerHasBeenSet = true;
}

bool SchedulePolicy::CheckNodeFailureAsRestartTriggerHasBeenSet() const
{
    return m_checkNodeFailureAsRestartTriggerHasBeenSet;
}

ResourceReservationConfig SchedulePolicy::GetResourceReservationConfig() const
{
    return m_resourceReservationConfig;
}

void SchedulePolicy::SetResourceReservationConfig(const ResourceReservationConfig& _resourceReservationConfig)
{
    m_resourceReservationConfig = _resourceReservationConfig;
    m_resourceReservationConfigHasBeenSet = true;
}

bool SchedulePolicy::ResourceReservationConfigHasBeenSet() const
{
    return m_resourceReservationConfigHasBeenSet;
}

