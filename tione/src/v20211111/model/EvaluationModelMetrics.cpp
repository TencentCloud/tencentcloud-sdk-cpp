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

#include <tencentcloud/tione/v20211111/model/EvaluationModelMetrics.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationModelMetrics::EvaluationModelMetrics() :
    m_modelMetricsHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationModelMetrics::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ModelMetrics") && !value["ModelMetrics"].IsNull())
    {
        if (!value["ModelMetrics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvaluationModelMetrics.ModelMetrics` is not array type"));

        const rapidjson::Value &tmpValue = value["ModelMetrics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ModelMetrics item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_modelMetrics.push_back(item);
        }
        m_modelMetricsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationModelMetrics::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modelMetricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelMetrics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_modelMetrics.begin(); itr != m_modelMetrics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


vector<ModelMetrics> EvaluationModelMetrics::GetModelMetrics() const
{
    return m_modelMetrics;
}

void EvaluationModelMetrics::SetModelMetrics(const vector<ModelMetrics>& _modelMetrics)
{
    m_modelMetrics = _modelMetrics;
    m_modelMetricsHasBeenSet = true;
}

bool EvaluationModelMetrics::ModelMetricsHasBeenSet() const
{
    return m_modelMetricsHasBeenSet;
}

