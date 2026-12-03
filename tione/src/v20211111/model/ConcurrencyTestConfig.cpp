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

#include <tencentcloud/tione/v20211111/model/ConcurrencyTestConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ConcurrencyTestConfig::ConcurrencyTestConfig() :
    m_testMethodHasBeenSet(false),
    m_concurrencyHasBeenSet(false),
    m_contextLengthHasBeenSet(false),
    m_inputTokenNumberHasBeenSet(false),
    m_outputTokenNumberHasBeenSet(false),
    m_durationInSecondsHasBeenSet(false),
    m_requestNumberHasBeenSet(false),
    m_warmupConfigHasBeenSet(false),
    m_stoppingConditionHasBeenSet(false),
    m_sendingStrategyHasBeenSet(false)
{
}

CoreInternalOutcome ConcurrencyTestConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TestMethod") && !value["TestMethod"].IsNull())
    {
        if (!value["TestMethod"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ConcurrencyTestConfig.TestMethod` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_testMethod = string(value["TestMethod"].GetString());
        m_testMethodHasBeenSet = true;
    }

    if (value.HasMember("Concurrency") && !value["Concurrency"].IsNull())
    {
        if (!value["Concurrency"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ConcurrencyTestConfig.Concurrency` is not array type"));

        const rapidjson::Value &tmpValue = value["Concurrency"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_concurrency.push_back((*itr).GetInt64());
        }
        m_concurrencyHasBeenSet = true;
    }

    if (value.HasMember("ContextLength") && !value["ContextLength"].IsNull())
    {
        if (!value["ContextLength"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ConcurrencyTestConfig.ContextLength` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_contextLength = value["ContextLength"].GetInt64();
        m_contextLengthHasBeenSet = true;
    }

    if (value.HasMember("InputTokenNumber") && !value["InputTokenNumber"].IsNull())
    {
        if (!value["InputTokenNumber"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ConcurrencyTestConfig.InputTokenNumber` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_inputTokenNumber = value["InputTokenNumber"].GetInt64();
        m_inputTokenNumberHasBeenSet = true;
    }

    if (value.HasMember("OutputTokenNumber") && !value["OutputTokenNumber"].IsNull())
    {
        if (!value["OutputTokenNumber"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ConcurrencyTestConfig.OutputTokenNumber` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_outputTokenNumber = value["OutputTokenNumber"].GetInt64();
        m_outputTokenNumberHasBeenSet = true;
    }

    if (value.HasMember("DurationInSeconds") && !value["DurationInSeconds"].IsNull())
    {
        if (!value["DurationInSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ConcurrencyTestConfig.DurationInSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_durationInSeconds = value["DurationInSeconds"].GetInt64();
        m_durationInSecondsHasBeenSet = true;
    }

    if (value.HasMember("RequestNumber") && !value["RequestNumber"].IsNull())
    {
        if (!value["RequestNumber"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ConcurrencyTestConfig.RequestNumber` is not array type"));

        const rapidjson::Value &tmpValue = value["RequestNumber"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_requestNumber.push_back((*itr).GetInt64());
        }
        m_requestNumberHasBeenSet = true;
    }

    if (value.HasMember("WarmupConfig") && !value["WarmupConfig"].IsNull())
    {
        if (!value["WarmupConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ConcurrencyTestConfig.WarmupConfig` is not object type").SetRequestId(requestId));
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
            return CoreInternalOutcome(Core::Error("response `ConcurrencyTestConfig.StoppingCondition` is not object type").SetRequestId(requestId));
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
            return CoreInternalOutcome(Core::Error("response `ConcurrencyTestConfig.SendingStrategy` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sendingStrategy = string(value["SendingStrategy"].GetString());
        m_sendingStrategyHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ConcurrencyTestConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_testMethodHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TestMethod";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_testMethod.c_str(), allocator).Move(), allocator);
    }

    if (m_concurrencyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Concurrency";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_concurrency.begin(); itr != m_concurrency.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_contextLengthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ContextLength";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_contextLength, allocator);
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

    if (m_durationInSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DurationInSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_durationInSeconds, allocator);
    }

    if (m_requestNumberHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RequestNumber";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_requestNumber.begin(); itr != m_requestNumber.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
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

}


string ConcurrencyTestConfig::GetTestMethod() const
{
    return m_testMethod;
}

void ConcurrencyTestConfig::SetTestMethod(const string& _testMethod)
{
    m_testMethod = _testMethod;
    m_testMethodHasBeenSet = true;
}

bool ConcurrencyTestConfig::TestMethodHasBeenSet() const
{
    return m_testMethodHasBeenSet;
}

vector<int64_t> ConcurrencyTestConfig::GetConcurrency() const
{
    return m_concurrency;
}

void ConcurrencyTestConfig::SetConcurrency(const vector<int64_t>& _concurrency)
{
    m_concurrency = _concurrency;
    m_concurrencyHasBeenSet = true;
}

bool ConcurrencyTestConfig::ConcurrencyHasBeenSet() const
{
    return m_concurrencyHasBeenSet;
}

int64_t ConcurrencyTestConfig::GetContextLength() const
{
    return m_contextLength;
}

void ConcurrencyTestConfig::SetContextLength(const int64_t& _contextLength)
{
    m_contextLength = _contextLength;
    m_contextLengthHasBeenSet = true;
}

bool ConcurrencyTestConfig::ContextLengthHasBeenSet() const
{
    return m_contextLengthHasBeenSet;
}

int64_t ConcurrencyTestConfig::GetInputTokenNumber() const
{
    return m_inputTokenNumber;
}

void ConcurrencyTestConfig::SetInputTokenNumber(const int64_t& _inputTokenNumber)
{
    m_inputTokenNumber = _inputTokenNumber;
    m_inputTokenNumberHasBeenSet = true;
}

bool ConcurrencyTestConfig::InputTokenNumberHasBeenSet() const
{
    return m_inputTokenNumberHasBeenSet;
}

int64_t ConcurrencyTestConfig::GetOutputTokenNumber() const
{
    return m_outputTokenNumber;
}

void ConcurrencyTestConfig::SetOutputTokenNumber(const int64_t& _outputTokenNumber)
{
    m_outputTokenNumber = _outputTokenNumber;
    m_outputTokenNumberHasBeenSet = true;
}

bool ConcurrencyTestConfig::OutputTokenNumberHasBeenSet() const
{
    return m_outputTokenNumberHasBeenSet;
}

int64_t ConcurrencyTestConfig::GetDurationInSeconds() const
{
    return m_durationInSeconds;
}

void ConcurrencyTestConfig::SetDurationInSeconds(const int64_t& _durationInSeconds)
{
    m_durationInSeconds = _durationInSeconds;
    m_durationInSecondsHasBeenSet = true;
}

bool ConcurrencyTestConfig::DurationInSecondsHasBeenSet() const
{
    return m_durationInSecondsHasBeenSet;
}

vector<int64_t> ConcurrencyTestConfig::GetRequestNumber() const
{
    return m_requestNumber;
}

void ConcurrencyTestConfig::SetRequestNumber(const vector<int64_t>& _requestNumber)
{
    m_requestNumber = _requestNumber;
    m_requestNumberHasBeenSet = true;
}

bool ConcurrencyTestConfig::RequestNumberHasBeenSet() const
{
    return m_requestNumberHasBeenSet;
}

WarmupConfig ConcurrencyTestConfig::GetWarmupConfig() const
{
    return m_warmupConfig;
}

void ConcurrencyTestConfig::SetWarmupConfig(const WarmupConfig& _warmupConfig)
{
    m_warmupConfig = _warmupConfig;
    m_warmupConfigHasBeenSet = true;
}

bool ConcurrencyTestConfig::WarmupConfigHasBeenSet() const
{
    return m_warmupConfigHasBeenSet;
}

EvaluationStoppingCondition ConcurrencyTestConfig::GetStoppingCondition() const
{
    return m_stoppingCondition;
}

void ConcurrencyTestConfig::SetStoppingCondition(const EvaluationStoppingCondition& _stoppingCondition)
{
    m_stoppingCondition = _stoppingCondition;
    m_stoppingConditionHasBeenSet = true;
}

bool ConcurrencyTestConfig::StoppingConditionHasBeenSet() const
{
    return m_stoppingConditionHasBeenSet;
}

string ConcurrencyTestConfig::GetSendingStrategy() const
{
    return m_sendingStrategy;
}

void ConcurrencyTestConfig::SetSendingStrategy(const string& _sendingStrategy)
{
    m_sendingStrategy = _sendingStrategy;
    m_sendingStrategyHasBeenSet = true;
}

bool ConcurrencyTestConfig::SendingStrategyHasBeenSet() const
{
    return m_sendingStrategyHasBeenSet;
}

