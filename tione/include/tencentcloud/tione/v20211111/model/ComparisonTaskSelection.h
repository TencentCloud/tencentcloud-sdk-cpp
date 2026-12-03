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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONTASKSELECTION_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONTASKSELECTION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ComparisonEvaluationSetSelection.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 查询对比结果时指定的执行记录、模型下标与评测项指标范围
                */
                class ComparisonTaskSelection : public AbstractModel
                {
                public:
                    ComparisonTaskSelection();
                    ~ComparisonTaskSelection() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取执行记录ID
                     * @return TaskId 执行记录ID
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置执行记录ID
                     * @param _taskId 执行记录ID
                     * 
                     */
                    void SetTaskId(const std::string& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取必须原样使用 Context 为当前 TaskId 返回的值，不能由前端计算或跨 execution 复用 从 0 开始，与其它接口响应中从 1 开始的 ModelIndex 不是同一口径
                     * @return ModelIndex 必须原样使用 Context 为当前 TaskId 返回的值，不能由前端计算或跨 execution 复用 从 0 开始，与其它接口响应中从 1 开始的 ModelIndex 不是同一口径
                     * 
                     */
                    int64_t GetModelIndex() const;

                    /**
                     * 设置必须原样使用 Context 为当前 TaskId 返回的值，不能由前端计算或跨 execution 复用 从 0 开始，与其它接口响应中从 1 开始的 ModelIndex 不是同一口径
                     * @param _modelIndex 必须原样使用 Context 为当前 TaskId 返回的值，不能由前端计算或跨 execution 复用 从 0 开始，与其它接口响应中从 1 开始的 ModelIndex 不是同一口径
                     * 
                     */
                    void SetModelIndex(const int64_t& _modelIndex);

                    /**
                     * 判断参数 ModelIndex 是否已赋值
                     * @return ModelIndex 是否已赋值
                     * 
                     */
                    bool ModelIndexHasBeenSet() const;

                    /**
                     * 获取该模型要查询的评测项与指标范围
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EvaluationSetSelections 该模型要查询的评测项与指标范围
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ComparisonEvaluationSetSelection> GetEvaluationSetSelections() const;

                    /**
                     * 设置该模型要查询的评测项与指标范围
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _evaluationSetSelections 该模型要查询的评测项与指标范围
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEvaluationSetSelections(const std::vector<ComparisonEvaluationSetSelection>& _evaluationSetSelections);

                    /**
                     * 判断参数 EvaluationSetSelections 是否已赋值
                     * @return EvaluationSetSelections 是否已赋值
                     * 
                     */
                    bool EvaluationSetSelectionsHasBeenSet() const;

                private:

                    /**
                     * 执行记录ID
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 必须原样使用 Context 为当前 TaskId 返回的值，不能由前端计算或跨 execution 复用 从 0 开始，与其它接口响应中从 1 开始的 ModelIndex 不是同一口径
                     */
                    int64_t m_modelIndex;
                    bool m_modelIndexHasBeenSet;

                    /**
                     * 该模型要查询的评测项与指标范围
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ComparisonEvaluationSetSelection> m_evaluationSetSelections;
                    bool m_evaluationSetSelectionsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONTASKSELECTION_H_
