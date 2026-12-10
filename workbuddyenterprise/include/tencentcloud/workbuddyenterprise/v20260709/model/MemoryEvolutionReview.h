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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEVOLUTIONREVIEW_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEVOLUTIONREVIEW_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 一次审批的历史记录
                */
                class MemoryEvolutionReview : public AbstractModel
                {
                public:
                    MemoryEvolutionReview();
                    ~MemoryEvolutionReview() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取审批 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ReviewId 审批 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetReviewId() const;

                    /**
                     * 设置审批 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _reviewId 审批 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetReviewId(const std::string& _reviewId);

                    /**
                     * 判断参数 ReviewId 是否已赋值
                     * @return ReviewId 是否已赋值
                     * 
                     */
                    bool ReviewIdHasBeenSet() const;

                    /**
                     * 获取审批决定：APPROVE / REJECT
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Decision 审批决定：APPROVE / REJECT
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDecision() const;

                    /**
                     * 设置审批决定：APPROVE / REJECT
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _decision 审批决定：APPROVE / REJECT
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取审批理由
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Reason 审批理由
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetReason() const;

                    /**
                     * 设置审批理由
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _reason 审批理由
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取审批人
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Reviewer 审批人
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    MemberRef GetReviewer() const;

                    /**
                     * 设置审批人
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _reviewer 审批人
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetReviewer(const MemberRef& _reviewer);

                    /**
                     * 判断参数 Reviewer 是否已赋值
                     * @return Reviewer 是否已赋值
                     * 
                     */
                    bool ReviewerHasBeenSet() const;

                    /**
                     * 获取这次审批的最终结果：SUCCEEDED / REJECTED / FAILED / NEEDS_REVIEW；跟踪中为空串
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Result 这次审批的最终结果：SUCCEEDED / REJECTED / FAILED / NEEDS_REVIEW；跟踪中为空串
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetResult() const;

                    /**
                     * 设置这次审批的最终结果：SUCCEEDED / REJECTED / FAILED / NEEDS_REVIEW；跟踪中为空串
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _result 这次审批的最终结果：SUCCEEDED / REJECTED / FAILED / NEEDS_REVIEW；跟踪中为空串
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetResult(const std::string& _result);

                    /**
                     * 判断参数 Result 是否已赋值
                     * @return Result 是否已赋值
                     * 
                     */
                    bool ResultHasBeenSet() const;

                    /**
                     * 获取审批时间（RFC3339，UTC）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreatedTime 审批时间（RFC3339，UTC）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCreatedTime() const;

                    /**
                     * 设置审批时间（RFC3339，UTC）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _createdTime 审批时间（RFC3339，UTC）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCreatedTime(const std::string& _createdTime);

                    /**
                     * 判断参数 CreatedTime 是否已赋值
                     * @return CreatedTime 是否已赋值
                     * 
                     */
                    bool CreatedTimeHasBeenSet() const;

                private:

                    /**
                     * 审批 ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_reviewId;
                    bool m_reviewIdHasBeenSet;

                    /**
                     * 审批决定：APPROVE / REJECT
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_decision;
                    bool m_decisionHasBeenSet;

                    /**
                     * 审批理由
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_reason;
                    bool m_reasonHasBeenSet;

                    /**
                     * 审批人
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    MemberRef m_reviewer;
                    bool m_reviewerHasBeenSet;

                    /**
                     * 这次审批的最终结果：SUCCEEDED / REJECTED / FAILED / NEEDS_REVIEW；跟踪中为空串
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_result;
                    bool m_resultHasBeenSet;

                    /**
                     * 审批时间（RFC3339，UTC）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_createdTime;
                    bool m_createdTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEVOLUTIONREVIEW_H_
