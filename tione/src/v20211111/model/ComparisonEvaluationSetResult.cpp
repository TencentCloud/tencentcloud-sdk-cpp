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

#include <tencentcloud/tione/v20211111/model/ComparisonEvaluationSetResult.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ComparisonEvaluationSetResult::ComparisonEvaluationSetResult() :
    m_evaluationSetHasBeenSet(false),
    m_metricsHasBeenSet(false)
{
}

CoreInternalOutcome ComparisonEvaluationSetResult::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("EvaluationSet") && !value["EvaluationSet"].IsNull())
    {
        if (!value["EvaluationSet"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonEvaluationSetResult.EvaluationSet` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_evaluationSet.Deserialize(value["EvaluationSet"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_evaluationSetHasBeenSet = true;
    }

    if (value.HasMember("Metrics") && !value["Metrics"].IsNull())
    {
        if (!value["Metrics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ComparisonEvaluationSetResult.Metrics` is not array type"));

        const rapidjson::Value &tmpValue = value["Metrics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ComparisonMetricResult item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_metrics.push_back(item);
        }
        m_metricsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComparisonEvaluationSetResult::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_evaluationSetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSet";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_evaluationSet.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_metricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Metrics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_metrics.begin(); itr != m_metrics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


ComparisonEvaluationSetKey ComparisonEvaluationSetResult::GetEvaluationSet() const
{
    return m_evaluationSet;
}

void ComparisonEvaluationSetResult::SetEvaluationSet(const ComparisonEvaluationSetKey& _evaluationSet)
{
    m_evaluationSet = _evaluationSet;
    m_evaluationSetHasBeenSet = true;
}

bool ComparisonEvaluationSetResult::EvaluationSetHasBeenSet() const
{
    return m_evaluationSetHasBeenSet;
}

vector<ComparisonMetricResult> ComparisonEvaluationSetResult::GetMetrics() const
{
    return m_metrics;
}

void ComparisonEvaluationSetResult::SetMetrics(const vector<ComparisonMetricResult>& _metrics)
{
    m_metrics = _metrics;
    m_metricsHasBeenSet = true;
}

bool ComparisonEvaluationSetResult::MetricsHasBeenSet() const
{
    return m_metricsHasBeenSet;
}

