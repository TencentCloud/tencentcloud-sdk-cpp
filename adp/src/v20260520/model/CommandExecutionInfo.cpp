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

#include <tencentcloud/adp/v20260520/model/CommandExecutionInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Adp::V20260520::Model;
using namespace std;

CommandExecutionInfo::CommandExecutionInfo() :
    m_argsHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_reasonHasBeenSet(false),
    m_roundHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_elapsedMsHasBeenSet(false)
{
}

CoreInternalOutcome CommandExecutionInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Args") && !value["Args"].IsNull())
    {
        if (!value["Args"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CommandExecutionInfo.Args` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_args = string(value["Args"].GetString());
        m_argsHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CommandExecutionInfo.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `CommandExecutionInfo.Status` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_status = value["Status"].GetUint64();
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("Reason") && !value["Reason"].IsNull())
    {
        if (!value["Reason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CommandExecutionInfo.Reason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_reason = string(value["Reason"].GetString());
        m_reasonHasBeenSet = true;
    }

    if (value.HasMember("Round") && !value["Round"].IsNull())
    {
        if (!value["Round"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CommandExecutionInfo.Round` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_round = value["Round"].GetInt64();
        m_roundHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CommandExecutionInfo.StartTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = string(value["StartTime"].GetString());
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CommandExecutionInfo.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("ElapsedMs") && !value["ElapsedMs"].IsNull())
    {
        if (!value["ElapsedMs"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CommandExecutionInfo.ElapsedMs` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_elapsedMs = string(value["ElapsedMs"].GetString());
        m_elapsedMsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CommandExecutionInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_argsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Args";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_args.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_status, allocator);
    }

    if (m_reasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Reason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_reason.c_str(), allocator).Move(), allocator);
    }

    if (m_roundHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Round";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_round, allocator);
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

    if (m_elapsedMsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ElapsedMs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_elapsedMs.c_str(), allocator).Move(), allocator);
    }

}


string CommandExecutionInfo::GetArgs() const
{
    return m_args;
}

void CommandExecutionInfo::SetArgs(const string& _args)
{
    m_args = _args;
    m_argsHasBeenSet = true;
}

bool CommandExecutionInfo::ArgsHasBeenSet() const
{
    return m_argsHasBeenSet;
}

string CommandExecutionInfo::GetName() const
{
    return m_name;
}

void CommandExecutionInfo::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool CommandExecutionInfo::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

uint64_t CommandExecutionInfo::GetStatus() const
{
    return m_status;
}

void CommandExecutionInfo::SetStatus(const uint64_t& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool CommandExecutionInfo::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string CommandExecutionInfo::GetReason() const
{
    return m_reason;
}

void CommandExecutionInfo::SetReason(const string& _reason)
{
    m_reason = _reason;
    m_reasonHasBeenSet = true;
}

bool CommandExecutionInfo::ReasonHasBeenSet() const
{
    return m_reasonHasBeenSet;
}

int64_t CommandExecutionInfo::GetRound() const
{
    return m_round;
}

void CommandExecutionInfo::SetRound(const int64_t& _round)
{
    m_round = _round;
    m_roundHasBeenSet = true;
}

bool CommandExecutionInfo::RoundHasBeenSet() const
{
    return m_roundHasBeenSet;
}

string CommandExecutionInfo::GetStartTime() const
{
    return m_startTime;
}

void CommandExecutionInfo::SetStartTime(const string& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool CommandExecutionInfo::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string CommandExecutionInfo::GetEndTime() const
{
    return m_endTime;
}

void CommandExecutionInfo::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool CommandExecutionInfo::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

string CommandExecutionInfo::GetElapsedMs() const
{
    return m_elapsedMs;
}

void CommandExecutionInfo::SetElapsedMs(const string& _elapsedMs)
{
    m_elapsedMs = _elapsedMs;
    m_elapsedMsHasBeenSet = true;
}

bool CommandExecutionInfo::ElapsedMsHasBeenSet() const
{
    return m_elapsedMsHasBeenSet;
}

