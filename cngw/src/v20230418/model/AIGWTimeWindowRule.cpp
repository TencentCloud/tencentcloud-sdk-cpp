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

#include <tencentcloud/cngw/v20230418/model/AIGWTimeWindowRule.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWTimeWindowRule::AIGWTimeWindowRule() :
    m_nameHasBeenSet(false),
    m_priorityHasBeenSet(false),
    m_weekdaysHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_currentHitHasBeenSet(false)
{
}

CoreInternalOutcome AIGWTimeWindowRule::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWTimeWindowRule.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Priority") && !value["Priority"].IsNull())
    {
        if (!value["Priority"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWTimeWindowRule.Priority` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_priority = value["Priority"].GetInt64();
        m_priorityHasBeenSet = true;
    }

    if (value.HasMember("Weekdays") && !value["Weekdays"].IsNull())
    {
        if (!value["Weekdays"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWTimeWindowRule.Weekdays` is not array type"));

        const rapidjson::Value &tmpValue = value["Weekdays"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_weekdays.push_back((*itr).GetInt64());
        }
        m_weekdaysHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWTimeWindowRule.StartTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = string(value["StartTime"].GetString());
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWTimeWindowRule.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("CurrentHit") && !value["CurrentHit"].IsNull())
    {
        if (!value["CurrentHit"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWTimeWindowRule.CurrentHit` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_currentHit = value["CurrentHit"].GetBool();
        m_currentHitHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWTimeWindowRule::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_priorityHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Priority";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_priority, allocator);
    }

    if (m_weekdaysHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Weekdays";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_weekdays.begin(); itr != m_weekdays.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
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

    if (m_currentHitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CurrentHit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_currentHit, allocator);
    }

}


string AIGWTimeWindowRule::GetName() const
{
    return m_name;
}

void AIGWTimeWindowRule::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool AIGWTimeWindowRule::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

int64_t AIGWTimeWindowRule::GetPriority() const
{
    return m_priority;
}

void AIGWTimeWindowRule::SetPriority(const int64_t& _priority)
{
    m_priority = _priority;
    m_priorityHasBeenSet = true;
}

bool AIGWTimeWindowRule::PriorityHasBeenSet() const
{
    return m_priorityHasBeenSet;
}

vector<int64_t> AIGWTimeWindowRule::GetWeekdays() const
{
    return m_weekdays;
}

void AIGWTimeWindowRule::SetWeekdays(const vector<int64_t>& _weekdays)
{
    m_weekdays = _weekdays;
    m_weekdaysHasBeenSet = true;
}

bool AIGWTimeWindowRule::WeekdaysHasBeenSet() const
{
    return m_weekdaysHasBeenSet;
}

string AIGWTimeWindowRule::GetStartTime() const
{
    return m_startTime;
}

void AIGWTimeWindowRule::SetStartTime(const string& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool AIGWTimeWindowRule::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string AIGWTimeWindowRule::GetEndTime() const
{
    return m_endTime;
}

void AIGWTimeWindowRule::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool AIGWTimeWindowRule::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

bool AIGWTimeWindowRule::GetCurrentHit() const
{
    return m_currentHit;
}

void AIGWTimeWindowRule::SetCurrentHit(const bool& _currentHit)
{
    m_currentHit = _currentHit;
    m_currentHitHasBeenSet = true;
}

bool AIGWTimeWindowRule::CurrentHitHasBeenSet() const
{
    return m_currentHitHasBeenSet;
}

