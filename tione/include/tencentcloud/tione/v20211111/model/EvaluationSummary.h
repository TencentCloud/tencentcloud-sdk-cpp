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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONSUMMARY_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONSUMMARY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ObjectiveMetric.h>
#include <tencentcloud/tione/v20211111/model/SubjectiveMetric.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * EvaluationSummary
                */
                class EvaluationSummary : public AbstractModel
                {
                public:
                    EvaluationSummary();
                    ~EvaluationSummary() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取任务id
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TaskId 任务id
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置任务id
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _taskId 任务id
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取评测类型
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EvaluationType 评测类型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEvaluationType() const;

                    /**
                     * 设置评测类型
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _evaluationType 评测类型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEvaluationType(const std::string& _evaluationType);

                    /**
                     * 判断参数 EvaluationType 是否已赋值
                     * @return EvaluationType 是否已赋值
                     * 
                     */
                    bool EvaluationTypeHasBeenSet() const;

                    /**
                     * 获取创建时间
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreateTime 创建时间
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置创建时间
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _createTime 创建时间
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取客观评测指标
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ObjectiveMetrics 客观评测指标
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ObjectiveMetric> GetObjectiveMetrics() const;

                    /**
                     * 设置客观评测指标
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _objectiveMetrics 客观评测指标
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetObjectiveMetrics(const std::vector<ObjectiveMetric>& _objectiveMetrics);

                    /**
                     * 判断参数 ObjectiveMetrics 是否已赋值
                     * @return ObjectiveMetrics 是否已赋值
                     * 
                     */
                    bool ObjectiveMetricsHasBeenSet() const;

                    /**
                     * 获取主观评测指标
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SubjectiveMetrics 主观评测指标
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<SubjectiveMetric> GetSubjectiveMetrics() const;

                    /**
                     * 设置主观评测指标
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _subjectiveMetrics 主观评测指标
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSubjectiveMetrics(const std::vector<SubjectiveMetric>& _subjectiveMetrics);

                    /**
                     * 判断参数 SubjectiveMetrics 是否已赋值
                     * @return SubjectiveMetrics 是否已赋值
                     * 
                     */
                    bool SubjectiveMetricsHasBeenSet() const;

                    /**
                     * 获取评测名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TaskName 评测名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTaskName() const;

                    /**
                     * 设置评测名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _taskName 评测名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTaskName(const std::string& _taskName);

                    /**
                     * 判断参数 TaskName 是否已赋值
                     * @return TaskName 是否已赋值
                     * 
                     */
                    bool TaskNameHasBeenSet() const;

                private:

                    /**
                     * 任务id
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 评测类型
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_evaluationType;
                    bool m_evaluationTypeHasBeenSet;

                    /**
                     * 创建时间
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * 客观评测指标
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ObjectiveMetric> m_objectiveMetrics;
                    bool m_objectiveMetricsHasBeenSet;

                    /**
                     * 主观评测指标
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<SubjectiveMetric> m_subjectiveMetrics;
                    bool m_subjectiveMetricsHasBeenSet;

                    /**
                     * 评测名称
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_taskName;
                    bool m_taskNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONSUMMARY_H_
