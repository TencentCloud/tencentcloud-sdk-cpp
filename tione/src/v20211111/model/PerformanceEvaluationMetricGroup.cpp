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

#include <tencentcloud/tione/v20211111/model/PerformanceEvaluationMetricGroup.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

PerformanceEvaluationMetricGroup::PerformanceEvaluationMetricGroup() :
    m_nameHasBeenSet(false),
    m_metricIntrosHasBeenSet(false)
{
}

CoreInternalOutcome PerformanceEvaluationMetricGroup::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluationMetricGroup.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("MetricIntros") && !value["MetricIntros"].IsNull())
    {
        if (!value["MetricIntros"].IsArray())
            return CoreInternalOutcome(Core::Error("response `PerformanceEvaluationMetricGroup.MetricIntros` is not array type"));

        const rapidjson::Value &tmpValue = value["MetricIntros"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            MetricIntro item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_metricIntros.push_back(item);
        }
        m_metricIntrosHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PerformanceEvaluationMetricGroup::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_metricIntrosHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricIntros";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_metricIntros.begin(); itr != m_metricIntros.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string PerformanceEvaluationMetricGroup::GetName() const
{
    return m_name;
}

void PerformanceEvaluationMetricGroup::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool PerformanceEvaluationMetricGroup::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

vector<MetricIntro> PerformanceEvaluationMetricGroup::GetMetricIntros() const
{
    return m_metricIntros;
}

void PerformanceEvaluationMetricGroup::SetMetricIntros(const vector<MetricIntro>& _metricIntros)
{
    m_metricIntros = _metricIntros;
    m_metricIntrosHasBeenSet = true;
}

bool PerformanceEvaluationMetricGroup::MetricIntrosHasBeenSet() const
{
    return m_metricIntrosHasBeenSet;
}

