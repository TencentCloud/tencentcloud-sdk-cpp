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

#include <tencentcloud/emr/v20190103/model/AddShellScriptTaskRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Emr::V20190103::Model;
using namespace std;

AddShellScriptTaskRequest::AddShellScriptTaskRequest() :
    m_instanceIdHasBeenSet(false),
    m_hostUUIDListHasBeenSet(false),
    m_customTaskNameHasBeenSet(false),
    m_shellFileListHasBeenSet(false),
    m_timeOutHasBeenSet(false),
    m_cycleHasBeenSet(false),
    m_startDateHasBeenSet(false),
    m_endDateHasBeenSet(false),
    m_executeTypeHasBeenSet(false)
{
}

string AddShellScriptTaskRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_hostUUIDListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HostUUIDList";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_hostUUIDList.begin(); itr != m_hostUUIDList.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_customTaskNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomTaskName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_customTaskName.c_str(), allocator).Move(), allocator);
    }

    if (m_shellFileListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ShellFileList";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_shellFileList.begin(); itr != m_shellFileList.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_timeOutHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeOut";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_timeOut, allocator);
    }

    if (m_cycleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Cycle";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_cycle.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_startDateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartDate";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_startDate.c_str(), allocator).Move(), allocator);
    }

    if (m_endDateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndDate";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_endDate.c_str(), allocator).Move(), allocator);
    }

    if (m_executeTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExecuteType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_executeType, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string AddShellScriptTaskRequest::GetInstanceId() const
{
    return m_instanceId;
}

void AddShellScriptTaskRequest::SetInstanceId(const string& _instanceId)
{
    m_instanceId = _instanceId;
    m_instanceIdHasBeenSet = true;
}

bool AddShellScriptTaskRequest::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

vector<string> AddShellScriptTaskRequest::GetHostUUIDList() const
{
    return m_hostUUIDList;
}

void AddShellScriptTaskRequest::SetHostUUIDList(const vector<string>& _hostUUIDList)
{
    m_hostUUIDList = _hostUUIDList;
    m_hostUUIDListHasBeenSet = true;
}

bool AddShellScriptTaskRequest::HostUUIDListHasBeenSet() const
{
    return m_hostUUIDListHasBeenSet;
}

string AddShellScriptTaskRequest::GetCustomTaskName() const
{
    return m_customTaskName;
}

void AddShellScriptTaskRequest::SetCustomTaskName(const string& _customTaskName)
{
    m_customTaskName = _customTaskName;
    m_customTaskNameHasBeenSet = true;
}

bool AddShellScriptTaskRequest::CustomTaskNameHasBeenSet() const
{
    return m_customTaskNameHasBeenSet;
}

vector<PreExecuteFileSettings> AddShellScriptTaskRequest::GetShellFileList() const
{
    return m_shellFileList;
}

void AddShellScriptTaskRequest::SetShellFileList(const vector<PreExecuteFileSettings>& _shellFileList)
{
    m_shellFileList = _shellFileList;
    m_shellFileListHasBeenSet = true;
}

bool AddShellScriptTaskRequest::ShellFileListHasBeenSet() const
{
    return m_shellFileListHasBeenSet;
}

int64_t AddShellScriptTaskRequest::GetTimeOut() const
{
    return m_timeOut;
}

void AddShellScriptTaskRequest::SetTimeOut(const int64_t& _timeOut)
{
    m_timeOut = _timeOut;
    m_timeOutHasBeenSet = true;
}

bool AddShellScriptTaskRequest::TimeOutHasBeenSet() const
{
    return m_timeOutHasBeenSet;
}

Cycle AddShellScriptTaskRequest::GetCycle() const
{
    return m_cycle;
}

void AddShellScriptTaskRequest::SetCycle(const Cycle& _cycle)
{
    m_cycle = _cycle;
    m_cycleHasBeenSet = true;
}

bool AddShellScriptTaskRequest::CycleHasBeenSet() const
{
    return m_cycleHasBeenSet;
}

string AddShellScriptTaskRequest::GetStartDate() const
{
    return m_startDate;
}

void AddShellScriptTaskRequest::SetStartDate(const string& _startDate)
{
    m_startDate = _startDate;
    m_startDateHasBeenSet = true;
}

bool AddShellScriptTaskRequest::StartDateHasBeenSet() const
{
    return m_startDateHasBeenSet;
}

string AddShellScriptTaskRequest::GetEndDate() const
{
    return m_endDate;
}

void AddShellScriptTaskRequest::SetEndDate(const string& _endDate)
{
    m_endDate = _endDate;
    m_endDateHasBeenSet = true;
}

bool AddShellScriptTaskRequest::EndDateHasBeenSet() const
{
    return m_endDateHasBeenSet;
}

int64_t AddShellScriptTaskRequest::GetExecuteType() const
{
    return m_executeType;
}

void AddShellScriptTaskRequest::SetExecuteType(const int64_t& _executeType)
{
    m_executeType = _executeType;
    m_executeTypeHasBeenSet = true;
}

bool AddShellScriptTaskRequest::ExecuteTypeHasBeenSet() const
{
    return m_executeTypeHasBeenSet;
}


