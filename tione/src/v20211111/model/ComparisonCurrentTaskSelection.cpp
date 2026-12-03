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

#include <tencentcloud/tione/v20211111/model/ComparisonCurrentTaskSelection.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ComparisonCurrentTaskSelection::ComparisonCurrentTaskSelection() :
    m_modelHasBeenSet(false),
    m_categoryHasBeenSet(false),
    m_evaluationTemplateIdHasBeenSet(false),
    m_taskIdHasBeenSet(false),
    m_modelIndexHasBeenSet(false)
{
}

CoreInternalOutcome ComparisonCurrentTaskSelection::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Model") && !value["Model"].IsNull())
    {
        if (!value["Model"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonCurrentTaskSelection.Model` is not object type").SetRequestId(requestId));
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
            return CoreInternalOutcome(Core::Error("response `ComparisonCurrentTaskSelection.Category` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_category = string(value["Category"].GetString());
        m_categoryHasBeenSet = true;
    }

    if (value.HasMember("EvaluationTemplateId") && !value["EvaluationTemplateId"].IsNull())
    {
        if (!value["EvaluationTemplateId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonCurrentTaskSelection.EvaluationTemplateId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evaluationTemplateId = string(value["EvaluationTemplateId"].GetString());
        m_evaluationTemplateIdHasBeenSet = true;
    }

    if (value.HasMember("TaskId") && !value["TaskId"].IsNull())
    {
        if (!value["TaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonCurrentTaskSelection.TaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskId = string(value["TaskId"].GetString());
        m_taskIdHasBeenSet = true;
    }

    if (value.HasMember("ModelIndex") && !value["ModelIndex"].IsNull())
    {
        if (!value["ModelIndex"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonCurrentTaskSelection.ModelIndex` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_modelIndex = value["ModelIndex"].GetInt64();
        m_modelIndexHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComparisonCurrentTaskSelection::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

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

    if (m_taskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_taskId.c_str(), allocator).Move(), allocator);
    }

    if (m_modelIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_modelIndex, allocator);
    }

}


ComparisonModelIdentity ComparisonCurrentTaskSelection::GetModel() const
{
    return m_model;
}

void ComparisonCurrentTaskSelection::SetModel(const ComparisonModelIdentity& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool ComparisonCurrentTaskSelection::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

string ComparisonCurrentTaskSelection::GetCategory() const
{
    return m_category;
}

void ComparisonCurrentTaskSelection::SetCategory(const string& _category)
{
    m_category = _category;
    m_categoryHasBeenSet = true;
}

bool ComparisonCurrentTaskSelection::CategoryHasBeenSet() const
{
    return m_categoryHasBeenSet;
}

string ComparisonCurrentTaskSelection::GetEvaluationTemplateId() const
{
    return m_evaluationTemplateId;
}

void ComparisonCurrentTaskSelection::SetEvaluationTemplateId(const string& _evaluationTemplateId)
{
    m_evaluationTemplateId = _evaluationTemplateId;
    m_evaluationTemplateIdHasBeenSet = true;
}

bool ComparisonCurrentTaskSelection::EvaluationTemplateIdHasBeenSet() const
{
    return m_evaluationTemplateIdHasBeenSet;
}

string ComparisonCurrentTaskSelection::GetTaskId() const
{
    return m_taskId;
}

void ComparisonCurrentTaskSelection::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool ComparisonCurrentTaskSelection::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

int64_t ComparisonCurrentTaskSelection::GetModelIndex() const
{
    return m_modelIndex;
}

void ComparisonCurrentTaskSelection::SetModelIndex(const int64_t& _modelIndex)
{
    m_modelIndex = _modelIndex;
    m_modelIndexHasBeenSet = true;
}

bool ComparisonCurrentTaskSelection::ModelIndexHasBeenSet() const
{
    return m_modelIndexHasBeenSet;
}

