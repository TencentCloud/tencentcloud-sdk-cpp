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

#include <tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigMCP.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

SessionConfigMCP::SessionConfigMCP() :
    m_connectorIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_mcpJsonHasBeenSet(false)
{
}

CoreInternalOutcome SessionConfigMCP::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ConnectorId") && !value["ConnectorId"].IsNull())
    {
        if (!value["ConnectorId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SessionConfigMCP.ConnectorId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_connectorId = string(value["ConnectorId"].GetString());
        m_connectorIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SessionConfigMCP.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("McpJson") && !value["McpJson"].IsNull())
    {
        if (!value["McpJson"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SessionConfigMCP.McpJson` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_mcpJson.Deserialize(value["McpJson"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_mcpJsonHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SessionConfigMCP::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_connectorIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConnectorId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_connectorId.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_mcpJsonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "McpJson";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_mcpJson.ToJsonObject(value[key.c_str()], allocator);
    }

}


string SessionConfigMCP::GetConnectorId() const
{
    return m_connectorId;
}

void SessionConfigMCP::SetConnectorId(const string& _connectorId)
{
    m_connectorId = _connectorId;
    m_connectorIdHasBeenSet = true;
}

bool SessionConfigMCP::ConnectorIdHasBeenSet() const
{
    return m_connectorIdHasBeenSet;
}

string SessionConfigMCP::GetName() const
{
    return m_name;
}

void SessionConfigMCP::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool SessionConfigMCP::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

SessionConfigMCPJson SessionConfigMCP::GetMcpJson() const
{
    return m_mcpJson;
}

void SessionConfigMCP::SetMcpJson(const SessionConfigMCPJson& _mcpJson)
{
    m_mcpJson = _mcpJson;
    m_mcpJsonHasBeenSet = true;
}

bool SessionConfigMCP::McpJsonHasBeenSet() const
{
    return m_mcpJsonHasBeenSet;
}

