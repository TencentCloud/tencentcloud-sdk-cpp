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

#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryImportStatus.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

MemoryImportStatus::MemoryImportStatus() :
    m_importIdHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_segmentCountHasBeenSet(false),
    m_submittedCountHasBeenSet(false),
    m_succeededCountHasBeenSet(false),
    m_failedCountHasBeenSet(false),
    m_operatorHasBeenSet(false),
    m_createdTimeHasBeenSet(false),
    m_finishedTimeHasBeenSet(false)
{
}

CoreInternalOutcome MemoryImportStatus::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ImportId") && !value["ImportId"].IsNull())
    {
        if (!value["ImportId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryImportStatus.ImportId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_importId = string(value["ImportId"].GetString());
        m_importIdHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryImportStatus.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("SegmentCount") && !value["SegmentCount"].IsNull())
    {
        if (!value["SegmentCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryImportStatus.SegmentCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_segmentCount = value["SegmentCount"].GetInt64();
        m_segmentCountHasBeenSet = true;
    }

    if (value.HasMember("SubmittedCount") && !value["SubmittedCount"].IsNull())
    {
        if (!value["SubmittedCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryImportStatus.SubmittedCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_submittedCount = value["SubmittedCount"].GetInt64();
        m_submittedCountHasBeenSet = true;
    }

    if (value.HasMember("SucceededCount") && !value["SucceededCount"].IsNull())
    {
        if (!value["SucceededCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryImportStatus.SucceededCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_succeededCount = value["SucceededCount"].GetInt64();
        m_succeededCountHasBeenSet = true;
    }

    if (value.HasMember("FailedCount") && !value["FailedCount"].IsNull())
    {
        if (!value["FailedCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryImportStatus.FailedCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_failedCount = value["FailedCount"].GetInt64();
        m_failedCountHasBeenSet = true;
    }

    if (value.HasMember("Operator") && !value["Operator"].IsNull())
    {
        if (!value["Operator"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryImportStatus.Operator` is not object type").SetRequestId(requestId));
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
            return CoreInternalOutcome(Core::Error("response `MemoryImportStatus.CreatedTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdTime = string(value["CreatedTime"].GetString());
        m_createdTimeHasBeenSet = true;
    }

    if (value.HasMember("FinishedTime") && !value["FinishedTime"].IsNull())
    {
        if (!value["FinishedTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryImportStatus.FinishedTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_finishedTime = string(value["FinishedTime"].GetString());
        m_finishedTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MemoryImportStatus::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_importIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImportId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_importId.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_segmentCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SegmentCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_segmentCount, allocator);
    }

    if (m_submittedCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubmittedCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_submittedCount, allocator);
    }

    if (m_succeededCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SucceededCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_succeededCount, allocator);
    }

    if (m_failedCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailedCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_failedCount, allocator);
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


string MemoryImportStatus::GetImportId() const
{
    return m_importId;
}

void MemoryImportStatus::SetImportId(const string& _importId)
{
    m_importId = _importId;
    m_importIdHasBeenSet = true;
}

bool MemoryImportStatus::ImportIdHasBeenSet() const
{
    return m_importIdHasBeenSet;
}

string MemoryImportStatus::GetStatus() const
{
    return m_status;
}

void MemoryImportStatus::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool MemoryImportStatus::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

int64_t MemoryImportStatus::GetSegmentCount() const
{
    return m_segmentCount;
}

void MemoryImportStatus::SetSegmentCount(const int64_t& _segmentCount)
{
    m_segmentCount = _segmentCount;
    m_segmentCountHasBeenSet = true;
}

bool MemoryImportStatus::SegmentCountHasBeenSet() const
{
    return m_segmentCountHasBeenSet;
}

int64_t MemoryImportStatus::GetSubmittedCount() const
{
    return m_submittedCount;
}

void MemoryImportStatus::SetSubmittedCount(const int64_t& _submittedCount)
{
    m_submittedCount = _submittedCount;
    m_submittedCountHasBeenSet = true;
}

bool MemoryImportStatus::SubmittedCountHasBeenSet() const
{
    return m_submittedCountHasBeenSet;
}

int64_t MemoryImportStatus::GetSucceededCount() const
{
    return m_succeededCount;
}

void MemoryImportStatus::SetSucceededCount(const int64_t& _succeededCount)
{
    m_succeededCount = _succeededCount;
    m_succeededCountHasBeenSet = true;
}

bool MemoryImportStatus::SucceededCountHasBeenSet() const
{
    return m_succeededCountHasBeenSet;
}

int64_t MemoryImportStatus::GetFailedCount() const
{
    return m_failedCount;
}

void MemoryImportStatus::SetFailedCount(const int64_t& _failedCount)
{
    m_failedCount = _failedCount;
    m_failedCountHasBeenSet = true;
}

bool MemoryImportStatus::FailedCountHasBeenSet() const
{
    return m_failedCountHasBeenSet;
}

MemberRef MemoryImportStatus::GetOperator() const
{
    return m_operator;
}

void MemoryImportStatus::SetOperator(const MemberRef& _operator)
{
    m_operator = _operator;
    m_operatorHasBeenSet = true;
}

bool MemoryImportStatus::OperatorHasBeenSet() const
{
    return m_operatorHasBeenSet;
}

string MemoryImportStatus::GetCreatedTime() const
{
    return m_createdTime;
}

void MemoryImportStatus::SetCreatedTime(const string& _createdTime)
{
    m_createdTime = _createdTime;
    m_createdTimeHasBeenSet = true;
}

bool MemoryImportStatus::CreatedTimeHasBeenSet() const
{
    return m_createdTimeHasBeenSet;
}

string MemoryImportStatus::GetFinishedTime() const
{
    return m_finishedTime;
}

void MemoryImportStatus::SetFinishedTime(const string& _finishedTime)
{
    m_finishedTime = _finishedTime;
    m_finishedTimeHasBeenSet = true;
}

bool MemoryImportStatus::FinishedTimeHasBeenSet() const
{
    return m_finishedTimeHasBeenSet;
}

