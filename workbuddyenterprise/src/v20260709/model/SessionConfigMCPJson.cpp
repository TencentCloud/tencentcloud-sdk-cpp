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

#include <tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigMCPJson.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

SessionConfigMCPJson::SessionConfigMCPJson() :
    m_mcpServersHasBeenSet(false)
{
}

CoreInternalOutcome SessionConfigMCPJson::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("McpServers") && !value["McpServers"].IsNull())
    {
        if (!value["McpServers"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SessionConfigMCPJson.McpServers` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mcpServers = string(value["McpServers"].GetString());
        m_mcpServersHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SessionConfigMCPJson::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_mcpServersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "McpServers";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mcpServers.c_str(), allocator).Move(), allocator);
    }

}


string SessionConfigMCPJson::GetMcpServers() const
{
    return m_mcpServers;
}

void SessionConfigMCPJson::SetMcpServers(const string& _mcpServers)
{
    m_mcpServers = _mcpServers;
    m_mcpServersHasBeenSet = true;
}

bool SessionConfigMCPJson::McpServersHasBeenSet() const
{
    return m_mcpServersHasBeenSet;
}

