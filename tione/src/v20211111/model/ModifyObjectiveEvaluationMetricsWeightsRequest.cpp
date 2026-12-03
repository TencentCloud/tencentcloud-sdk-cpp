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

#include <tencentcloud/tione/v20211111/model/ModifyObjectiveEvaluationMetricsWeightsRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ModifyObjectiveEvaluationMetricsWeightsRequest::ModifyObjectiveEvaluationMetricsWeightsRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_taskIdHasBeenSet(false),
    m_datasetWeightsHasBeenSet(false)
{
}

string ModifyObjectiveEvaluationMetricsWeightsRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_tiProjectIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TiProjectId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_tiProjectId.c_str(), allocator).Move(), allocator);
    }

    if (m_taskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_taskId.c_str(), allocator).Move(), allocator);
    }

    if (m_datasetWeightsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetWeights";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_datasetWeights.begin(); itr != m_datasetWeights.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ModifyObjectiveEvaluationMetricsWeightsRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void ModifyObjectiveEvaluationMetricsWeightsRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool ModifyObjectiveEvaluationMetricsWeightsRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

string ModifyObjectiveEvaluationMetricsWeightsRequest::GetTaskId() const
{
    return m_taskId;
}

void ModifyObjectiveEvaluationMetricsWeightsRequest::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool ModifyObjectiveEvaluationMetricsWeightsRequest::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

vector<WeightsOfDataset> ModifyObjectiveEvaluationMetricsWeightsRequest::GetDatasetWeights() const
{
    return m_datasetWeights;
}

void ModifyObjectiveEvaluationMetricsWeightsRequest::SetDatasetWeights(const vector<WeightsOfDataset>& _datasetWeights)
{
    m_datasetWeights = _datasetWeights;
    m_datasetWeightsHasBeenSet = true;
}

bool ModifyObjectiveEvaluationMetricsWeightsRequest::DatasetWeightsHasBeenSet() const
{
    return m_datasetWeightsHasBeenSet;
}


