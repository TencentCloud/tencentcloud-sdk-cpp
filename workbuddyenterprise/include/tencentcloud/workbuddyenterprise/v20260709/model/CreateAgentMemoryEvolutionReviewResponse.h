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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CREATEAGENTMEMORYEVOLUTIONREVIEWRESPONSE_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CREATEAGENTMEMORYEVOLUTIONREVIEWRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/MemberRef.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * CreateAgentMemoryEvolutionReview返回参数结构体
                */
                class CreateAgentMemoryEvolutionReviewResponse : public AbstractModel
                {
                public:
                    CreateAgentMemoryEvolutionReviewResponse();
                    ~CreateAgentMemoryEvolutionReviewResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取进化记录 ID
                     * @return EvolutionId 进化记录 ID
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
                     * 获取审批 ID
                     * @return ReviewId 审批 ID
                     * 
                     */
                    std::string GetReviewId() const;

                    /**
                     * 判断参数 ReviewId 是否已赋值
                     * @return ReviewId 是否已赋值
                     * 
                     */
                    bool ReviewIdHasBeenSet() const;

                    /**
                     * 获取审批状态：受理时恒为 SUBMITTING（整轮驳回也一样，后台首次跟踪后变为 REJECTED）；命中 ClientToken 时是首次审批当前的状态，可能已是终态
                     * @return Status 审批状态：受理时恒为 SUBMITTING（整轮驳回也一样，后台首次跟踪后变为 REJECTED）；命中 ClientToken 时是首次审批当前的状态，可能已是终态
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
                     * 获取发布的变更数，取自 kinfra 审批响应；响应没拿到时用最近一次拉全后的计数
                     * @return AcceptedChangeCount 发布的变更数，取自 kinfra 审批响应；响应没拿到时用最近一次拉全后的计数
                     * 
                     */
                    int64_t GetAcceptedChangeCount() const;

                    /**
                     * 判断参数 AcceptedChangeCount 是否已赋值
                     * @return AcceptedChangeCount 是否已赋值
                     * 
                     */
                    bool AcceptedChangeCountHasBeenSet() const;

                    /**
                     * 获取未发布（被单条驳回）的变更数
                     * @return RejectedChangeCount 未发布（被单条驳回）的变更数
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
                     * 获取审批人
                     * @return Reviewer 审批人
                     * 
                     */
                    MemberRef GetReviewer() const;

                    /**
                     * 判断参数 Reviewer 是否已赋值
                     * @return Reviewer 是否已赋值
                     * 
                     */
                    bool ReviewerHasBeenSet() const;

                    /**
                     * 获取审批时间（RFC3339，UTC）
                     * @return CreatedTime 审批时间（RFC3339，UTC）
                     * 
                     */
                    std::string GetCreatedTime() const;

                    /**
                     * 判断参数 CreatedTime 是否已赋值
                     * @return CreatedTime 是否已赋值
                     * 
                     */
                    bool CreatedTimeHasBeenSet() const;

                private:

                    /**
                     * 进化记录 ID
                     */
                    std::string m_evolutionId;
                    bool m_evolutionIdHasBeenSet;

                    /**
                     * 审批 ID
                     */
                    std::string m_reviewId;
                    bool m_reviewIdHasBeenSet;

                    /**
                     * 审批状态：受理时恒为 SUBMITTING（整轮驳回也一样，后台首次跟踪后变为 REJECTED）；命中 ClientToken 时是首次审批当前的状态，可能已是终态
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * 发布的变更数，取自 kinfra 审批响应；响应没拿到时用最近一次拉全后的计数
                     */
                    int64_t m_acceptedChangeCount;
                    bool m_acceptedChangeCountHasBeenSet;

                    /**
                     * 未发布（被单条驳回）的变更数
                     */
                    int64_t m_rejectedChangeCount;
                    bool m_rejectedChangeCountHasBeenSet;

                    /**
                     * 审批人
                     */
                    MemberRef m_reviewer;
                    bool m_reviewerHasBeenSet;

                    /**
                     * 审批时间（RFC3339，UTC）
                     */
                    std::string m_createdTime;
                    bool m_createdTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CREATEAGENTMEMORYEVOLUTIONREVIEWRESPONSE_H_
