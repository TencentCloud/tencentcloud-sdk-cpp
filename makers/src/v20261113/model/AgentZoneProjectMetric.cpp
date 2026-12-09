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

#include <tencentcloud/makers/v20261113/model/AgentZoneProjectMetric.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

AgentZoneProjectMetric::AgentZoneProjectMetric() :
    m_projectIdHasBeenSet(false),
    m_projectNameHasBeenSet(false),
    m_agentCallHasBeenSet(false),
    m_modelCallHasBeenSet(false)
{
}

CoreInternalOutcome AgentZoneProjectMetric::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ProjectId") && !value["ProjectId"].IsNull())
    {
        if (!value["ProjectId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AgentZoneProjectMetric.ProjectId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_projectId = string(value["ProjectId"].GetString());
        m_projectIdHasBeenSet = true;
    }

    if (value.HasMember("ProjectName") && !value["ProjectName"].IsNull())
    {
        if (!value["ProjectName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AgentZoneProjectMetric.ProjectName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_projectName = string(value["ProjectName"].GetString());
        m_projectNameHasBeenSet = true;
    }

    if (value.HasMember("AgentCall") && !value["AgentCall"].IsNull())
    {
        if (!value["AgentCall"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AgentZoneProjectMetric.AgentCall` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_agentCall = value["AgentCall"].GetInt64();
        m_agentCallHasBeenSet = true;
    }

    if (value.HasMember("ModelCall") && !value["ModelCall"].IsNull())
    {
        if (!value["ModelCall"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AgentZoneProjectMetric.ModelCall` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_modelCall = value["ModelCall"].GetInt64();
        m_modelCallHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AgentZoneProjectMetric::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_projectIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProjectId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_projectId.c_str(), allocator).Move(), allocator);
    }

    if (m_projectNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProjectName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_projectName.c_str(), allocator).Move(), allocator);
    }

    if (m_agentCallHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AgentCall";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_agentCall, allocator);
    }

    if (m_modelCallHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelCall";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_modelCall, allocator);
    }

}


string AgentZoneProjectMetric::GetProjectId() const
{
    return m_projectId;
}

void AgentZoneProjectMetric::SetProjectId(const string& _projectId)
{
    m_projectId = _projectId;
    m_projectIdHasBeenSet = true;
}

bool AgentZoneProjectMetric::ProjectIdHasBeenSet() const
{
    return m_projectIdHasBeenSet;
}

string AgentZoneProjectMetric::GetProjectName() const
{
    return m_projectName;
}

void AgentZoneProjectMetric::SetProjectName(const string& _projectName)
{
    m_projectName = _projectName;
    m_projectNameHasBeenSet = true;
}

bool AgentZoneProjectMetric::ProjectNameHasBeenSet() const
{
    return m_projectNameHasBeenSet;
}

int64_t AgentZoneProjectMetric::GetAgentCall() const
{
    return m_agentCall;
}

void AgentZoneProjectMetric::SetAgentCall(const int64_t& _agentCall)
{
    m_agentCall = _agentCall;
    m_agentCallHasBeenSet = true;
}

bool AgentZoneProjectMetric::AgentCallHasBeenSet() const
{
    return m_agentCallHasBeenSet;
}

int64_t AgentZoneProjectMetric::GetModelCall() const
{
    return m_modelCall;
}

void AgentZoneProjectMetric::SetModelCall(const int64_t& _modelCall)
{
    m_modelCall = _modelCall;
    m_modelCallHasBeenSet = true;
}

bool AgentZoneProjectMetric::ModelCallHasBeenSet() const
{
    return m_modelCallHasBeenSet;
}

