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

#include <tencentcloud/clb/v20180317/model/ModelWatermarks.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Clb::V20180317::Model;
using namespace std;

ModelWatermarks::ModelWatermarks() :
    m_modelNameHasBeenSet(false),
    m_watermarksHasBeenSet(false)
{
}

CoreInternalOutcome ModelWatermarks::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ModelName") && !value["ModelName"].IsNull())
    {
        if (!value["ModelName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelWatermarks.ModelName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelName = string(value["ModelName"].GetString());
        m_modelNameHasBeenSet = true;
    }

    if (value.HasMember("Watermarks") && !value["Watermarks"].IsNull())
    {
        if (!value["Watermarks"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ModelWatermarks.Watermarks` is not array type"));

        const rapidjson::Value &tmpValue = value["Watermarks"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            Watermarks item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_watermarks.push_back(item);
        }
        m_watermarksHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ModelWatermarks::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modelNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelName.c_str(), allocator).Move(), allocator);
    }

    if (m_watermarksHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Watermarks";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_watermarks.begin(); itr != m_watermarks.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string ModelWatermarks::GetModelName() const
{
    return m_modelName;
}

void ModelWatermarks::SetModelName(const string& _modelName)
{
    m_modelName = _modelName;
    m_modelNameHasBeenSet = true;
}

bool ModelWatermarks::ModelNameHasBeenSet() const
{
    return m_modelNameHasBeenSet;
}

vector<Watermarks> ModelWatermarks::GetWatermarks() const
{
    return m_watermarks;
}

void ModelWatermarks::SetWatermarks(const vector<Watermarks>& _watermarks)
{
    m_watermarks = _watermarks;
    m_watermarksHasBeenSet = true;
}

bool ModelWatermarks::WatermarksHasBeenSet() const
{
    return m_watermarksHasBeenSet;
}

