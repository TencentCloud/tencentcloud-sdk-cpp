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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONTASKRESULT_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONTASKRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ComparisonModelIdentity.h>
#include <tencentcloud/tione/v20211111/model/ComparisonEvaluationSetResult.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 单个执行记录中单个模型的对比结果
                */
                class ComparisonTaskResult : public AbstractModel
                {
                public:
                    ComparisonTaskResult();
                    ~ComparisonTaskResult() = default;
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
                     * 获取该执行记录所属的逻辑任务ID
                     * @return MainTaskId 该执行记录所属的逻辑任务ID
                     * 
                     */
                    std::string GetMainTaskId() const;

                    /**
                     * 设置该执行记录所属的逻辑任务ID
                     * @param _mainTaskId 该执行记录所属的逻辑任务ID
                     * 
                     */
                    void SetMainTaskId(const std::string& _mainTaskId);

                    /**
                     * 判断参数 MainTaskId 是否已赋值
                     * @return MainTaskId 是否已赋值
                     * 
                     */
                    bool MainTaskIdHasBeenSet() const;

                    /**
                     * 获取该执行记录中的模型下标，从 0 开始，与请求原样对应
                     * @return ModelIndex 该执行记录中的模型下标，从 0 开始，与请求原样对应
                     * 
                     */
                    int64_t GetModelIndex() const;

                    /**
                     * 设置该执行记录中的模型下标，从 0 开始，与请求原样对应
                     * @param _modelIndex 该执行记录中的模型下标，从 0 开始，与请求原样对应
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
                     * 获取该下标对应的模型身份
                     * @return Model 该下标对应的模型身份
                     * 
                     */
                    ComparisonModelIdentity GetModel() const;

                    /**
                     * 设置该下标对应的模型身份
                     * @param _model 该下标对应的模型身份
                     * 
                     */
                    void SetModel(const ComparisonModelIdentity& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取按评测项组织的指标结果
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EvaluationSetResults 按评测项组织的指标结果
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ComparisonEvaluationSetResult> GetEvaluationSetResults() const;

                    /**
                     * 设置按评测项组织的指标结果
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _evaluationSetResults 按评测项组织的指标结果
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEvaluationSetResults(const std::vector<ComparisonEvaluationSetResult>& _evaluationSetResults);

                    /**
                     * 判断参数 EvaluationSetResults 是否已赋值
                     * @return EvaluationSetResults 是否已赋值
                     * 
                     */
                    bool EvaluationSetResultsHasBeenSet() const;

                private:

                    /**
                     * 执行记录ID
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 该执行记录所属的逻辑任务ID
                     */
                    std::string m_mainTaskId;
                    bool m_mainTaskIdHasBeenSet;

                    /**
                     * 该执行记录中的模型下标，从 0 开始，与请求原样对应
                     */
                    int64_t m_modelIndex;
                    bool m_modelIndexHasBeenSet;

                    /**
                     * 该下标对应的模型身份
                     */
                    ComparisonModelIdentity m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * 按评测项组织的指标结果
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ComparisonEvaluationSetResult> m_evaluationSetResults;
                    bool m_evaluationSetResultsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONTASKRESULT_H_
