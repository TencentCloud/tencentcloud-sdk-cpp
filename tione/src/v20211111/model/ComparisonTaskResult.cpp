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

#include <tencentcloud/tione/v20211111/model/ComparisonTaskResult.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ComparisonTaskResult::ComparisonTaskResult() :
    m_taskIdHasBeenSet(false),
    m_mainTaskIdHasBeenSet(false),
    m_modelIndexHasBeenSet(false),
    m_modelHasBeenSet(false),
    m_evaluationSetResultsHasBeenSet(false)
{
}

CoreInternalOutcome ComparisonTaskResult::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TaskId") && !value["TaskId"].IsNull())
    {
        if (!value["TaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskResult.TaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskId = string(value["TaskId"].GetString());
        m_taskIdHasBeenSet = true;
    }

    if (value.HasMember("MainTaskId") && !value["MainTaskId"].IsNull())
    {
        if (!value["MainTaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskResult.MainTaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mainTaskId = string(value["MainTaskId"].GetString());
        m_mainTaskIdHasBeenSet = true;
    }

    if (value.HasMember("ModelIndex") && !value["ModelIndex"].IsNull())
    {
        if (!value["ModelIndex"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskResult.ModelIndex` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_modelIndex = value["ModelIndex"].GetInt64();
        m_modelIndexHasBeenSet = true;
    }

    if (value.HasMember("Model") && !value["Model"].IsNull())
    {
        if (!value["Model"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskResult.Model` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_model.Deserialize(value["Model"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelHasBeenSet = true;
    }

    if (value.HasMember("EvaluationSetResults") && !value["EvaluationSetResults"].IsNull())
    {
        if (!value["EvaluationSetResults"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskResult.EvaluationSetResults` is not array type"));

        const rapidjson::Value &tmpValue = value["EvaluationSetResults"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ComparisonEvaluationSetResult item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_evaluationSetResults.push_back(item);
        }
        m_evaluationSetResultsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComparisonTaskResult::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_taskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_taskId.c_str(), allocator).Move(), allocator);
    }

    if (m_mainTaskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MainTaskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mainTaskId.c_str(), allocator).Move(), allocator);
    }

    if (m_modelIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_modelIndex, allocator);
    }

    if (m_modelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Model";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_model.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_evaluationSetResultsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSetResults";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_evaluationSetResults.begin(); itr != m_evaluationSetResults.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string ComparisonTaskResult::GetTaskId() const
{
    return m_taskId;
}

void ComparisonTaskResult::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool ComparisonTaskResult::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

string ComparisonTaskResult::GetMainTaskId() const
{
    return m_mainTaskId;
}

void ComparisonTaskResult::SetMainTaskId(const string& _mainTaskId)
{
    m_mainTaskId = _mainTaskId;
    m_mainTaskIdHasBeenSet = true;
}

bool ComparisonTaskResult::MainTaskIdHasBeenSet() const
{
    return m_mainTaskIdHasBeenSet;
}

int64_t ComparisonTaskResult::GetModelIndex() const
{
    return m_modelIndex;
}

void ComparisonTaskResult::SetModelIndex(const int64_t& _modelIndex)
{
    m_modelIndex = _modelIndex;
    m_modelIndexHasBeenSet = true;
}

bool ComparisonTaskResult::ModelIndexHasBeenSet() const
{
    return m_modelIndexHasBeenSet;
}

ComparisonModelIdentity ComparisonTaskResult::GetModel() const
{
    return m_model;
}

void ComparisonTaskResult::SetModel(const ComparisonModelIdentity& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool ComparisonTaskResult::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

vector<ComparisonEvaluationSetResult> ComparisonTaskResult::GetEvaluationSetResults() const
{
    return m_evaluationSetResults;
}

void ComparisonTaskResult::SetEvaluationSetResults(const vector<ComparisonEvaluationSetResult>& _evaluationSetResults)
{
    m_evaluationSetResults = _evaluationSetResults;
    m_evaluationSetResultsHasBeenSet = true;
}

bool ComparisonTaskResult::EvaluationSetResultsHasBeenSet() const
{
    return m_evaluationSetResultsHasBeenSet;
}

