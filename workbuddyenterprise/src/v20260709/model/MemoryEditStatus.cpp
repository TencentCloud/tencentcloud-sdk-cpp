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

#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryEditStatus.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

MemoryEditStatus::MemoryEditStatus() :
    m_statusHasBeenSet(false),
    m_failureReasonHasBeenSet(false),
    m_entriesWrittenHasBeenSet(false),
    m_instructionDigestHasBeenSet(false),
    m_operatorHasBeenSet(false),
    m_createdTimeHasBeenSet(false),
    m_finishedTimeHasBeenSet(false)
{
}

CoreInternalOutcome MemoryEditStatus::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEditStatus.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("FailureReason") && !value["FailureReason"].IsNull())
    {
        if (!value["FailureReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEditStatus.FailureReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureReason = string(value["FailureReason"].GetString());
        m_failureReasonHasBeenSet = true;
    }

    if (value.HasMember("EntriesWritten") && !value["EntriesWritten"].IsNull())
    {
        if (!value["EntriesWritten"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEditStatus.EntriesWritten` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_entriesWritten = value["EntriesWritten"].GetInt64();
        m_entriesWrittenHasBeenSet = true;
    }

    if (value.HasMember("InstructionDigest") && !value["InstructionDigest"].IsNull())
    {
        if (!value["InstructionDigest"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEditStatus.InstructionDigest` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instructionDigest = string(value["InstructionDigest"].GetString());
        m_instructionDigestHasBeenSet = true;
    }

    if (value.HasMember("Operator") && !value["Operator"].IsNull())
    {
        if (!value["Operator"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEditStatus.Operator` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_operator.Deserialize(value["Operator"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_operatorHasBeenSet = true;
    }

    if (value.HasMember("CreatedTime") && !value["CreatedTime"].IsNull())
    {
        if (!value["CreatedTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEditStatus.CreatedTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdTime = string(value["CreatedTime"].GetString());
        m_createdTimeHasBeenSet = true;
    }

    if (value.HasMember("FinishedTime") && !value["FinishedTime"].IsNull())
    {
        if (!value["FinishedTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEditStatus.FinishedTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_finishedTime = string(value["FinishedTime"].GetString());
        m_finishedTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MemoryEditStatus::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_failureReasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailureReason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_failureReason.c_str(), allocator).Move(), allocator);
    }

    if (m_entriesWrittenHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EntriesWritten";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_entriesWritten, allocator);
    }

    if (m_instructionDigestHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstructionDigest";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instructionDigest.c_str(), allocator).Move(), allocator);
    }

    if (m_operatorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Operator";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_operator.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_createdTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreatedTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createdTime.c_str(), allocator).Move(), allocator);
    }

    if (m_finishedTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FinishedTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_finishedTime.c_str(), allocator).Move(), allocator);
    }

}


string MemoryEditStatus::GetStatus() const
{
    return m_status;
}

void MemoryEditStatus::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool MemoryEditStatus::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string MemoryEditStatus::GetFailureReason() const
{
    return m_failureReason;
}

void MemoryEditStatus::SetFailureReason(const string& _failureReason)
{
    m_failureReason = _failureReason;
    m_failureReasonHasBeenSet = true;
}

bool MemoryEditStatus::FailureReasonHasBeenSet() const
{
    return m_failureReasonHasBeenSet;
}

int64_t MemoryEditStatus::GetEntriesWritten() const
{
    return m_entriesWritten;
}

void MemoryEditStatus::SetEntriesWritten(const int64_t& _entriesWritten)
{
    m_entriesWritten = _entriesWritten;
    m_entriesWrittenHasBeenSet = true;
}

bool MemoryEditStatus::EntriesWrittenHasBeenSet() const
{
    return m_entriesWrittenHasBeenSet;
}

string MemoryEditStatus::GetInstructionDigest() const
{
    return m_instructionDigest;
}

void MemoryEditStatus::SetInstructionDigest(const string& _instructionDigest)
{
    m_instructionDigest = _instructionDigest;
    m_instructionDigestHasBeenSet = true;
}

bool MemoryEditStatus::InstructionDigestHasBeenSet() const
{
    return m_instructionDigestHasBeenSet;
}

MemberRef MemoryEditStatus::GetOperator() const
{
    return m_operator;
}

void MemoryEditStatus::SetOperator(const MemberRef& _operator)
{
    m_operator = _operator;
    m_operatorHasBeenSet = true;
}

bool MemoryEditStatus::OperatorHasBeenSet() const
{
    return m_operatorHasBeenSet;
}

string MemoryEditStatus::GetCreatedTime() const
{
    return m_createdTime;
}

void MemoryEditStatus::SetCreatedTime(const string& _createdTime)
{
    m_createdTime = _createdTime;
    m_createdTimeHasBeenSet = true;
}

bool MemoryEditStatus::CreatedTimeHasBeenSet() const
{
    return m_createdTimeHasBeenSet;
}

string MemoryEditStatus::GetFinishedTime() const
{
    return m_finishedTime;
}

void MemoryEditStatus::SetFinishedTime(const string& _finishedTime)
{
    m_finishedTime = _finishedTime;
    m_finishedTimeHasBeenSet = true;
}

bool MemoryEditStatus::FinishedTimeHasBeenSet() const
{
    return m_finishedTimeHasBeenSet;
}

