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

#include <tencentcloud/workbuddyenterprise/v20260709/model/SessionConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

SessionConfig::SessionConfig() :
    m_skillsHasBeenSet(false),
    m_expertsHasBeenSet(false),
    m_mcpHasBeenSet(false),
    m_systemPromptHasBeenSet(false),
    m_modelHasBeenSet(false),
    m_envsHasBeenSet(false)
{
}

CoreInternalOutcome SessionConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Skills") && !value["Skills"].IsNull())
    {
        if (!value["Skills"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SessionConfig.Skills` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_skills.Deserialize(value["Skills"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_skillsHasBeenSet = true;
    }

    if (value.HasMember("Experts") && !value["Experts"].IsNull())
    {
        if (!value["Experts"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SessionConfig.Experts` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_experts.Deserialize(value["Experts"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_expertsHasBeenSet = true;
    }

    if (value.HasMember("Mcp") && !value["Mcp"].IsNull())
    {
        if (!value["Mcp"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SessionConfig.Mcp` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_mcp.Deserialize(value["Mcp"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_mcpHasBeenSet = true;
    }

    if (value.HasMember("SystemPrompt") && !value["SystemPrompt"].IsNull())
    {
        if (!value["SystemPrompt"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SessionConfig.SystemPrompt` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_systemPrompt.Deserialize(value["SystemPrompt"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_systemPromptHasBeenSet = true;
    }

    if (value.HasMember("Model") && !value["Model"].IsNull())
    {
        if (!value["Model"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SessionConfig.Model` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_model = string(value["Model"].GetString());
        m_modelHasBeenSet = true;
    }

    if (value.HasMember("Envs") && !value["Envs"].IsNull())
    {
        if (!value["Envs"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SessionConfig.Envs` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_envs.Deserialize(value["Envs"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_envsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SessionConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_skillsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Skills";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_skills.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_expertsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Experts";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_experts.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_mcpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Mcp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_mcp.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_systemPromptHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SystemPrompt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_systemPrompt.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_modelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Model";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_model.c_str(), allocator).Move(), allocator);
    }

    if (m_envsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Envs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_envs.ToJsonObject(value[key.c_str()], allocator);
    }

}


SessionConfigSkillSet SessionConfig::GetSkills() const
{
    return m_skills;
}

void SessionConfig::SetSkills(const SessionConfigSkillSet& _skills)
{
    m_skills = _skills;
    m_skillsHasBeenSet = true;
}

bool SessionConfig::SkillsHasBeenSet() const
{
    return m_skillsHasBeenSet;
}

SessionConfigExpertSet SessionConfig::GetExperts() const
{
    return m_experts;
}

void SessionConfig::SetExperts(const SessionConfigExpertSet& _experts)
{
    m_experts = _experts;
    m_expertsHasBeenSet = true;
}

bool SessionConfig::ExpertsHasBeenSet() const
{
    return m_expertsHasBeenSet;
}

SessionConfigMCPSet SessionConfig::GetMcp() const
{
    return m_mcp;
}

void SessionConfig::SetMcp(const SessionConfigMCPSet& _mcp)
{
    m_mcp = _mcp;
    m_mcpHasBeenSet = true;
}

bool SessionConfig::McpHasBeenSet() const
{
    return m_mcpHasBeenSet;
}

SessionConfigSystemPrompt SessionConfig::GetSystemPrompt() const
{
    return m_systemPrompt;
}

void SessionConfig::SetSystemPrompt(const SessionConfigSystemPrompt& _systemPrompt)
{
    m_systemPrompt = _systemPrompt;
    m_systemPromptHasBeenSet = true;
}

bool SessionConfig::SystemPromptHasBeenSet() const
{
    return m_systemPromptHasBeenSet;
}

string SessionConfig::GetModel() const
{
    return m_model;
}

void SessionConfig::SetModel(const string& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool SessionConfig::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

SessionConfigEnvSet SessionConfig::GetEnvs() const
{
    return m_envs;
}

void SessionConfig::SetEnvs(const SessionConfigEnvSet& _envs)
{
    m_envs = _envs;
    m_envsHasBeenSet = true;
}

bool SessionConfig::EnvsHasBeenSet() const
{
    return m_envsHasBeenSet;
}

