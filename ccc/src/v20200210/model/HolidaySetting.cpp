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

#include <tencentcloud/ccc/v20200210/model/HolidaySetting.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ccc::V20200210::Model;
using namespace std;

HolidaySetting::HolidaySetting() :
    m_countryHasBeenSet(false),
    m_policyHasBeenSet(false),
    m_holidayTimeRangesHasBeenSet(false),
    m_customHolidayEnabledHasBeenSet(false),
    m_customHolidaysHasBeenSet(false)
{
}

CoreInternalOutcome HolidaySetting::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Country") && !value["Country"].IsNull())
    {
        if (!value["Country"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `HolidaySetting.Country` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_country = string(value["Country"].GetString());
        m_countryHasBeenSet = true;
    }

    if (value.HasMember("Policy") && !value["Policy"].IsNull())
    {
        if (!value["Policy"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `HolidaySetting.Policy` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_policy = string(value["Policy"].GetString());
        m_policyHasBeenSet = true;
    }

    if (value.HasMember("HolidayTimeRanges") && !value["HolidayTimeRanges"].IsNull())
    {
        if (!value["HolidayTimeRanges"].IsArray())
            return CoreInternalOutcome(Core::Error("response `HolidaySetting.HolidayTimeRanges` is not array type"));

        const rapidjson::Value &tmpValue = value["HolidayTimeRanges"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            TimeRange item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_holidayTimeRanges.push_back(item);
        }
        m_holidayTimeRangesHasBeenSet = true;
    }

    if (value.HasMember("CustomHolidayEnabled") && !value["CustomHolidayEnabled"].IsNull())
    {
        if (!value["CustomHolidayEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `HolidaySetting.CustomHolidayEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_customHolidayEnabled = value["CustomHolidayEnabled"].GetBool();
        m_customHolidayEnabledHasBeenSet = true;
    }

    if (value.HasMember("CustomHolidays") && !value["CustomHolidays"].IsNull())
    {
        if (!value["CustomHolidays"].IsArray())
            return CoreInternalOutcome(Core::Error("response `HolidaySetting.CustomHolidays` is not array type"));

        const rapidjson::Value &tmpValue = value["CustomHolidays"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            DateRange item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_customHolidays.push_back(item);
        }
        m_customHolidaysHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void HolidaySetting::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_countryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Country";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_country.c_str(), allocator).Move(), allocator);
    }

    if (m_policyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Policy";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_policy.c_str(), allocator).Move(), allocator);
    }

    if (m_holidayTimeRangesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HolidayTimeRanges";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_holidayTimeRanges.begin(); itr != m_holidayTimeRanges.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_customHolidayEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomHolidayEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_customHolidayEnabled, allocator);
    }

    if (m_customHolidaysHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomHolidays";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_customHolidays.begin(); itr != m_customHolidays.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string HolidaySetting::GetCountry() const
{
    return m_country;
}

void HolidaySetting::SetCountry(const string& _country)
{
    m_country = _country;
    m_countryHasBeenSet = true;
}

bool HolidaySetting::CountryHasBeenSet() const
{
    return m_countryHasBeenSet;
}

string HolidaySetting::GetPolicy() const
{
    return m_policy;
}

void HolidaySetting::SetPolicy(const string& _policy)
{
    m_policy = _policy;
    m_policyHasBeenSet = true;
}

bool HolidaySetting::PolicyHasBeenSet() const
{
    return m_policyHasBeenSet;
}

vector<TimeRange> HolidaySetting::GetHolidayTimeRanges() const
{
    return m_holidayTimeRanges;
}

void HolidaySetting::SetHolidayTimeRanges(const vector<TimeRange>& _holidayTimeRanges)
{
    m_holidayTimeRanges = _holidayTimeRanges;
    m_holidayTimeRangesHasBeenSet = true;
}

bool HolidaySetting::HolidayTimeRangesHasBeenSet() const
{
    return m_holidayTimeRangesHasBeenSet;
}

bool HolidaySetting::GetCustomHolidayEnabled() const
{
    return m_customHolidayEnabled;
}

void HolidaySetting::SetCustomHolidayEnabled(const bool& _customHolidayEnabled)
{
    m_customHolidayEnabled = _customHolidayEnabled;
    m_customHolidayEnabledHasBeenSet = true;
}

bool HolidaySetting::CustomHolidayEnabledHasBeenSet() const
{
    return m_customHolidayEnabledHasBeenSet;
}

vector<DateRange> HolidaySetting::GetCustomHolidays() const
{
    return m_customHolidays;
}

void HolidaySetting::SetCustomHolidays(const vector<DateRange>& _customHolidays)
{
    m_customHolidays = _customHolidays;
    m_customHolidaysHasBeenSet = true;
}

bool HolidaySetting::CustomHolidaysHasBeenSet() const
{
    return m_customHolidaysHasBeenSet;
}

