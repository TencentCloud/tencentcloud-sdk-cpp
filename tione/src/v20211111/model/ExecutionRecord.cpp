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

#include <tencentcloud/tione/v20211111/model/ExecutionRecord.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ExecutionRecord::ExecutionRecord() :
    m_taskIdHasBeenSet(false),
    m_executionSeqHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_isLatestHasBeenSet(false)
{
}

CoreInternalOutcome ExecutionRecord::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TaskId") && !value["TaskId"].IsNull())
    {
        if (!value["TaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExecutionRecord.TaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskId = string(value["TaskId"].GetString());
        m_taskIdHasBeenSet = true;
    }

    if (value.HasMember("ExecutionSeq") && !value["ExecutionSeq"].IsNull())
    {
        if (!value["ExecutionSeq"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ExecutionRecord.ExecutionSeq` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_executionSeq = value["ExecutionSeq"].GetInt64();
        m_executionSeqHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExecutionRecord.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExecutionRecord.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExecutionRecord.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("IsLatest") && !value["IsLatest"].IsNull())
    {
        if (!value["IsLatest"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ExecutionRecord.IsLatest` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isLatest = value["IsLatest"].GetBool();
        m_isLatestHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ExecutionRecord::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_taskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_taskId.c_str(), allocator).Move(), allocator);
    }

    if (m_executionSeqHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExecutionSeq";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_executionSeq, allocator);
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

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_isLatestHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsLatest";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isLatest, allocator);
    }

}


string ExecutionRecord::GetTaskId() const
{
    return m_taskId;
}

void ExecutionRecord::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool ExecutionRecord::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

int64_t ExecutionRecord::GetExecutionSeq() const
{
    return m_executionSeq;
}

void ExecutionRecord::SetExecutionSeq(const int64_t& _executionSeq)
{
    m_executionSeq = _executionSeq;
    m_executionSeqHasBeenSet = true;
}

bool ExecutionRecord::ExecutionSeqHasBeenSet() const
{
    return m_executionSeqHasBeenSet;
}

string ExecutionRecord::GetCreateTime() const
{
    return m_createTime;
}

void ExecutionRecord::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool ExecutionRecord::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string ExecutionRecord::GetEndTime() const
{
    return m_endTime;
}

void ExecutionRecord::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool ExecutionRecord::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

string ExecutionRecord::GetStatus() const
{
    return m_status;
}

void ExecutionRecord::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool ExecutionRecord::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

bool ExecutionRecord::GetIsLatest() const
{
    return m_isLatest;
}

void ExecutionRecord::SetIsLatest(const bool& _isLatest)
{
    m_isLatest = _isLatest;
    m_isLatestHasBeenSet = true;
}

bool ExecutionRecord::IsLatestHasBeenSet() const
{
    return m_isLatestHasBeenSet;
}

