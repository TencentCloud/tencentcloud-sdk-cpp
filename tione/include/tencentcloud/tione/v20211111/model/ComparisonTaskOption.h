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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONTASKOPTION_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONTASKOPTION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ComparisonModelIdentity.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 可选执行记录的元信息；同一模型在不同执行记录中的模型下标可以不同
                */
                class ComparisonTaskOption : public AbstractModel
                {
                public:
                    ComparisonTaskOption();
                    ~ComparisonTaskOption() = default;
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
                     * 获取是该 TaskId 中的模型下标，从 0 开始 同一模型在不同 execution 中的下标可以不同，前端必须原样回传，不能跨 execution 复用 与其它接口响应中从 1 开始的 ModelIndex 不是同一口径
                     * @return ModelIndex 是该 TaskId 中的模型下标，从 0 开始 同一模型在不同 execution 中的下标可以不同，前端必须原样回传，不能跨 execution 复用 与其它接口响应中从 1 开始的 ModelIndex 不是同一口径
                     * 
                     */
                    int64_t GetModelIndex() const;

                    /**
                     * 设置是该 TaskId 中的模型下标，从 0 开始 同一模型在不同 execution 中的下标可以不同，前端必须原样回传，不能跨 execution 复用 与其它接口响应中从 1 开始的 ModelIndex 不是同一口径
                     * @param _modelIndex 是该 TaskId 中的模型下标，从 0 开始 同一模型在不同 execution 中的下标可以不同，前端必须原样回传，不能跨 execution 复用 与其它接口响应中从 1 开始的 ModelIndex 不是同一口径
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
                     * 获取该执行记录中这个下标对应的模型身份
                     * @return Model 该执行记录中这个下标对应的模型身份
                     * 
                     */
                    ComparisonModelIdentity GetModel() const;

                    /**
                     * 设置该执行记录中这个下标对应的模型身份
                     * @param _model 该执行记录中这个下标对应的模型身份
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
                     * 获取评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测
                     * @return Category 评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测
                     * 
                     */
                    std::string GetCategory() const;

                    /**
                     * 设置评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测
                     * @param _category 评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测
                     * 
                     */
                    void SetCategory(const std::string& _category);

                    /**
                     * 判断参数 Category 是否已赋值
                     * @return Category 是否已赋值
                     * 
                     */
                    bool CategoryHasBeenSet() const;

                    /**
                     * 获取该执行记录使用的评测模板ID
                     * @return EvaluationTemplateId 该执行记录使用的评测模板ID
                     * 
                     */
                    std::string GetEvaluationTemplateId() const;

                    /**
                     * 设置该执行记录使用的评测模板ID
                     * @param _evaluationTemplateId 该执行记录使用的评测模板ID
                     * 
                     */
                    void SetEvaluationTemplateId(const std::string& _evaluationTemplateId);

                    /**
                     * 判断参数 EvaluationTemplateId 是否已赋值
                     * @return EvaluationTemplateId 是否已赋值
                     * 
                     */
                    bool EvaluationTemplateIdHasBeenSet() const;

                    /**
                     * 获取评测模板名称快照，查不到时为空，由前端退回展示模板ID
                     * @return EvaluationTemplateName 评测模板名称快照，查不到时为空，由前端退回展示模板ID
                     * 
                     */
                    std::string GetEvaluationTemplateName() const;

                    /**
                     * 设置评测模板名称快照，查不到时为空，由前端退回展示模板ID
                     * @param _evaluationTemplateName 评测模板名称快照，查不到时为空，由前端退回展示模板ID
                     * 
                     */
                    void SetEvaluationTemplateName(const std::string& _evaluationTemplateName);

                    /**
                     * 判断参数 EvaluationTemplateName 是否已赋值
                     * @return EvaluationTemplateName 是否已赋值
                     * 
                     */
                    bool EvaluationTemplateNameHasBeenSet() const;

                    /**
                     * 获取任务名称
                     * @return TaskName 任务名称
                     * 
                     */
                    std::string GetTaskName() const;

                    /**
                     * 设置任务名称
                     * @param _taskName 任务名称
                     * 
                     */
                    void SetTaskName(const std::string& _taskName);

                    /**
                     * 判断参数 TaskName 是否已赋值
                     * @return TaskName 是否已赋值
                     * 
                     */
                    bool TaskNameHasBeenSet() const;

                    /**
                     * 获取执行记录结束时间
                     * @return EndTime 执行记录结束时间
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置执行记录结束时间
                     * @param _endTime 执行记录结束时间
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取逻辑任务内的执行序号，从 1 开始
                     * @return ExecutionSeq 逻辑任务内的执行序号，从 1 开始
                     * 
                     */
                    int64_t GetExecutionSeq() const;

                    /**
                     * 设置逻辑任务内的执行序号，从 1 开始
                     * @param _executionSeq 逻辑任务内的执行序号，从 1 开始
                     * 
                     */
                    void SetExecutionSeq(const int64_t& _executionSeq);

                    /**
                     * 判断参数 ExecutionSeq 是否已赋值
                     * @return ExecutionSeq 是否已赋值
                     * 
                     */
                    bool ExecutionSeqHasBeenSet() const;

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
                     * 是该 TaskId 中的模型下标，从 0 开始 同一模型在不同 execution 中的下标可以不同，前端必须原样回传，不能跨 execution 复用 与其它接口响应中从 1 开始的 ModelIndex 不是同一口径
                     */
                    int64_t m_modelIndex;
                    bool m_modelIndexHasBeenSet;

                    /**
                     * 该执行记录中这个下标对应的模型身份
                     */
                    ComparisonModelIdentity m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * 评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测
                     */
                    std::string m_category;
                    bool m_categoryHasBeenSet;

                    /**
                     * 该执行记录使用的评测模板ID
                     */
                    std::string m_evaluationTemplateId;
                    bool m_evaluationTemplateIdHasBeenSet;

                    /**
                     * 评测模板名称快照，查不到时为空，由前端退回展示模板ID
                     */
                    std::string m_evaluationTemplateName;
                    bool m_evaluationTemplateNameHasBeenSet;

                    /**
                     * 任务名称
                     */
                    std::string m_taskName;
                    bool m_taskNameHasBeenSet;

                    /**
                     * 执行记录结束时间
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * 逻辑任务内的执行序号，从 1 开始
                     */
                    int64_t m_executionSeq;
                    bool m_executionSeqHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONTASKOPTION_H_
