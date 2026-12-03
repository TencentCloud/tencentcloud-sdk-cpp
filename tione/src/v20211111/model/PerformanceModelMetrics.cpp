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

#include <tencentcloud/tione/v20211111/model/PerformanceModelMetrics.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

PerformanceModelMetrics::PerformanceModelMetrics() :
    m_modelNameHasBeenSet(false),
    m_configMetricsHasBeenSet(false)
{
}

CoreInternalOutcome PerformanceModelMetrics::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ModelName") && !value["ModelName"].IsNull())
    {
        if (!value["ModelName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PerformanceModelMetrics.ModelName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelName = string(value["ModelName"].GetString());
        m_modelNameHasBeenSet = true;
    }

    if (value.HasMember("ConfigMetrics") && !value["ConfigMetrics"].IsNull())
    {
        if (!value["ConfigMetrics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `PerformanceModelMetrics.ConfigMetrics` is not array type"));

        const rapidjson::Value &tmpValue = value["ConfigMetrics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            PerformanceConfigMetrics item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_configMetrics.push_back(item);
        }
        m_configMetricsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PerformanceModelMetrics::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modelNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelName.c_str(), allocator).Move(), allocator);
    }

    if (m_configMetricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConfigMetrics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_configMetrics.begin(); itr != m_configMetrics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string PerformanceModelMetrics::GetModelName() const
{
    return m_modelName;
}

void PerformanceModelMetrics::SetModelName(const string& _modelName)
{
    m_modelName = _modelName;
    m_modelNameHasBeenSet = true;
}

bool PerformanceModelMetrics::ModelNameHasBeenSet() const
{
    return m_modelNameHasBeenSet;
}

vector<PerformanceConfigMetrics> PerformanceModelMetrics::GetConfigMetrics() const
{
    return m_configMetrics;
}

void PerformanceModelMetrics::SetConfigMetrics(const vector<PerformanceConfigMetrics>& _configMetrics)
{
    m_configMetrics = _configMetrics;
    m_configMetricsHasBeenSet = true;
}

bool PerformanceModelMetrics::ConfigMetricsHasBeenSet() const
{
    return m_configMetricsHasBeenSet;
}

