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

#include <tencentcloud/ccc/v20200210/model/CreateAutoCalloutTaskRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Ccc::V20200210::Model;
using namespace std;

CreateAutoCalloutTaskRequest::CreateAutoCalloutTaskRequest() :
    m_sdkAppIdHasBeenSet(false),
    m_notBeforeHasBeenSet(false),
    m_calleesHasBeenSet(false),
    m_callersHasBeenSet(false),
    m_ivrIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_notAfterHasBeenSet(false),
    m_triesHasBeenSet(false),
    m_variablesHasBeenSet(false),
    m_uUIHasBeenSet(false),
    m_calleeAttributesHasBeenSet(false),
    m_timeZoneHasBeenSet(false),
    m_availableTimeHasBeenSet(false),
    m_aIAgentIdHasBeenSet(false),
    m_retryIntervalHasBeenSet(false),
    m_maxRingTimeoutSecondHasBeenSet(false),
    m_retryHangupTypesHasBeenSet(false),
    m_retryTagsHasBeenSet(false),
    m_availableWorkTimeConfigHasBeenSet(false),
    m_triggerStrategyHasBeenSet(false),
    m_concurrencyLimitHasBeenSet(false),
    m_holidaySettingHasBeenSet(false)
{
}

string CreateAutoCalloutTaskRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_sdkAppIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SdkAppId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_sdkAppId, allocator);
    }

    if (m_notBeforeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NotBefore";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_notBefore, allocator);
    }

    if (m_calleesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Callees";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_callees.begin(); itr != m_callees.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_callersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Callers";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_callers.begin(); itr != m_callers.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_ivrIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IvrId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_ivrId, allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_notAfterHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NotAfter";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_notAfter, allocator);
    }

    if (m_triesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tries";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_tries, allocator);
    }

    if (m_variablesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Variables";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_variables.begin(); itr != m_variables.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_uUIHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UUI";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_uUI.c_str(), allocator).Move(), allocator);
    }

    if (m_calleeAttributesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CalleeAttributes";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_calleeAttributes.begin(); itr != m_calleeAttributes.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_timeZoneHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeZone";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_timeZone.c_str(), allocator).Move(), allocator);
    }

    if (m_availableTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AvailableTime";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_availableTime.begin(); itr != m_availableTime.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_aIAgentIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AIAgentId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_aIAgentId, allocator);
    }

    if (m_retryIntervalHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RetryInterval";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_retryInterval, allocator);
    }

    if (m_maxRingTimeoutSecondHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxRingTimeoutSecond";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_maxRingTimeoutSecond, allocator);
    }

    if (m_retryHangupTypesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RetryHangupTypes";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_retryHangupTypes.begin(); itr != m_retryHangupTypes.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_retryTagsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RetryTags";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_retryTags.begin(); itr != m_retryTags.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_availableWorkTimeConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AvailableWorkTimeConfig";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_availableWorkTimeConfig.begin(); itr != m_availableWorkTimeConfig.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_triggerStrategyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TriggerStrategy";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_triggerStrategy.begin(); itr != m_triggerStrategy.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_concurrencyLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConcurrencyLimit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_concurrencyLimit, allocator);
    }

    if (m_holidaySettingHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HolidaySetting";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_holidaySetting.ToJsonObject(d[key.c_str()], allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


uint64_t CreateAutoCalloutTaskRequest::GetSdkAppId() const
{
    return m_sdkAppId;
}

void CreateAutoCalloutTaskRequest::SetSdkAppId(const uint64_t& _sdkAppId)
{
    m_sdkAppId = _sdkAppId;
    m_sdkAppIdHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::SdkAppIdHasBeenSet() const
{
    return m_sdkAppIdHasBeenSet;
}

int64_t CreateAutoCalloutTaskRequest::GetNotBefore() const
{
    return m_notBefore;
}

void CreateAutoCalloutTaskRequest::SetNotBefore(const int64_t& _notBefore)
{
    m_notBefore = _notBefore;
    m_notBeforeHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::NotBeforeHasBeenSet() const
{
    return m_notBeforeHasBeenSet;
}

vector<string> CreateAutoCalloutTaskRequest::GetCallees() const
{
    return m_callees;
}

void CreateAutoCalloutTaskRequest::SetCallees(const vector<string>& _callees)
{
    m_callees = _callees;
    m_calleesHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::CalleesHasBeenSet() const
{
    return m_calleesHasBeenSet;
}

vector<string> CreateAutoCalloutTaskRequest::GetCallers() const
{
    return m_callers;
}

void CreateAutoCalloutTaskRequest::SetCallers(const vector<string>& _callers)
{
    m_callers = _callers;
    m_callersHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::CallersHasBeenSet() const
{
    return m_callersHasBeenSet;
}

uint64_t CreateAutoCalloutTaskRequest::GetIvrId() const
{
    return m_ivrId;
}

void CreateAutoCalloutTaskRequest::SetIvrId(const uint64_t& _ivrId)
{
    m_ivrId = _ivrId;
    m_ivrIdHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::IvrIdHasBeenSet() const
{
    return m_ivrIdHasBeenSet;
}

string CreateAutoCalloutTaskRequest::GetName() const
{
    return m_name;
}

void CreateAutoCalloutTaskRequest::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string CreateAutoCalloutTaskRequest::GetDescription() const
{
    return m_description;
}

void CreateAutoCalloutTaskRequest::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

int64_t CreateAutoCalloutTaskRequest::GetNotAfter() const
{
    return m_notAfter;
}

void CreateAutoCalloutTaskRequest::SetNotAfter(const int64_t& _notAfter)
{
    m_notAfter = _notAfter;
    m_notAfterHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::NotAfterHasBeenSet() const
{
    return m_notAfterHasBeenSet;
}

uint64_t CreateAutoCalloutTaskRequest::GetTries() const
{
    return m_tries;
}

void CreateAutoCalloutTaskRequest::SetTries(const uint64_t& _tries)
{
    m_tries = _tries;
    m_triesHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::TriesHasBeenSet() const
{
    return m_triesHasBeenSet;
}

vector<Variable> CreateAutoCalloutTaskRequest::GetVariables() const
{
    return m_variables;
}

void CreateAutoCalloutTaskRequest::SetVariables(const vector<Variable>& _variables)
{
    m_variables = _variables;
    m_variablesHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::VariablesHasBeenSet() const
{
    return m_variablesHasBeenSet;
}

string CreateAutoCalloutTaskRequest::GetUUI() const
{
    return m_uUI;
}

void CreateAutoCalloutTaskRequest::SetUUI(const string& _uUI)
{
    m_uUI = _uUI;
    m_uUIHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::UUIHasBeenSet() const
{
    return m_uUIHasBeenSet;
}

vector<CalleeAttribute> CreateAutoCalloutTaskRequest::GetCalleeAttributes() const
{
    return m_calleeAttributes;
}

void CreateAutoCalloutTaskRequest::SetCalleeAttributes(const vector<CalleeAttribute>& _calleeAttributes)
{
    m_calleeAttributes = _calleeAttributes;
    m_calleeAttributesHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::CalleeAttributesHasBeenSet() const
{
    return m_calleeAttributesHasBeenSet;
}

string CreateAutoCalloutTaskRequest::GetTimeZone() const
{
    return m_timeZone;
}

void CreateAutoCalloutTaskRequest::SetTimeZone(const string& _timeZone)
{
    m_timeZone = _timeZone;
    m_timeZoneHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::TimeZoneHasBeenSet() const
{
    return m_timeZoneHasBeenSet;
}

vector<TimeRange> CreateAutoCalloutTaskRequest::GetAvailableTime() const
{
    return m_availableTime;
}

void CreateAutoCalloutTaskRequest::SetAvailableTime(const vector<TimeRange>& _availableTime)
{
    m_availableTime = _availableTime;
    m_availableTimeHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::AvailableTimeHasBeenSet() const
{
    return m_availableTimeHasBeenSet;
}

int64_t CreateAutoCalloutTaskRequest::GetAIAgentId() const
{
    return m_aIAgentId;
}

void CreateAutoCalloutTaskRequest::SetAIAgentId(const int64_t& _aIAgentId)
{
    m_aIAgentId = _aIAgentId;
    m_aIAgentIdHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::AIAgentIdHasBeenSet() const
{
    return m_aIAgentIdHasBeenSet;
}

int64_t CreateAutoCalloutTaskRequest::GetRetryInterval() const
{
    return m_retryInterval;
}

void CreateAutoCalloutTaskRequest::SetRetryInterval(const int64_t& _retryInterval)
{
    m_retryInterval = _retryInterval;
    m_retryIntervalHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::RetryIntervalHasBeenSet() const
{
    return m_retryIntervalHasBeenSet;
}

int64_t CreateAutoCalloutTaskRequest::GetMaxRingTimeoutSecond() const
{
    return m_maxRingTimeoutSecond;
}

void CreateAutoCalloutTaskRequest::SetMaxRingTimeoutSecond(const int64_t& _maxRingTimeoutSecond)
{
    m_maxRingTimeoutSecond = _maxRingTimeoutSecond;
    m_maxRingTimeoutSecondHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::MaxRingTimeoutSecondHasBeenSet() const
{
    return m_maxRingTimeoutSecondHasBeenSet;
}

vector<string> CreateAutoCalloutTaskRequest::GetRetryHangupTypes() const
{
    return m_retryHangupTypes;
}

void CreateAutoCalloutTaskRequest::SetRetryHangupTypes(const vector<string>& _retryHangupTypes)
{
    m_retryHangupTypes = _retryHangupTypes;
    m_retryHangupTypesHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::RetryHangupTypesHasBeenSet() const
{
    return m_retryHangupTypesHasBeenSet;
}

vector<RetryTagItem> CreateAutoCalloutTaskRequest::GetRetryTags() const
{
    return m_retryTags;
}

void CreateAutoCalloutTaskRequest::SetRetryTags(const vector<RetryTagItem>& _retryTags)
{
    m_retryTags = _retryTags;
    m_retryTagsHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::RetryTagsHasBeenSet() const
{
    return m_retryTagsHasBeenSet;
}

vector<AvailableTimeConfig> CreateAutoCalloutTaskRequest::GetAvailableWorkTimeConfig() const
{
    return m_availableWorkTimeConfig;
}

void CreateAutoCalloutTaskRequest::SetAvailableWorkTimeConfig(const vector<AvailableTimeConfig>& _availableWorkTimeConfig)
{
    m_availableWorkTimeConfig = _availableWorkTimeConfig;
    m_availableWorkTimeConfigHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::AvailableWorkTimeConfigHasBeenSet() const
{
    return m_availableWorkTimeConfigHasBeenSet;
}

vector<TriggerStrategyItem> CreateAutoCalloutTaskRequest::GetTriggerStrategy() const
{
    return m_triggerStrategy;
}

void CreateAutoCalloutTaskRequest::SetTriggerStrategy(const vector<TriggerStrategyItem>& _triggerStrategy)
{
    m_triggerStrategy = _triggerStrategy;
    m_triggerStrategyHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::TriggerStrategyHasBeenSet() const
{
    return m_triggerStrategyHasBeenSet;
}

int64_t CreateAutoCalloutTaskRequest::GetConcurrencyLimit() const
{
    return m_concurrencyLimit;
}

void CreateAutoCalloutTaskRequest::SetConcurrencyLimit(const int64_t& _concurrencyLimit)
{
    m_concurrencyLimit = _concurrencyLimit;
    m_concurrencyLimitHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::ConcurrencyLimitHasBeenSet() const
{
    return m_concurrencyLimitHasBeenSet;
}

HolidaySetting CreateAutoCalloutTaskRequest::GetHolidaySetting() const
{
    return m_holidaySetting;
}

void CreateAutoCalloutTaskRequest::SetHolidaySetting(const HolidaySetting& _holidaySetting)
{
    m_holidaySetting = _holidaySetting;
    m_holidaySettingHasBeenSet = true;
}

bool CreateAutoCalloutTaskRequest::HolidaySettingHasBeenSet() const
{
    return m_holidaySettingHasBeenSet;
}


