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

#include <tencentcloud/tione/v20211111/model/ModifyPerformanceEvaluationConclusionConfigRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ModifyPerformanceEvaluationConclusionConfigRequest::ModifyPerformanceEvaluationConclusionConfigRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_taskIdHasBeenSet(false),
    m_modelMetricConclusionConfigListHasBeenSet(false)
{
}

string ModifyPerformanceEvaluationConclusionConfigRequest::ToJsonString() const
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

    if (m_modelMetricConclusionConfigListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelMetricConclusionConfigList";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_modelMetricConclusionConfigList.begin(); itr != m_modelMetricConclusionConfigList.end(); ++itr, ++i)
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


string ModifyPerformanceEvaluationConclusionConfigRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void ModifyPerformanceEvaluationConclusionConfigRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool ModifyPerformanceEvaluationConclusionConfigRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

string ModifyPerformanceEvaluationConclusionConfigRequest::GetTaskId() const
{
    return m_taskId;
}

void ModifyPerformanceEvaluationConclusionConfigRequest::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool ModifyPerformanceEvaluationConclusionConfigRequest::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

vector<ModelMetricConclusionConfig> ModifyPerformanceEvaluationConclusionConfigRequest::GetModelMetricConclusionConfigList() const
{
    return m_modelMetricConclusionConfigList;
}

void ModifyPerformanceEvaluationConclusionConfigRequest::SetModelMetricConclusionConfigList(const vector<ModelMetricConclusionConfig>& _modelMetricConclusionConfigList)
{
    m_modelMetricConclusionConfigList = _modelMetricConclusionConfigList;
    m_modelMetricConclusionConfigListHasBeenSet = true;
}

bool ModifyPerformanceEvaluationConclusionConfigRequest::ModelMetricConclusionConfigListHasBeenSet() const
{
    return m_modelMetricConclusionConfigListHasBeenSet;
}


