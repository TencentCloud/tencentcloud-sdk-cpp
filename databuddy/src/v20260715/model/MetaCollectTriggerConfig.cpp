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

#include <tencentcloud/databuddy/v20260715/model/MetaCollectTriggerConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

MetaCollectTriggerConfig::MetaCollectTriggerConfig() :
    m_cycleTypeHasBeenSet(false),
    m_configModeHasBeenSet(false),
    m_crontabExpressionHasBeenSet(false),
    m_schedulerTimeZoneHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_minuteHasBeenSet(false),
    m_hourHasBeenSet(false),
    m_weekDaysHasBeenSet(false),
    m_monthDaysHasBeenSet(false)
{
}

CoreInternalOutcome MetaCollectTriggerConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("CycleType") && !value["CycleType"].IsNull())
    {
        if (!value["CycleType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MetaCollectTriggerConfig.CycleType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cycleType = string(value["CycleType"].GetString());
        m_cycleTypeHasBeenSet = true;
    }

    if (value.HasMember("ConfigMode") && !value["ConfigMode"].IsNull())
    {
        if (!value["ConfigMode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MetaCollectTriggerConfig.ConfigMode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_configMode = string(value["ConfigMode"].GetString());
        m_configModeHasBeenSet = true;
    }

    if (value.HasMember("CrontabExpression") && !value["CrontabExpression"].IsNull())
    {
        if (!value["CrontabExpression"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MetaCollectTriggerConfig.CrontabExpression` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_crontabExpression = string(value["CrontabExpression"].GetString());
        m_crontabExpressionHasBeenSet = true;
    }

    if (value.HasMember("SchedulerTimeZone") && !value["SchedulerTimeZone"].IsNull())
    {
        if (!value["SchedulerTimeZone"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MetaCollectTriggerConfig.SchedulerTimeZone` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_schedulerTimeZone = string(value["SchedulerTimeZone"].GetString());
        m_schedulerTimeZoneHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MetaCollectTriggerConfig.StartTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = string(value["StartTime"].GetString());
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MetaCollectTriggerConfig.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("Minute") && !value["Minute"].IsNull())
    {
        if (!value["Minute"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MetaCollectTriggerConfig.Minute` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_minute = value["Minute"].GetInt64();
        m_minuteHasBeenSet = true;
    }

    if (value.HasMember("Hour") && !value["Hour"].IsNull())
    {
        if (!value["Hour"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MetaCollectTriggerConfig.Hour` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_hour = value["Hour"].GetInt64();
        m_hourHasBeenSet = true;
    }

    if (value.HasMember("WeekDays") && !value["WeekDays"].IsNull())
    {
        if (!value["WeekDays"].IsArray())
            return CoreInternalOutcome(Core::Error("response `MetaCollectTriggerConfig.WeekDays` is not array type"));

        const rapidjson::Value &tmpValue = value["WeekDays"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_weekDays.push_back((*itr).GetInt64());
        }
        m_weekDaysHasBeenSet = true;
    }

    if (value.HasMember("MonthDays") && !value["MonthDays"].IsNull())
    {
        if (!value["MonthDays"].IsArray())
            return CoreInternalOutcome(Core::Error("response `MetaCollectTriggerConfig.MonthDays` is not array type"));

        const rapidjson::Value &tmpValue = value["MonthDays"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_monthDays.push_back((*itr).GetInt64());
        }
        m_monthDaysHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MetaCollectTriggerConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_cycleTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CycleType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cycleType.c_str(), allocator).Move(), allocator);
    }

    if (m_configModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConfigMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_configMode.c_str(), allocator).Move(), allocator);
    }

    if (m_crontabExpressionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CrontabExpression";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_crontabExpression.c_str(), allocator).Move(), allocator);
    }

    if (m_schedulerTimeZoneHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SchedulerTimeZone";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_schedulerTimeZone.c_str(), allocator).Move(), allocator);
    }

    if (m_startTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_startTime.c_str(), allocator).Move(), allocator);
    }

    if (m_endTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_endTime.c_str(), allocator).Move(), allocator);
    }

    if (m_minuteHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Minute";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_minute, allocator);
    }

    if (m_hourHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Hour";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_hour, allocator);
    }

    if (m_weekDaysHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WeekDays";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_weekDays.begin(); itr != m_weekDays.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_monthDaysHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MonthDays";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_monthDays.begin(); itr != m_monthDays.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

}


string MetaCollectTriggerConfig::GetCycleType() const
{
    return m_cycleType;
}

void MetaCollectTriggerConfig::SetCycleType(const string& _cycleType)
{
    m_cycleType = _cycleType;
    m_cycleTypeHasBeenSet = true;
}

bool MetaCollectTriggerConfig::CycleTypeHasBeenSet() const
{
    return m_cycleTypeHasBeenSet;
}

string MetaCollectTriggerConfig::GetConfigMode() const
{
    return m_configMode;
}

void MetaCollectTriggerConfig::SetConfigMode(const string& _configMode)
{
    m_configMode = _configMode;
    m_configModeHasBeenSet = true;
}

bool MetaCollectTriggerConfig::ConfigModeHasBeenSet() const
{
    return m_configModeHasBeenSet;
}

string MetaCollectTriggerConfig::GetCrontabExpression() const
{
    return m_crontabExpression;
}

void MetaCollectTriggerConfig::SetCrontabExpression(const string& _crontabExpression)
{
    m_crontabExpression = _crontabExpression;
    m_crontabExpressionHasBeenSet = true;
}

bool MetaCollectTriggerConfig::CrontabExpressionHasBeenSet() const
{
    return m_crontabExpressionHasBeenSet;
}

string MetaCollectTriggerConfig::GetSchedulerTimeZone() const
{
    return m_schedulerTimeZone;
}

void MetaCollectTriggerConfig::SetSchedulerTimeZone(const string& _schedulerTimeZone)
{
    m_schedulerTimeZone = _schedulerTimeZone;
    m_schedulerTimeZoneHasBeenSet = true;
}

bool MetaCollectTriggerConfig::SchedulerTimeZoneHasBeenSet() const
{
    return m_schedulerTimeZoneHasBeenSet;
}

string MetaCollectTriggerConfig::GetStartTime() const
{
    return m_startTime;
}

void MetaCollectTriggerConfig::SetStartTime(const string& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool MetaCollectTriggerConfig::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string MetaCollectTriggerConfig::GetEndTime() const
{
    return m_endTime;
}

void MetaCollectTriggerConfig::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool MetaCollectTriggerConfig::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

int64_t MetaCollectTriggerConfig::GetMinute() const
{
    return m_minute;
}

void MetaCollectTriggerConfig::SetMinute(const int64_t& _minute)
{
    m_minute = _minute;
    m_minuteHasBeenSet = true;
}

bool MetaCollectTriggerConfig::MinuteHasBeenSet() const
{
    return m_minuteHasBeenSet;
}

int64_t MetaCollectTriggerConfig::GetHour() const
{
    return m_hour;
}

void MetaCollectTriggerConfig::SetHour(const int64_t& _hour)
{
    m_hour = _hour;
    m_hourHasBeenSet = true;
}

bool MetaCollectTriggerConfig::HourHasBeenSet() const
{
    return m_hourHasBeenSet;
}

vector<int64_t> MetaCollectTriggerConfig::GetWeekDays() const
{
    return m_weekDays;
}

void MetaCollectTriggerConfig::SetWeekDays(const vector<int64_t>& _weekDays)
{
    m_weekDays = _weekDays;
    m_weekDaysHasBeenSet = true;
}

bool MetaCollectTriggerConfig::WeekDaysHasBeenSet() const
{
    return m_weekDaysHasBeenSet;
}

vector<int64_t> MetaCollectTriggerConfig::GetMonthDays() const
{
    return m_monthDays;
}

void MetaCollectTriggerConfig::SetMonthDays(const vector<int64_t>& _monthDays)
{
    m_monthDays = _monthDays;
    m_monthDaysHasBeenSet = true;
}

bool MetaCollectTriggerConfig::MonthDaysHasBeenSet() const
{
    return m_monthDaysHasBeenSet;
}

