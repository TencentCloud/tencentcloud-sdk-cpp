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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONCURRENTTASKSELECTION_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONCURRENTTASKSELECTION_H_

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
                * 指定某个分组使用哪个执行记录作为当前对比对象
                */
                class ComparisonCurrentTaskSelection : public AbstractModel
                {
                public:
                    ComparisonCurrentTaskSelection();
                    ~ComparisonCurrentTaskSelection() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取模型身份
                     * @return Model 模型身份
                     * 
                     */
                    ComparisonModelIdentity GetModel() const;

                    /**
                     * 设置模型身份
                     * @param _model 模型身份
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
                     * 获取评测模板ID，与模型身份、评测类别共同定位一个对比分组
                     * @return EvaluationTemplateId 评测模板ID，与模型身份、评测类别共同定位一个对比分组
                     * 
                     */
                    std::string GetEvaluationTemplateId() const;

                    /**
                     * 设置评测模板ID，与模型身份、评测类别共同定位一个对比分组
                     * @param _evaluationTemplateId 评测模板ID，与模型身份、评测类别共同定位一个对比分组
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
                     * 获取该分组使用的执行记录ID；必须落在该分组的候选执行记录里，否则报参数错误
                     * @return TaskId 该分组使用的执行记录ID；必须落在该分组的候选执行记录里，否则报参数错误
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置该分组使用的执行记录ID；必须落在该分组的候选执行记录里，否则报参数错误
                     * @param _taskId 该分组使用的执行记录ID；必须落在该分组的候选执行记录里，否则报参数错误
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
                     * 获取必须使用 Context 为当前 TaskId 返回的值，从 0 开始
                     * @return ModelIndex 必须使用 Context 为当前 TaskId 返回的值，从 0 开始
                     * 
                     */
                    int64_t GetModelIndex() const;

                    /**
                     * 设置必须使用 Context 为当前 TaskId 返回的值，从 0 开始
                     * @param _modelIndex 必须使用 Context 为当前 TaskId 返回的值，从 0 开始
                     * 
                     */
                    void SetModelIndex(const int64_t& _modelIndex);

                    /**
                     * 判断参数 ModelIndex 是否已赋值
                     * @return ModelIndex 是否已赋值
                     * 
                     */
                    bool ModelIndexHasBeenSet() const;

                private:

                    /**
                     * 模型身份
                     */
                    ComparisonModelIdentity m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * 评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测
                     */
                    std::string m_category;
                    bool m_categoryHasBeenSet;

                    /**
                     * 评测模板ID，与模型身份、评测类别共同定位一个对比分组
                     */
                    std::string m_evaluationTemplateId;
                    bool m_evaluationTemplateIdHasBeenSet;

                    /**
                     * 该分组使用的执行记录ID；必须落在该分组的候选执行记录里，否则报参数错误
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 必须使用 Context 为当前 TaskId 返回的值，从 0 开始
                     */
                    int64_t m_modelIndex;
                    bool m_modelIndexHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONCURRENTTASKSELECTION_H_
