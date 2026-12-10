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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEVOLUTIONCONFLICT_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEVOLUTIONCONFLICT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionSide.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * 一个冲突组
                */
                class MemoryEvolutionConflict : public AbstractModel
                {
                public:
                    MemoryEvolutionConflict();
                    ~MemoryEvolutionConflict() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>冲突组 ID，只在所属进化记录下有效</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ConflictGroupId <p>冲突组 ID，只在所属进化记录下有效</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetConflictGroupId() const;

                    /**
                     * 设置<p>冲突组 ID，只在所属进化记录下有效</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _conflictGroupId <p>冲突组 ID，只在所属进化记录下有效</p>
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
                     * 获取<p>冲突点</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Point <p>冲突点</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPoint() const;

                    /**
                     * 设置<p>冲突点</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _point <p>冲突点</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPoint(const std::string& _point);

                    /**
                     * 判断参数 Point 是否已赋值
                     * @return Point 是否已赋值
                     * 
                     */
                    bool PointHasBeenSet() const;

                    /**
                     * 获取<p>冲突的各方</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SideSet <p>冲突的各方</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<MemoryEvolutionSide> GetSideSet() const;

                    /**
                     * 设置<p>冲突的各方</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sideSet <p>冲突的各方</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSideSet(const std::vector<MemoryEvolutionSide>& _sideSet);

                    /**
                     * 判断参数 SideSet 是否已赋值
                     * @return SideSet 是否已赋值
                     * 
                     */
                    bool SideSetHasBeenSet() const;

                    /**
                     * 获取<p>默认候选：SIDE_N 或 REJECT</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DefaultCandidate <p>默认候选：SIDE_N 或 REJECT</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDefaultCandidate() const;

                    /**
                     * 设置<p>默认候选：SIDE_N 或 REJECT</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _defaultCandidate <p>默认候选：SIDE_N 或 REJECT</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDefaultCandidate(const std::string& _defaultCandidate);

                    /**
                     * 判断参数 DefaultCandidate 是否已赋值
                     * @return DefaultCandidate 是否已赋值
                     * 
                     */
                    bool DefaultCandidateHasBeenSet() const;

                    /**
                     * 获取<p>已选候选：SIDE_N，或 REJECT（整组驳回，不发布任何一方）；空串表示还没选</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ChosenCandidate <p>已选候选：SIDE_N，或 REJECT（整组驳回，不发布任何一方）；空串表示还没选</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetChosenCandidate() const;

                    /**
                     * 设置<p>已选候选：SIDE_N，或 REJECT（整组驳回，不发布任何一方）；空串表示还没选</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _chosenCandidate <p>已选候选：SIDE_N，或 REJECT（整组驳回，不发布任何一方）；空串表示还没选</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetChosenCandidate(const std::string& _chosenCandidate);

                    /**
                     * 判断参数 ChosenCandidate 是否已赋值
                     * @return ChosenCandidate 是否已赋值
                     * 
                     */
                    bool ChosenCandidateHasBeenSet() const;

                    /**
                     * 获取<p>是否已确认。批准前所有未被驳回的变更下的冲突组都必须已确认</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Confirmed <p>是否已确认。批准前所有未被驳回的变更下的冲突组都必须已确认</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetConfirmed() const;

                    /**
                     * 设置<p>是否已确认。批准前所有未被驳回的变更下的冲突组都必须已确认</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _confirmed <p>是否已确认。批准前所有未被驳回的变更下的冲突组都必须已确认</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetConfirmed(const bool& _confirmed);

                    /**
                     * 判断参数 Confirmed 是否已赋值
                     * @return Confirmed 是否已赋值
                     * 
                     */
                    bool ConfirmedHasBeenSet() const;

                private:

                    /**
                     * <p>冲突组 ID，只在所属进化记录下有效</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_conflictGroupId;
                    bool m_conflictGroupIdHasBeenSet;

                    /**
                     * <p>冲突点</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_point;
                    bool m_pointHasBeenSet;

                    /**
                     * <p>冲突的各方</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<MemoryEvolutionSide> m_sideSet;
                    bool m_sideSetHasBeenSet;

                    /**
                     * <p>默认候选：SIDE_N 或 REJECT</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_defaultCandidate;
                    bool m_defaultCandidateHasBeenSet;

                    /**
                     * <p>已选候选：SIDE_N，或 REJECT（整组驳回，不发布任何一方）；空串表示还没选</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_chosenCandidate;
                    bool m_chosenCandidateHasBeenSet;

                    /**
                     * <p>是否已确认。批准前所有未被驳回的变更下的冲突组都必须已确认</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_confirmed;
                    bool m_confirmedHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEVOLUTIONCONFLICT_H_
