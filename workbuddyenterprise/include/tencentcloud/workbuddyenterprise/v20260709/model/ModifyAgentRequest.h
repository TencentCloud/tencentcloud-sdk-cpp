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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MODIFYAGENTREQUEST_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MODIFYAGENTREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * ModifyAgent请求参数结构体
                */
                class ModifyAgentRequest : public AbstractModel
                {
                public:
                    ModifyAgentRequest();
                    ~ModifyAgentRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Agent 业务 ID</p>
                     * @return AgentId <p>Agent 业务 ID</p>
                     * 
                     */
                    std::string GetAgentId() const;

                    /**
                     * 设置<p>Agent 业务 ID</p>
                     * @param _agentId <p>Agent 业务 ID</p>
                     * 
                     */
                    void SetAgentId(const std::string& _agentId);

                    /**
                     * 判断参数 AgentId 是否已赋值
                     * @return AgentId 是否已赋值
                     * 
                     */
                    bool AgentIdHasBeenSet() const;

                    /**
                     * 获取<p>Agent 名称（可选，仅传递需要更新的字段）</p>
                     * @return AgentName <p>Agent 名称（可选，仅传递需要更新的字段）</p>
                     * 
                     */
                    std::string GetAgentName() const;

                    /**
                     * 设置<p>Agent 名称（可选，仅传递需要更新的字段）</p>
                     * @param _agentName <p>Agent 名称（可选，仅传递需要更新的字段）</p>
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
                     * 获取<p>Agent 描述（可选）</p>
                     * @return Description <p>Agent 描述（可选）</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Agent 描述（可选）</p>
                     * @param _description <p>Agent 描述（可选）</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>头像 URL（可选）</p>
                     * @return AvatarUrl <p>头像 URL（可选）</p>
                     * 
                     */
                    std::string GetAvatarUrl() const;

                    /**
                     * 设置<p>头像 URL（可选）</p>
                     * @param _avatarUrl <p>头像 URL（可选）</p>
                     * 
                     */
                    void SetAvatarUrl(const std::string& _avatarUrl);

                    /**
                     * 判断参数 AvatarUrl 是否已赋值
                     * @return AvatarUrl 是否已赋值
                     * 
                     */
                    bool AvatarUrlHasBeenSet() const;

                    /**
                     * 获取<p>agent记忆功能开关</p>
                     * @return MemoryEnabled <p>agent记忆功能开关</p>
                     * 
                     */
                    bool GetMemoryEnabled() const;

                    /**
                     * 设置<p>agent记忆功能开关</p>
                     * @param _memoryEnabled <p>agent记忆功能开关</p>
                     * 
                     */
                    void SetMemoryEnabled(const bool& _memoryEnabled);

                    /**
                     * 判断参数 MemoryEnabled 是否已赋值
                     * @return MemoryEnabled 是否已赋值
                     * 
                     */
                    bool MemoryEnabledHasBeenSet() const;

                    /**
                     * 获取<p>agent记忆进化开关</p>
                     * @return MemoryEvolutionEnabled <p>agent记忆进化开关</p>
                     * 
                     */
                    bool GetMemoryEvolutionEnabled() const;

                    /**
                     * 设置<p>agent记忆进化开关</p>
                     * @param _memoryEvolutionEnabled <p>agent记忆进化开关</p>
                     * 
                     */
                    void SetMemoryEvolutionEnabled(const bool& _memoryEvolutionEnabled);

                    /**
                     * 判断参数 MemoryEvolutionEnabled 是否已赋值
                     * @return MemoryEvolutionEnabled 是否已赋值
                     * 
                     */
                    bool MemoryEvolutionEnabledHasBeenSet() const;

                private:

                    /**
                     * <p>Agent 业务 ID</p>
                     */
                    std::string m_agentId;
                    bool m_agentIdHasBeenSet;

                    /**
                     * <p>Agent 名称（可选，仅传递需要更新的字段）</p>
                     */
                    std::string m_agentName;
                    bool m_agentNameHasBeenSet;

                    /**
                     * <p>Agent 描述（可选）</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>头像 URL（可选）</p>
                     */
                    std::string m_avatarUrl;
                    bool m_avatarUrlHasBeenSet;

                    /**
                     * <p>agent记忆功能开关</p>
                     */
                    bool m_memoryEnabled;
                    bool m_memoryEnabledHasBeenSet;

                    /**
                     * <p>agent记忆进化开关</p>
                     */
                    bool m_memoryEvolutionEnabled;
                    bool m_memoryEvolutionEnabledHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MODIFYAGENTREQUEST_H_
