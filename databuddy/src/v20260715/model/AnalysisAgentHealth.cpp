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

#include <tencentcloud/databuddy/v20260715/model/AnalysisAgentHealth.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

AnalysisAgentHealth::AnalysisAgentHealth() :
    m_healthStatusHasBeenSet(false),
    m_staleHasBeenSet(false),
    m_blockerCountHasBeenSet(false),
    m_suggestionCountHasBeenSet(false),
    m_hintCountHasBeenSet(false),
    m_lastCheckTimeHasBeenSet(false),
    m_runningCheckIdHasBeenSet(false)
{
}

CoreInternalOutcome AnalysisAgentHealth::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("HealthStatus") && !value["HealthStatus"].IsNull())
    {
        if (!value["HealthStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisAgentHealth.HealthStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_healthStatus = string(value["HealthStatus"].GetString());
        m_healthStatusHasBeenSet = true;
    }

    if (value.HasMember("Stale") && !value["Stale"].IsNull())
    {
        if (!value["Stale"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisAgentHealth.Stale` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_stale = value["Stale"].GetBool();
        m_staleHasBeenSet = true;
    }

    if (value.HasMember("BlockerCount") && !value["BlockerCount"].IsNull())
    {
        if (!value["BlockerCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisAgentHealth.BlockerCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_blockerCount = value["BlockerCount"].GetInt64();
        m_blockerCountHasBeenSet = true;
    }

    if (value.HasMember("SuggestionCount") && !value["SuggestionCount"].IsNull())
    {
        if (!value["SuggestionCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisAgentHealth.SuggestionCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_suggestionCount = value["SuggestionCount"].GetInt64();
        m_suggestionCountHasBeenSet = true;
    }

    if (value.HasMember("HintCount") && !value["HintCount"].IsNull())
    {
        if (!value["HintCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisAgentHealth.HintCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_hintCount = value["HintCount"].GetInt64();
        m_hintCountHasBeenSet = true;
    }

    if (value.HasMember("LastCheckTime") && !value["LastCheckTime"].IsNull())
    {
        if (!value["LastCheckTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisAgentHealth.LastCheckTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_lastCheckTime = string(value["LastCheckTime"].GetString());
        m_lastCheckTimeHasBeenSet = true;
    }

    if (value.HasMember("RunningCheckId") && !value["RunningCheckId"].IsNull())
    {
        if (!value["RunningCheckId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisAgentHealth.RunningCheckId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_runningCheckId = string(value["RunningCheckId"].GetString());
        m_runningCheckIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AnalysisAgentHealth::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_healthStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HealthStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_healthStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_staleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Stale";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_stale, allocator);
    }

    if (m_blockerCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BlockerCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_blockerCount, allocator);
    }

    if (m_suggestionCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SuggestionCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_suggestionCount, allocator);
    }

    if (m_hintCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HintCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_hintCount, allocator);
    }

    if (m_lastCheckTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LastCheckTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_lastCheckTime.c_str(), allocator).Move(), allocator);
    }

    if (m_runningCheckIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RunningCheckId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_runningCheckId.c_str(), allocator).Move(), allocator);
    }

}


string AnalysisAgentHealth::GetHealthStatus() const
{
    return m_healthStatus;
}

void AnalysisAgentHealth::SetHealthStatus(const string& _healthStatus)
{
    m_healthStatus = _healthStatus;
    m_healthStatusHasBeenSet = true;
}

bool AnalysisAgentHealth::HealthStatusHasBeenSet() const
{
    return m_healthStatusHasBeenSet;
}

bool AnalysisAgentHealth::GetStale() const
{
    return m_stale;
}

void AnalysisAgentHealth::SetStale(const bool& _stale)
{
    m_stale = _stale;
    m_staleHasBeenSet = true;
}

bool AnalysisAgentHealth::StaleHasBeenSet() const
{
    return m_staleHasBeenSet;
}

int64_t AnalysisAgentHealth::GetBlockerCount() const
{
    return m_blockerCount;
}

void AnalysisAgentHealth::SetBlockerCount(const int64_t& _blockerCount)
{
    m_blockerCount = _blockerCount;
    m_blockerCountHasBeenSet = true;
}

bool AnalysisAgentHealth::BlockerCountHasBeenSet() const
{
    return m_blockerCountHasBeenSet;
}

int64_t AnalysisAgentHealth::GetSuggestionCount() const
{
    return m_suggestionCount;
}

void AnalysisAgentHealth::SetSuggestionCount(const int64_t& _suggestionCount)
{
    m_suggestionCount = _suggestionCount;
    m_suggestionCountHasBeenSet = true;
}

bool AnalysisAgentHealth::SuggestionCountHasBeenSet() const
{
    return m_suggestionCountHasBeenSet;
}

int64_t AnalysisAgentHealth::GetHintCount() const
{
    return m_hintCount;
}

void AnalysisAgentHealth::SetHintCount(const int64_t& _hintCount)
{
    m_hintCount = _hintCount;
    m_hintCountHasBeenSet = true;
}

bool AnalysisAgentHealth::HintCountHasBeenSet() const
{
    return m_hintCountHasBeenSet;
}

string AnalysisAgentHealth::GetLastCheckTime() const
{
    return m_lastCheckTime;
}

void AnalysisAgentHealth::SetLastCheckTime(const string& _lastCheckTime)
{
    m_lastCheckTime = _lastCheckTime;
    m_lastCheckTimeHasBeenSet = true;
}

bool AnalysisAgentHealth::LastCheckTimeHasBeenSet() const
{
    return m_lastCheckTimeHasBeenSet;
}

string AnalysisAgentHealth::GetRunningCheckId() const
{
    return m_runningCheckId;
}

void AnalysisAgentHealth::SetRunningCheckId(const string& _runningCheckId)
{
    m_runningCheckId = _runningCheckId;
    m_runningCheckIdHasBeenSet = true;
}

bool AnalysisAgentHealth::RunningCheckIdHasBeenSet() const
{
    return m_runningCheckIdHasBeenSet;
}

