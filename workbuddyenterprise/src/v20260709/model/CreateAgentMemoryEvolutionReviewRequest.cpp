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

#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentMemoryEvolutionReviewRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

CreateAgentMemoryEvolutionReviewRequest::CreateAgentMemoryEvolutionReviewRequest() :
    m_agentIdHasBeenSet(false),
    m_versionIdHasBeenSet(false),
    m_evolutionIdHasBeenSet(false),
    m_decisionHasBeenSet(false),
    m_reasonHasBeenSet(false),
    m_clientTokenHasBeenSet(false)
{
}

string CreateAgentMemoryEvolutionReviewRequest::ToJsonString() const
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

    if (m_decisionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Decision";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_decision.c_str(), allocator).Move(), allocator);
    }

    if (m_reasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Reason";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_reason.c_str(), allocator).Move(), allocator);
    }

    if (m_clientTokenHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClientToken";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_clientToken.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateAgentMemoryEvolutionReviewRequest::GetAgentId() const
{
    return m_agentId;
}

void CreateAgentMemoryEvolutionReviewRequest::SetAgentId(const string& _agentId)
{
    m_agentId = _agentId;
    m_agentIdHasBeenSet = true;
}

bool CreateAgentMemoryEvolutionReviewRequest::AgentIdHasBeenSet() const
{
    return m_agentIdHasBeenSet;
}

string CreateAgentMemoryEvolutionReviewRequest::GetVersionId() const
{
    return m_versionId;
}

void CreateAgentMemoryEvolutionReviewRequest::SetVersionId(const string& _versionId)
{
    m_versionId = _versionId;
    m_versionIdHasBeenSet = true;
}

bool CreateAgentMemoryEvolutionReviewRequest::VersionIdHasBeenSet() const
{
    return m_versionIdHasBeenSet;
}

string CreateAgentMemoryEvolutionReviewRequest::GetEvolutionId() const
{
    return m_evolutionId;
}

void CreateAgentMemoryEvolutionReviewRequest::SetEvolutionId(const string& _evolutionId)
{
    m_evolutionId = _evolutionId;
    m_evolutionIdHasBeenSet = true;
}

bool CreateAgentMemoryEvolutionReviewRequest::EvolutionIdHasBeenSet() const
{
    return m_evolutionIdHasBeenSet;
}

string CreateAgentMemoryEvolutionReviewRequest::GetDecision() const
{
    return m_decision;
}

void CreateAgentMemoryEvolutionReviewRequest::SetDecision(const string& _decision)
{
    m_decision = _decision;
    m_decisionHasBeenSet = true;
}

bool CreateAgentMemoryEvolutionReviewRequest::DecisionHasBeenSet() const
{
    return m_decisionHasBeenSet;
}

string CreateAgentMemoryEvolutionReviewRequest::GetReason() const
{
    return m_reason;
}

void CreateAgentMemoryEvolutionReviewRequest::SetReason(const string& _reason)
{
    m_reason = _reason;
    m_reasonHasBeenSet = true;
}

bool CreateAgentMemoryEvolutionReviewRequest::ReasonHasBeenSet() const
{
    return m_reasonHasBeenSet;
}

string CreateAgentMemoryEvolutionReviewRequest::GetClientToken() const
{
    return m_clientToken;
}

void CreateAgentMemoryEvolutionReviewRequest::SetClientToken(const string& _clientToken)
{
    m_clientToken = _clientToken;
    m_clientTokenHasBeenSet = true;
}

bool CreateAgentMemoryEvolutionReviewRequest::ClientTokenHasBeenSet() const
{
    return m_clientTokenHasBeenSet;
}


