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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYCONFLICTDECISION_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYCONFLICTDECISION_H_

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
                * 对一个冲突组的选择
                */
                class MemoryConflictDecision : public AbstractModel
                {
                public:
                    MemoryConflictDecision();
                    ~MemoryConflictDecision() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取冲突组 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ConflictGroupId 冲突组 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetConflictGroupId() const;

                    /**
                     * 设置冲突组 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _conflictGroupId 冲突组 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetConflictGroupId(const std::string& _conflictGroupId);

                    /**
                     * 判断参数 ConflictGroupId 是否已赋值
                     * @return ConflictGroupId 是否已赋值
                     * 
                     */
                    bool ConflictGroupIdHasBeenSet() const;

                    /**
                     * 获取选择：SIDE_N（N 为正整数），或 REJECT（整组驳回，不发布任何一方）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Candidate 选择：SIDE_N（N 为正整数），或 REJECT（整组驳回，不发布任何一方）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCandidate() const;

                    /**
                     * 设置选择：SIDE_N（N 为正整数），或 REJECT（整组驳回，不发布任何一方）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _candidate 选择：SIDE_N（N 为正整数），或 REJECT（整组驳回，不发布任何一方）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCandidate(const std::string& _candidate);

                    /**
                     * 判断参数 Candidate 是否已赋值
                     * @return Candidate 是否已赋值
                     * 
                     */
                    bool CandidateHasBeenSet() const;

                private:

                    /**
                     * 冲突组 ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_conflictGroupId;
                    bool m_conflictGroupIdHasBeenSet;

                    /**
                     * 选择：SIDE_N（N 为正整数），或 REJECT（整组驳回，不发布任何一方）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_candidate;
                    bool m_candidateHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYCONFLICTDECISION_H_
