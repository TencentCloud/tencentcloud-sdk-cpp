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

#include <tencentcloud/tione/v20211111/model/LogReplayConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

LogReplayConfig::LogReplayConfig() :
    m_warmupRatioHasBeenSet(false),
    m_replayModeHasBeenSet(false),
    m_sessionIdFieldHasBeenSet(false),
    m_timestampFieldHasBeenSet(false),
    m_requestBodyFieldHasBeenSet(false),
    m_maxConcurrencyHasBeenSet(false),
    m_stoppingConditionHasBeenSet(false),
    m_dynamicConcurrencyControlHasBeenSet(false)
{
}

CoreInternalOutcome LogReplayConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("WarmupRatio") && !value["WarmupRatio"].IsNull())
    {
        if (!value["WarmupRatio"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `LogReplayConfig.WarmupRatio` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_warmupRatio = value["WarmupRatio"].GetDouble();
        m_warmupRatioHasBeenSet = true;
    }

    if (value.HasMember("ReplayMode") && !value["ReplayMode"].IsNull())
    {
        if (!value["ReplayMode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogReplayConfig.ReplayMode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_replayMode = string(value["ReplayMode"].GetString());
        m_replayModeHasBeenSet = true;
    }

    if (value.HasMember("SessionIdField") && !value["SessionIdField"].IsNull())
    {
        if (!value["SessionIdField"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogReplayConfig.SessionIdField` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sessionIdField = string(value["SessionIdField"].GetString());
        m_sessionIdFieldHasBeenSet = true;
    }

    if (value.HasMember("TimestampField") && !value["TimestampField"].IsNull())
    {
        if (!value["TimestampField"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogReplayConfig.TimestampField` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_timestampField = string(value["TimestampField"].GetString());
        m_timestampFieldHasBeenSet = true;
    }

    if (value.HasMember("RequestBodyField") && !value["RequestBodyField"].IsNull())
    {
        if (!value["RequestBodyField"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogReplayConfig.RequestBodyField` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_requestBodyField = string(value["RequestBodyField"].GetString());
        m_requestBodyFieldHasBeenSet = true;
    }

    if (value.HasMember("MaxConcurrency") && !value["MaxConcurrency"].IsNull())
    {
        if (!value["MaxConcurrency"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogReplayConfig.MaxConcurrency` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_maxConcurrency = value["MaxConcurrency"].GetInt64();
        m_maxConcurrencyHasBeenSet = true;
    }

    if (value.HasMember("StoppingCondition") && !value["StoppingCondition"].IsNull())
    {
        if (!value["StoppingCondition"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `LogReplayConfig.StoppingCondition` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_stoppingCondition.Deserialize(value["StoppingCondition"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_stoppingConditionHasBeenSet = true;
    }

    if (value.HasMember("DynamicConcurrencyControl") && !value["DynamicConcurrencyControl"].IsNull())
    {
        if (!value["DynamicConcurrencyControl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogReplayConfig.DynamicConcurrencyControl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dynamicConcurrencyControl = string(value["DynamicConcurrencyControl"].GetString());
        m_dynamicConcurrencyControlHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LogReplayConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_warmupRatioHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WarmupRatio";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_warmupRatio, allocator);
    }

    if (m_replayModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReplayMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_replayMode.c_str(), allocator).Move(), allocator);
    }

    if (m_sessionIdFieldHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SessionIdField";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sessionIdField.c_str(), allocator).Move(), allocator);
    }

    if (m_timestampFieldHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimestampField";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_timestampField.c_str(), allocator).Move(), allocator);
    }

    if (m_requestBodyFieldHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RequestBodyField";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_requestBodyField.c_str(), allocator).Move(), allocator);
    }

    if (m_maxConcurrencyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxConcurrency";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxConcurrency, allocator);
    }

    if (m_stoppingConditionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StoppingCondition";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_stoppingCondition.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_dynamicConcurrencyControlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DynamicConcurrencyControl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dynamicConcurrencyControl.c_str(), allocator).Move(), allocator);
    }

}


double LogReplayConfig::GetWarmupRatio() const
{
    return m_warmupRatio;
}

void LogReplayConfig::SetWarmupRatio(const double& _warmupRatio)
{
    m_warmupRatio = _warmupRatio;
    m_warmupRatioHasBeenSet = true;
}

bool LogReplayConfig::WarmupRatioHasBeenSet() const
{
    return m_warmupRatioHasBeenSet;
}

string LogReplayConfig::GetReplayMode() const
{
    return m_replayMode;
}

void LogReplayConfig::SetReplayMode(const string& _replayMode)
{
    m_replayMode = _replayMode;
    m_replayModeHasBeenSet = true;
}

bool LogReplayConfig::ReplayModeHasBeenSet() const
{
    return m_replayModeHasBeenSet;
}

string LogReplayConfig::GetSessionIdField() const
{
    return m_sessionIdField;
}

void LogReplayConfig::SetSessionIdField(const string& _sessionIdField)
{
    m_sessionIdField = _sessionIdField;
    m_sessionIdFieldHasBeenSet = true;
}

bool LogReplayConfig::SessionIdFieldHasBeenSet() const
{
    return m_sessionIdFieldHasBeenSet;
}

string LogReplayConfig::GetTimestampField() const
{
    return m_timestampField;
}

void LogReplayConfig::SetTimestampField(const string& _timestampField)
{
    m_timestampField = _timestampField;
    m_timestampFieldHasBeenSet = true;
}

bool LogReplayConfig::TimestampFieldHasBeenSet() const
{
    return m_timestampFieldHasBeenSet;
}

string LogReplayConfig::GetRequestBodyField() const
{
    return m_requestBodyField;
}

void LogReplayConfig::SetRequestBodyField(const string& _requestBodyField)
{
    m_requestBodyField = _requestBodyField;
    m_requestBodyFieldHasBeenSet = true;
}

bool LogReplayConfig::RequestBodyFieldHasBeenSet() const
{
    return m_requestBodyFieldHasBeenSet;
}

int64_t LogReplayConfig::GetMaxConcurrency() const
{
    return m_maxConcurrency;
}

void LogReplayConfig::SetMaxConcurrency(const int64_t& _maxConcurrency)
{
    m_maxConcurrency = _maxConcurrency;
    m_maxConcurrencyHasBeenSet = true;
}

bool LogReplayConfig::MaxConcurrencyHasBeenSet() const
{
    return m_maxConcurrencyHasBeenSet;
}

EvaluationStoppingCondition LogReplayConfig::GetStoppingCondition() const
{
    return m_stoppingCondition;
}

void LogReplayConfig::SetStoppingCondition(const EvaluationStoppingCondition& _stoppingCondition)
{
    m_stoppingCondition = _stoppingCondition;
    m_stoppingConditionHasBeenSet = true;
}

bool LogReplayConfig::StoppingConditionHasBeenSet() const
{
    return m_stoppingConditionHasBeenSet;
}

string LogReplayConfig::GetDynamicConcurrencyControl() const
{
    return m_dynamicConcurrencyControl;
}

void LogReplayConfig::SetDynamicConcurrencyControl(const string& _dynamicConcurrencyControl)
{
    m_dynamicConcurrencyControl = _dynamicConcurrencyControl;
    m_dynamicConcurrencyControlHasBeenSet = true;
}

bool LogReplayConfig::DynamicConcurrencyControlHasBeenSet() const
{
    return m_dynamicConcurrencyControlHasBeenSet;
}

