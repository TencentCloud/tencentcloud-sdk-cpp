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

#include <tencentcloud/tione/v20211111/model/ComparisonTaskGroup.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ComparisonTaskGroup::ComparisonTaskGroup() :
    m_modelHasBeenSet(false),
    m_categoryHasBeenSet(false),
    m_templateHasBeenSet(false),
    m_currentTaskHasBeenSet(false),
    m_tasksHasBeenSet(false)
{
}

CoreInternalOutcome ComparisonTaskGroup::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Model") && !value["Model"].IsNull())
    {
        if (!value["Model"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskGroup.Model` is not object type").SetRequestId(requestId));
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
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskGroup.Category` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_category = string(value["Category"].GetString());
        m_categoryHasBeenSet = true;
    }

    if (value.HasMember("Template") && !value["Template"].IsNull())
    {
        if (!value["Template"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskGroup.Template` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_template.Deserialize(value["Template"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_templateHasBeenSet = true;
    }

    if (value.HasMember("CurrentTask") && !value["CurrentTask"].IsNull())
    {
        if (!value["CurrentTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskGroup.CurrentTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_currentTask.Deserialize(value["CurrentTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_currentTaskHasBeenSet = true;
    }

    if (value.HasMember("Tasks") && !value["Tasks"].IsNull())
    {
        if (!value["Tasks"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskGroup.Tasks` is not array type"));

        const rapidjson::Value &tmpValue = value["Tasks"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ComparisonTaskOption item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_tasks.push_back(item);
        }
        m_tasksHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComparisonTaskGroup::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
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

    if (m_templateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Template";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_template.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_currentTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CurrentTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_currentTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_tasksHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tasks";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tasks.begin(); itr != m_tasks.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


ComparisonModelIdentity ComparisonTaskGroup::GetModel() const
{
    return m_model;
}

void ComparisonTaskGroup::SetModel(const ComparisonModelIdentity& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool ComparisonTaskGroup::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

string ComparisonTaskGroup::GetCategory() const
{
    return m_category;
}

void ComparisonTaskGroup::SetCategory(const string& _category)
{
    m_category = _category;
    m_categoryHasBeenSet = true;
}

bool ComparisonTaskGroup::CategoryHasBeenSet() const
{
    return m_categoryHasBeenSet;
}

ComparisonTemplateBrief ComparisonTaskGroup::GetTemplate() const
{
    return m_template;
}

void ComparisonTaskGroup::SetTemplate(const ComparisonTemplateBrief& _template)
{
    m_template = _template;
    m_templateHasBeenSet = true;
}

bool ComparisonTaskGroup::TemplateHasBeenSet() const
{
    return m_templateHasBeenSet;
}

ComparisonTaskOption ComparisonTaskGroup::GetCurrentTask() const
{
    return m_currentTask;
}

void ComparisonTaskGroup::SetCurrentTask(const ComparisonTaskOption& _currentTask)
{
    m_currentTask = _currentTask;
    m_currentTaskHasBeenSet = true;
}

bool ComparisonTaskGroup::CurrentTaskHasBeenSet() const
{
    return m_currentTaskHasBeenSet;
}

vector<ComparisonTaskOption> ComparisonTaskGroup::GetTasks() const
{
    return m_tasks;
}

void ComparisonTaskGroup::SetTasks(const vector<ComparisonTaskOption>& _tasks)
{
    m_tasks = _tasks;
    m_tasksHasBeenSet = true;
}

bool ComparisonTaskGroup::TasksHasBeenSet() const
{
    return m_tasksHasBeenSet;
}

