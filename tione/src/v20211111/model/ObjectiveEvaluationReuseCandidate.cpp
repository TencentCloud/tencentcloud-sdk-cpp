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

#include <tencentcloud/tione/v20211111/model/ObjectiveEvaluationReuseCandidate.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ObjectiveEvaluationReuseCandidate::ObjectiveEvaluationReuseCandidate() :
    m_mainTaskIdHasBeenSet(false),
    m_taskIdHasBeenSet(false),
    m_taskNameHasBeenSet(false),
    m_modelNameHasBeenSet(false),
    m_datasetNameHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_executionSeqHasBeenSet(false),
    m_isLatestHasBeenSet(false),
    m_attachmentsHasBeenSet(false)
{
}

CoreInternalOutcome ObjectiveEvaluationReuseCandidate::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("MainTaskId") && !value["MainTaskId"].IsNull())
    {
        if (!value["MainTaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluationReuseCandidate.MainTaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mainTaskId = string(value["MainTaskId"].GetString());
        m_mainTaskIdHasBeenSet = true;
    }

    if (value.HasMember("TaskId") && !value["TaskId"].IsNull())
    {
        if (!value["TaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluationReuseCandidate.TaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskId = string(value["TaskId"].GetString());
        m_taskIdHasBeenSet = true;
    }

    if (value.HasMember("TaskName") && !value["TaskName"].IsNull())
    {
        if (!value["TaskName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluationReuseCandidate.TaskName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskName = string(value["TaskName"].GetString());
        m_taskNameHasBeenSet = true;
    }

    if (value.HasMember("ModelName") && !value["ModelName"].IsNull())
    {
        if (!value["ModelName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluationReuseCandidate.ModelName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelName = string(value["ModelName"].GetString());
        m_modelNameHasBeenSet = true;
    }

    if (value.HasMember("DatasetName") && !value["DatasetName"].IsNull())
    {
        if (!value["DatasetName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluationReuseCandidate.DatasetName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_datasetName = string(value["DatasetName"].GetString());
        m_datasetNameHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluationReuseCandidate.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluationReuseCandidate.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluationReuseCandidate.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("ExecutionSeq") && !value["ExecutionSeq"].IsNull())
    {
        if (!value["ExecutionSeq"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluationReuseCandidate.ExecutionSeq` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_executionSeq = value["ExecutionSeq"].GetInt64();
        m_executionSeqHasBeenSet = true;
    }

    if (value.HasMember("IsLatest") && !value["IsLatest"].IsNull())
    {
        if (!value["IsLatest"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluationReuseCandidate.IsLatest` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isLatest = value["IsLatest"].GetBool();
        m_isLatestHasBeenSet = true;
    }

    if (value.HasMember("Attachments") && !value["Attachments"].IsNull())
    {
        if (!value["Attachments"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluationReuseCandidate.Attachments` is not array type"));

        const rapidjson::Value &tmpValue = value["Attachments"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvaluationEventAttachment item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_attachments.push_back(item);
        }
        m_attachmentsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ObjectiveEvaluationReuseCandidate::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_mainTaskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MainTaskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mainTaskId.c_str(), allocator).Move(), allocator);
    }

    if (m_taskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_taskId.c_str(), allocator).Move(), allocator);
    }

    if (m_taskNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_taskName.c_str(), allocator).Move(), allocator);
    }

    if (m_modelNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelName.c_str(), allocator).Move(), allocator);
    }

    if (m_datasetNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_datasetName.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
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

    if (m_isLatestHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsLatest";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isLatest, allocator);
    }

    if (m_attachmentsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Attachments";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_attachments.begin(); itr != m_attachments.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string ObjectiveEvaluationReuseCandidate::GetMainTaskId() const
{
    return m_mainTaskId;
}

void ObjectiveEvaluationReuseCandidate::SetMainTaskId(const string& _mainTaskId)
{
    m_mainTaskId = _mainTaskId;
    m_mainTaskIdHasBeenSet = true;
}

bool ObjectiveEvaluationReuseCandidate::MainTaskIdHasBeenSet() const
{
    return m_mainTaskIdHasBeenSet;
}

string ObjectiveEvaluationReuseCandidate::GetTaskId() const
{
    return m_taskId;
}

void ObjectiveEvaluationReuseCandidate::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool ObjectiveEvaluationReuseCandidate::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

string ObjectiveEvaluationReuseCandidate::GetTaskName() const
{
    return m_taskName;
}

void ObjectiveEvaluationReuseCandidate::SetTaskName(const string& _taskName)
{
    m_taskName = _taskName;
    m_taskNameHasBeenSet = true;
}

bool ObjectiveEvaluationReuseCandidate::TaskNameHasBeenSet() const
{
    return m_taskNameHasBeenSet;
}

string ObjectiveEvaluationReuseCandidate::GetModelName() const
{
    return m_modelName;
}

void ObjectiveEvaluationReuseCandidate::SetModelName(const string& _modelName)
{
    m_modelName = _modelName;
    m_modelNameHasBeenSet = true;
}

bool ObjectiveEvaluationReuseCandidate::ModelNameHasBeenSet() const
{
    return m_modelNameHasBeenSet;
}

string ObjectiveEvaluationReuseCandidate::GetDatasetName() const
{
    return m_datasetName;
}

void ObjectiveEvaluationReuseCandidate::SetDatasetName(const string& _datasetName)
{
    m_datasetName = _datasetName;
    m_datasetNameHasBeenSet = true;
}

bool ObjectiveEvaluationReuseCandidate::DatasetNameHasBeenSet() const
{
    return m_datasetNameHasBeenSet;
}

string ObjectiveEvaluationReuseCandidate::GetStatus() const
{
    return m_status;
}

void ObjectiveEvaluationReuseCandidate::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool ObjectiveEvaluationReuseCandidate::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string ObjectiveEvaluationReuseCandidate::GetCreateTime() const
{
    return m_createTime;
}

void ObjectiveEvaluationReuseCandidate::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool ObjectiveEvaluationReuseCandidate::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string ObjectiveEvaluationReuseCandidate::GetEndTime() const
{
    return m_endTime;
}

void ObjectiveEvaluationReuseCandidate::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool ObjectiveEvaluationReuseCandidate::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

int64_t ObjectiveEvaluationReuseCandidate::GetExecutionSeq() const
{
    return m_executionSeq;
}

void ObjectiveEvaluationReuseCandidate::SetExecutionSeq(const int64_t& _executionSeq)
{
    m_executionSeq = _executionSeq;
    m_executionSeqHasBeenSet = true;
}

bool ObjectiveEvaluationReuseCandidate::ExecutionSeqHasBeenSet() const
{
    return m_executionSeqHasBeenSet;
}

bool ObjectiveEvaluationReuseCandidate::GetIsLatest() const
{
    return m_isLatest;
}

void ObjectiveEvaluationReuseCandidate::SetIsLatest(const bool& _isLatest)
{
    m_isLatest = _isLatest;
    m_isLatestHasBeenSet = true;
}

bool ObjectiveEvaluationReuseCandidate::IsLatestHasBeenSet() const
{
    return m_isLatestHasBeenSet;
}

vector<EvaluationEventAttachment> ObjectiveEvaluationReuseCandidate::GetAttachments() const
{
    return m_attachments;
}

void ObjectiveEvaluationReuseCandidate::SetAttachments(const vector<EvaluationEventAttachment>& _attachments)
{
    m_attachments = _attachments;
    m_attachmentsHasBeenSet = true;
}

bool ObjectiveEvaluationReuseCandidate::AttachmentsHasBeenSet() const
{
    return m_attachmentsHasBeenSet;
}

