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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEVOLUTIONSIDE_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEVOLUTIONSIDE_H_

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
                * 冲突的一方
                */
                class MemoryEvolutionSide : public AbstractModel
                {
                public:
                    MemoryEvolutionSide();
                    ~MemoryEvolutionSide() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取候选值：SIDE_1 / SIDE_2 / …
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Candidate 候选值：SIDE_1 / SIDE_2 / …
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCandidate() const;

                    /**
                     * 设置候选值：SIDE_1 / SIDE_2 / …
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _candidate 候选值：SIDE_1 / SIDE_2 / …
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

                    /**
                     * 获取这一方的陈述
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Statement 这一方的陈述
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetStatement() const;

                    /**
                     * 设置这一方的陈述
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _statement 这一方的陈述
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStatement(const std::string& _statement);

                    /**
                     * 判断参数 Statement 是否已赋值
                     * @return Statement 是否已赋值
                     * 
                     */
                    bool StatementHasBeenSet() const;

                    /**
                     * 获取支持这一方的人数
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SupportCount 支持这一方的人数
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetSupportCount() const;

                    /**
                     * 设置支持这一方的人数
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _supportCount 支持这一方的人数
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

                private:

                    /**
                     * 候选值：SIDE_1 / SIDE_2 / …
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_candidate;
                    bool m_candidateHasBeenSet;

                    /**
                     * 这一方的陈述
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_statement;
                    bool m_statementHasBeenSet;

                    /**
                     * 支持这一方的人数
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_supportCount;
                    bool m_supportCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEVOLUTIONSIDE_H_
