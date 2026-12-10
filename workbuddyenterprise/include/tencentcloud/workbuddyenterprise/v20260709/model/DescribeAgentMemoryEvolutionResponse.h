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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEAGENTMEMORYEVOLUTIONRESPONSE_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEAGENTMEMORYEVOLUTIONRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionChange.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionReview.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * DescribeAgentMemoryEvolution返回参数结构体
                */
                class DescribeAgentMemoryEvolutionResponse : public AbstractModel
                {
                public:
                    DescribeAgentMemoryEvolutionResponse();
                    ~DescribeAgentMemoryEvolutionResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>进化记录 ID</p>
                     * @return EvolutionId <p>进化记录 ID</p>
                     * 
                     */
                    std::string GetEvolutionId() const;

                    /**
                     * 判断参数 EvolutionId 是否已赋值
                     * @return EvolutionId 是否已赋值
                     * 
                     */
                    bool EvolutionIdHasBeenSet() const;

                    /**
                     * 获取<p>版本名称</p>
                     * @return VersionName <p>版本名称</p>
                     * 
                     */
                    std::string GetVersionName() const;

                    /**
                     * 判断参数 VersionName 是否已赋值
                     * @return VersionName 是否已赋值
                     * 
                     */
                    bool VersionNameHasBeenSet() const;

                    /**
                     * 获取<p>整体状态，取值同 MemoryEvolution.Status</p>
                     * @return Status <p>整体状态，取值同 MemoryEvolution.Status</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>审核状态，取值同 MemoryEvolution.ReviewStatus；不适用时不返回</p>
                     * @return ReviewStatus <p>审核状态，取值同 MemoryEvolution.ReviewStatus；不适用时不返回</p>
                     * 
                     */
                    std::string GetReviewStatus() const;

                    /**
                     * 判断参数 ReviewStatus 是否已赋值
                     * @return ReviewStatus 是否已赋值
                     * 
                     */
                    bool ReviewStatusHasBeenSet() const;

                    /**
                     * 获取<p>生效状态，取值同 MemoryEvolution.EffectStatus；不适用时不返回</p>
                     * @return EffectStatus <p>生效状态，取值同 MemoryEvolution.EffectStatus；不适用时不返回</p>
                     * 
                     */
                    std::string GetEffectStatus() const;

                    /**
                     * 判断参数 EffectStatus 是否已赋值
                     * @return EffectStatus 是否已赋值
                     * 
                     */
                    bool EffectStatusHasBeenSet() const;

                    /**
                     * 获取<p>创建时间（RFC3339，UTC）</p>
                     * @return CreatedTime <p>创建时间（RFC3339，UTC）</p>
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
                     * 获取<p>到期时间（RFC3339，UTC），估算值：创建时间 + 72 小时</p>
                     * @return ExpiredTime <p>到期时间（RFC3339，UTC），估算值：创建时间 + 72 小时</p>
                     * 
                     */
                    std::string GetExpiredTime() const;

                    /**
                     * 判断参数 ExpiredTime 是否已赋值
                     * @return ExpiredTime 是否已赋值
                     * 
                     */
                    bool ExpiredTimeHasBeenSet() const;

                    /**
                     * 获取<p>还没选边的冲突组数（被单条驳回的变更不计）</p>
                     * @return UnconfirmedConflictGroupCount <p>还没选边的冲突组数（被单条驳回的变更不计）</p>
                     * 
                     */
                    int64_t GetUnconfirmedConflictGroupCount() const;

                    /**
                     * 判断参数 UnconfirmedConflictGroupCount 是否已赋值
                     * @return UnconfirmedConflictGroupCount 是否已赋值
                     * 
                     */
                    bool UnconfirmedConflictGroupCountHasBeenSet() const;

                    /**
                     * 获取<p>被单条驳回的变更数</p>
                     * @return RejectedChangeCount <p>被单条驳回的变更数</p>
                     * 
                     */
                    int64_t GetRejectedChangeCount() const;

                    /**
                     * 判断参数 RejectedChangeCount 是否已赋值
                     * @return RejectedChangeCount 是否已赋值
                     * 
                     */
                    bool RejectedChangeCountHasBeenSet() const;

                    /**
                     * 获取<p>变更总数</p>
                     * @return TotalCount <p>变更总数</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>变更列表（分页后）；有冲突组的变更排在最前</p>
                     * @return ChangeSet <p>变更列表（分页后）；有冲突组的变更排在最前</p>
                     * 
                     */
                    std::vector<MemoryEvolutionChange> GetChangeSet() const;

                    /**
                     * 判断参数 ChangeSet 是否已赋值
                     * @return ChangeSet 是否已赋值
                     * 
                     */
                    bool ChangeSetHasBeenSet() const;

                    /**
                     * 获取<p>为 true 表示变更暂时读取失败（只会出现在已结束的记录上），不能当作“这一轮没有变更”</p>
                     * @return ChangesUnavailable <p>为 true 表示变更暂时读取失败（只会出现在已结束的记录上），不能当作“这一轮没有变更”</p>
                     * 
                     */
                    bool GetChangesUnavailable() const;

                    /**
                     * 判断参数 ChangesUnavailable 是否已赋值
                     * @return ChangesUnavailable 是否已赋值
                     * 
                     */
                    bool ChangesUnavailableHasBeenSet() const;

                    /**
                     * 获取<p>审批历史，最近的在前；空为 []</p>
                     * @return ReviewHistorySet <p>审批历史，最近的在前；空为 []</p>
                     * 
                     */
                    std::vector<MemoryEvolutionReview> GetReviewHistorySet() const;

                    /**
                     * 判断参数 ReviewHistorySet 是否已赋值
                     * @return ReviewHistorySet 是否已赋值
                     * 
                     */
                    bool ReviewHistorySetHasBeenSet() const;

                private:

                    /**
                     * <p>进化记录 ID</p>
                     */
                    std::string m_evolutionId;
                    bool m_evolutionIdHasBeenSet;

                    /**
                     * <p>版本名称</p>
                     */
                    std::string m_versionName;
                    bool m_versionNameHasBeenSet;

                    /**
                     * <p>整体状态，取值同 MemoryEvolution.Status</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>审核状态，取值同 MemoryEvolution.ReviewStatus；不适用时不返回</p>
                     */
                    std::string m_reviewStatus;
                    bool m_reviewStatusHasBeenSet;

                    /**
                     * <p>生效状态，取值同 MemoryEvolution.EffectStatus；不适用时不返回</p>
                     */
                    std::string m_effectStatus;
                    bool m_effectStatusHasBeenSet;

                    /**
                     * <p>创建时间（RFC3339，UTC）</p>
                     */
                    std::string m_createdTime;
                    bool m_createdTimeHasBeenSet;

                    /**
                     * <p>到期时间（RFC3339，UTC），估算值：创建时间 + 72 小时</p>
                     */
                    std::string m_expiredTime;
                    bool m_expiredTimeHasBeenSet;

                    /**
                     * <p>还没选边的冲突组数（被单条驳回的变更不计）</p>
                     */
                    int64_t m_unconfirmedConflictGroupCount;
                    bool m_unconfirmedConflictGroupCountHasBeenSet;

                    /**
                     * <p>被单条驳回的变更数</p>
                     */
                    int64_t m_rejectedChangeCount;
                    bool m_rejectedChangeCountHasBeenSet;

                    /**
                     * <p>变更总数</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>变更列表（分页后）；有冲突组的变更排在最前</p>
                     */
                    std::vector<MemoryEvolutionChange> m_changeSet;
                    bool m_changeSetHasBeenSet;

                    /**
                     * <p>为 true 表示变更暂时读取失败（只会出现在已结束的记录上），不能当作“这一轮没有变更”</p>
                     */
                    bool m_changesUnavailable;
                    bool m_changesUnavailableHasBeenSet;

                    /**
                     * <p>审批历史，最近的在前；空为 []</p>
                     */
                    std::vector<MemoryEvolutionReview> m_reviewHistorySet;
                    bool m_reviewHistorySetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEAGENTMEMORYEVOLUTIONRESPONSE_H_
