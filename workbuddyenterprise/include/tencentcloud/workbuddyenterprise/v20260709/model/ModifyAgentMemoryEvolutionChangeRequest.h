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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MODIFYAGENTMEMORYEVOLUTIONCHANGEREQUEST_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MODIFYAGENTMEMORYEVOLUTIONCHANGEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryConflictDecision.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * ModifyAgentMemoryEvolutionChange请求参数结构体
                */
                class ModifyAgentMemoryEvolutionChangeRequest : public AbstractModel
                {
                public:
                    ModifyAgentMemoryEvolutionChangeRequest();
                    ~ModifyAgentMemoryEvolutionChangeRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Agent 业务 ID
                     * @return AgentId Agent 业务 ID
                     * 
                     */
                    std::string GetAgentId() const;

                    /**
                     * 设置Agent 业务 ID
                     * @param _agentId Agent 业务 ID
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
                     * 获取Agent 版本 ID（十进制字符串，与 DescribeAgentVersionList 返回的一致）。必须属于该 Agent；记忆按版本隔离
                     * @return VersionId Agent 版本 ID（十进制字符串，与 DescribeAgentVersionList 返回的一致）。必须属于该 Agent；记忆按版本隔离
                     * 
                     */
                    std::string GetVersionId() const;

                    /**
                     * 设置Agent 版本 ID（十进制字符串，与 DescribeAgentVersionList 返回的一致）。必须属于该 Agent；记忆按版本隔离
                     * @param _versionId Agent 版本 ID（十进制字符串，与 DescribeAgentVersionList 返回的一致）。必须属于该 Agent；记忆按版本隔离
                     * 
                     */
                    void SetVersionId(const std::string& _versionId);

                    /**
                     * 判断参数 VersionId 是否已赋值
                     * @return VersionId 是否已赋值
                     * 
                     */
                    bool VersionIdHasBeenSet() const;

                    /**
                     * 获取进化记录 ID（DescribeAgentMemoryEvolutionList / DescribeMemoryEvolutionReviewList 返回）
                     * @return EvolutionId 进化记录 ID（DescribeAgentMemoryEvolutionList / DescribeMemoryEvolutionReviewList 返回）
                     * 
                     */
                    std::string GetEvolutionId() const;

                    /**
                     * 设置进化记录 ID（DescribeAgentMemoryEvolutionList / DescribeMemoryEvolutionReviewList 返回）
                     * @param _evolutionId 进化记录 ID（DescribeAgentMemoryEvolutionList / DescribeMemoryEvolutionReviewList 返回）
                     * 
                     */
                    void SetEvolutionId(const std::string& _evolutionId);

                    /**
                     * 判断参数 EvolutionId 是否已赋值
                     * @return EvolutionId 是否已赋值
                     * 
                     */
                    bool EvolutionIdHasBeenSet() const;

                    /**
                     * 获取变更 ID（DescribeAgentMemoryEvolution 返回的 ChangeSet[].ChangeId）
                     * @return ChangeId 变更 ID（DescribeAgentMemoryEvolution 返回的 ChangeSet[].ChangeId）
                     * 
                     */
                    std::string GetChangeId() const;

                    /**
                     * 设置变更 ID（DescribeAgentMemoryEvolution 返回的 ChangeSet[].ChangeId）
                     * @param _changeId 变更 ID（DescribeAgentMemoryEvolution 返回的 ChangeSet[].ChangeId）
                     * 
                     */
                    void SetChangeId(const std::string& _changeId);

                    /**
                     * 判断参数 ChangeId 是否已赋值
                     * @return ChangeId 是否已赋值
                     * 
                     */
                    bool ChangeIdHasBeenSet() const;

                    /**
                     * 获取新标题；未传不改；去除首尾空白后不能为空，最长 200 个字符
                     * @return Title 新标题；未传不改；去除首尾空白后不能为空，最长 200 个字符
                     * 
                     */
                    std::string GetTitle() const;

                    /**
                     * 设置新标题；未传不改；去除首尾空白后不能为空，最长 200 个字符
                     * @param _title 新标题；未传不改；去除首尾空白后不能为空，最长 200 个字符
                     * 
                     */
                    void SetTitle(const std::string& _title);

                    /**
                     * 判断参数 Title 是否已赋值
                     * @return Title 是否已赋值
                     * 
                     */
                    bool TitleHasBeenSet() const;

                    /**
                     * 获取新正文；未传不改；不能为空，最长 10000 个字符
                     * @return Body 新正文；未传不改；不能为空，最长 10000 个字符
                     * 
                     */
                    std::string GetBody() const;

                    /**
                     * 设置新正文；未传不改；不能为空，最长 10000 个字符
                     * @param _body 新正文；未传不改；不能为空，最长 10000 个字符
                     * 
                     */
                    void SetBody(const std::string& _body);

                    /**
                     * 判断参数 Body 是否已赋值
                     * @return Body 是否已赋值
                     * 
                     */
                    bool BodyHasBeenSet() const;

                    /**
                     * 获取true 驳回本条（本轮不发布）；false 取消驳回；未传不改
                     * @return Rejected true 驳回本条（本轮不发布）；false 取消驳回；未传不改
                     * 
                     */
                    bool GetRejected() const;

                    /**
                     * 设置true 驳回本条（本轮不发布）；false 取消驳回；未传不改
                     * @param _rejected true 驳回本条（本轮不发布）；false 取消驳回；未传不改
                     * 
                     */
                    void SetRejected(const bool& _rejected);

                    /**
                     * 判断参数 Rejected 是否已赋值
                     * @return Rejected 是否已赋值
                     * 
                     */
                    bool RejectedHasBeenSet() const;

                    /**
                     * 获取驳回原因，只在 Rejected=true 时使用，最长 512 个字符（超出截断）
                     * @return RejectReason 驳回原因，只在 Rejected=true 时使用，最长 512 个字符（超出截断）
                     * 
                     */
                    std::string GetRejectReason() const;

                    /**
                     * 设置驳回原因，只在 Rejected=true 时使用，最长 512 个字符（超出截断）
                     * @param _rejectReason 驳回原因，只在 Rejected=true 时使用，最长 512 个字符（超出截断）
                     * 
                     */
                    void SetRejectReason(const std::string& _rejectReason);

                    /**
                     * 判断参数 RejectReason 是否已赋值
                     * @return RejectReason 是否已赋值
                     * 
                     */
                    bool RejectReasonHasBeenSet() const;

                    /**
                     * 获取给本条变更下的冲突组选边；同一冲突组不能重复
                     * @return ConflictDecisionSet 给本条变更下的冲突组选边；同一冲突组不能重复
                     * 
                     */
                    std::vector<MemoryConflictDecision> GetConflictDecisionSet() const;

                    /**
                     * 设置给本条变更下的冲突组选边；同一冲突组不能重复
                     * @param _conflictDecisionSet 给本条变更下的冲突组选边；同一冲突组不能重复
                     * 
                     */
                    void SetConflictDecisionSet(const std::vector<MemoryConflictDecision>& _conflictDecisionSet);

                    /**
                     * 判断参数 ConflictDecisionSet 是否已赋值
                     * @return ConflictDecisionSet 是否已赋值
                     * 
                     */
                    bool ConflictDecisionSetHasBeenSet() const;

                private:

                    /**
                     * Agent 业务 ID
                     */
                    std::string m_agentId;
                    bool m_agentIdHasBeenSet;

                    /**
                     * Agent 版本 ID（十进制字符串，与 DescribeAgentVersionList 返回的一致）。必须属于该 Agent；记忆按版本隔离
                     */
                    std::string m_versionId;
                    bool m_versionIdHasBeenSet;

                    /**
                     * 进化记录 ID（DescribeAgentMemoryEvolutionList / DescribeMemoryEvolutionReviewList 返回）
                     */
                    std::string m_evolutionId;
                    bool m_evolutionIdHasBeenSet;

                    /**
                     * 变更 ID（DescribeAgentMemoryEvolution 返回的 ChangeSet[].ChangeId）
                     */
                    std::string m_changeId;
                    bool m_changeIdHasBeenSet;

                    /**
                     * 新标题；未传不改；去除首尾空白后不能为空，最长 200 个字符
                     */
                    std::string m_title;
                    bool m_titleHasBeenSet;

                    /**
                     * 新正文；未传不改；不能为空，最长 10000 个字符
                     */
                    std::string m_body;
                    bool m_bodyHasBeenSet;

                    /**
                     * true 驳回本条（本轮不发布）；false 取消驳回；未传不改
                     */
                    bool m_rejected;
                    bool m_rejectedHasBeenSet;

                    /**
                     * 驳回原因，只在 Rejected=true 时使用，最长 512 个字符（超出截断）
                     */
                    std::string m_rejectReason;
                    bool m_rejectReasonHasBeenSet;

                    /**
                     * 给本条变更下的冲突组选边；同一冲突组不能重复
                     */
                    std::vector<MemoryConflictDecision> m_conflictDecisionSet;
                    bool m_conflictDecisionSetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MODIFYAGENTMEMORYEVOLUTIONCHANGEREQUEST_H_
