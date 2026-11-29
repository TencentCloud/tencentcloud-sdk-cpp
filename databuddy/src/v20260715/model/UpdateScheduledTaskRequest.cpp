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

#include <tencentcloud/databuddy/v20260715/model/UpdateScheduledTaskRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

UpdateScheduledTaskRequest::UpdateScheduledTaskRequest() :
    m_workspaceIdHasBeenSet(false),
    m_scheduledTaskIdHasBeenSet(false),
    m_filesHasBeenSet(false)
{
}

string UpdateScheduledTaskRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_workspaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkspaceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_workspaceId.c_str(), allocator).Move(), allocator);
    }

    if (m_scheduledTaskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScheduledTaskId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_scheduledTaskId.c_str(), allocator).Move(), allocator);
    }

    if (m_filesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Files";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_files.begin(); itr != m_files.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string UpdateScheduledTaskRequest::GetWorkspaceId() const
{
    return m_workspaceId;
}

void UpdateScheduledTaskRequest::SetWorkspaceId(const string& _workspaceId)
{
    m_workspaceId = _workspaceId;
    m_workspaceIdHasBeenSet = true;
}

bool UpdateScheduledTaskRequest::WorkspaceIdHasBeenSet() const
{
    return m_workspaceIdHasBeenSet;
}

string UpdateScheduledTaskRequest::GetScheduledTaskId() const
{
    return m_scheduledTaskId;
}

void UpdateScheduledTaskRequest::SetScheduledTaskId(const string& _scheduledTaskId)
{
    m_scheduledTaskId = _scheduledTaskId;
    m_scheduledTaskIdHasBeenSet = true;
}

bool UpdateScheduledTaskRequest::ScheduledTaskIdHasBeenSet() const
{
    return m_scheduledTaskIdHasBeenSet;
}

vector<ScheduledTaskFile> UpdateScheduledTaskRequest::GetFiles() const
{
    return m_files;
}

void UpdateScheduledTaskRequest::SetFiles(const vector<ScheduledTaskFile>& _files)
{
    m_files = _files;
    m_filesHasBeenSet = true;
}

bool UpdateScheduledTaskRequest::FilesHasBeenSet() const
{
    return m_filesHasBeenSet;
}


