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

#include <tencentcloud/tione/v20211111/model/JudgedMetricAndWeight.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

JudgedMetricAndWeight::JudgedMetricAndWeight() :
    m_metricHasBeenSet(false),
    m_weightHasBeenSet(false)
{
}

CoreInternalOutcome JudgedMetricAndWeight::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Metric") && !value["Metric"].IsNull())
    {
        if (!value["Metric"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `JudgedMetricAndWeight.Metric` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_metric.Deserialize(value["Metric"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_metricHasBeenSet = true;
    }

    if (value.HasMember("Weight") && !value["Weight"].IsNull())
    {
        if (!value["Weight"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `JudgedMetricAndWeight.Weight` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_weight = value["Weight"].GetDouble();
        m_weightHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void JudgedMetricAndWeight::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_metricHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Metric";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_metric.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_weightHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Weight";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_weight, allocator);
    }

}


JudgedMetric JudgedMetricAndWeight::GetMetric() const
{
    return m_metric;
}

void JudgedMetricAndWeight::SetMetric(const JudgedMetric& _metric)
{
    m_metric = _metric;
    m_metricHasBeenSet = true;
}

bool JudgedMetricAndWeight::MetricHasBeenSet() const
{
    return m_metricHasBeenSet;
}

double JudgedMetricAndWeight::GetWeight() const
{
    return m_weight;
}

void JudgedMetricAndWeight::SetWeight(const double& _weight)
{
    m_weight = _weight;
    m_weightHasBeenSet = true;
}

bool JudgedMetricAndWeight::WeightHasBeenSet() const
{
    return m_weightHasBeenSet;
}

