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

#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentMemoryEditRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

CreateAgentMemoryEditRequest::CreateAgentMemoryEditRequest() :
    m_agentIdHasBeenSet(false),
    m_versionIdHasBeenSet(false),
    m_scopeHasBeenSet(false),
    m_instructionHasBeenSet(false),
    m_clientTokenHasBeenSet(false)
{
}

string CreateAgentMemoryEditRequest::ToJsonString() const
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

    if (m_scopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Scope";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_scope.c_str(), allocator).Move(), allocator);
    }

    if (m_instructionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Instruction";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_instruction.c_str(), allocator).Move(), allocator);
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


string CreateAgentMemoryEditRequest::GetAgentId() const
{
    return m_agentId;
}

void CreateAgentMemoryEditRequest::SetAgentId(const string& _agentId)
{
    m_agentId = _agentId;
    m_agentIdHasBeenSet = true;
}

bool CreateAgentMemoryEditRequest::AgentIdHasBeenSet() const
{
    return m_agentIdHasBeenSet;
}

string CreateAgentMemoryEditRequest::GetVersionId() const
{
    return m_versionId;
}

void CreateAgentMemoryEditRequest::SetVersionId(const string& _versionId)
{
    m_versionId = _versionId;
    m_versionIdHasBeenSet = true;
}

bool CreateAgentMemoryEditRequest::VersionIdHasBeenSet() const
{
    return m_versionIdHasBeenSet;
}

string CreateAgentMemoryEditRequest::GetScope() const
{
    return m_scope;
}

void CreateAgentMemoryEditRequest::SetScope(const string& _scope)
{
    m_scope = _scope;
    m_scopeHasBeenSet = true;
}

bool CreateAgentMemoryEditRequest::ScopeHasBeenSet() const
{
    return m_scopeHasBeenSet;
}

string CreateAgentMemoryEditRequest::GetInstruction() const
{
    return m_instruction;
}

void CreateAgentMemoryEditRequest::SetInstruction(const string& _instruction)
{
    m_instruction = _instruction;
    m_instructionHasBeenSet = true;
}

bool CreateAgentMemoryEditRequest::InstructionHasBeenSet() const
{
    return m_instructionHasBeenSet;
}

string CreateAgentMemoryEditRequest::GetClientToken() const
{
    return m_clientToken;
}

void CreateAgentMemoryEditRequest::SetClientToken(const string& _clientToken)
{
    m_clientToken = _clientToken;
    m_clientTokenHasBeenSet = true;
}

bool CreateAgentMemoryEditRequest::ClientTokenHasBeenSet() const
{
    return m_clientTokenHasBeenSet;
}


