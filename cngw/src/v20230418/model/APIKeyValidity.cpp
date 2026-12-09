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

#include <tencentcloud/cngw/v20230418/model/APIKeyValidity.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

APIKeyValidity::APIKeyValidity() :
    m_modeHasBeenSet(false),
    m_dateHasBeenSet(false),
    m_amountHasBeenSet(false),
    m_unitHasBeenSet(false),
    m_timeZoneHasBeenSet(false),
    m_reminderDaysHasBeenSet(false),
    m_disableReminderHasBeenSet(false)
{
}

CoreInternalOutcome APIKeyValidity::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Mode") && !value["Mode"].IsNull())
    {
        if (!value["Mode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `APIKeyValidity.Mode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mode = string(value["Mode"].GetString());
        m_modeHasBeenSet = true;
    }

    if (value.HasMember("Date") && !value["Date"].IsNull())
    {
        if (!value["Date"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `APIKeyValidity.Date` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_date = string(value["Date"].GetString());
        m_dateHasBeenSet = true;
    }

    if (value.HasMember("Amount") && !value["Amount"].IsNull())
    {
        if (!value["Amount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `APIKeyValidity.Amount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_amount = value["Amount"].GetInt64();
        m_amountHasBeenSet = true;
    }

    if (value.HasMember("Unit") && !value["Unit"].IsNull())
    {
        if (!value["Unit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `APIKeyValidity.Unit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_unit = string(value["Unit"].GetString());
        m_unitHasBeenSet = true;
    }

    if (value.HasMember("TimeZone") && !value["TimeZone"].IsNull())
    {
        if (!value["TimeZone"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `APIKeyValidity.TimeZone` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_timeZone = string(value["TimeZone"].GetString());
        m_timeZoneHasBeenSet = true;
    }

    if (value.HasMember("ReminderDays") && !value["ReminderDays"].IsNull())
    {
        if (!value["ReminderDays"].IsArray())
            return CoreInternalOutcome(Core::Error("response `APIKeyValidity.ReminderDays` is not array type"));

        const rapidjson::Value &tmpValue = value["ReminderDays"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_reminderDays.push_back((*itr).GetInt64());
        }
        m_reminderDaysHasBeenSet = true;
    }

    if (value.HasMember("DisableReminder") && !value["DisableReminder"].IsNull())
    {
        if (!value["DisableReminder"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `APIKeyValidity.DisableReminder` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_disableReminder = value["DisableReminder"].GetBool();
        m_disableReminderHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void APIKeyValidity::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Mode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mode.c_str(), allocator).Move(), allocator);
    }

    if (m_dateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Date";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_date.c_str(), allocator).Move(), allocator);
    }

    if (m_amountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Amount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_amount, allocator);
    }

    if (m_unitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Unit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_unit.c_str(), allocator).Move(), allocator);
    }

    if (m_timeZoneHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeZone";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_timeZone.c_str(), allocator).Move(), allocator);
    }

    if (m_reminderDaysHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReminderDays";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_reminderDays.begin(); itr != m_reminderDays.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_disableReminderHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DisableReminder";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_disableReminder, allocator);
    }

}


string APIKeyValidity::GetMode() const
{
    return m_mode;
}

void APIKeyValidity::SetMode(const string& _mode)
{
    m_mode = _mode;
    m_modeHasBeenSet = true;
}

bool APIKeyValidity::ModeHasBeenSet() const
{
    return m_modeHasBeenSet;
}

string APIKeyValidity::GetDate() const
{
    return m_date;
}

void APIKeyValidity::SetDate(const string& _date)
{
    m_date = _date;
    m_dateHasBeenSet = true;
}

bool APIKeyValidity::DateHasBeenSet() const
{
    return m_dateHasBeenSet;
}

int64_t APIKeyValidity::GetAmount() const
{
    return m_amount;
}

void APIKeyValidity::SetAmount(const int64_t& _amount)
{
    m_amount = _amount;
    m_amountHasBeenSet = true;
}

bool APIKeyValidity::AmountHasBeenSet() const
{
    return m_amountHasBeenSet;
}

string APIKeyValidity::GetUnit() const
{
    return m_unit;
}

void APIKeyValidity::SetUnit(const string& _unit)
{
    m_unit = _unit;
    m_unitHasBeenSet = true;
}

bool APIKeyValidity::UnitHasBeenSet() const
{
    return m_unitHasBeenSet;
}

string APIKeyValidity::GetTimeZone() const
{
    return m_timeZone;
}

void APIKeyValidity::SetTimeZone(const string& _timeZone)
{
    m_timeZone = _timeZone;
    m_timeZoneHasBeenSet = true;
}

bool APIKeyValidity::TimeZoneHasBeenSet() const
{
    return m_timeZoneHasBeenSet;
}

vector<int64_t> APIKeyValidity::GetReminderDays() const
{
    return m_reminderDays;
}

void APIKeyValidity::SetReminderDays(const vector<int64_t>& _reminderDays)
{
    m_reminderDays = _reminderDays;
    m_reminderDaysHasBeenSet = true;
}

bool APIKeyValidity::ReminderDaysHasBeenSet() const
{
    return m_reminderDaysHasBeenSet;
}

bool APIKeyValidity::GetDisableReminder() const
{
    return m_disableReminder;
}

void APIKeyValidity::SetDisableReminder(const bool& _disableReminder)
{
    m_disableReminder = _disableReminder;
    m_disableReminderHasBeenSet = true;
}

bool APIKeyValidity::DisableReminderHasBeenSet() const
{
    return m_disableReminderHasBeenSet;
}

