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

#include <tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentMemoryEvolutionChangeRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

ModifyAgentMemoryEvolutionChangeRequest::ModifyAgentMemoryEvolutionChangeRequest() :
    m_agentIdHasBeenSet(false),
    m_versionIdHasBeenSet(false),
    m_evolutionIdHasBeenSet(false),
    m_changeIdHasBeenSet(false),
    m_titleHasBeenSet(false),
    m_bodyHasBeenSet(false),
    m_rejectedHasBeenSet(false),
    m_rejectReasonHasBeenSet(false),
    m_conflictDecisionSetHasBeenSet(false)
{
}

string ModifyAgentMemoryEvolutionChangeRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_agentIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AgentId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_agentId.c_str(), allocator).Move(), allocator);
    }

    if (m_versionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VersionId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_versionId.c_str(), allocator).Move(), allocator);
    }

    if (m_evolutionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvolutionId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_evolutionId.c_str(), allocator).Move(), allocator);
    }

    if (m_changeIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ChangeId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_changeId.c_str(), allocator).Move(), allocator);
    }

    if (m_titleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Title";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_title.c_str(), allocator).Move(), allocator);
    }

    if (m_bodyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Body";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_body.c_str(), allocator).Move(), allocator);
    }

    if (m_rejectedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Rejected";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_rejected, allocator);
    }

    if (m_rejectReasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RejectReason";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_rejectReason.c_str(), allocator).Move(), allocator);
    }

    if (m_conflictDecisionSetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConflictDecisionSet";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_conflictDecisionSet.begin(); itr != m_conflictDecisionSet.end(); ++itr, ++i)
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


string ModifyAgentMemoryEvolutionChangeRequest::GetAgentId() const
{
    return m_agentId;
}

void ModifyAgentMemoryEvolutionChangeRequest::SetAgentId(const string& _agentId)
{
    m_agentId = _agentId;
    m_agentIdHasBeenSet = true;
}

bool ModifyAgentMemoryEvolutionChangeRequest::AgentIdHasBeenSet() const
{
    return m_agentIdHasBeenSet;
}

string ModifyAgentMemoryEvolutionChangeRequest::GetVersionId() const
{
    return m_versionId;
}

void ModifyAgentMemoryEvolutionChangeRequest::SetVersionId(const string& _versionId)
{
    m_versionId = _versionId;
    m_versionIdHasBeenSet = true;
}

bool ModifyAgentMemoryEvolutionChangeRequest::VersionIdHasBeenSet() const
{
    return m_versionIdHasBeenSet;
}

string ModifyAgentMemoryEvolutionChangeRequest::GetEvolutionId() const
{
    return m_evolutionId;
}

void ModifyAgentMemoryEvolutionChangeRequest::SetEvolutionId(const string& _evolutionId)
{
    m_evolutionId = _evolutionId;
    m_evolutionIdHasBeenSet = true;
}

bool ModifyAgentMemoryEvolutionChangeRequest::EvolutionIdHasBeenSet() const
{
    return m_evolutionIdHasBeenSet;
}

string ModifyAgentMemoryEvolutionChangeRequest::GetChangeId() const
{
    return m_changeId;
}

void ModifyAgentMemoryEvolutionChangeRequest::SetChangeId(const string& _changeId)
{
    m_changeId = _changeId;
    m_changeIdHasBeenSet = true;
}

bool ModifyAgentMemoryEvolutionChangeRequest::ChangeIdHasBeenSet() const
{
    return m_changeIdHasBeenSet;
}

string ModifyAgentMemoryEvolutionChangeRequest::GetTitle() const
{
    return m_title;
}

void ModifyAgentMemoryEvolutionChangeRequest::SetTitle(const string& _title)
{
    m_title = _title;
    m_titleHasBeenSet = true;
}

bool ModifyAgentMemoryEvolutionChangeRequest::TitleHasBeenSet() const
{
    return m_titleHasBeenSet;
}

string ModifyAgentMemoryEvolutionChangeRequest::GetBody() const
{
    return m_body;
}

void ModifyAgentMemoryEvolutionChangeRequest::SetBody(const string& _body)
{
    m_body = _body;
    m_bodyHasBeenSet = true;
}

bool ModifyAgentMemoryEvolutionChangeRequest::BodyHasBeenSet() const
{
    return m_bodyHasBeenSet;
}

bool ModifyAgentMemoryEvolutionChangeRequest::GetRejected() const
{
    return m_rejected;
}

void ModifyAgentMemoryEvolutionChangeRequest::SetRejected(const bool& _rejected)
{
    m_rejected = _rejected;
    m_rejectedHasBeenSet = true;
}

bool ModifyAgentMemoryEvolutionChangeRequest::RejectedHasBeenSet() const
{
    return m_rejectedHasBeenSet;
}

string ModifyAgentMemoryEvolutionChangeRequest::GetRejectReason() const
{
    return m_rejectReason;
}

void ModifyAgentMemoryEvolutionChangeRequest::SetRejectReason(const string& _rejectReason)
{
    m_rejectReason = _rejectReason;
    m_rejectReasonHasBeenSet = true;
}

bool ModifyAgentMemoryEvolutionChangeRequest::RejectReasonHasBeenSet() const
{
    return m_rejectReasonHasBeenSet;
}

vector<MemoryConflictDecision> ModifyAgentMemoryEvolutionChangeRequest::GetConflictDecisionSet() const
{
    return m_conflictDecisionSet;
}

void ModifyAgentMemoryEvolutionChangeRequest::SetConflictDecisionSet(const vector<MemoryConflictDecision>& _conflictDecisionSet)
{
    m_conflictDecisionSet = _conflictDecisionSet;
    m_conflictDecisionSetHasBeenSet = true;
}

bool ModifyAgentMemoryEvolutionChangeRequest::ConflictDecisionSetHasBeenSet() const
{
    return m_conflictDecisionSetHasBeenSet;
}


