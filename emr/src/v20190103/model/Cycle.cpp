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

#include <tencentcloud/emr/v20190103/model/Cycle.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Emr::V20190103::Model;
using namespace std;

Cycle::Cycle() :
    m_unitHasBeenSet(false),
    m_daysHasBeenSet(false),
    m_timeHasBeenSet(false)
{
}

CoreInternalOutcome Cycle::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Unit") && !value["Unit"].IsNull())
    {
        if (!value["Unit"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `Cycle.Unit` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_unit = value["Unit"].GetInt64();
        m_unitHasBeenSet = true;
    }

    if (value.HasMember("Days") && !value["Days"].IsNull())
    {
        if (!value["Days"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Cycle.Days` is not array type"));

        const rapidjson::Value &tmpValue = value["Days"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_days.push_back((*itr).GetInt64());
        }
        m_daysHasBeenSet = true;
    }

    if (value.HasMember("Time") && !value["Time"].IsNull())
    {
        if (!value["Time"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Cycle.Time` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_time = string(value["Time"].GetString());
        m_timeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void Cycle::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_unitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Unit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_unit, allocator);
    }

    if (m_daysHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Days";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_days.begin(); itr != m_days.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_timeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Time";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_time.c_str(), allocator).Move(), allocator);
    }

}


int64_t Cycle::GetUnit() const
{
    return m_unit;
}

void Cycle::SetUnit(const int64_t& _unit)
{
    m_unit = _unit;
    m_unitHasBeenSet = true;
}

bool Cycle::UnitHasBeenSet() const
{
    return m_unitHasBeenSet;
}

vector<int64_t> Cycle::GetDays() const
{
    return m_days;
}

void Cycle::SetDays(const vector<int64_t>& _days)
{
    m_days = _days;
    m_daysHasBeenSet = true;
}

bool Cycle::DaysHasBeenSet() const
{
    return m_daysHasBeenSet;
}

string Cycle::GetTime() const
{
    return m_time;
}

void Cycle::SetTime(const string& _time)
{
    m_time = _time;
    m_timeHasBeenSet = true;
}

bool Cycle::TimeHasBeenSet() const
{
    return m_timeHasBeenSet;
}

