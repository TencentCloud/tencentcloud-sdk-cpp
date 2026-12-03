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

#include <tencentcloud/tione/v20211111/model/PerformanceEvaluationConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

PerformanceEvaluationConfig::PerformanceEvaluationConfig() :
    m_nameHasBeenSet(false),
    m_modeHasBeenSet(false),
    m_concurrencyTestConfigHasBeenSet(false),
    m_capacityProbeConfigHasBeenSet(false),
    m_observedMetricsHasBeenSet(false),
    m_evaluationSetHasBeenSet(false),
    m_datasetSourceHasBeenSet(false),
    m_tokenizerPathHasBeenSet(false),
    m_inferenceParamsHasBeenSet(false),
    m_logReplayConfigHasBeenSet(false)
{
}

CoreInternalOutcome PerformanceEvaluationConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluationConfig.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Mode") && !value["Mode"].IsNull())
    {
        if (!value["Mode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluationConfig.Mode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mode = string(value["Mode"].GetString());
        m_modeHasBeenSet = true;
    }

    if (value.HasMember("ConcurrencyTestConfig") && !value["ConcurrencyTestConfig"].IsNull())
    {
        if (!value["ConcurrencyTestConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluationConfig.ConcurrencyTestConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_concurrencyTestConfig.Deserialize(value["ConcurrencyTestConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_concurrencyTestConfigHasBeenSet = true;
    }

    if (value.HasMember("CapacityProbeConfig") && !value["CapacityProbeConfig"].IsNull())
    {
        if (!value["CapacityProbeConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluationConfig.CapacityProbeConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_capacityProbeConfig.Deserialize(value["CapacityProbeConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_capacityProbeConfigHasBeenSet = true;
    }

    if (value.HasMember("ObservedMetrics") && !value["ObservedMetrics"].IsNull())
    {
        if (!value["ObservedMetrics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluationConfig.ObservedMetrics` is not array type"));

        const rapidjson::Value &tmpValue = value["ObservedMetrics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_observedMetrics.push_back((*itr).GetString());
        }
        m_observedMetricsHasBeenSet = true;
    }

    if (value.HasMember("EvaluationSet") && !value["EvaluationSet"].IsNull())
    {
        if (!value["EvaluationSet"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluationConfig.EvaluationSet` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_evaluationSet.Deserialize(value["EvaluationSet"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_evaluationSetHasBeenSet = true;
    }

    if (value.HasMember("DatasetSource") && !value["DatasetSource"].IsNull())
    {
        if (!value["DatasetSource"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluationConfig.DatasetSource` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_datasetSource = string(value["DatasetSource"].GetString());
        m_datasetSourceHasBeenSet = true;
    }

    if (value.HasMember("TokenizerPath") && !value["TokenizerPath"].IsNull())
    {
        if (!value["TokenizerPath"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluationConfig.TokenizerPath` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tokenizerPath = string(value["TokenizerPath"].GetString());
        m_tokenizerPathHasBeenSet = true;
    }

    if (value.HasMember("InferenceParams") && !value["InferenceParams"].IsNull())
    {
        if (!value["InferenceParams"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluationConfig.InferenceParams` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_inferenceParams = string(value["InferenceParams"].GetString());
        m_inferenceParamsHasBeenSet = true;
    }

    if (value.HasMember("LogReplayConfig") && !value["LogReplayConfig"].IsNull())
    {
        if (!value["LogReplayConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluationConfig.LogReplayConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_logReplayConfig.Deserialize(value["LogReplayConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_logReplayConfigHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PerformanceEvaluationConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_modeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Mode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mode.c_str(), allocator).Move(), allocator);
    }

    if (m_concurrencyTestConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConcurrencyTestConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_concurrencyTestConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_capacityProbeConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CapacityProbeConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_capacityProbeConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_observedMetricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ObservedMetrics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_observedMetrics.begin(); itr != m_observedMetrics.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_evaluationSetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSet";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_evaluationSet.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_datasetSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetSource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_datasetSource.c_str(), allocator).Move(), allocator);
    }

    if (m_tokenizerPathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TokenizerPath";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tokenizerPath.c_str(), allocator).Move(), allocator);
    }

    if (m_inferenceParamsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InferenceParams";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_inferenceParams.c_str(), allocator).Move(), allocator);
    }

    if (m_logReplayConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogReplayConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_logReplayConfig.ToJsonObject(value[key.c_str()], allocator);
    }

}


string PerformanceEvaluationConfig::GetName() const
{
    return m_name;
}

void PerformanceEvaluationConfig::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool PerformanceEvaluationConfig::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string PerformanceEvaluationConfig::GetMode() const
{
    return m_mode;
}

void PerformanceEvaluationConfig::SetMode(const string& _mode)
{
    m_mode = _mode;
    m_modeHasBeenSet = true;
}

bool PerformanceEvaluationConfig::ModeHasBeenSet() const
{
    return m_modeHasBeenSet;
}

ConcurrencyTestConfig PerformanceEvaluationConfig::GetConcurrencyTestConfig() const
{
    return m_concurrencyTestConfig;
}

void PerformanceEvaluationConfig::SetConcurrencyTestConfig(const ConcurrencyTestConfig& _concurrencyTestConfig)
{
    m_concurrencyTestConfig = _concurrencyTestConfig;
    m_concurrencyTestConfigHasBeenSet = true;
}

bool PerformanceEvaluationConfig::ConcurrencyTestConfigHasBeenSet() const
{
    return m_concurrencyTestConfigHasBeenSet;
}

CapacityProbingConfig PerformanceEvaluationConfig::GetCapacityProbeConfig() const
{
    return m_capacityProbeConfig;
}

void PerformanceEvaluationConfig::SetCapacityProbeConfig(const CapacityProbingConfig& _capacityProbeConfig)
{
    m_capacityProbeConfig = _capacityProbeConfig;
    m_capacityProbeConfigHasBeenSet = true;
}

bool PerformanceEvaluationConfig::CapacityProbeConfigHasBeenSet() const
{
    return m_capacityProbeConfigHasBeenSet;
}

vector<string> PerformanceEvaluationConfig::GetObservedMetrics() const
{
    return m_observedMetrics;
}

void PerformanceEvaluationConfig::SetObservedMetrics(const vector<string>& _observedMetrics)
{
    m_observedMetrics = _observedMetrics;
    m_observedMetricsHasBeenSet = true;
}

bool PerformanceEvaluationConfig::ObservedMetricsHasBeenSet() const
{
    return m_observedMetricsHasBeenSet;
}

EvaluationSet PerformanceEvaluationConfig::GetEvaluationSet() const
{
    return m_evaluationSet;
}

void PerformanceEvaluationConfig::SetEvaluationSet(const EvaluationSet& _evaluationSet)
{
    m_evaluationSet = _evaluationSet;
    m_evaluationSetHasBeenSet = true;
}

bool PerformanceEvaluationConfig::EvaluationSetHasBeenSet() const
{
    return m_evaluationSetHasBeenSet;
}

string PerformanceEvaluationConfig::GetDatasetSource() const
{
    return m_datasetSource;
}

void PerformanceEvaluationConfig::SetDatasetSource(const string& _datasetSource)
{
    m_datasetSource = _datasetSource;
    m_datasetSourceHasBeenSet = true;
}

bool PerformanceEvaluationConfig::DatasetSourceHasBeenSet() const
{
    return m_datasetSourceHasBeenSet;
}

string PerformanceEvaluationConfig::GetTokenizerPath() const
{
    return m_tokenizerPath;
}

void PerformanceEvaluationConfig::SetTokenizerPath(const string& _tokenizerPath)
{
    m_tokenizerPath = _tokenizerPath;
    m_tokenizerPathHasBeenSet = true;
}

bool PerformanceEvaluationConfig::TokenizerPathHasBeenSet() const
{
    return m_tokenizerPathHasBeenSet;
}

string PerformanceEvaluationConfig::GetInferenceParams() const
{
    return m_inferenceParams;
}

void PerformanceEvaluationConfig::SetInferenceParams(const string& _inferenceParams)
{
    m_inferenceParams = _inferenceParams;
    m_inferenceParamsHasBeenSet = true;
}

bool PerformanceEvaluationConfig::InferenceParamsHasBeenSet() const
{
    return m_inferenceParamsHasBeenSet;
}

LogReplayConfig PerformanceEvaluationConfig::GetLogReplayConfig() const
{
    return m_logReplayConfig;
}

void PerformanceEvaluationConfig::SetLogReplayConfig(const LogReplayConfig& _logReplayConfig)
{
    m_logReplayConfig = _logReplayConfig;
    m_logReplayConfigHasBeenSet = true;
}

bool PerformanceEvaluationConfig::LogReplayConfigHasBeenSet() const
{
    return m_logReplayConfigHasBeenSet;
}

