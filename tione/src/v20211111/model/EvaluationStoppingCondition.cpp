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

#include <tencentcloud/tione/v20211111/model/EvaluationStoppingCondition.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationStoppingCondition::EvaluationStoppingCondition() :
    m_maxConcurrencyHasBeenSet(false),
    m_maxDurationInSecondsHasBeenSet(false),
    m_maxFailureRateHasBeenSet(false),
    m_minOutputThroughputHasBeenSet(false),
    m_conditionsHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationStoppingCondition::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("MaxConcurrency") && !value["MaxConcurrency"].IsNull())
    {
        if (!value["MaxConcurrency"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationStoppingCondition.MaxConcurrency` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_maxConcurrency = value["MaxConcurrency"].GetInt64();
        m_maxConcurrencyHasBeenSet = true;
    }

    if (value.HasMember("MaxDurationInSeconds") && !value["MaxDurationInSeconds"].IsNull())
    {
        if (!value["MaxDurationInSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationStoppingCondition.MaxDurationInSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_maxDurationInSeconds = value["MaxDurationInSeconds"].GetInt64();
        m_maxDurationInSecondsHasBeenSet = true;
    }

    if (value.HasMember("MaxFailureRate") && !value["MaxFailureRate"].IsNull())
    {
        if (!value["MaxFailureRate"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationStoppingCondition.MaxFailureRate` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_maxFailureRate = value["MaxFailureRate"].GetDouble();
        m_maxFailureRateHasBeenSet = true;
    }

    if (value.HasMember("MinOutputThroughput") && !value["MinOutputThroughput"].IsNull())
    {
        if (!value["MinOutputThroughput"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationStoppingCondition.MinOutputThroughput` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_minOutputThroughput = value["MinOutputThroughput"].GetDouble();
        m_minOutputThroughputHasBeenSet = true;
    }

    if (value.HasMember("Conditions") && !value["Conditions"].IsNull())
    {
        if (!value["Conditions"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvaluationStoppingCondition.Conditions` is not array type"));

        const rapidjson::Value &tmpValue = value["Conditions"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            StoppingConditionItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_conditions.push_back(item);
        }
        m_conditionsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationStoppingCondition::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_maxConcurrencyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxConcurrency";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxConcurrency, allocator);
    }

    if (m_maxDurationInSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxDurationInSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxDurationInSeconds, allocator);
    }

    if (m_maxFailureRateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxFailureRate";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxFailureRate, allocator);
    }

    if (m_minOutputThroughputHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MinOutputThroughput";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_minOutputThroughput, allocator);
    }

    if (m_conditionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Conditions";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_conditions.begin(); itr != m_conditions.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


int64_t EvaluationStoppingCondition::GetMaxConcurrency() const
{
    return m_maxConcurrency;
}

void EvaluationStoppingCondition::SetMaxConcurrency(const int64_t& _maxConcurrency)
{
    m_maxConcurrency = _maxConcurrency;
    m_maxConcurrencyHasBeenSet = true;
}

bool EvaluationStoppingCondition::MaxConcurrencyHasBeenSet() const
{
    return m_maxConcurrencyHasBeenSet;
}

int64_t EvaluationStoppingCondition::GetMaxDurationInSeconds() const
{
    return m_maxDurationInSeconds;
}

void EvaluationStoppingCondition::SetMaxDurationInSeconds(const int64_t& _maxDurationInSeconds)
{
    m_maxDurationInSeconds = _maxDurationInSeconds;
    m_maxDurationInSecondsHasBeenSet = true;
}

bool EvaluationStoppingCondition::MaxDurationInSecondsHasBeenSet() const
{
    return m_maxDurationInSecondsHasBeenSet;
}

double EvaluationStoppingCondition::GetMaxFailureRate() const
{
    return m_maxFailureRate;
}

void EvaluationStoppingCondition::SetMaxFailureRate(const double& _maxFailureRate)
{
    m_maxFailureRate = _maxFailureRate;
    m_maxFailureRateHasBeenSet = true;
}

bool EvaluationStoppingCondition::MaxFailureRateHasBeenSet() const
{
    return m_maxFailureRateHasBeenSet;
}

double EvaluationStoppingCondition::GetMinOutputThroughput() const
{
    return m_minOutputThroughput;
}

void EvaluationStoppingCondition::SetMinOutputThroughput(const double& _minOutputThroughput)
{
    m_minOutputThroughput = _minOutputThroughput;
    m_minOutputThroughputHasBeenSet = true;
}

bool EvaluationStoppingCondition::MinOutputThroughputHasBeenSet() const
{
    return m_minOutputThroughputHasBeenSet;
}

vector<StoppingConditionItem> EvaluationStoppingCondition::GetConditions() const
{
    return m_conditions;
}

void EvaluationStoppingCondition::SetConditions(const vector<StoppingConditionItem>& _conditions)
{
    m_conditions = _conditions;
    m_conditionsHasBeenSet = true;
}

bool EvaluationStoppingCondition::ConditionsHasBeenSet() const
{
    return m_conditionsHasBeenSet;
}

