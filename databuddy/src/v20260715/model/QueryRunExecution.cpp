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

#include <tencentcloud/databuddy/v20260715/model/QueryRunExecution.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

QueryRunExecution::QueryRunExecution() :
    m_contentHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_errorMessageHasBeenSet(false),
    m_executionIdHasBeenSet(false),
    m_executionNameHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_timeCostHasBeenSet(false)
{
}

CoreInternalOutcome QueryRunExecution::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Content") && !value["Content"].IsNull())
    {
        if (!value["Content"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRunExecution.Content` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_content = string(value["Content"].GetString());
        m_contentHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRunExecution.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("ErrorMessage") && !value["ErrorMessage"].IsNull())
    {
        if (!value["ErrorMessage"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRunExecution.ErrorMessage` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_errorMessage = string(value["ErrorMessage"].GetString());
        m_errorMessageHasBeenSet = true;
    }

    if (value.HasMember("ExecutionId") && !value["ExecutionId"].IsNull())
    {
        if (!value["ExecutionId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRunExecution.ExecutionId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_executionId = string(value["ExecutionId"].GetString());
        m_executionIdHasBeenSet = true;
    }

    if (value.HasMember("ExecutionName") && !value["ExecutionName"].IsNull())
    {
        if (!value["ExecutionName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRunExecution.ExecutionName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_executionName = string(value["ExecutionName"].GetString());
        m_executionNameHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRunExecution.StartTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = string(value["StartTime"].GetString());
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRunExecution.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("TimeCost") && !value["TimeCost"].IsNull())
    {
        if (!value["TimeCost"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRunExecution.TimeCost` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_timeCost = string(value["TimeCost"].GetString());
        m_timeCostHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void QueryRunExecution::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_contentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Content";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_content.c_str(), allocator).Move(), allocator);
    }

    if (m_endTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_endTime.c_str(), allocator).Move(), allocator);
    }

    if (m_errorMessageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ErrorMessage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_errorMessage.c_str(), allocator).Move(), allocator);
    }

    if (m_executionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExecutionId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_executionId.c_str(), allocator).Move(), allocator);
    }

    if (m_executionNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExecutionName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_executionName.c_str(), allocator).Move(), allocator);
    }

    if (m_startTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_startTime.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_timeCostHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeCost";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_timeCost.c_str(), allocator).Move(), allocator);
    }

}


string QueryRunExecution::GetContent() const
{
    return m_content;
}

void QueryRunExecution::SetContent(const string& _content)
{
    m_content = _content;
    m_contentHasBeenSet = true;
}

bool QueryRunExecution::ContentHasBeenSet() const
{
    return m_contentHasBeenSet;
}

string QueryRunExecution::GetEndTime() const
{
    return m_endTime;
}

void QueryRunExecution::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool QueryRunExecution::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

string QueryRunExecution::GetErrorMessage() const
{
    return m_errorMessage;
}

void QueryRunExecution::SetErrorMessage(const string& _errorMessage)
{
    m_errorMessage = _errorMessage;
    m_errorMessageHasBeenSet = true;
}

bool QueryRunExecution::ErrorMessageHasBeenSet() const
{
    return m_errorMessageHasBeenSet;
}

string QueryRunExecution::GetExecutionId() const
{
    return m_executionId;
}

void QueryRunExecution::SetExecutionId(const string& _executionId)
{
    m_executionId = _executionId;
    m_executionIdHasBeenSet = true;
}

bool QueryRunExecution::ExecutionIdHasBeenSet() const
{
    return m_executionIdHasBeenSet;
}

string QueryRunExecution::GetExecutionName() const
{
    return m_executionName;
}

void QueryRunExecution::SetExecutionName(const string& _executionName)
{
    m_executionName = _executionName;
    m_executionNameHasBeenSet = true;
}

bool QueryRunExecution::ExecutionNameHasBeenSet() const
{
    return m_executionNameHasBeenSet;
}

string QueryRunExecution::GetStartTime() const
{
    return m_startTime;
}

void QueryRunExecution::SetStartTime(const string& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool QueryRunExecution::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string QueryRunExecution::GetStatus() const
{
    return m_status;
}

void QueryRunExecution::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool QueryRunExecution::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string QueryRunExecution::GetTimeCost() const
{
    return m_timeCost;
}

void QueryRunExecution::SetTimeCost(const string& _timeCost)
{
    m_timeCost = _timeCost;
    m_timeCostHasBeenSet = true;
}

bool QueryRunExecution::TimeCostHasBeenSet() const
{
    return m_timeCostHasBeenSet;
}

