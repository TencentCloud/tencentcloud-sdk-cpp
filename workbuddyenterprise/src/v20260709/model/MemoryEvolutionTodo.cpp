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

#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionTodo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

MemoryEvolutionTodo::MemoryEvolutionTodo() :
    m_evolutionIdHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_reviewStatusHasBeenSet(false),
    m_effectStatusHasBeenSet(false),
    m_changeCountHasBeenSet(false),
    m_rejectedChangeCountHasBeenSet(false),
    m_unconfirmedConflictGroupCountHasBeenSet(false),
    m_createdTimeHasBeenSet(false),
    m_expiredTimeHasBeenSet(false),
    m_agentIdHasBeenSet(false),
    m_agentNameHasBeenSet(false),
    m_versionIdHasBeenSet(false),
    m_versionNameHasBeenSet(false)
{
}

CoreInternalOutcome MemoryEvolutionTodo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("EvolutionId") && !value["EvolutionId"].IsNull())
    {
        if (!value["EvolutionId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionTodo.EvolutionId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evolutionId = string(value["EvolutionId"].GetString());
        m_evolutionIdHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionTodo.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("ReviewStatus") && !value["ReviewStatus"].IsNull())
    {
        if (!value["ReviewStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionTodo.ReviewStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_reviewStatus = string(value["ReviewStatus"].GetString());
        m_reviewStatusHasBeenSet = true;
    }

    if (value.HasMember("EffectStatus") && !value["EffectStatus"].IsNull())
    {
        if (!value["EffectStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionTodo.EffectStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_effectStatus = string(value["EffectStatus"].GetString());
        m_effectStatusHasBeenSet = true;
    }

    if (value.HasMember("ChangeCount") && !value["ChangeCount"].IsNull())
    {
        if (!value["ChangeCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionTodo.ChangeCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_changeCount = value["ChangeCount"].GetInt64();
        m_changeCountHasBeenSet = true;
    }

    if (value.HasMember("RejectedChangeCount") && !value["RejectedChangeCount"].IsNull())
    {
        if (!value["RejectedChangeCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionTodo.RejectedChangeCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_rejectedChangeCount = value["RejectedChangeCount"].GetInt64();
        m_rejectedChangeCountHasBeenSet = true;
    }

    if (value.HasMember("UnconfirmedConflictGroupCount") && !value["UnconfirmedConflictGroupCount"].IsNull())
    {
        if (!value["UnconfirmedConflictGroupCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionTodo.UnconfirmedConflictGroupCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_unconfirmedConflictGroupCount = value["UnconfirmedConflictGroupCount"].GetInt64();
        m_unconfirmedConflictGroupCountHasBeenSet = true;
    }

    if (value.HasMember("CreatedTime") && !value["CreatedTime"].IsNull())
    {
        if (!value["CreatedTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionTodo.CreatedTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdTime = string(value["CreatedTime"].GetString());
        m_createdTimeHasBeenSet = true;
    }

    if (value.HasMember("ExpiredTime") && !value["ExpiredTime"].IsNull())
    {
        if (!value["ExpiredTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionTodo.ExpiredTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_expiredTime = string(value["ExpiredTime"].GetString());
        m_expiredTimeHasBeenSet = true;
    }

    if (value.HasMember("AgentId") && !value["AgentId"].IsNull())
    {
        if (!value["AgentId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionTodo.AgentId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_agentId = string(value["AgentId"].GetString());
        m_agentIdHasBeenSet = true;
    }

    if (value.HasMember("AgentName") && !value["AgentName"].IsNull())
    {
        if (!value["AgentName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionTodo.AgentName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_agentName = string(value["AgentName"].GetString());
        m_agentNameHasBeenSet = true;
    }

    if (value.HasMember("VersionId") && !value["VersionId"].IsNull())
    {
        if (!value["VersionId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionTodo.VersionId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_versionId = string(value["VersionId"].GetString());
        m_versionIdHasBeenSet = true;
    }

    if (value.HasMember("VersionName") && !value["VersionName"].IsNull())
    {
        if (!value["VersionName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionTodo.VersionName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_versionName = string(value["VersionName"].GetString());
        m_versionNameHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MemoryEvolutionTodo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_evolutionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvolutionId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_evolutionId.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_reviewStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReviewStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_reviewStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_effectStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EffectStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_effectStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_changeCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ChangeCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_changeCount, allocator);
    }

    if (m_rejectedChangeCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RejectedChangeCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_rejectedChangeCount, allocator);
    }

    if (m_unconfirmedConflictGroupCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UnconfirmedConflictGroupCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_unconfirmedConflictGroupCount, allocator);
    }

    if (m_createdTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreatedTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createdTime.c_str(), allocator).Move(), allocator);
    }

    if (m_expiredTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpiredTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_expiredTime.c_str(), allocator).Move(), allocator);
    }

    if (m_agentIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AgentId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_agentId.c_str(), allocator).Move(), allocator);
    }

    if (m_agentNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AgentName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_agentName.c_str(), allocator).Move(), allocator);
    }

    if (m_versionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VersionId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_versionId.c_str(), allocator).Move(), allocator);
    }

    if (m_versionNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VersionName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_versionName.c_str(), allocator).Move(), allocator);
    }

}


string MemoryEvolutionTodo::GetEvolutionId() const
{
    return m_evolutionId;
}

void MemoryEvolutionTodo::SetEvolutionId(const string& _evolutionId)
{
    m_evolutionId = _evolutionId;
    m_evolutionIdHasBeenSet = true;
}

bool MemoryEvolutionTodo::EvolutionIdHasBeenSet() const
{
    return m_evolutionIdHasBeenSet;
}

string MemoryEvolutionTodo::GetStatus() const
{
    return m_status;
}

void MemoryEvolutionTodo::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool MemoryEvolutionTodo::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string MemoryEvolutionTodo::GetReviewStatus() const
{
    return m_reviewStatus;
}

void MemoryEvolutionTodo::SetReviewStatus(const string& _reviewStatus)
{
    m_reviewStatus = _reviewStatus;
    m_reviewStatusHasBeenSet = true;
}

bool MemoryEvolutionTodo::ReviewStatusHasBeenSet() const
{
    return m_reviewStatusHasBeenSet;
}

string MemoryEvolutionTodo::GetEffectStatus() const
{
    return m_effectStatus;
}

void MemoryEvolutionTodo::SetEffectStatus(const string& _effectStatus)
{
    m_effectStatus = _effectStatus;
    m_effectStatusHasBeenSet = true;
}

bool MemoryEvolutionTodo::EffectStatusHasBeenSet() const
{
    return m_effectStatusHasBeenSet;
}

int64_t MemoryEvolutionTodo::GetChangeCount() const
{
    return m_changeCount;
}

void MemoryEvolutionTodo::SetChangeCount(const int64_t& _changeCount)
{
    m_changeCount = _changeCount;
    m_changeCountHasBeenSet = true;
}

bool MemoryEvolutionTodo::ChangeCountHasBeenSet() const
{
    return m_changeCountHasBeenSet;
}

int64_t MemoryEvolutionTodo::GetRejectedChangeCount() const
{
    return m_rejectedChangeCount;
}

void MemoryEvolutionTodo::SetRejectedChangeCount(const int64_t& _rejectedChangeCount)
{
    m_rejectedChangeCount = _rejectedChangeCount;
    m_rejectedChangeCountHasBeenSet = true;
}

bool MemoryEvolutionTodo::RejectedChangeCountHasBeenSet() const
{
    return m_rejectedChangeCountHasBeenSet;
}

int64_t MemoryEvolutionTodo::GetUnconfirmedConflictGroupCount() const
{
    return m_unconfirmedConflictGroupCount;
}

void MemoryEvolutionTodo::SetUnconfirmedConflictGroupCount(const int64_t& _unconfirmedConflictGroupCount)
{
    m_unconfirmedConflictGroupCount = _unconfirmedConflictGroupCount;
    m_unconfirmedConflictGroupCountHasBeenSet = true;
}

bool MemoryEvolutionTodo::UnconfirmedConflictGroupCountHasBeenSet() const
{
    return m_unconfirmedConflictGroupCountHasBeenSet;
}

string MemoryEvolutionTodo::GetCreatedTime() const
{
    return m_createdTime;
}

void MemoryEvolutionTodo::SetCreatedTime(const string& _createdTime)
{
    m_createdTime = _createdTime;
    m_createdTimeHasBeenSet = true;
}

bool MemoryEvolutionTodo::CreatedTimeHasBeenSet() const
{
    return m_createdTimeHasBeenSet;
}

string MemoryEvolutionTodo::GetExpiredTime() const
{
    return m_expiredTime;
}

void MemoryEvolutionTodo::SetExpiredTime(const string& _expiredTime)
{
    m_expiredTime = _expiredTime;
    m_expiredTimeHasBeenSet = true;
}

bool MemoryEvolutionTodo::ExpiredTimeHasBeenSet() const
{
    return m_expiredTimeHasBeenSet;
}

string MemoryEvolutionTodo::GetAgentId() const
{
    return m_agentId;
}

void MemoryEvolutionTodo::SetAgentId(const string& _agentId)
{
    m_agentId = _agentId;
    m_agentIdHasBeenSet = true;
}

bool MemoryEvolutionTodo::AgentIdHasBeenSet() const
{
    return m_agentIdHasBeenSet;
}

string MemoryEvolutionTodo::GetAgentName() const
{
    return m_agentName;
}

void MemoryEvolutionTodo::SetAgentName(const string& _agentName)
{
    m_agentName = _agentName;
    m_agentNameHasBeenSet = true;
}

bool MemoryEvolutionTodo::AgentNameHasBeenSet() const
{
    return m_agentNameHasBeenSet;
}

string MemoryEvolutionTodo::GetVersionId() const
{
    return m_versionId;
}

void MemoryEvolutionTodo::SetVersionId(const string& _versionId)
{
    m_versionId = _versionId;
    m_versionIdHasBeenSet = true;
}

bool MemoryEvolutionTodo::VersionIdHasBeenSet() const
{
    return m_versionIdHasBeenSet;
}

string MemoryEvolutionTodo::GetVersionName() const
{
    return m_versionName;
}

void MemoryEvolutionTodo::SetVersionName(const string& _versionName)
{
    m_versionName = _versionName;
    m_versionNameHasBeenSet = true;
}

bool MemoryEvolutionTodo::VersionNameHasBeenSet() const
{
    return m_versionNameHasBeenSet;
}

