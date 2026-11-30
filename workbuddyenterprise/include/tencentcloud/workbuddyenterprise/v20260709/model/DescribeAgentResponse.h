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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEAGENTRESPONSE_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEAGENTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/RoutingItem.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/A2AConfig.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * DescribeAgent返回参数结构体
                */
                class DescribeAgentResponse : public AbstractModel
                {
                public:
                    DescribeAgentResponse();
                    ~DescribeAgentResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取Agent 业务 ID
                     * @return AgentId Agent 业务 ID
                     * 
                     */
                    std::string GetAgentId() const;

                    /**
                     * 判断参数 AgentId 是否已赋值
                     * @return AgentId 是否已赋值
                     * 
                     */
                    bool AgentIdHasBeenSet() const;

                    /**
                     * 获取Agent 名称
                     * @return AgentName Agent 名称
                     * 
                     */
                    std::string GetAgentName() const;

                    /**
                     * 判断参数 AgentName 是否已赋值
                     * @return AgentName 是否已赋值
                     * 
                     */
                    bool AgentNameHasBeenSet() const;

                    /**
                     * 获取Agent 描述
                     * @return Description Agent 描述
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取头像 URL
                     * @return AvatarUrl 头像 URL
                     * 
                     */
                    std::string GetAvatarUrl() const;

                    /**
                     * 判断参数 AvatarUrl 是否已赋值
                     * @return AvatarUrl 是否已赋值
                     * 
                     */
                    bool AvatarUrlHasBeenSet() const;

                    /**
                     * 获取是否调试 Agent
                     * @return IsDebug 是否调试 Agent
                     * 
                     */
                    bool GetIsDebug() const;

                    /**
                     * 判断参数 IsDebug 是否已赋值
                     * @return IsDebug 是否已赋值
                     * 
                     */
                    bool IsDebugHasBeenSet() const;

                    /**
                     * 获取创建时间（RFC3339）
                     * @return CreatedTime 创建时间（RFC3339）
                     * 
                     */
                    std::string GetCreatedTime() const;

                    /**
                     * 判断参数 CreatedTime 是否已赋值
                     * @return CreatedTime 是否已赋值
                     * 
                     */
                    bool CreatedTimeHasBeenSet() const;

                    /**
                     * 获取更新时间（RFC3339）
                     * @return ModifiedTime 更新时间（RFC3339）
                     * 
                     */
                    std::string GetModifiedTime() const;

                    /**
                     * 判断参数 ModifiedTime 是否已赋值
                     * @return ModifiedTime 是否已赋值
                     * 
                     */
                    bool ModifiedTimeHasBeenSet() const;

                    /**
                     * 获取当前活跃 session 数（ACTIVE/CREATING/MIGRATING，未软删）；仅 DescribeAgent 读路径填充，写路径回显不下发
                     * @return ActiveSessionCount 当前活跃 session 数（ACTIVE/CREATING/MIGRATING，未软删）；仅 DescribeAgent 读路径填充，写路径回显不下发
                     * 
                     */
                    int64_t GetActiveSessionCount() const;

                    /**
                     * 判断参数 ActiveSessionCount 是否已赋值
                     * @return ActiveSessionCount 是否已赋值
                     * 
                     */
                    bool ActiveSessionCountHasBeenSet() const;

                    /**
                     * 获取流量路由配置（VersionId 恒为字符串，防 JS 精度丢失）
                     * @return RoutingSet 流量路由配置（VersionId 恒为字符串，防 JS 精度丢失）
                     * 
                     */
                    std::vector<RoutingItem> GetRoutingSet() const;

                    /**
                     * 判断参数 RoutingSet 是否已赋值
                     * @return RoutingSet 是否已赋值
                     * 
                     */
                    bool RoutingSetHasBeenSet() const;

                    /**
                     * 获取A2A 对外互通配置与注册态（只读回显；原四个平铺字段收进结构）
                     * @return A2AConfig A2A 对外互通配置与注册态（只读回显；原四个平铺字段收进结构）
                     * 
                     */
                    A2AConfig GetA2AConfig() const;

                    /**
                     * 判断参数 A2AConfig 是否已赋值
                     * @return A2AConfig 是否已赋值
                     * 
                     */
                    bool A2AConfigHasBeenSet() const;

                    /**
                     * 获取绑定的 OneID 企业账号 ID。允许为空：未绑定的存量与新建 Agent 该字段缺省，绑定后回显绑定值
                     * @return AccountId 绑定的 OneID 企业账号 ID。允许为空：未绑定的存量与新建 Agent 该字段缺省，绑定后回显绑定值
                     * 
                     */
                    std::string GetAccountId() const;

                    /**
                     * 判断参数 AccountId 是否已赋值
                     * @return AccountId 是否已赋值
                     * 
                     */
                    bool AccountIdHasBeenSet() const;

                    /**
                     * 获取创建人 UIN（建号时落库的 SubAccountUin；主账号自建时为主账号 Uin）。未记录时缺省
                     * @return CreatorUin 创建人 UIN（建号时落库的 SubAccountUin；主账号自建时为主账号 Uin）。未记录时缺省
                     * 
                     */
                    std::string GetCreatorUin() const;

                    /**
                     * 判断参数 CreatorUin 是否已赋值
                     * @return CreatorUin 是否已赋值
                     * 
                     */
                    bool CreatorUinHasBeenSet() const;

                    /**
                     * 获取记忆开关。读路径恒下发（含 false）；字段缺失 = 状态未知，不得当作关闭。仅 DescribeAgent 读路径填充，CreateAgent / ModifyAgent 回显不下发
                     * @return MemoryEnabled 记忆开关。读路径恒下发（含 false）；字段缺失 = 状态未知，不得当作关闭。仅 DescribeAgent 读路径填充，CreateAgent / ModifyAgent 回显不下发
                     * 
                     */
                    bool GetMemoryEnabled() const;

                    /**
                     * 判断参数 MemoryEnabled 是否已赋值
                     * @return MemoryEnabled 是否已赋值
                     * 
                     */
                    bool MemoryEnabledHasBeenSet() const;

                    /**
                     * 获取Agent 进化开关，口径同 MemoryEnabled。当前只存标志，不产生外部副作用
                     * @return MemoryEvolutionEnabled Agent 进化开关，口径同 MemoryEnabled。当前只存标志，不产生外部副作用
                     * 
                     */
                    bool GetMemoryEvolutionEnabled() const;

                    /**
                     * 判断参数 MemoryEvolutionEnabled 是否已赋值
                     * @return MemoryEvolutionEnabled 是否已赋值
                     * 
                     */
                    bool MemoryEvolutionEnabledHasBeenSet() const;

                private:

                    /**
                     * Agent 业务 ID
                     */
                    std::string m_agentId;
                    bool m_agentIdHasBeenSet;

                    /**
                     * Agent 名称
                     */
                    std::string m_agentName;
                    bool m_agentNameHasBeenSet;

                    /**
                     * Agent 描述
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * 头像 URL
                     */
                    std::string m_avatarUrl;
                    bool m_avatarUrlHasBeenSet;

                    /**
                     * 是否调试 Agent
                     */
                    bool m_isDebug;
                    bool m_isDebugHasBeenSet;

                    /**
                     * 创建时间（RFC3339）
                     */
                    std::string m_createdTime;
                    bool m_createdTimeHasBeenSet;

                    /**
                     * 更新时间（RFC3339）
                     */
                    std::string m_modifiedTime;
                    bool m_modifiedTimeHasBeenSet;

                    /**
                     * 当前活跃 session 数（ACTIVE/CREATING/MIGRATING，未软删）；仅 DescribeAgent 读路径填充，写路径回显不下发
                     */
                    int64_t m_activeSessionCount;
                    bool m_activeSessionCountHasBeenSet;

                    /**
                     * 流量路由配置（VersionId 恒为字符串，防 JS 精度丢失）
                     */
                    std::vector<RoutingItem> m_routingSet;
                    bool m_routingSetHasBeenSet;

                    /**
                     * A2A 对外互通配置与注册态（只读回显；原四个平铺字段收进结构）
                     */
                    A2AConfig m_a2AConfig;
                    bool m_a2AConfigHasBeenSet;

                    /**
                     * 绑定的 OneID 企业账号 ID。允许为空：未绑定的存量与新建 Agent 该字段缺省，绑定后回显绑定值
                     */
                    std::string m_accountId;
                    bool m_accountIdHasBeenSet;

                    /**
                     * 创建人 UIN（建号时落库的 SubAccountUin；主账号自建时为主账号 Uin）。未记录时缺省
                     */
                    std::string m_creatorUin;
                    bool m_creatorUinHasBeenSet;

                    /**
                     * 记忆开关。读路径恒下发（含 false）；字段缺失 = 状态未知，不得当作关闭。仅 DescribeAgent 读路径填充，CreateAgent / ModifyAgent 回显不下发
                     */
                    bool m_memoryEnabled;
                    bool m_memoryEnabledHasBeenSet;

                    /**
                     * Agent 进化开关，口径同 MemoryEnabled。当前只存标志，不产生外部副作用
                     */
                    bool m_memoryEvolutionEnabled;
                    bool m_memoryEvolutionEnabledHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEAGENTRESPONSE_H_
