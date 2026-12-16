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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_SESSIONCONFIGMCPJSON_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_SESSIONCONFIGMCPJSON_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * 自定义 MCP 配置原文（JSON 对象，仅允许 mcpServers，形如 {"mcpServers":{...}}）
                */
                class SessionConfigMCPJson : public AbstractModel
                {
                public:
                    SessionConfigMCPJson();
                    ~SessionConfigMCPJson() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取mcpServers 映射（JSON Map：key 为 server 名，value 为 {type,url,headers} 对象）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return McpServers mcpServers 映射（JSON Map：key 为 server 名，value 为 {type,url,headers} 对象）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetMcpServers() const;

                    /**
                     * 设置mcpServers 映射（JSON Map：key 为 server 名，value 为 {type,url,headers} 对象）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _mcpServers mcpServers 映射（JSON Map：key 为 server 名，value 为 {type,url,headers} 对象）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMcpServers(const std::string& _mcpServers);

                    /**
                     * 判断参数 McpServers 是否已赋值
                     * @return McpServers 是否已赋值
                     * 
                     */
                    bool McpServersHasBeenSet() const;

                private:

                    /**
                     * mcpServers 映射（JSON Map：key 为 server 名，value 为 {type,url,headers} 对象）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_mcpServers;
                    bool m_mcpServersHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_SESSIONCONFIGMCPJSON_H_
