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

#include <tencentcloud/tione/v20211111/model/ComparisonTaskSelection.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ComparisonTaskSelection::ComparisonTaskSelection() :
    m_taskIdHasBeenSet(false),
    m_modelIndexHasBeenSet(false),
    m_evaluationSetSelectionsHasBeenSet(false)
{
}

CoreInternalOutcome ComparisonTaskSelection::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TaskId") && !value["TaskId"].IsNull())
    {
        if (!value["TaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskSelection.TaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskId = string(value["TaskId"].GetString());
        m_taskIdHasBeenSet = true;
    }

    if (value.HasMember("ModelIndex") && !value["ModelIndex"].IsNull())
    {
        if (!value["ModelIndex"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskSelection.ModelIndex` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_modelIndex = value["ModelIndex"].GetInt64();
        m_modelIndexHasBeenSet = true;
    }

    if (value.HasMember("EvaluationSetSelections") && !value["EvaluationSetSelections"].IsNull())
    {
        if (!value["EvaluationSetSelections"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ComparisonTaskSelection.EvaluationSetSelections` is not array type"));

        const rapidjson::Value &tmpValue = value["EvaluationSetSelections"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ComparisonEvaluationSetSelection item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_evaluationSetSelections.push_back(item);
        }
        m_evaluationSetSelectionsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComparisonTaskSelection::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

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

    if (m_evaluationSetSelectionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSetSelections";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_evaluationSetSelections.begin(); itr != m_evaluationSetSelections.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string ComparisonTaskSelection::GetTaskId() const
{
    return m_taskId;
}

void ComparisonTaskSelection::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool ComparisonTaskSelection::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

int64_t ComparisonTaskSelection::GetModelIndex() const
{
    return m_modelIndex;
}

void ComparisonTaskSelection::SetModelIndex(const int64_t& _modelIndex)
{
    m_modelIndex = _modelIndex;
    m_modelIndexHasBeenSet = true;
}

bool ComparisonTaskSelection::ModelIndexHasBeenSet() const
{
    return m_modelIndexHasBeenSet;
}

vector<ComparisonEvaluationSetSelection> ComparisonTaskSelection::GetEvaluationSetSelections() const
{
    return m_evaluationSetSelections;
}

void ComparisonTaskSelection::SetEvaluationSetSelections(const vector<ComparisonEvaluationSetSelection>& _evaluationSetSelections)
{
    m_evaluationSetSelections = _evaluationSetSelections;
    m_evaluationSetSelectionsHasBeenSet = true;
}

bool ComparisonTaskSelection::EvaluationSetSelectionsHasBeenSet() const
{
    return m_evaluationSetSelectionsHasBeenSet;
}

