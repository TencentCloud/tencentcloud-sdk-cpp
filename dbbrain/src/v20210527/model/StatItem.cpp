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

#include <tencentcloud/dbbrain/v20210527/model/StatItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dbbrain::V20210527::Model;
using namespace std;

StatItem::StatItem() :
    m_userHasBeenSet(false),
    m_hostHasBeenSet(false),
    m_dBHasBeenSet(false),
    m_countHasBeenSet(false),
    m_runningHasBeenSet(false),
    m_timeSumHasBeenSet(false),
    m_timeAvgHasBeenSet(false)
{
}

CoreInternalOutcome StatItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("User") && !value["User"].IsNull())
    {
        if (!value["User"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `StatItem.User` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_user = string(value["User"].GetString());
        m_userHasBeenSet = true;
    }

    if (value.HasMember("Host") && !value["Host"].IsNull())
    {
        if (!value["Host"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `StatItem.Host` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_host = string(value["Host"].GetString());
        m_hostHasBeenSet = true;
    }

    if (value.HasMember("DB") && !value["DB"].IsNull())
    {
        if (!value["DB"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `StatItem.DB` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dB = string(value["DB"].GetString());
        m_dBHasBeenSet = true;
    }

    if (value.HasMember("Count") && !value["Count"].IsNull())
    {
        if (!value["Count"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `StatItem.Count` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_count = value["Count"].GetInt64();
        m_countHasBeenSet = true;
    }

    if (value.HasMember("Running") && !value["Running"].IsNull())
    {
        if (!value["Running"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `StatItem.Running` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_running = value["Running"].GetInt64();
        m_runningHasBeenSet = true;
    }

    if (value.HasMember("TimeSum") && !value["TimeSum"].IsNull())
    {
        if (!value["TimeSum"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `StatItem.TimeSum` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_timeSum = value["TimeSum"].GetInt64();
        m_timeSumHasBeenSet = true;
    }

    if (value.HasMember("TimeAvg") && !value["TimeAvg"].IsNull())
    {
        if (!value["TimeAvg"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `StatItem.TimeAvg` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_timeAvg = value["TimeAvg"].GetInt64();
        m_timeAvgHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void StatItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_userHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "User";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_user.c_str(), allocator).Move(), allocator);
    }

    if (m_hostHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Host";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_host.c_str(), allocator).Move(), allocator);
    }

    if (m_dBHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DB";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dB.c_str(), allocator).Move(), allocator);
    }

    if (m_countHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Count";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_count, allocator);
    }

    if (m_runningHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Running";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_running, allocator);
    }

    if (m_timeSumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeSum";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_timeSum, allocator);
    }

    if (m_timeAvgHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeAvg";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_timeAvg, allocator);
    }

}


string StatItem::GetUser() const
{
    return m_user;
}

void StatItem::SetUser(const string& _user)
{
    m_user = _user;
    m_userHasBeenSet = true;
}

bool StatItem::UserHasBeenSet() const
{
    return m_userHasBeenSet;
}

string StatItem::GetHost() const
{
    return m_host;
}

void StatItem::SetHost(const string& _host)
{
    m_host = _host;
    m_hostHasBeenSet = true;
}

bool StatItem::HostHasBeenSet() const
{
    return m_hostHasBeenSet;
}

string StatItem::GetDB() const
{
    return m_dB;
}

void StatItem::SetDB(const string& _dB)
{
    m_dB = _dB;
    m_dBHasBeenSet = true;
}

bool StatItem::DBHasBeenSet() const
{
    return m_dBHasBeenSet;
}

int64_t StatItem::GetCount() const
{
    return m_count;
}

void StatItem::SetCount(const int64_t& _count)
{
    m_count = _count;
    m_countHasBeenSet = true;
}

bool StatItem::CountHasBeenSet() const
{
    return m_countHasBeenSet;
}

int64_t StatItem::GetRunning() const
{
    return m_running;
}

void StatItem::SetRunning(const int64_t& _running)
{
    m_running = _running;
    m_runningHasBeenSet = true;
}

bool StatItem::RunningHasBeenSet() const
{
    return m_runningHasBeenSet;
}

int64_t StatItem::GetTimeSum() const
{
    return m_timeSum;
}

void StatItem::SetTimeSum(const int64_t& _timeSum)
{
    m_timeSum = _timeSum;
    m_timeSumHasBeenSet = true;
}

bool StatItem::TimeSumHasBeenSet() const
{
    return m_timeSumHasBeenSet;
}

int64_t StatItem::GetTimeAvg() const
{
    return m_timeAvg;
}

void StatItem::SetTimeAvg(const int64_t& _timeAvg)
{
    m_timeAvg = _timeAvg;
    m_timeAvgHasBeenSet = true;
}

bool StatItem::TimeAvgHasBeenSet() const
{
    return m_timeAvgHasBeenSet;
}

