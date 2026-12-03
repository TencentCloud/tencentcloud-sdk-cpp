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

#include <tencentcloud/tione/v20211111/model/ComparisonEvaluationSetSelection.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ComparisonEvaluationSetSelection::ComparisonEvaluationSetSelection() :
    m_evaluationSetHasBeenSet(false),
    m_metricNamesHasBeenSet(false)
{
}

CoreInternalOutcome ComparisonEvaluationSetSelection::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("EvaluationSet") && !value["EvaluationSet"].IsNull())
    {
        if (!value["EvaluationSet"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonEvaluationSetSelection.EvaluationSet` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_evaluationSet.Deserialize(value["EvaluationSet"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_evaluationSetHasBeenSet = true;
    }

    if (value.HasMember("MetricNames") && !value["MetricNames"].IsNull())
    {
        if (!value["MetricNames"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ComparisonEvaluationSetSelection.MetricNames` is not array type"));

        const rapidjson::Value &tmpValue = value["MetricNames"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_metricNames.push_back((*itr).GetString());
        }
        m_metricNamesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComparisonEvaluationSetSelection::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_evaluationSetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSet";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_evaluationSet.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_metricNamesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricNames";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_metricNames.begin(); itr != m_metricNames.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

}


ComparisonEvaluationSetKey ComparisonEvaluationSetSelection::GetEvaluationSet() const
{
    return m_evaluationSet;
}

void ComparisonEvaluationSetSelection::SetEvaluationSet(const ComparisonEvaluationSetKey& _evaluationSet)
{
    m_evaluationSet = _evaluationSet;
    m_evaluationSetHasBeenSet = true;
}

bool ComparisonEvaluationSetSelection::EvaluationSetHasBeenSet() const
{
    return m_evaluationSetHasBeenSet;
}

vector<string> ComparisonEvaluationSetSelection::GetMetricNames() const
{
    return m_metricNames;
}

void ComparisonEvaluationSetSelection::SetMetricNames(const vector<string>& _metricNames)
{
    m_metricNames = _metricNames;
    m_metricNamesHasBeenSet = true;
}

bool ComparisonEvaluationSetSelection::MetricNamesHasBeenSet() const
{
    return m_metricNamesHasBeenSet;
}

