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

#include <tencentcloud/cngw/v20230418/model/AIGWQuotaAlarmStatistics.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWQuotaAlarmStatistics::AIGWQuotaAlarmStatistics() :
    m_exceededCountHasBeenSet(false),
    m_nearLimitCountHasBeenSet(false),
    m_warningCountHasBeenSet(false),
    m_totalAlarmCountHasBeenSet(false)
{
}

CoreInternalOutcome AIGWQuotaAlarmStatistics::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ExceededCount") && !value["ExceededCount"].IsNull())
    {
        if (!value["ExceededCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaAlarmStatistics.ExceededCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_exceededCount = value["ExceededCount"].GetInt64();
        m_exceededCountHasBeenSet = true;
    }

    if (value.HasMember("NearLimitCount") && !value["NearLimitCount"].IsNull())
    {
        if (!value["NearLimitCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaAlarmStatistics.NearLimitCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_nearLimitCount = value["NearLimitCount"].GetInt64();
        m_nearLimitCountHasBeenSet = true;
    }

    if (value.HasMember("WarningCount") && !value["WarningCount"].IsNull())
    {
        if (!value["WarningCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaAlarmStatistics.WarningCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_warningCount = value["WarningCount"].GetInt64();
        m_warningCountHasBeenSet = true;
    }

    if (value.HasMember("TotalAlarmCount") && !value["TotalAlarmCount"].IsNull())
    {
        if (!value["TotalAlarmCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWQuotaAlarmStatistics.TotalAlarmCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalAlarmCount = value["TotalAlarmCount"].GetInt64();
        m_totalAlarmCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWQuotaAlarmStatistics::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_exceededCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExceededCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_exceededCount, allocator);
    }

    if (m_nearLimitCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NearLimitCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_nearLimitCount, allocator);
    }

    if (m_warningCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WarningCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_warningCount, allocator);
    }

    if (m_totalAlarmCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalAlarmCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalAlarmCount, allocator);
    }

}


int64_t AIGWQuotaAlarmStatistics::GetExceededCount() const
{
    return m_exceededCount;
}

void AIGWQuotaAlarmStatistics::SetExceededCount(const int64_t& _exceededCount)
{
    m_exceededCount = _exceededCount;
    m_exceededCountHasBeenSet = true;
}

bool AIGWQuotaAlarmStatistics::ExceededCountHasBeenSet() const
{
    return m_exceededCountHasBeenSet;
}

int64_t AIGWQuotaAlarmStatistics::GetNearLimitCount() const
{
    return m_nearLimitCount;
}

void AIGWQuotaAlarmStatistics::SetNearLimitCount(const int64_t& _nearLimitCount)
{
    m_nearLimitCount = _nearLimitCount;
    m_nearLimitCountHasBeenSet = true;
}

bool AIGWQuotaAlarmStatistics::NearLimitCountHasBeenSet() const
{
    return m_nearLimitCountHasBeenSet;
}

int64_t AIGWQuotaAlarmStatistics::GetWarningCount() const
{
    return m_warningCount;
}

void AIGWQuotaAlarmStatistics::SetWarningCount(const int64_t& _warningCount)
{
    m_warningCount = _warningCount;
    m_warningCountHasBeenSet = true;
}

bool AIGWQuotaAlarmStatistics::WarningCountHasBeenSet() const
{
    return m_warningCountHasBeenSet;
}

int64_t AIGWQuotaAlarmStatistics::GetTotalAlarmCount() const
{
    return m_totalAlarmCount;
}

void AIGWQuotaAlarmStatistics::SetTotalAlarmCount(const int64_t& _totalAlarmCount)
{
    m_totalAlarmCount = _totalAlarmCount;
    m_totalAlarmCountHasBeenSet = true;
}

bool AIGWQuotaAlarmStatistics::TotalAlarmCountHasBeenSet() const
{
    return m_totalAlarmCountHasBeenSet;
}

