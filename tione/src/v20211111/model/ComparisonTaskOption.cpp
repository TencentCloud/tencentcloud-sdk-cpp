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

#include <tencentcloud/tione/v20211111/model/ComparisonTaskOption.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ComparisonTaskOption::ComparisonTaskOption() :
    m_taskIdHasBeenSet(false),
    m_mainTaskIdHasBeenSet(false),
    m_modelIndexHasBeenSet(false),
    m_modelHasBeenSet(false),
    m_categoryHasBeenSet(false),
    m_evaluationTemplateIdHasBeenSet(false),
    m_evaluationTemplateNameHasBeenSet(false),
    m_taskNameHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_executionSeqHasBeenSet(false)
{
}

CoreInternalOutcome ComparisonTaskOption::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TaskId") && !value["TaskId"].IsNull())
    {
        if (!value["TaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskOption.TaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskId = string(value["TaskId"].GetString());
        m_taskIdHasBeenSet = true;
    }

    if (value.HasMember("MainTaskId") && !value["MainTaskId"].IsNull())
    {
        if (!value["MainTaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskOption.MainTaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mainTaskId = string(value["MainTaskId"].GetString());
        m_mainTaskIdHasBeenSet = true;
    }

    if (value.HasMember("ModelIndex") && !value["ModelIndex"].IsNull())
    {
        if (!value["ModelIndex"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskOption.ModelIndex` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_modelIndex = value["ModelIndex"].GetInt64();
        m_modelIndexHasBeenSet = true;
    }

    if (value.HasMember("Model") && !value["Model"].IsNull())
    {
        if (!value["Model"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskOption.Model` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_model.Deserialize(value["Model"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelHasBeenSet = true;
    }

    if (value.HasMember("Category") && !value["Category"].IsNull())
    {
        if (!value["Category"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskOption.Category` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_category = string(value["Category"].GetString());
        m_categoryHasBeenSet = true;
    }

    if (value.HasMember("EvaluationTemplateId") && !value["EvaluationTemplateId"].IsNull())
    {
        if (!value["EvaluationTemplateId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskOption.EvaluationTemplateId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evaluationTemplateId = string(value["EvaluationTemplateId"].GetString());
        m_evaluationTemplateIdHasBeenSet = true;
    }

    if (value.HasMember("EvaluationTemplateName") && !value["EvaluationTemplateName"].IsNull())
    {
        if (!value["EvaluationTemplateName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskOption.EvaluationTemplateName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evaluationTemplateName = string(value["EvaluationTemplateName"].GetString());
        m_evaluationTemplateNameHasBeenSet = true;
    }

    if (value.HasMember("TaskName") && !value["TaskName"].IsNull())
    {
        if (!value["TaskName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskOption.TaskName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskName = string(value["TaskName"].GetString());
        m_taskNameHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskOption.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("ExecutionSeq") && !value["ExecutionSeq"].IsNull())
    {
        if (!value["ExecutionSeq"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskOption.ExecutionSeq` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_executionSeq = value["ExecutionSeq"].GetInt64();
        m_executionSeqHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComparisonTaskOption::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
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

    if (m_categoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Category";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_category.c_str(), allocator).Move(), allocator);
    }

    if (m_evaluationTemplateIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationTemplateId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_evaluationTemplateId.c_str(), allocator).Move(), allocator);
    }

    if (m_evaluationTemplateNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationTemplateName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_evaluationTemplateName.c_str(), allocator).Move(), allocator);
    }

    if (m_taskNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_taskName.c_str(), allocator).Move(), allocator);
    }

    if (m_endTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_endTime.c_str(), allocator).Move(), allocator);
    }

    if (m_executionSeqHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExecutionSeq";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_executionSeq, allocator);
    }

}


string ComparisonTaskOption::GetTaskId() const
{
    return m_taskId;
}

void ComparisonTaskOption::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool ComparisonTaskOption::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

string ComparisonTaskOption::GetMainTaskId() const
{
    return m_mainTaskId;
}

void ComparisonTaskOption::SetMainTaskId(const string& _mainTaskId)
{
    m_mainTaskId = _mainTaskId;
    m_mainTaskIdHasBeenSet = true;
}

bool ComparisonTaskOption::MainTaskIdHasBeenSet() const
{
    return m_mainTaskIdHasBeenSet;
}

int64_t ComparisonTaskOption::GetModelIndex() const
{
    return m_modelIndex;
}

void ComparisonTaskOption::SetModelIndex(const int64_t& _modelIndex)
{
    m_modelIndex = _modelIndex;
    m_modelIndexHasBeenSet = true;
}

bool ComparisonTaskOption::ModelIndexHasBeenSet() const
{
    return m_modelIndexHasBeenSet;
}

ComparisonModelIdentity ComparisonTaskOption::GetModel() const
{
    return m_model;
}

void ComparisonTaskOption::SetModel(const ComparisonModelIdentity& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool ComparisonTaskOption::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

string ComparisonTaskOption::GetCategory() const
{
    return m_category;
}

void ComparisonTaskOption::SetCategory(const string& _category)
{
    m_category = _category;
    m_categoryHasBeenSet = true;
}

bool ComparisonTaskOption::CategoryHasBeenSet() const
{
    return m_categoryHasBeenSet;
}

string ComparisonTaskOption::GetEvaluationTemplateId() const
{
    return m_evaluationTemplateId;
}

void ComparisonTaskOption::SetEvaluationTemplateId(const string& _evaluationTemplateId)
{
    m_evaluationTemplateId = _evaluationTemplateId;
    m_evaluationTemplateIdHasBeenSet = true;
}

bool ComparisonTaskOption::EvaluationTemplateIdHasBeenSet() const
{
    return m_evaluationTemplateIdHasBeenSet;
}

string ComparisonTaskOption::GetEvaluationTemplateName() const
{
    return m_evaluationTemplateName;
}

void ComparisonTaskOption::SetEvaluationTemplateName(const string& _evaluationTemplateName)
{
    m_evaluationTemplateName = _evaluationTemplateName;
    m_evaluationTemplateNameHasBeenSet = true;
}

bool ComparisonTaskOption::EvaluationTemplateNameHasBeenSet() const
{
    return m_evaluationTemplateNameHasBeenSet;
}

string ComparisonTaskOption::GetTaskName() const
{
    return m_taskName;
}

void ComparisonTaskOption::SetTaskName(const string& _taskName)
{
    m_taskName = _taskName;
    m_taskNameHasBeenSet = true;
}

bool ComparisonTaskOption::TaskNameHasBeenSet() const
{
    return m_taskNameHasBeenSet;
}

string ComparisonTaskOption::GetEndTime() const
{
    return m_endTime;
}

void ComparisonTaskOption::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool ComparisonTaskOption::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

int64_t ComparisonTaskOption::GetExecutionSeq() const
{
    return m_executionSeq;
}

void ComparisonTaskOption::SetExecutionSeq(const int64_t& _executionSeq)
{
    m_executionSeq = _executionSeq;
    m_executionSeqHasBeenSet = true;
}

bool ComparisonTaskOption::ExecutionSeqHasBeenSet() const
{
    return m_executionSeqHasBeenSet;
}

