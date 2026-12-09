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

#include <tencentcloud/clb/v20180317/model/RotationConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Clb::V20180317::Model;
using namespace std;

RotationConfig::RotationConfig() :
    m_enabledHasBeenSet(false),
    m_periodUnitHasBeenSet(false),
    m_periodIntervalHasBeenSet(false),
    m_dayOfWeekHasBeenSet(false),
    m_dayOfMonthHasBeenSet(false),
    m_timeHasBeenSet(false),
    m_oldKeyRetentionPeriodHasBeenSet(false),
    m_nextRotationTimeHasBeenSet(false)
{
}

CoreInternalOutcome RotationConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Enabled") && !value["Enabled"].IsNull())
    {
        if (!value["Enabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `RotationConfig.Enabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enabled = value["Enabled"].GetBool();
        m_enabledHasBeenSet = true;
    }

    if (value.HasMember("PeriodUnit") && !value["PeriodUnit"].IsNull())
    {
        if (!value["PeriodUnit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RotationConfig.PeriodUnit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_periodUnit = string(value["PeriodUnit"].GetString());
        m_periodUnitHasBeenSet = true;
    }

    if (value.HasMember("PeriodInterval") && !value["PeriodInterval"].IsNull())
    {
        if (!value["PeriodInterval"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RotationConfig.PeriodInterval` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_periodInterval = value["PeriodInterval"].GetInt64();
        m_periodIntervalHasBeenSet = true;
    }

    if (value.HasMember("DayOfWeek") && !value["DayOfWeek"].IsNull())
    {
        if (!value["DayOfWeek"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RotationConfig.DayOfWeek` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_dayOfWeek = value["DayOfWeek"].GetInt64();
        m_dayOfWeekHasBeenSet = true;
    }

    if (value.HasMember("DayOfMonth") && !value["DayOfMonth"].IsNull())
    {
        if (!value["DayOfMonth"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RotationConfig.DayOfMonth` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_dayOfMonth = value["DayOfMonth"].GetInt64();
        m_dayOfMonthHasBeenSet = true;
    }

    if (value.HasMember("Time") && !value["Time"].IsNull())
    {
        if (!value["Time"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RotationConfig.Time` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_time = string(value["Time"].GetString());
        m_timeHasBeenSet = true;
    }

    if (value.HasMember("OldKeyRetentionPeriod") && !value["OldKeyRetentionPeriod"].IsNull())
    {
        if (!value["OldKeyRetentionPeriod"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RotationConfig.OldKeyRetentionPeriod` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_oldKeyRetentionPeriod = value["OldKeyRetentionPeriod"].GetInt64();
        m_oldKeyRetentionPeriodHasBeenSet = true;
    }

    if (value.HasMember("NextRotationTime") && !value["NextRotationTime"].IsNull())
    {
        if (!value["NextRotationTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RotationConfig.NextRotationTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nextRotationTime = string(value["NextRotationTime"].GetString());
        m_nextRotationTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void RotationConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_enabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enabled, allocator);
    }

    if (m_periodUnitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PeriodUnit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_periodUnit.c_str(), allocator).Move(), allocator);
    }

    if (m_periodIntervalHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PeriodInterval";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_periodInterval, allocator);
    }

    if (m_dayOfWeekHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DayOfWeek";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_dayOfWeek, allocator);
    }

    if (m_dayOfMonthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DayOfMonth";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_dayOfMonth, allocator);
    }

    if (m_timeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Time";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_time.c_str(), allocator).Move(), allocator);
    }

    if (m_oldKeyRetentionPeriodHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OldKeyRetentionPeriod";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_oldKeyRetentionPeriod, allocator);
    }

    if (m_nextRotationTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NextRotationTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nextRotationTime.c_str(), allocator).Move(), allocator);
    }

}


bool RotationConfig::GetEnabled() const
{
    return m_enabled;
}

void RotationConfig::SetEnabled(const bool& _enabled)
{
    m_enabled = _enabled;
    m_enabledHasBeenSet = true;
}

bool RotationConfig::EnabledHasBeenSet() const
{
    return m_enabledHasBeenSet;
}

string RotationConfig::GetPeriodUnit() const
{
    return m_periodUnit;
}

void RotationConfig::SetPeriodUnit(const string& _periodUnit)
{
    m_periodUnit = _periodUnit;
    m_periodUnitHasBeenSet = true;
}

bool RotationConfig::PeriodUnitHasBeenSet() const
{
    return m_periodUnitHasBeenSet;
}

int64_t RotationConfig::GetPeriodInterval() const
{
    return m_periodInterval;
}

void RotationConfig::SetPeriodInterval(const int64_t& _periodInterval)
{
    m_periodInterval = _periodInterval;
    m_periodIntervalHasBeenSet = true;
}

bool RotationConfig::PeriodIntervalHasBeenSet() const
{
    return m_periodIntervalHasBeenSet;
}

int64_t RotationConfig::GetDayOfWeek() const
{
    return m_dayOfWeek;
}

void RotationConfig::SetDayOfWeek(const int64_t& _dayOfWeek)
{
    m_dayOfWeek = _dayOfWeek;
    m_dayOfWeekHasBeenSet = true;
}

bool RotationConfig::DayOfWeekHasBeenSet() const
{
    return m_dayOfWeekHasBeenSet;
}

int64_t RotationConfig::GetDayOfMonth() const
{
    return m_dayOfMonth;
}

void RotationConfig::SetDayOfMonth(const int64_t& _dayOfMonth)
{
    m_dayOfMonth = _dayOfMonth;
    m_dayOfMonthHasBeenSet = true;
}

bool RotationConfig::DayOfMonthHasBeenSet() const
{
    return m_dayOfMonthHasBeenSet;
}

string RotationConfig::GetTime() const
{
    return m_time;
}

void RotationConfig::SetTime(const string& _time)
{
    m_time = _time;
    m_timeHasBeenSet = true;
}

bool RotationConfig::TimeHasBeenSet() const
{
    return m_timeHasBeenSet;
}

int64_t RotationConfig::GetOldKeyRetentionPeriod() const
{
    return m_oldKeyRetentionPeriod;
}

void RotationConfig::SetOldKeyRetentionPeriod(const int64_t& _oldKeyRetentionPeriod)
{
    m_oldKeyRetentionPeriod = _oldKeyRetentionPeriod;
    m_oldKeyRetentionPeriodHasBeenSet = true;
}

bool RotationConfig::OldKeyRetentionPeriodHasBeenSet() const
{
    return m_oldKeyRetentionPeriodHasBeenSet;
}

string RotationConfig::GetNextRotationTime() const
{
    return m_nextRotationTime;
}

void RotationConfig::SetNextRotationTime(const string& _nextRotationTime)
{
    m_nextRotationTime = _nextRotationTime;
    m_nextRotationTimeHasBeenSet = true;
}

bool RotationConfig::NextRotationTimeHasBeenSet() const
{
    return m_nextRotationTimeHasBeenSet;
}

