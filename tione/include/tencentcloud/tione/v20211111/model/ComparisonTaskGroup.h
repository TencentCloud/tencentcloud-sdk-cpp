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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONTASKGROUP_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONTASKGROUP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ComparisonModelIdentity.h>
#include <tencentcloud/tione/v20211111/model/ComparisonTemplateBrief.h>
#include <tencentcloud/tione/v20211111/model/ComparisonTaskOption.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 按模型身份、评测类别和评测模板划分的对比分组，含当前执行记录与全部候选执行记录
                */
                class ComparisonTaskGroup : public AbstractModel
                {
                public:
                    ComparisonTaskGroup();
                    ~ComparisonTaskGroup() = default;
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
                     * 获取该分组使用的评测模板
                     * @return Template 该分组使用的评测模板
                     * 
                     */
                    ComparisonTemplateBrief GetTemplate() const;

                    /**
                     * 设置该分组使用的评测模板
                     * @param _template 该分组使用的评测模板
                     * 
                     */
                    void SetTemplate(const ComparisonTemplateBrief& _template);

                    /**
                     * 判断参数 Template 是否已赋值
                     * @return Template 是否已赋值
                     * 
                     */
                    bool TemplateHasBeenSet() const;

                    /**
                     * 获取当前用于对比的执行记录；请求未指定时取该分组排序第一的执行记录
                     * @return CurrentTask 当前用于对比的执行记录；请求未指定时取该分组排序第一的执行记录
                     * 
                     */
                    ComparisonTaskOption GetCurrentTask() const;

                    /**
                     * 设置当前用于对比的执行记录；请求未指定时取该分组排序第一的执行记录
                     * @param _currentTask 当前用于对比的执行记录；请求未指定时取该分组排序第一的执行记录
                     * 
                     */
                    void SetCurrentTask(const ComparisonTaskOption& _currentTask);

                    /**
                     * 判断参数 CurrentTask 是否已赋值
                     * @return CurrentTask 是否已赋值
                     * 
                     */
                    bool CurrentTaskHasBeenSet() const;

                    /**
                     * 获取当前分组全部有权限、状态为 COMPLETED 的 execution 元信息
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Tasks 当前分组全部有权限、状态为 COMPLETED 的 execution 元信息
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ComparisonTaskOption> GetTasks() const;

                    /**
                     * 设置当前分组全部有权限、状态为 COMPLETED 的 execution 元信息
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tasks 当前分组全部有权限、状态为 COMPLETED 的 execution 元信息
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTasks(const std::vector<ComparisonTaskOption>& _tasks);

                    /**
                     * 判断参数 Tasks 是否已赋值
                     * @return Tasks 是否已赋值
                     * 
                     */
                    bool TasksHasBeenSet() const;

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
                     * 该分组使用的评测模板
                     */
                    ComparisonTemplateBrief m_template;
                    bool m_templateHasBeenSet;

                    /**
                     * 当前用于对比的执行记录；请求未指定时取该分组排序第一的执行记录
                     */
                    ComparisonTaskOption m_currentTask;
                    bool m_currentTaskHasBeenSet;

                    /**
                     * 当前分组全部有权限、状态为 COMPLETED 的 execution 元信息
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ComparisonTaskOption> m_tasks;
                    bool m_tasksHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONTASKGROUP_H_
