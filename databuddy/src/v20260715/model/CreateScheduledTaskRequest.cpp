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

#include <tencentcloud/databuddy/v20260715/model/CreateScheduledTaskRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

CreateScheduledTaskRequest::CreateScheduledTaskRequest() :
    m_workspaceIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_promptHasBeenSet(false),
    m_scheduleHasBeenSet(false),
    m_sessionTypeHasBeenSet(false),
    m_scheduleTypeHasBeenSet(false),
    m_analysisSpaceIdHasBeenSet(false),
    m_skillIdsHasBeenSet(false),
    m_modelIdHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_mCPIdsHasBeenSet(false),
    m_filesHasBeenSet(false)
{
}

string CreateScheduledTaskRequest::ToJsonString() const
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

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_promptHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Prompt";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_prompt.c_str(), allocator).Move(), allocator);
    }

    if (m_scheduleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Schedule";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_schedule.c_str(), allocator).Move(), allocator);
    }

    if (m_sessionTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SessionType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_sessionType, allocator);
    }

    if (m_scheduleTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScheduleType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_scheduleType, allocator);
    }

    if (m_analysisSpaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AnalysisSpaceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_analysisSpaceId.c_str(), allocator).Move(), allocator);
    }

    if (m_skillIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SkillIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_skillIds.c_str(), allocator).Move(), allocator);
    }

    if (m_modelIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_modelId.c_str(), allocator).Move(), allocator);
    }

    if (m_startTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartTime";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_startTime.c_str(), allocator).Move(), allocator);
    }

    if (m_endTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndTime";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_endTime.c_str(), allocator).Move(), allocator);
    }

    if (m_mCPIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MCPIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_mCPIds.c_str(), allocator).Move(), allocator);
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


string CreateScheduledTaskRequest::GetWorkspaceId() const
{
    return m_workspaceId;
}

void CreateScheduledTaskRequest::SetWorkspaceId(const string& _workspaceId)
{
    m_workspaceId = _workspaceId;
    m_workspaceIdHasBeenSet = true;
}

bool CreateScheduledTaskRequest::WorkspaceIdHasBeenSet() const
{
    return m_workspaceIdHasBeenSet;
}

string CreateScheduledTaskRequest::GetName() const
{
    return m_name;
}

void CreateScheduledTaskRequest::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool CreateScheduledTaskRequest::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string CreateScheduledTaskRequest::GetPrompt() const
{
    return m_prompt;
}

void CreateScheduledTaskRequest::SetPrompt(const string& _prompt)
{
    m_prompt = _prompt;
    m_promptHasBeenSet = true;
}

bool CreateScheduledTaskRequest::PromptHasBeenSet() const
{
    return m_promptHasBeenSet;
}

string CreateScheduledTaskRequest::GetSchedule() const
{
    return m_schedule;
}

void CreateScheduledTaskRequest::SetSchedule(const string& _schedule)
{
    m_schedule = _schedule;
    m_scheduleHasBeenSet = true;
}

bool CreateScheduledTaskRequest::ScheduleHasBeenSet() const
{
    return m_scheduleHasBeenSet;
}

int64_t CreateScheduledTaskRequest::GetSessionType() const
{
    return m_sessionType;
}

void CreateScheduledTaskRequest::SetSessionType(const int64_t& _sessionType)
{
    m_sessionType = _sessionType;
    m_sessionTypeHasBeenSet = true;
}

bool CreateScheduledTaskRequest::SessionTypeHasBeenSet() const
{
    return m_sessionTypeHasBeenSet;
}

int64_t CreateScheduledTaskRequest::GetScheduleType() const
{
    return m_scheduleType;
}

void CreateScheduledTaskRequest::SetScheduleType(const int64_t& _scheduleType)
{
    m_scheduleType = _scheduleType;
    m_scheduleTypeHasBeenSet = true;
}

bool CreateScheduledTaskRequest::ScheduleTypeHasBeenSet() const
{
    return m_scheduleTypeHasBeenSet;
}

string CreateScheduledTaskRequest::GetAnalysisSpaceId() const
{
    return m_analysisSpaceId;
}

void CreateScheduledTaskRequest::SetAnalysisSpaceId(const string& _analysisSpaceId)
{
    m_analysisSpaceId = _analysisSpaceId;
    m_analysisSpaceIdHasBeenSet = true;
}

bool CreateScheduledTaskRequest::AnalysisSpaceIdHasBeenSet() const
{
    return m_analysisSpaceIdHasBeenSet;
}

string CreateScheduledTaskRequest::GetSkillIds() const
{
    return m_skillIds;
}

void CreateScheduledTaskRequest::SetSkillIds(const string& _skillIds)
{
    m_skillIds = _skillIds;
    m_skillIdsHasBeenSet = true;
}

bool CreateScheduledTaskRequest::SkillIdsHasBeenSet() const
{
    return m_skillIdsHasBeenSet;
}

string CreateScheduledTaskRequest::GetModelId() const
{
    return m_modelId;
}

void CreateScheduledTaskRequest::SetModelId(const string& _modelId)
{
    m_modelId = _modelId;
    m_modelIdHasBeenSet = true;
}

bool CreateScheduledTaskRequest::ModelIdHasBeenSet() const
{
    return m_modelIdHasBeenSet;
}

string CreateScheduledTaskRequest::GetStartTime() const
{
    return m_startTime;
}

void CreateScheduledTaskRequest::SetStartTime(const string& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool CreateScheduledTaskRequest::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string CreateScheduledTaskRequest::GetEndTime() const
{
    return m_endTime;
}

void CreateScheduledTaskRequest::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool CreateScheduledTaskRequest::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

string CreateScheduledTaskRequest::GetMCPIds() const
{
    return m_mCPIds;
}

void CreateScheduledTaskRequest::SetMCPIds(const string& _mCPIds)
{
    m_mCPIds = _mCPIds;
    m_mCPIdsHasBeenSet = true;
}

bool CreateScheduledTaskRequest::MCPIdsHasBeenSet() const
{
    return m_mCPIdsHasBeenSet;
}

vector<ScheduledTaskFile> CreateScheduledTaskRequest::GetFiles() const
{
    return m_files;
}

void CreateScheduledTaskRequest::SetFiles(const vector<ScheduledTaskFile>& _files)
{
    m_files = _files;
    m_filesHasBeenSet = true;
}

bool CreateScheduledTaskRequest::FilesHasBeenSet() const
{
    return m_filesHasBeenSet;
}


