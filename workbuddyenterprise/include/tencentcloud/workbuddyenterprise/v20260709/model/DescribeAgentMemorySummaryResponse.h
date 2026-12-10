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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEAGENTMEMORYSUMMARYRESPONSE_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEAGENTMEMORYSUMMARYRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryScopeSummary.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * DescribeAgentMemorySummary返回参数结构体
                */
                class DescribeAgentMemorySummaryResponse : public AbstractModel
                {
                public:
                    DescribeAgentMemorySummaryResponse();
                    ~DescribeAgentMemorySummaryResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取回显
                     * @return AgentId 回显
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
                     * 获取回显
                     * @return VersionId 回显
                     * 
                     */
                    std::string GetVersionId() const;

                    /**
                     * 判断参数 VersionId 是否已赋值
                     * @return VersionId 是否已赋值
                     * 
                     */
                    bool VersionIdHasBeenSet() const;

                    /**
                     * 获取Agent 当前的记忆开关。关闭时已有概览照常返回
                     * @return MemoryEnabled Agent 当前的记忆开关。关闭时已有概览照常返回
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
                     * 获取该版本的共享记忆（Agent 级）。仅创建人与管理员可见
                     * @return AgentMemory 该版本的共享记忆（Agent 级）。仅创建人与管理员可见
                     * 
                     */
                    MemoryScopeSummary GetAgentMemory() const;

                    /**
                     * 判断参数 AgentMemory 是否已赋值
                     * @return AgentMemory 是否已赋值
                     * 
                     */
                    bool AgentMemoryHasBeenSet() const;

                    /**
                     * 获取调用者本人的个人记忆，Visible 恒为 true
                     * @return UserMemory 调用者本人的个人记忆，Visible 恒为 true
                     * 
                     */
                    MemoryScopeSummary GetUserMemory() const;

                    /**
                     * 判断参数 UserMemory 是否已赋值
                     * @return UserMemory 是否已赋值
                     * 
                     */
                    bool UserMemoryHasBeenSet() const;

                private:

                    /**
                     * 回显
                     */
                    std::string m_agentId;
                    bool m_agentIdHasBeenSet;

                    /**
                     * 回显
                     */
                    std::string m_versionId;
                    bool m_versionIdHasBeenSet;

                    /**
                     * Agent 当前的记忆开关。关闭时已有概览照常返回
                     */
                    bool m_memoryEnabled;
                    bool m_memoryEnabledHasBeenSet;

                    /**
                     * 该版本的共享记忆（Agent 级）。仅创建人与管理员可见
                     */
                    MemoryScopeSummary m_agentMemory;
                    bool m_agentMemoryHasBeenSet;

                    /**
                     * 调用者本人的个人记忆，Visible 恒为 true
                     */
                    MemoryScopeSummary m_userMemory;
                    bool m_userMemoryHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEAGENTMEMORYSUMMARYRESPONSE_H_
