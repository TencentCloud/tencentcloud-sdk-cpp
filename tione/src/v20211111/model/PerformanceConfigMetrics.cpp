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

#include <tencentcloud/tione/v20211111/model/PerformanceConfigMetrics.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

PerformanceConfigMetrics::PerformanceConfigMetrics() :
    m_configNameHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_failureCodeHasBeenSet(false),
    m_failureReasonHasBeenSet(false),
    m_modeHasBeenSet(false),
    m_stageMetricsHasBeenSet(false),
    m_durationInSecondsHasBeenSet(false),
    m_replayComparisonHasBeenSet(false)
{
}

CoreInternalOutcome PerformanceConfigMetrics::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ConfigName") && !value["ConfigName"].IsNull())
    {
        if (!value["ConfigName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceConfigMetrics.ConfigName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_configName = string(value["ConfigName"].GetString());
        m_configNameHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceConfigMetrics.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("FailureCode") && !value["FailureCode"].IsNull())
    {
        if (!value["FailureCode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceConfigMetrics.FailureCode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureCode = string(value["FailureCode"].GetString());
        m_failureCodeHasBeenSet = true;
    }

    if (value.HasMember("FailureReason") && !value["FailureReason"].IsNull())
    {
        if (!value["FailureReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceConfigMetrics.FailureReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureReason = string(value["FailureReason"].GetString());
        m_failureReasonHasBeenSet = true;
    }

    if (value.HasMember("Mode") && !value["Mode"].IsNull())
    {
        if (!value["Mode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceConfigMetrics.Mode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mode = string(value["Mode"].GetString());
        m_modeHasBeenSet = true;
    }

    if (value.HasMember("StageMetrics") && !value["StageMetrics"].IsNull())
    {
        if (!value["StageMetrics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `PerformanceConfigMetrics.StageMetrics` is not array type"));

        const rapidjson::Value &tmpValue = value["StageMetrics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            PerformanceStageMetrics item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_stageMetrics.push_back(item);
        }
        m_stageMetricsHasBeenSet = true;
    }

    if (value.HasMember("DurationInSeconds") && !value["DurationInSeconds"].IsNull())
    {
        if (!value["DurationInSeconds"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceConfigMetrics.DurationInSeconds` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_durationInSeconds = value["DurationInSeconds"].GetUint64();
        m_durationInSecondsHasBeenSet = true;
    }

    if (value.HasMember("ReplayComparison") && !value["ReplayComparison"].IsNull())
    {
        if (!value["ReplayComparison"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceConfigMetrics.ReplayComparison` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_replayComparison.Deserialize(value["ReplayComparison"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_replayComparisonHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PerformanceConfigMetrics::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_configNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConfigName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_configName.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_failureCodeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailureCode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_failureCode.c_str(), allocator).Move(), allocator);
    }

    if (m_failureReasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailureReason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_failureReason.c_str(), allocator).Move(), allocator);
    }

    if (m_modeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Mode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mode.c_str(), allocator).Move(), allocator);
    }

    if (m_stageMetricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StageMetrics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_stageMetrics.begin(); itr != m_stageMetrics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_durationInSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DurationInSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_durationInSeconds, allocator);
    }

    if (m_replayComparisonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReplayComparison";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_replayComparison.ToJsonObject(value[key.c_str()], allocator);
    }

}


string PerformanceConfigMetrics::GetConfigName() const
{
    return m_configName;
}

void PerformanceConfigMetrics::SetConfigName(const string& _configName)
{
    m_configName = _configName;
    m_configNameHasBeenSet = true;
}

bool PerformanceConfigMetrics::ConfigNameHasBeenSet() const
{
    return m_configNameHasBeenSet;
}

string PerformanceConfigMetrics::GetStatus() const
{
    return m_status;
}

void PerformanceConfigMetrics::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool PerformanceConfigMetrics::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string PerformanceConfigMetrics::GetFailureCode() const
{
    return m_failureCode;
}

void PerformanceConfigMetrics::SetFailureCode(const string& _failureCode)
{
    m_failureCode = _failureCode;
    m_failureCodeHasBeenSet = true;
}

bool PerformanceConfigMetrics::FailureCodeHasBeenSet() const
{
    return m_failureCodeHasBeenSet;
}

string PerformanceConfigMetrics::GetFailureReason() const
{
    return m_failureReason;
}

void PerformanceConfigMetrics::SetFailureReason(const string& _failureReason)
{
    m_failureReason = _failureReason;
    m_failureReasonHasBeenSet = true;
}

bool PerformanceConfigMetrics::FailureReasonHasBeenSet() const
{
    return m_failureReasonHasBeenSet;
}

string PerformanceConfigMetrics::GetMode() const
{
    return m_mode;
}

void PerformanceConfigMetrics::SetMode(const string& _mode)
{
    m_mode = _mode;
    m_modeHasBeenSet = true;
}

bool PerformanceConfigMetrics::ModeHasBeenSet() const
{
    return m_modeHasBeenSet;
}

vector<PerformanceStageMetrics> PerformanceConfigMetrics::GetStageMetrics() const
{
    return m_stageMetrics;
}

void PerformanceConfigMetrics::SetStageMetrics(const vector<PerformanceStageMetrics>& _stageMetrics)
{
    m_stageMetrics = _stageMetrics;
    m_stageMetricsHasBeenSet = true;
}

bool PerformanceConfigMetrics::StageMetricsHasBeenSet() const
{
    return m_stageMetricsHasBeenSet;
}

uint64_t PerformanceConfigMetrics::GetDurationInSeconds() const
{
    return m_durationInSeconds;
}

void PerformanceConfigMetrics::SetDurationInSeconds(const uint64_t& _durationInSeconds)
{
    m_durationInSeconds = _durationInSeconds;
    m_durationInSecondsHasBeenSet = true;
}

bool PerformanceConfigMetrics::DurationInSecondsHasBeenSet() const
{
    return m_durationInSecondsHasBeenSet;
}

ReplayComparison PerformanceConfigMetrics::GetReplayComparison() const
{
    return m_replayComparison;
}

void PerformanceConfigMetrics::SetReplayComparison(const ReplayComparison& _replayComparison)
{
    m_replayComparison = _replayComparison;
    m_replayComparisonHasBeenSet = true;
}

bool PerformanceConfigMetrics::ReplayComparisonHasBeenSet() const
{
    return m_replayComparisonHasBeenSet;
}

