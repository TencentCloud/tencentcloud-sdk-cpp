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

#include <tencentcloud/tione/v20211111/model/CapacityProbingConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

CapacityProbingConfig::CapacityProbingConfig() :
    m_testMethodHasBeenSet(false),
    m_startConcurrencyHasBeenSet(false),
    m_concurrencyIncrementHasBeenSet(false),
    m_stepDurationInSecondsHasBeenSet(false),
    m_inputTokenNumberHasBeenSet(false),
    m_outputTokenNumberHasBeenSet(false),
    m_warmupConfigHasBeenSet(false),
    m_stoppingConditionHasBeenSet(false),
    m_sendingStrategyHasBeenSet(false),
    m_targetTPMHasBeenSet(false),
    m_tPMProbeRatiosHasBeenSet(false),
    m_targetTPMInSecondsHasBeenSet(false)
{
}

CoreInternalOutcome CapacityProbingConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TestMethod") && !value["TestMethod"].IsNull())
    {
        if (!value["TestMethod"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CapacityProbingConfig.TestMethod` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_testMethod = string(value["TestMethod"].GetString());
        m_testMethodHasBeenSet = true;
    }

    if (value.HasMember("StartConcurrency") && !value["StartConcurrency"].IsNull())
    {
        if (!value["StartConcurrency"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CapacityProbingConfig.StartConcurrency` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_startConcurrency = value["StartConcurrency"].GetInt64();
        m_startConcurrencyHasBeenSet = true;
    }

    if (value.HasMember("ConcurrencyIncrement") && !value["ConcurrencyIncrement"].IsNull())
    {
        if (!value["ConcurrencyIncrement"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CapacityProbingConfig.ConcurrencyIncrement` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_concurrencyIncrement = value["ConcurrencyIncrement"].GetInt64();
        m_concurrencyIncrementHasBeenSet = true;
    }

    if (value.HasMember("StepDurationInSeconds") && !value["StepDurationInSeconds"].IsNull())
    {
        if (!value["StepDurationInSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CapacityProbingConfig.StepDurationInSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_stepDurationInSeconds = value["StepDurationInSeconds"].GetInt64();
        m_stepDurationInSecondsHasBeenSet = true;
    }

    if (value.HasMember("InputTokenNumber") && !value["InputTokenNumber"].IsNull())
    {
        if (!value["InputTokenNumber"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CapacityProbingConfig.InputTokenNumber` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_inputTokenNumber = value["InputTokenNumber"].GetInt64();
        m_inputTokenNumberHasBeenSet = true;
    }

    if (value.HasMember("OutputTokenNumber") && !value["OutputTokenNumber"].IsNull())
    {
        if (!value["OutputTokenNumber"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CapacityProbingConfig.OutputTokenNumber` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_outputTokenNumber = value["OutputTokenNumber"].GetInt64();
        m_outputTokenNumberHasBeenSet = true;
    }

    if (value.HasMember("WarmupConfig") && !value["WarmupConfig"].IsNull())
    {
        if (!value["WarmupConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CapacityProbingConfig.WarmupConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_warmupConfig.Deserialize(value["WarmupConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_warmupConfigHasBeenSet = true;
    }

    if (value.HasMember("StoppingCondition") && !value["StoppingCondition"].IsNull())
    {
        if (!value["StoppingCondition"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CapacityProbingConfig.StoppingCondition` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_stoppingCondition.Deserialize(value["StoppingCondition"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_stoppingConditionHasBeenSet = true;
    }

    if (value.HasMember("SendingStrategy") && !value["SendingStrategy"].IsNull())
    {
        if (!value["SendingStrategy"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CapacityProbingConfig.SendingStrategy` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sendingStrategy = string(value["SendingStrategy"].GetString());
        m_sendingStrategyHasBeenSet = true;
    }

    if (value.HasMember("TargetTPM") && !value["TargetTPM"].IsNull())
    {
        if (!value["TargetTPM"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `CapacityProbingConfig.TargetTPM` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_targetTPM = value["TargetTPM"].GetDouble();
        m_targetTPMHasBeenSet = true;
    }

    if (value.HasMember("TPMProbeRatios") && !value["TPMProbeRatios"].IsNull())
    {
        if (!value["TPMProbeRatios"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CapacityProbingConfig.TPMProbeRatios` is not array type"));

        const rapidjson::Value &tmpValue = value["TPMProbeRatios"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_tPMProbeRatios.push_back((*itr).GetDouble());
        }
        m_tPMProbeRatiosHasBeenSet = true;
    }

    if (value.HasMember("TargetTPMInSeconds") && !value["TargetTPMInSeconds"].IsNull())
    {
        if (!value["TargetTPMInSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CapacityProbingConfig.TargetTPMInSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_targetTPMInSeconds = value["TargetTPMInSeconds"].GetInt64();
        m_targetTPMInSecondsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CapacityProbingConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_testMethodHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TestMethod";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_testMethod.c_str(), allocator).Move(), allocator);
    }

    if (m_startConcurrencyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartConcurrency";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_startConcurrency, allocator);
    }

    if (m_concurrencyIncrementHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConcurrencyIncrement";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_concurrencyIncrement, allocator);
    }

    if (m_stepDurationInSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StepDurationInSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_stepDurationInSeconds, allocator);
    }

    if (m_inputTokenNumberHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InputTokenNumber";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_inputTokenNumber, allocator);
    }

    if (m_outputTokenNumberHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OutputTokenNumber";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_outputTokenNumber, allocator);
    }

    if (m_warmupConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WarmupConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_warmupConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_stoppingConditionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StoppingCondition";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_stoppingCondition.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_sendingStrategyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SendingStrategy";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sendingStrategy.c_str(), allocator).Move(), allocator);
    }

    if (m_targetTPMHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TargetTPM";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_targetTPM, allocator);
    }

    if (m_tPMProbeRatiosHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TPMProbeRatios";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_tPMProbeRatios.begin(); itr != m_tPMProbeRatios.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetDouble(*itr), allocator);
        }
    }

    if (m_targetTPMInSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TargetTPMInSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_targetTPMInSeconds, allocator);
    }

}


string CapacityProbingConfig::GetTestMethod() const
{
    return m_testMethod;
}

void CapacityProbingConfig::SetTestMethod(const string& _testMethod)
{
    m_testMethod = _testMethod;
    m_testMethodHasBeenSet = true;
}

bool CapacityProbingConfig::TestMethodHasBeenSet() const
{
    return m_testMethodHasBeenSet;
}

int64_t CapacityProbingConfig::GetStartConcurrency() const
{
    return m_startConcurrency;
}

void CapacityProbingConfig::SetStartConcurrency(const int64_t& _startConcurrency)
{
    m_startConcurrency = _startConcurrency;
    m_startConcurrencyHasBeenSet = true;
}

bool CapacityProbingConfig::StartConcurrencyHasBeenSet() const
{
    return m_startConcurrencyHasBeenSet;
}

int64_t CapacityProbingConfig::GetConcurrencyIncrement() const
{
    return m_concurrencyIncrement;
}

void CapacityProbingConfig::SetConcurrencyIncrement(const int64_t& _concurrencyIncrement)
{
    m_concurrencyIncrement = _concurrencyIncrement;
    m_concurrencyIncrementHasBeenSet = true;
}

bool CapacityProbingConfig::ConcurrencyIncrementHasBeenSet() const
{
    return m_concurrencyIncrementHasBeenSet;
}

int64_t CapacityProbingConfig::GetStepDurationInSeconds() const
{
    return m_stepDurationInSeconds;
}

void CapacityProbingConfig::SetStepDurationInSeconds(const int64_t& _stepDurationInSeconds)
{
    m_stepDurationInSeconds = _stepDurationInSeconds;
    m_stepDurationInSecondsHasBeenSet = true;
}

bool CapacityProbingConfig::StepDurationInSecondsHasBeenSet() const
{
    return m_stepDurationInSecondsHasBeenSet;
}

int64_t CapacityProbingConfig::GetInputTokenNumber() const
{
    return m_inputTokenNumber;
}

void CapacityProbingConfig::SetInputTokenNumber(const int64_t& _inputTokenNumber)
{
    m_inputTokenNumber = _inputTokenNumber;
    m_inputTokenNumberHasBeenSet = true;
}

bool CapacityProbingConfig::InputTokenNumberHasBeenSet() const
{
    return m_inputTokenNumberHasBeenSet;
}

int64_t CapacityProbingConfig::GetOutputTokenNumber() const
{
    return m_outputTokenNumber;
}

void CapacityProbingConfig::SetOutputTokenNumber(const int64_t& _outputTokenNumber)
{
    m_outputTokenNumber = _outputTokenNumber;
    m_outputTokenNumberHasBeenSet = true;
}

bool CapacityProbingConfig::OutputTokenNumberHasBeenSet() const
{
    return m_outputTokenNumberHasBeenSet;
}

WarmupConfig CapacityProbingConfig::GetWarmupConfig() const
{
    return m_warmupConfig;
}

void CapacityProbingConfig::SetWarmupConfig(const WarmupConfig& _warmupConfig)
{
    m_warmupConfig = _warmupConfig;
    m_warmupConfigHasBeenSet = true;
}

bool CapacityProbingConfig::WarmupConfigHasBeenSet() const
{
    return m_warmupConfigHasBeenSet;
}

EvaluationStoppingCondition CapacityProbingConfig::GetStoppingCondition() const
{
    return m_stoppingCondition;
}

void CapacityProbingConfig::SetStoppingCondition(const EvaluationStoppingCondition& _stoppingCondition)
{
    m_stoppingCondition = _stoppingCondition;
    m_stoppingConditionHasBeenSet = true;
}

bool CapacityProbingConfig::StoppingConditionHasBeenSet() const
{
    return m_stoppingConditionHasBeenSet;
}

string CapacityProbingConfig::GetSendingStrategy() const
{
    return m_sendingStrategy;
}

void CapacityProbingConfig::SetSendingStrategy(const string& _sendingStrategy)
{
    m_sendingStrategy = _sendingStrategy;
    m_sendingStrategyHasBeenSet = true;
}

bool CapacityProbingConfig::SendingStrategyHasBeenSet() const
{
    return m_sendingStrategyHasBeenSet;
}

double CapacityProbingConfig::GetTargetTPM() const
{
    return m_targetTPM;
}

void CapacityProbingConfig::SetTargetTPM(const double& _targetTPM)
{
    m_targetTPM = _targetTPM;
    m_targetTPMHasBeenSet = true;
}

bool CapacityProbingConfig::TargetTPMHasBeenSet() const
{
    return m_targetTPMHasBeenSet;
}

vector<double> CapacityProbingConfig::GetTPMProbeRatios() const
{
    return m_tPMProbeRatios;
}

void CapacityProbingConfig::SetTPMProbeRatios(const vector<double>& _tPMProbeRatios)
{
    m_tPMProbeRatios = _tPMProbeRatios;
    m_tPMProbeRatiosHasBeenSet = true;
}

bool CapacityProbingConfig::TPMProbeRatiosHasBeenSet() const
{
    return m_tPMProbeRatiosHasBeenSet;
}

int64_t CapacityProbingConfig::GetTargetTPMInSeconds() const
{
    return m_targetTPMInSeconds;
}

void CapacityProbingConfig::SetTargetTPMInSeconds(const int64_t& _targetTPMInSeconds)
{
    m_targetTPMInSeconds = _targetTPMInSeconds;
    m_targetTPMInSecondsHasBeenSet = true;
}

bool CapacityProbingConfig::TargetTPMInSecondsHasBeenSet() const
{
    return m_targetTPMInSecondsHasBeenSet;
}

