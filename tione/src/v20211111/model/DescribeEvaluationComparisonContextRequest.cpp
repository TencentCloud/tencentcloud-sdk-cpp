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

#include <tencentcloud/tione/v20211111/model/DescribeEvaluationComparisonContextRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeEvaluationComparisonContextRequest::DescribeEvaluationComparisonContextRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_modelsHasBeenSet(false),
    m_modelTemplateSelectionsHasBeenSet(false),
    m_currentTasksHasBeenSet(false)
{
}

string DescribeEvaluationComparisonContextRequest::ToJsonString() const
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

    if (m_modelsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Models";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_models.begin(); itr != m_models.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_modelTemplateSelectionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelTemplateSelections";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_modelTemplateSelections.begin(); itr != m_modelTemplateSelections.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_currentTasksHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CurrentTasks";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_currentTasks.begin(); itr != m_currentTasks.end(); ++itr, ++i)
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


string DescribeEvaluationComparisonContextRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void DescribeEvaluationComparisonContextRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool DescribeEvaluationComparisonContextRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

vector<ComparisonModelIdentity> DescribeEvaluationComparisonContextRequest::GetModels() const
{
    return m_models;
}

void DescribeEvaluationComparisonContextRequest::SetModels(const vector<ComparisonModelIdentity>& _models)
{
    m_models = _models;
    m_modelsHasBeenSet = true;
}

bool DescribeEvaluationComparisonContextRequest::ModelsHasBeenSet() const
{
    return m_modelsHasBeenSet;
}

vector<ComparisonModelTemplateSelection> DescribeEvaluationComparisonContextRequest::GetModelTemplateSelections() const
{
    return m_modelTemplateSelections;
}

void DescribeEvaluationComparisonContextRequest::SetModelTemplateSelections(const vector<ComparisonModelTemplateSelection>& _modelTemplateSelections)
{
    m_modelTemplateSelections = _modelTemplateSelections;
    m_modelTemplateSelectionsHasBeenSet = true;
}

bool DescribeEvaluationComparisonContextRequest::ModelTemplateSelectionsHasBeenSet() const
{
    return m_modelTemplateSelectionsHasBeenSet;
}

vector<ComparisonCurrentTaskSelection> DescribeEvaluationComparisonContextRequest::GetCurrentTasks() const
{
    return m_currentTasks;
}

void DescribeEvaluationComparisonContextRequest::SetCurrentTasks(const vector<ComparisonCurrentTaskSelection>& _currentTasks)
{
    m_currentTasks = _currentTasks;
    m_currentTasksHasBeenSet = true;
}

bool DescribeEvaluationComparisonContextRequest::CurrentTasksHasBeenSet() const
{
    return m_currentTasksHasBeenSet;
}


