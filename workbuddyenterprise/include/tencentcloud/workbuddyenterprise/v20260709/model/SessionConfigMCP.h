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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_SESSIONCONFIGMCP_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_SESSIONCONFIGMCP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigMCPJson.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * 一条会话级 MCP 声明，connectorId 与 name+mcpJson 二选一
                */
                class SessionConfigMCP : public AbstractModel
                {
                public:
                    SessionConfigMCP();
                    ~SessionConfigMCP() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取连接器 id（简写形态必填，与 mcpJson 互斥）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ConnectorId 连接器 id（简写形态必填，与 mcpJson 互斥）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetConnectorId() const;

                    /**
                     * 设置连接器 id（简写形态必填，与 mcpJson 互斥）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _connectorId 连接器 id（简写形态必填，与 mcpJson 互斥）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetConnectorId(const std::string& _connectorId);

                    /**
                     * 判断参数 ConnectorId 是否已赋值
                     * @return ConnectorId 是否已赋值
                     * 
                     */
                    bool ConnectorIdHasBeenSet() const;

                    /**
                     * 获取条目名（自定义形态必填）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Name 条目名（自定义形态必填）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置条目名（自定义形态必填）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _name 条目名（自定义形态必填）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取自定义 MCP 配置原文（对象形态，≤64KB，{"mcpServers":{...}}）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return McpJson 自定义 MCP 配置原文（对象形态，≤64KB，{"mcpServers":{...}}）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    SessionConfigMCPJson GetMcpJson() const;

                    /**
                     * 设置自定义 MCP 配置原文（对象形态，≤64KB，{"mcpServers":{...}}）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _mcpJson 自定义 MCP 配置原文（对象形态，≤64KB，{"mcpServers":{...}}）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMcpJson(const SessionConfigMCPJson& _mcpJson);

                    /**
                     * 判断参数 McpJson 是否已赋值
                     * @return McpJson 是否已赋值
                     * 
                     */
                    bool McpJsonHasBeenSet() const;

                private:

                    /**
                     * 连接器 id（简写形态必填，与 mcpJson 互斥）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_connectorId;
                    bool m_connectorIdHasBeenSet;

                    /**
                     * 条目名（自定义形态必填）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 自定义 MCP 配置原文（对象形态，≤64KB，{"mcpServers":{...}}）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    SessionConfigMCPJson m_mcpJson;
                    bool m_mcpJsonHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_SESSIONCONFIGMCP_H_
