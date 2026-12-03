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

#include <tencentcloud/dbbrain/v20210527/model/TableSpaceDataRefreshTasksTaskInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dbbrain::V20210527::Model;
using namespace std;

TableSpaceDataRefreshTasksTaskInfo::TableSpaceDataRefreshTasksTaskInfo() :
    m_asyncRequestIdHasBeenSet(false),
    m_instanceIdHasBeenSet(false),
    m_taskStatusHasBeenSet(false),
    m_internalTaskStatusHasBeenSet(false),
    m_progressHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_itemHasBeenSet(false)
{
}

CoreInternalOutcome TableSpaceDataRefreshTasksTaskInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AsyncRequestId") && !value["AsyncRequestId"].IsNull())
    {
        if (!value["AsyncRequestId"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TableSpaceDataRefreshTasksTaskInfo.AsyncRequestId` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_asyncRequestId = value["AsyncRequestId"].GetInt64();
        m_asyncRequestIdHasBeenSet = true;
    }

    if (value.HasMember("InstanceId") && !value["InstanceId"].IsNull())
    {
        if (!value["InstanceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TableSpaceDataRefreshTasksTaskInfo.InstanceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceId = string(value["InstanceId"].GetString());
        m_instanceIdHasBeenSet = true;
    }

    if (value.HasMember("TaskStatus") && !value["TaskStatus"].IsNull())
    {
        if (!value["TaskStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TableSpaceDataRefreshTasksTaskInfo.TaskStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskStatus = string(value["TaskStatus"].GetString());
        m_taskStatusHasBeenSet = true;
    }

    if (value.HasMember("InternalTaskStatus") && !value["InternalTaskStatus"].IsNull())
    {
        if (!value["InternalTaskStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TableSpaceDataRefreshTasksTaskInfo.InternalTaskStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_internalTaskStatus = string(value["InternalTaskStatus"].GetString());
        m_internalTaskStatusHasBeenSet = true;
    }

    if (value.HasMember("Progress") && !value["Progress"].IsNull())
    {
        if (!value["Progress"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TableSpaceDataRefreshTasksTaskInfo.Progress` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_progress = value["Progress"].GetInt64();
        m_progressHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TableSpaceDataRefreshTasksTaskInfo.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TableSpaceDataRefreshTasksTaskInfo.StartTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = string(value["StartTime"].GetString());
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TableSpaceDataRefreshTasksTaskInfo.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("Item") && !value["Item"].IsNull())
    {
        if (!value["Item"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TableSpaceDataRefreshTasksTaskInfo.Item` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_item = string(value["Item"].GetString());
        m_itemHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void TableSpaceDataRefreshTasksTaskInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_asyncRequestIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AsyncRequestId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_asyncRequestId, allocator);
    }

    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_taskStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_taskStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_internalTaskStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InternalTaskStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_internalTaskStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_progressHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Progress";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_progress, allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_startTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_startTime.c_str(), allocator).Move(), allocator);
    }

    if (m_endTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_endTime.c_str(), allocator).Move(), allocator);
    }

    if (m_itemHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Item";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_item.c_str(), allocator).Move(), allocator);
    }

}


int64_t TableSpaceDataRefreshTasksTaskInfo::GetAsyncRequestId() const
{
    return m_asyncRequestId;
}

void TableSpaceDataRefreshTasksTaskInfo::SetAsyncRequestId(const int64_t& _asyncRequestId)
{
    m_asyncRequestId = _asyncRequestId;
    m_asyncRequestIdHasBeenSet = true;
}

bool TableSpaceDataRefreshTasksTaskInfo::AsyncRequestIdHasBeenSet() const
{
    return m_asyncRequestIdHasBeenSet;
}

string TableSpaceDataRefreshTasksTaskInfo::GetInstanceId() const
{
    return m_instanceId;
}

void TableSpaceDataRefreshTasksTaskInfo::SetInstanceId(const string& _instanceId)
{
    m_instanceId = _instanceId;
    m_instanceIdHasBeenSet = true;
}

bool TableSpaceDataRefreshTasksTaskInfo::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

string TableSpaceDataRefreshTasksTaskInfo::GetTaskStatus() const
{
    return m_taskStatus;
}

void TableSpaceDataRefreshTasksTaskInfo::SetTaskStatus(const string& _taskStatus)
{
    m_taskStatus = _taskStatus;
    m_taskStatusHasBeenSet = true;
}

bool TableSpaceDataRefreshTasksTaskInfo::TaskStatusHasBeenSet() const
{
    return m_taskStatusHasBeenSet;
}

string TableSpaceDataRefreshTasksTaskInfo::GetInternalTaskStatus() const
{
    return m_internalTaskStatus;
}

void TableSpaceDataRefreshTasksTaskInfo::SetInternalTaskStatus(const string& _internalTaskStatus)
{
    m_internalTaskStatus = _internalTaskStatus;
    m_internalTaskStatusHasBeenSet = true;
}

bool TableSpaceDataRefreshTasksTaskInfo::InternalTaskStatusHasBeenSet() const
{
    return m_internalTaskStatusHasBeenSet;
}

int64_t TableSpaceDataRefreshTasksTaskInfo::GetProgress() const
{
    return m_progress;
}

void TableSpaceDataRefreshTasksTaskInfo::SetProgress(const int64_t& _progress)
{
    m_progress = _progress;
    m_progressHasBeenSet = true;
}

bool TableSpaceDataRefreshTasksTaskInfo::ProgressHasBeenSet() const
{
    return m_progressHasBeenSet;
}

string TableSpaceDataRefreshTasksTaskInfo::GetCreateTime() const
{
    return m_createTime;
}

void TableSpaceDataRefreshTasksTaskInfo::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool TableSpaceDataRefreshTasksTaskInfo::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string TableSpaceDataRefreshTasksTaskInfo::GetStartTime() const
{
    return m_startTime;
}

void TableSpaceDataRefreshTasksTaskInfo::SetStartTime(const string& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool TableSpaceDataRefreshTasksTaskInfo::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string TableSpaceDataRefreshTasksTaskInfo::GetEndTime() const
{
    return m_endTime;
}

void TableSpaceDataRefreshTasksTaskInfo::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool TableSpaceDataRefreshTasksTaskInfo::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

string TableSpaceDataRefreshTasksTaskInfo::GetItem() const
{
    return m_item;
}

void TableSpaceDataRefreshTasksTaskInfo::SetItem(const string& _item)
{
    m_item = _item;
    m_itemHasBeenSet = true;
}

bool TableSpaceDataRefreshTasksTaskInfo::ItemHasBeenSet() const
{
    return m_itemHasBeenSet;
}

