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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CREATEAGENTMEMORYEVOLUTIONREVIEWREQUEST_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CREATEAGENTMEMORYEVOLUTIONREVIEWREQUEST_H_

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
                * CreateAgentMemoryEvolutionReview请求参数结构体
                */
                class CreateAgentMemoryEvolutionReviewRequest : public AbstractModel
                {
                public:
                    CreateAgentMemoryEvolutionReviewRequest();
                    ~CreateAgentMemoryEvolutionReviewRequest() = default;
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
                     * 获取审批决定：APPROVE（发布所有未驳回的变更）/ REJECT（整轮驳回）
                     * @return Decision 审批决定：APPROVE（发布所有未驳回的变更）/ REJECT（整轮驳回）
                     * 
                     */
                    std::string GetDecision() const;

                    /**
                     * 设置审批决定：APPROVE（发布所有未驳回的变更）/ REJECT（整轮驳回）
                     * @param _decision 审批决定：APPROVE（发布所有未驳回的变更）/ REJECT（整轮驳回）
                     * 
                     */
                    void SetDecision(const std::string& _decision);

                    /**
                     * 判断参数 Decision 是否已赋值
                     * @return Decision 是否已赋值
                     * 
                     */
                    bool DecisionHasBeenSet() const;

                    /**
                     * 获取审批理由，最长 512 个字符，可空
                     * @return Reason 审批理由，最长 512 个字符，可空
                     * 
                     */
                    std::string GetReason() const;

                    /**
                     * 设置审批理由，最长 512 个字符，可空
                     * @param _reason 审批理由，最长 512 个字符，可空
                     * 
                     */
                    void SetReason(const std::string& _reason);

                    /**
                     * 判断参数 Reason 是否已赋值
                     * @return Reason 是否已赋值
                     * 
                     */
                    bool ReasonHasBeenSet() const;

                    /**
                     * 获取防重复点击令牌，最长 64 个字符。同一轮同一令牌只产生一次审批，之后返回首次的结果（可能已是终态）。可空
                     * @return ClientToken 防重复点击令牌，最长 64 个字符。同一轮同一令牌只产生一次审批，之后返回首次的结果（可能已是终态）。可空
                     * 
                     */
                    std::string GetClientToken() const;

                    /**
                     * 设置防重复点击令牌，最长 64 个字符。同一轮同一令牌只产生一次审批，之后返回首次的结果（可能已是终态）。可空
                     * @param _clientToken 防重复点击令牌，最长 64 个字符。同一轮同一令牌只产生一次审批，之后返回首次的结果（可能已是终态）。可空
                     * 
                     */
                    void SetClientToken(const std::string& _clientToken);

                    /**
                     * 判断参数 ClientToken 是否已赋值
                     * @return ClientToken 是否已赋值
                     * 
                     */
                    bool ClientTokenHasBeenSet() const;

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
                     * 审批决定：APPROVE（发布所有未驳回的变更）/ REJECT（整轮驳回）
                     */
                    std::string m_decision;
                    bool m_decisionHasBeenSet;

                    /**
                     * 审批理由，最长 512 个字符，可空
                     */
                    std::string m_reason;
                    bool m_reasonHasBeenSet;

                    /**
                     * 防重复点击令牌，最长 64 个字符。同一轮同一令牌只产生一次审批，之后返回首次的结果（可能已是终态）。可空
                     */
                    std::string m_clientToken;
                    bool m_clientTokenHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CREATEAGENTMEMORYEVOLUTIONREVIEWREQUEST_H_
