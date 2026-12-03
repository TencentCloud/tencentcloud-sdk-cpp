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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONCOMPARISONMODELSUMMARY_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONCOMPARISONMODELSUMMARY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ComparisonModelIdentity.h>
#include <tencentcloud/tione/v20211111/model/ComparisonTemplateBrief.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 任务报告对比的模型列表项，按模型身份聚合模板任务的统计与模板清单
                */
                class EvaluationComparisonModelSummary : public AbstractModel
                {
                public:
                    EvaluationComparisonModelSummary();
                    ~EvaluationComparisonModelSummary() = default;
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
                     * 获取该模型身份出现过的评测类别，去重
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Categories 该模型身份出现过的评测类别，去重
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetCategories() const;

                    /**
                     * 设置该模型身份出现过的评测类别，去重
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _categories 该模型身份出现过的评测类别，去重
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCategories(const std::vector<std::string>& _categories);

                    /**
                     * 判断参数 Categories 是否已赋值
                     * @return Categories 是否已赋值
                     * 
                     */
                    bool CategoriesHasBeenSet() const;

                    /**
                     * 获取按 MainTaskId 去重后的逻辑任务数
                     * @return TaskCount 按 MainTaskId 去重后的逻辑任务数
                     * 
                     */
                    int64_t GetTaskCount() const;

                    /**
                     * 设置按 MainTaskId 去重后的逻辑任务数
                     * @param _taskCount 按 MainTaskId 去重后的逻辑任务数
                     * 
                     */
                    void SetTaskCount(const int64_t& _taskCount);

                    /**
                     * 判断参数 TaskCount 是否已赋值
                     * @return TaskCount 是否已赋值
                     * 
                     */
                    bool TaskCountHasBeenSet() const;

                    /**
                     * 获取latest execution 状态为 COMPLETED 的逻辑任务数
                     * @return CompletedTaskCount latest execution 状态为 COMPLETED 的逻辑任务数
                     * 
                     */
                    int64_t GetCompletedTaskCount() const;

                    /**
                     * 设置latest execution 状态为 COMPLETED 的逻辑任务数
                     * @param _completedTaskCount latest execution 状态为 COMPLETED 的逻辑任务数
                     * 
                     */
                    void SetCompletedTaskCount(const int64_t& _completedTaskCount);

                    /**
                     * 判断参数 CompletedTaskCount 是否已赋值
                     * @return CompletedTaskCount 是否已赋值
                     * 
                     */
                    bool CompletedTaskCountHasBeenSet() const;

                    /**
                     * 获取该模型身份下已完成执行记录的最近结束时间
                     * @return LatestEvaluationTime 该模型身份下已完成执行记录的最近结束时间
                     * 
                     */
                    std::string GetLatestEvaluationTime() const;

                    /**
                     * 设置该模型身份下已完成执行记录的最近结束时间
                     * @param _latestEvaluationTime 该模型身份下已完成执行记录的最近结束时间
                     * 
                     */
                    void SetLatestEvaluationTime(const std::string& _latestEvaluationTime);

                    /**
                     * 判断参数 LatestEvaluationTime 是否已赋值
                     * @return LatestEvaluationTime 是否已赋值
                     * 
                     */
                    bool LatestEvaluationTimeHasBeenSet() const;

                    /**
                     * 获取该模型身份关联过的评测模板，按评测类别加模板ID去重，名称取最近一次快照
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Templates 该模型身份关联过的评测模板，按评测类别加模板ID去重，名称取最近一次快照
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ComparisonTemplateBrief> GetTemplates() const;

                    /**
                     * 设置该模型身份关联过的评测模板，按评测类别加模板ID去重，名称取最近一次快照
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _templates 该模型身份关联过的评测模板，按评测类别加模板ID去重，名称取最近一次快照
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTemplates(const std::vector<ComparisonTemplateBrief>& _templates);

                    /**
                     * 判断参数 Templates 是否已赋值
                     * @return Templates 是否已赋值
                     * 
                     */
                    bool TemplatesHasBeenSet() const;

                private:

                    /**
                     * 模型身份
                     */
                    ComparisonModelIdentity m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * 该模型身份出现过的评测类别，去重
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_categories;
                    bool m_categoriesHasBeenSet;

                    /**
                     * 按 MainTaskId 去重后的逻辑任务数
                     */
                    int64_t m_taskCount;
                    bool m_taskCountHasBeenSet;

                    /**
                     * latest execution 状态为 COMPLETED 的逻辑任务数
                     */
                    int64_t m_completedTaskCount;
                    bool m_completedTaskCountHasBeenSet;

                    /**
                     * 该模型身份下已完成执行记录的最近结束时间
                     */
                    std::string m_latestEvaluationTime;
                    bool m_latestEvaluationTimeHasBeenSet;

                    /**
                     * 该模型身份关联过的评测模板，按评测类别加模板ID去重，名称取最近一次快照
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ComparisonTemplateBrief> m_templates;
                    bool m_templatesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONCOMPARISONMODELSUMMARY_H_
