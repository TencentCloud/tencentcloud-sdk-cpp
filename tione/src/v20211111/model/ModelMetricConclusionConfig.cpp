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

#include <tencentcloud/tione/v20211111/model/ModelMetricConclusionConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ModelMetricConclusionConfig::ModelMetricConclusionConfig() :
    m_modelNameHasBeenSet(false),
    m_modelPerfConfigListHasBeenSet(false)
{
}

CoreInternalOutcome ModelMetricConclusionConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ModelName") && !value["ModelName"].IsNull())
    {
        if (!value["ModelName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelMetricConclusionConfig.ModelName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelName = string(value["ModelName"].GetString());
        m_modelNameHasBeenSet = true;
    }

    if (value.HasMember("ModelPerfConfigList") && !value["ModelPerfConfigList"].IsNull())
    {
        if (!value["ModelPerfConfigList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ModelMetricConclusionConfig.ModelPerfConfigList` is not array type"));

        const rapidjson::Value &tmpValue = value["ModelPerfConfigList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ModelPerfConfig item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_modelPerfConfigList.push_back(item);
        }
        m_modelPerfConfigListHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ModelMetricConclusionConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modelNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelName.c_str(), allocator).Move(), allocator);
    }

    if (m_modelPerfConfigListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelPerfConfigList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_modelPerfConfigList.begin(); itr != m_modelPerfConfigList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string ModelMetricConclusionConfig::GetModelName() const
{
    return m_modelName;
}

void ModelMetricConclusionConfig::SetModelName(const string& _modelName)
{
    m_modelName = _modelName;
    m_modelNameHasBeenSet = true;
}

bool ModelMetricConclusionConfig::ModelNameHasBeenSet() const
{
    return m_modelNameHasBeenSet;
}

vector<ModelPerfConfig> ModelMetricConclusionConfig::GetModelPerfConfigList() const
{
    return m_modelPerfConfigList;
}

void ModelMetricConclusionConfig::SetModelPerfConfigList(const vector<ModelPerfConfig>& _modelPerfConfigList)
{
    m_modelPerfConfigList = _modelPerfConfigList;
    m_modelPerfConfigListHasBeenSet = true;
}

bool ModelMetricConclusionConfig::ModelPerfConfigListHasBeenSet() const
{
    return m_modelPerfConfigListHasBeenSet;
}

