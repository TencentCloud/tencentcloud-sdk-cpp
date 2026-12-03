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

#include <tencentcloud/tione/v20211111/model/DatasetWithResults.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DatasetWithResults::DatasetWithResults() :
    m_datasetCFSConfigHasBeenSet(false),
    m_outputsHasBeenSet(false)
{
}

CoreInternalOutcome DatasetWithResults::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("DatasetCFSConfig") && !value["DatasetCFSConfig"].IsNull())
    {
        if (!value["DatasetCFSConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `DatasetWithResults.DatasetCFSConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_datasetCFSConfig.Deserialize(value["DatasetCFSConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_datasetCFSConfigHasBeenSet = true;
    }

    if (value.HasMember("Outputs") && !value["Outputs"].IsNull())
    {
        if (!value["Outputs"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DatasetWithResults.Outputs` is not array type"));

        const rapidjson::Value &tmpValue = value["Outputs"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvaluationOutput item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_outputs.push_back(item);
        }
        m_outputsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DatasetWithResults::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_datasetCFSConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetCFSConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_datasetCFSConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_outputsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Outputs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_outputs.begin(); itr != m_outputs.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


SimpleCFSConfig DatasetWithResults::GetDatasetCFSConfig() const
{
    return m_datasetCFSConfig;
}

void DatasetWithResults::SetDatasetCFSConfig(const SimpleCFSConfig& _datasetCFSConfig)
{
    m_datasetCFSConfig = _datasetCFSConfig;
    m_datasetCFSConfigHasBeenSet = true;
}

bool DatasetWithResults::DatasetCFSConfigHasBeenSet() const
{
    return m_datasetCFSConfigHasBeenSet;
}

vector<EvaluationOutput> DatasetWithResults::GetOutputs() const
{
    return m_outputs;
}

void DatasetWithResults::SetOutputs(const vector<EvaluationOutput>& _outputs)
{
    m_outputs = _outputs;
    m_outputsHasBeenSet = true;
}

bool DatasetWithResults::OutputsHasBeenSet() const
{
    return m_outputsHasBeenSet;
}

