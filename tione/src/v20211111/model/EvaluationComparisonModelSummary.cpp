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

#include <tencentcloud/tione/v20211111/model/EvaluationComparisonModelSummary.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationComparisonModelSummary::EvaluationComparisonModelSummary() :
    m_modelHasBeenSet(false),
    m_categoriesHasBeenSet(false),
    m_taskCountHasBeenSet(false),
    m_completedTaskCountHasBeenSet(false),
    m_latestEvaluationTimeHasBeenSet(false),
    m_templatesHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationComparisonModelSummary::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Model") && !value["Model"].IsNull())
    {
        if (!value["Model"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationComparisonModelSummary.Model` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_model.Deserialize(value["Model"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelHasBeenSet = true;
    }

    if (value.HasMember("Categories") && !value["Categories"].IsNull())
    {
        if (!value["Categories"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvaluationComparisonModelSummary.Categories` is not array type"));

        const rapidjson::Value &tmpValue = value["Categories"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_categories.push_back((*itr).GetString());
        }
        m_categoriesHasBeenSet = true;
    }

    if (value.HasMember("TaskCount") && !value["TaskCount"].IsNull())
    {
        if (!value["TaskCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationComparisonModelSummary.TaskCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_taskCount = value["TaskCount"].GetInt64();
        m_taskCountHasBeenSet = true;
    }

    if (value.HasMember("CompletedTaskCount") && !value["CompletedTaskCount"].IsNull())
    {
        if (!value["CompletedTaskCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationComparisonModelSummary.CompletedTaskCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_completedTaskCount = value["CompletedTaskCount"].GetInt64();
        m_completedTaskCountHasBeenSet = true;
    }

    if (value.HasMember("LatestEvaluationTime") && !value["LatestEvaluationTime"].IsNull())
    {
        if (!value["LatestEvaluationTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationComparisonModelSummary.LatestEvaluationTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_latestEvaluationTime = string(value["LatestEvaluationTime"].GetString());
        m_latestEvaluationTimeHasBeenSet = true;
    }

    if (value.HasMember("Templates") && !value["Templates"].IsNull())
    {
        if (!value["Templates"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvaluationComparisonModelSummary.Templates` is not array type"));

        const rapidjson::Value &tmpValue = value["Templates"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ComparisonTemplateBrief item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_templates.push_back(item);
        }
        m_templatesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationComparisonModelSummary::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Model";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_model.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_categoriesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Categories";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_categories.begin(); itr != m_categories.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_taskCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_taskCount, allocator);
    }

    if (m_completedTaskCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CompletedTaskCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_completedTaskCount, allocator);
    }

    if (m_latestEvaluationTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LatestEvaluationTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_latestEvaluationTime.c_str(), allocator).Move(), allocator);
    }

    if (m_templatesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Templates";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_templates.begin(); itr != m_templates.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


ComparisonModelIdentity EvaluationComparisonModelSummary::GetModel() const
{
    return m_model;
}

void EvaluationComparisonModelSummary::SetModel(const ComparisonModelIdentity& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool EvaluationComparisonModelSummary::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

vector<string> EvaluationComparisonModelSummary::GetCategories() const
{
    return m_categories;
}

void EvaluationComparisonModelSummary::SetCategories(const vector<string>& _categories)
{
    m_categories = _categories;
    m_categoriesHasBeenSet = true;
}

bool EvaluationComparisonModelSummary::CategoriesHasBeenSet() const
{
    return m_categoriesHasBeenSet;
}

int64_t EvaluationComparisonModelSummary::GetTaskCount() const
{
    return m_taskCount;
}

void EvaluationComparisonModelSummary::SetTaskCount(const int64_t& _taskCount)
{
    m_taskCount = _taskCount;
    m_taskCountHasBeenSet = true;
}

bool EvaluationComparisonModelSummary::TaskCountHasBeenSet() const
{
    return m_taskCountHasBeenSet;
}

int64_t EvaluationComparisonModelSummary::GetCompletedTaskCount() const
{
    return m_completedTaskCount;
}

void EvaluationComparisonModelSummary::SetCompletedTaskCount(const int64_t& _completedTaskCount)
{
    m_completedTaskCount = _completedTaskCount;
    m_completedTaskCountHasBeenSet = true;
}

bool EvaluationComparisonModelSummary::CompletedTaskCountHasBeenSet() const
{
    return m_completedTaskCountHasBeenSet;
}

string EvaluationComparisonModelSummary::GetLatestEvaluationTime() const
{
    return m_latestEvaluationTime;
}

void EvaluationComparisonModelSummary::SetLatestEvaluationTime(const string& _latestEvaluationTime)
{
    m_latestEvaluationTime = _latestEvaluationTime;
    m_latestEvaluationTimeHasBeenSet = true;
}

bool EvaluationComparisonModelSummary::LatestEvaluationTimeHasBeenSet() const
{
    return m_latestEvaluationTimeHasBeenSet;
}

vector<ComparisonTemplateBrief> EvaluationComparisonModelSummary::GetTemplates() const
{
    return m_templates;
}

void EvaluationComparisonModelSummary::SetTemplates(const vector<ComparisonTemplateBrief>& _templates)
{
    m_templates = _templates;
    m_templatesHasBeenSet = true;
}

bool EvaluationComparisonModelSummary::TemplatesHasBeenSet() const
{
    return m_templatesHasBeenSet;
}

