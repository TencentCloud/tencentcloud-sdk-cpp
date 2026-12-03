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

#include <tencentcloud/tione/v20211111/model/EvaluationSummary.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationSummary::EvaluationSummary() :
    m_taskIdHasBeenSet(false),
    m_evaluationTypeHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_objectiveMetricsHasBeenSet(false),
    m_subjectiveMetricsHasBeenSet(false),
    m_taskNameHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationSummary::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TaskId") && !value["TaskId"].IsNull())
    {
        if (!value["TaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSummary.TaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskId = string(value["TaskId"].GetString());
        m_taskIdHasBeenSet = true;
    }

    if (value.HasMember("EvaluationType") && !value["EvaluationType"].IsNull())
    {
        if (!value["EvaluationType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSummary.EvaluationType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evaluationType = string(value["EvaluationType"].GetString());
        m_evaluationTypeHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSummary.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("ObjectiveMetrics") && !value["ObjectiveMetrics"].IsNull())
    {
        if (!value["ObjectiveMetrics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvaluationSummary.ObjectiveMetrics` is not array type"));

        const rapidjson::Value &tmpValue = value["ObjectiveMetrics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ObjectiveMetric item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_objectiveMetrics.push_back(item);
        }
        m_objectiveMetricsHasBeenSet = true;
    }

    if (value.HasMember("SubjectiveMetrics") && !value["SubjectiveMetrics"].IsNull())
    {
        if (!value["SubjectiveMetrics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvaluationSummary.SubjectiveMetrics` is not array type"));

        const rapidjson::Value &tmpValue = value["SubjectiveMetrics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            SubjectiveMetric item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_subjectiveMetrics.push_back(item);
        }
        m_subjectiveMetricsHasBeenSet = true;
    }

    if (value.HasMember("TaskName") && !value["TaskName"].IsNull())
    {
        if (!value["TaskName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSummary.TaskName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskName = string(value["TaskName"].GetString());
        m_taskNameHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationSummary::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_taskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_taskId.c_str(), allocator).Move(), allocator);
    }

    if (m_evaluationTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_evaluationType.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_objectiveMetricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ObjectiveMetrics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_objectiveMetrics.begin(); itr != m_objectiveMetrics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_subjectiveMetricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubjectiveMetrics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_subjectiveMetrics.begin(); itr != m_subjectiveMetrics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_taskNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_taskName.c_str(), allocator).Move(), allocator);
    }

}


string EvaluationSummary::GetTaskId() const
{
    return m_taskId;
}

void EvaluationSummary::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool EvaluationSummary::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

string EvaluationSummary::GetEvaluationType() const
{
    return m_evaluationType;
}

void EvaluationSummary::SetEvaluationType(const string& _evaluationType)
{
    m_evaluationType = _evaluationType;
    m_evaluationTypeHasBeenSet = true;
}

bool EvaluationSummary::EvaluationTypeHasBeenSet() const
{
    return m_evaluationTypeHasBeenSet;
}

string EvaluationSummary::GetCreateTime() const
{
    return m_createTime;
}

void EvaluationSummary::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool EvaluationSummary::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

vector<ObjectiveMetric> EvaluationSummary::GetObjectiveMetrics() const
{
    return m_objectiveMetrics;
}

void EvaluationSummary::SetObjectiveMetrics(const vector<ObjectiveMetric>& _objectiveMetrics)
{
    m_objectiveMetrics = _objectiveMetrics;
    m_objectiveMetricsHasBeenSet = true;
}

bool EvaluationSummary::ObjectiveMetricsHasBeenSet() const
{
    return m_objectiveMetricsHasBeenSet;
}

vector<SubjectiveMetric> EvaluationSummary::GetSubjectiveMetrics() const
{
    return m_subjectiveMetrics;
}

void EvaluationSummary::SetSubjectiveMetrics(const vector<SubjectiveMetric>& _subjectiveMetrics)
{
    m_subjectiveMetrics = _subjectiveMetrics;
    m_subjectiveMetricsHasBeenSet = true;
}

bool EvaluationSummary::SubjectiveMetricsHasBeenSet() const
{
    return m_subjectiveMetricsHasBeenSet;
}

string EvaluationSummary::GetTaskName() const
{
    return m_taskName;
}

void EvaluationSummary::SetTaskName(const string& _taskName)
{
    m_taskName = _taskName;
    m_taskNameHasBeenSet = true;
}

bool EvaluationSummary::TaskNameHasBeenSet() const
{
    return m_taskNameHasBeenSet;
}

