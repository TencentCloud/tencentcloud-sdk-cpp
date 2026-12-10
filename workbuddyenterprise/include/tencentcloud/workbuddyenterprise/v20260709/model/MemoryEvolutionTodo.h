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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEVOLUTIONTODO_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEVOLUTIONTODO_H_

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
                * 跨 Agent 待办里的一轮进化：MemoryEvolution 的字段加上所属 Agent 与版本
                */
                class MemoryEvolutionTodo : public AbstractModel
                {
                public:
                    MemoryEvolutionTodo();
                    ~MemoryEvolutionTodo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>进化记录 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EvolutionId <p>进化记录 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEvolutionId() const;

                    /**
                     * 设置<p>进化记录 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _evolutionId <p>进化记录 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>整体状态：GENERATING（生成中）/ PENDING_REVIEW（待审）/ SUBMITTING（提交中）/ SUCCEEDED（成功）/ REJECTED（已驳回）/ FAILED（失败）/ EXPIRED（已过期）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Status <p>整体状态：GENERATING（生成中）/ PENDING_REVIEW（待审）/ SUBMITTING（提交中）/ SUCCEEDED（成功）/ REJECTED（已驳回）/ FAILED（失败）/ EXPIRED（已过期）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>整体状态：GENERATING（生成中）/ PENDING_REVIEW（待审）/ SUBMITTING（提交中）/ SUCCEEDED（成功）/ REJECTED（已驳回）/ FAILED（失败）/ EXPIRED（已过期）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _status <p>整体状态：GENERATING（生成中）/ PENDING_REVIEW（待审）/ SUBMITTING（提交中）/ SUCCEEDED（成功）/ REJECTED（已驳回）/ FAILED（失败）/ EXPIRED（已过期）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>审核状态：PENDING（待审核）/ APPROVED（已通过）/ PARTIALLY_APPROVED（部分通过）/ REJECTED（已驳回）/ INVALID（已失效）。由 Status 与审批记录派生，不适用时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ReviewStatus <p>审核状态：PENDING（待审核）/ APPROVED（已通过）/ PARTIALLY_APPROVED（部分通过）/ REJECTED（已驳回）/ INVALID（已失效）。由 Status 与审批记录派生，不适用时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetReviewStatus() const;

                    /**
                     * 设置<p>审核状态：PENDING（待审核）/ APPROVED（已通过）/ PARTIALLY_APPROVED（部分通过）/ REJECTED（已驳回）/ INVALID（已失效）。由 Status 与审批记录派生，不适用时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _reviewStatus <p>审核状态：PENDING（待审核）/ APPROVED（已通过）/ PARTIALLY_APPROVED（部分通过）/ REJECTED（已驳回）/ INVALID（已失效）。由 Status 与审批记录派生，不适用时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetReviewStatus(const std::string& _reviewStatus);

                    /**
                     * 判断参数 ReviewStatus 是否已赋值
                     * @return ReviewStatus 是否已赋值
                     * 
                     */
                    bool ReviewStatusHasBeenSet() const;

                    /**
                     * 获取<p>生效状态：APPLYING（生效中）/ EFFECTIVE（已生效）/ PARTIALLY_EFFECTIVE（部分生效，暂无数据来源，现阶段不会出现）/ FAILED（生效失败）。不适用时不返回；调用方对未知取值需兜底</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EffectStatus <p>生效状态：APPLYING（生效中）/ EFFECTIVE（已生效）/ PARTIALLY_EFFECTIVE（部分生效，暂无数据来源，现阶段不会出现）/ FAILED（生效失败）。不适用时不返回；调用方对未知取值需兜底</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEffectStatus() const;

                    /**
                     * 设置<p>生效状态：APPLYING（生效中）/ EFFECTIVE（已生效）/ PARTIALLY_EFFECTIVE（部分生效，暂无数据来源，现阶段不会出现）/ FAILED（生效失败）。不适用时不返回；调用方对未知取值需兜底</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _effectStatus <p>生效状态：APPLYING（生效中）/ EFFECTIVE（已生效）/ PARTIALLY_EFFECTIVE（部分生效，暂无数据来源，现阶段不会出现）/ FAILED（生效失败）。不适用时不返回；调用方对未知取值需兜底</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEffectStatus(const std::string& _effectStatus);

                    /**
                     * 判断参数 EffectStatus 是否已赋值
                     * @return EffectStatus 是否已赋值
                     * 
                     */
                    bool EffectStatusHasBeenSet() const;

                    /**
                     * 获取<p>这一轮的变更总数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ChangeCount <p>这一轮的变更总数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetChangeCount() const;

                    /**
                     * 设置<p>这一轮的变更总数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _changeCount <p>这一轮的变更总数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetChangeCount(const int64_t& _changeCount);

                    /**
                     * 判断参数 ChangeCount 是否已赋值
                     * @return ChangeCount 是否已赋值
                     * 
                     */
                    bool ChangeCountHasBeenSet() const;

                    /**
                     * 获取<p>被单条驳回（本轮不发布）的变更数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return RejectedChangeCount <p>被单条驳回（本轮不发布）的变更数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetRejectedChangeCount() const;

                    /**
                     * 设置<p>被单条驳回（本轮不发布）的变更数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _rejectedChangeCount <p>被单条驳回（本轮不发布）的变更数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetRejectedChangeCount(const int64_t& _rejectedChangeCount);

                    /**
                     * 判断参数 RejectedChangeCount 是否已赋值
                     * @return RejectedChangeCount 是否已赋值
                     * 
                     */
                    bool RejectedChangeCountHasBeenSet() const;

                    /**
                     * 获取<p>还没选边的冲突组数（被单条驳回的变更不计）。大于 0 时不能批准</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UnconfirmedConflictGroupCount <p>还没选边的冲突组数（被单条驳回的变更不计）。大于 0 时不能批准</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetUnconfirmedConflictGroupCount() const;

                    /**
                     * 设置<p>还没选边的冲突组数（被单条驳回的变更不计）。大于 0 时不能批准</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _unconfirmedConflictGroupCount <p>还没选边的冲突组数（被单条驳回的变更不计）。大于 0 时不能批准</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUnconfirmedConflictGroupCount(const int64_t& _unconfirmedConflictGroupCount);

                    /**
                     * 判断参数 UnconfirmedConflictGroupCount 是否已赋值
                     * @return UnconfirmedConflictGroupCount 是否已赋值
                     * 
                     */
                    bool UnconfirmedConflictGroupCountHasBeenSet() const;

                    /**
                     * 获取<p>创建时间（RFC3339，UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreatedTime <p>创建时间（RFC3339，UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCreatedTime() const;

                    /**
                     * 设置<p>创建时间（RFC3339，UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _createdTime <p>创建时间（RFC3339，UTC）</p>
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

                    /**
                     * 获取<p>到期时间（RFC3339，UTC），估算值：创建时间 + 72 小时</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ExpiredTime <p>到期时间（RFC3339，UTC），估算值：创建时间 + 72 小时</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetExpiredTime() const;

                    /**
                     * 设置<p>到期时间（RFC3339，UTC），估算值：创建时间 + 72 小时</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _expiredTime <p>到期时间（RFC3339，UTC），估算值：创建时间 + 72 小时</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetExpiredTime(const std::string& _expiredTime);

                    /**
                     * 判断参数 ExpiredTime 是否已赋值
                     * @return ExpiredTime 是否已赋值
                     * 
                     */
                    bool ExpiredTimeHasBeenSet() const;

                    /**
                     * 获取<p>Agent 业务 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AgentId <p>Agent 业务 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAgentId() const;

                    /**
                     * 设置<p>Agent 业务 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _agentId <p>Agent 业务 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>Agent 名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AgentName <p>Agent 名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAgentName() const;

                    /**
                     * 设置<p>Agent 名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _agentName <p>Agent 名称</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>Agent 版本 ID（十进制字符串）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return VersionId <p>Agent 版本 ID（十进制字符串）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetVersionId() const;

                    /**
                     * 设置<p>Agent 版本 ID（十进制字符串）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _versionId <p>Agent 版本 ID（十进制字符串）</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>版本名称，如 prod-3</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return VersionName <p>版本名称，如 prod-3</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetVersionName() const;

                    /**
                     * 设置<p>版本名称，如 prod-3</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _versionName <p>版本名称，如 prod-3</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetVersionName(const std::string& _versionName);

                    /**
                     * 判断参数 VersionName 是否已赋值
                     * @return VersionName 是否已赋值
                     * 
                     */
                    bool VersionNameHasBeenSet() const;

                private:

                    /**
                     * <p>进化记录 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_evolutionId;
                    bool m_evolutionIdHasBeenSet;

                    /**
                     * <p>整体状态：GENERATING（生成中）/ PENDING_REVIEW（待审）/ SUBMITTING（提交中）/ SUCCEEDED（成功）/ REJECTED（已驳回）/ FAILED（失败）/ EXPIRED（已过期）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>审核状态：PENDING（待审核）/ APPROVED（已通过）/ PARTIALLY_APPROVED（部分通过）/ REJECTED（已驳回）/ INVALID（已失效）。由 Status 与审批记录派生，不适用时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_reviewStatus;
                    bool m_reviewStatusHasBeenSet;

                    /**
                     * <p>生效状态：APPLYING（生效中）/ EFFECTIVE（已生效）/ PARTIALLY_EFFECTIVE（部分生效，暂无数据来源，现阶段不会出现）/ FAILED（生效失败）。不适用时不返回；调用方对未知取值需兜底</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_effectStatus;
                    bool m_effectStatusHasBeenSet;

                    /**
                     * <p>这一轮的变更总数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_changeCount;
                    bool m_changeCountHasBeenSet;

                    /**
                     * <p>被单条驳回（本轮不发布）的变更数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_rejectedChangeCount;
                    bool m_rejectedChangeCountHasBeenSet;

                    /**
                     * <p>还没选边的冲突组数（被单条驳回的变更不计）。大于 0 时不能批准</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_unconfirmedConflictGroupCount;
                    bool m_unconfirmedConflictGroupCountHasBeenSet;

                    /**
                     * <p>创建时间（RFC3339，UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_createdTime;
                    bool m_createdTimeHasBeenSet;

                    /**
                     * <p>到期时间（RFC3339，UTC），估算值：创建时间 + 72 小时</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_expiredTime;
                    bool m_expiredTimeHasBeenSet;

                    /**
                     * <p>Agent 业务 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_agentId;
                    bool m_agentIdHasBeenSet;

                    /**
                     * <p>Agent 名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_agentName;
                    bool m_agentNameHasBeenSet;

                    /**
                     * <p>Agent 版本 ID（十进制字符串）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_versionId;
                    bool m_versionIdHasBeenSet;

                    /**
                     * <p>版本名称，如 prod-3</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_versionName;
                    bool m_versionNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEVOLUTIONTODO_H_
