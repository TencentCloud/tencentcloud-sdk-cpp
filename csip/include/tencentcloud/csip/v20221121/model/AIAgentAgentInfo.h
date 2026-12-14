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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTAGENTINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTAGENTINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * 主机上的单个 AI Agent 信息
                */
                class AIAgentAgentInfo : public AbstractModel
                {
                public:
                    AIAgentAgentInfo();
                    ~AIAgentAgentInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>AI Agent 名称，如 OpenClaw、ClaudeCode、Hermes</p>
                     * @return AgentName <p>AI Agent 名称，如 OpenClaw、ClaudeCode、Hermes</p>
                     * 
                     */
                    std::string GetAgentName() const;

                    /**
                     * 设置<p>AI Agent 名称，如 OpenClaw、ClaudeCode、Hermes</p>
                     * @param _agentName <p>AI Agent 名称，如 OpenClaw、ClaudeCode、Hermes</p>
                     * 
                     */
                    void SetAgentName(const std::string& _agentName);

                    /**
                     * 判断参数 AgentName 是否已赋值
                     * @return AgentName 是否已赋值
                     * 
                     */
                    bool AgentNameHasBeenSet() const;

                    /**
                     * 获取<p>AI Agent 使用的模型列表</p>
                     * @return AgentModel <p>AI Agent 使用的模型列表</p>
                     * 
                     */
                    std::vector<std::string> GetAgentModel() const;

                    /**
                     * 设置<p>AI Agent 使用的模型列表</p>
                     * @param _agentModel <p>AI Agent 使用的模型列表</p>
                     * 
                     */
                    void SetAgentModel(const std::vector<std::string>& _agentModel);

                    /**
                     * 判断参数 AgentModel 是否已赋值
                     * @return AgentModel 是否已赋值
                     * 
                     */
                    bool AgentModelHasBeenSet() const;

                    /**
                     * 获取<p>该 Agent 的发现时间（首次识别时间）</p>
                     * @return IdentityTimeFirst <p>该 Agent 的发现时间（首次识别时间）</p>
                     * 
                     */
                    std::string GetIdentityTimeFirst() const;

                    /**
                     * 设置<p>该 Agent 的发现时间（首次识别时间）</p>
                     * @param _identityTimeFirst <p>该 Agent 的发现时间（首次识别时间）</p>
                     * 
                     */
                    void SetIdentityTimeFirst(const std::string& _identityTimeFirst);

                    /**
                     * 判断参数 IdentityTimeFirst 是否已赋值
                     * @return IdentityTimeFirst 是否已赋值
                     * 
                     */
                    bool IdentityTimeFirstHasBeenSet() const;

                private:

                    /**
                     * <p>AI Agent 名称，如 OpenClaw、ClaudeCode、Hermes</p>
                     */
                    std::string m_agentName;
                    bool m_agentNameHasBeenSet;

                    /**
                     * <p>AI Agent 使用的模型列表</p>
                     */
                    std::vector<std::string> m_agentModel;
                    bool m_agentModelHasBeenSet;

                    /**
                     * <p>该 Agent 的发现时间（首次识别时间）</p>
                     */
                    std::string m_identityTimeFirst;
                    bool m_identityTimeFirstHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTAGENTINFO_H_
