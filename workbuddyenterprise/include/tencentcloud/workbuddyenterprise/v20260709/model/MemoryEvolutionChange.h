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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEVOLUTIONCHANGE_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEVOLUTIONCHANGE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionSource.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionConflict.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * 一条待审变更
                */
                class MemoryEvolutionChange : public AbstractModel
                {
                public:
                    MemoryEvolutionChange();
                    ~MemoryEvolutionChange() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>变更 ID，使用 kinfra 返回的 ID，只在所属进化记录下有效</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ChangeId <p>变更 ID，使用 kinfra 返回的 ID，只在所属进化记录下有效</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetChangeId() const;

                    /**
                     * 设置<p>变更 ID，使用 kinfra 返回的 ID，只在所属进化记录下有效</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _changeId <p>变更 ID，使用 kinfra 返回的 ID，只在所属进化记录下有效</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>变更操作：ADD / UPDATE / DELETE。UPDATE / DELETE 暂无目标条目 ID 与修改前正文</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Operation <p>变更操作：ADD / UPDATE / DELETE。UPDATE / DELETE 暂无目标条目 ID 与修改前正文</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetOperation() const;

                    /**
                     * 设置<p>变更操作：ADD / UPDATE / DELETE。UPDATE / DELETE 暂无目标条目 ID 与修改前正文</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _operation <p>变更操作：ADD / UPDATE / DELETE。UPDATE / DELETE 暂无目标条目 ID 与修改前正文</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetOperation(const std::string& _operation);

                    /**
                     * 判断参数 Operation 是否已赋值
                     * @return Operation 是否已赋值
                     * 
                     */
                    bool OperationHasBeenSet() const;

                    /**
                     * 获取<p>领域标识（平台 kebab-case 标识，中文展示名的映射待定）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Domain <p>领域标识（平台 kebab-case 标识，中文展示名的映射待定）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDomain() const;

                    /**
                     * 设置<p>领域标识（平台 kebab-case 标识，中文展示名的映射待定）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _domain <p>领域标识（平台 kebab-case 标识，中文展示名的映射待定）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDomain(const std::string& _domain);

                    /**
                     * 判断参数 Domain 是否已赋值
                     * @return Domain 是否已赋值
                     * 
                     */
                    bool DomainHasBeenSet() const;

                    /**
                     * 获取<p>主题标识（平台 kebab-case 标识）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Topic <p>主题标识（平台 kebab-case 标识）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTopic() const;

                    /**
                     * 设置<p>主题标识（平台 kebab-case 标识）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _topic <p>主题标识（平台 kebab-case 标识）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTopic(const std::string& _topic);

                    /**
                     * 判断参数 Topic 是否已赋值
                     * @return Topic 是否已赋值
                     * 
                     */
                    bool TopicHasBeenSet() const;

                    /**
                     * 获取<p>标题</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Title <p>标题</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTitle() const;

                    /**
                     * 设置<p>标题</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _title <p>标题</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>正文</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Body <p>正文</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetBody() const;

                    /**
                     * 设置<p>正文</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _body <p>正文</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>变更理由</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Rationale <p>变更理由</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetRationale() const;

                    /**
                     * 设置<p>变更理由</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _rationale <p>变更理由</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetRationale(const std::string& _rationale);

                    /**
                     * 判断参数 Rationale 是否已赋值
                     * @return Rationale 是否已赋值
                     * 
                     */
                    bool RationaleHasBeenSet() const;

                    /**
                     * 获取<p>支持这条变更的人数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SupportCount <p>支持这条变更的人数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetSupportCount() const;

                    /**
                     * 设置<p>支持这条变更的人数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _supportCount <p>支持这条变更的人数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSupportCount(const int64_t& _supportCount);

                    /**
                     * 判断参数 SupportCount 是否已赋值
                     * @return SupportCount 是否已赋值
                     * 
                     */
                    bool SupportCountHasBeenSet() const;

                    /**
                     * 获取<p>true 表示本条在本轮不发布</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Rejected <p>true 表示本条在本轮不发布</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetRejected() const;

                    /**
                     * 设置<p>true 表示本条在本轮不发布</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _rejected <p>true 表示本条在本轮不发布</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>驳回原因，Rejected 为 true 时有值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return RejectReason <p>驳回原因，Rejected 为 true 时有值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetRejectReason() const;

                    /**
                     * 设置<p>驳回原因，Rejected 为 true 时有值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _rejectReason <p>驳回原因，Rejected 为 true 时有值</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>脱敏来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SourceSet <p>脱敏来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<MemoryEvolutionSource> GetSourceSet() const;

                    /**
                     * 设置<p>脱敏来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sourceSet <p>脱敏来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSourceSet(const std::vector<MemoryEvolutionSource>& _sourceSet);

                    /**
                     * 判断参数 SourceSet 是否已赋值
                     * @return SourceSet 是否已赋值
                     * 
                     */
                    bool SourceSetHasBeenSet() const;

                    /**
                     * 获取<p>冲突组；一条变更可以有多个</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ConflictGroupSet <p>冲突组；一条变更可以有多个</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<MemoryEvolutionConflict> GetConflictGroupSet() const;

                    /**
                     * 设置<p>冲突组；一条变更可以有多个</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _conflictGroupSet <p>冲突组；一条变更可以有多个</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetConflictGroupSet(const std::vector<MemoryEvolutionConflict>& _conflictGroupSet);

                    /**
                     * 判断参数 ConflictGroupSet 是否已赋值
                     * @return ConflictGroupSet 是否已赋值
                     * 
                     */
                    bool ConflictGroupSetHasBeenSet() const;

                private:

                    /**
                     * <p>变更 ID，使用 kinfra 返回的 ID，只在所属进化记录下有效</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_changeId;
                    bool m_changeIdHasBeenSet;

                    /**
                     * <p>变更操作：ADD / UPDATE / DELETE。UPDATE / DELETE 暂无目标条目 ID 与修改前正文</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_operation;
                    bool m_operationHasBeenSet;

                    /**
                     * <p>领域标识（平台 kebab-case 标识，中文展示名的映射待定）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_domain;
                    bool m_domainHasBeenSet;

                    /**
                     * <p>主题标识（平台 kebab-case 标识）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_topic;
                    bool m_topicHasBeenSet;

                    /**
                     * <p>标题</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_title;
                    bool m_titleHasBeenSet;

                    /**
                     * <p>正文</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_body;
                    bool m_bodyHasBeenSet;

                    /**
                     * <p>变更理由</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_rationale;
                    bool m_rationaleHasBeenSet;

                    /**
                     * <p>支持这条变更的人数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_supportCount;
                    bool m_supportCountHasBeenSet;

                    /**
                     * <p>true 表示本条在本轮不发布</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_rejected;
                    bool m_rejectedHasBeenSet;

                    /**
                     * <p>驳回原因，Rejected 为 true 时有值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_rejectReason;
                    bool m_rejectReasonHasBeenSet;

                    /**
                     * <p>脱敏来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<MemoryEvolutionSource> m_sourceSet;
                    bool m_sourceSetHasBeenSet;

                    /**
                     * <p>冲突组；一条变更可以有多个</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<MemoryEvolutionConflict> m_conflictGroupSet;
                    bool m_conflictGroupSetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEVOLUTIONCHANGE_H_
