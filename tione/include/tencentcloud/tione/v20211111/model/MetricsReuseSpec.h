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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_METRICSREUSESPEC_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_METRICSREUSESPEC_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvaluationEventAttachment.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测复用指标的配置
                */
                class MetricsReuseSpec : public AbstractModel
                {
                public:
                    MetricsReuseSpec();
                    ~MetricsReuseSpec() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取评测ID
                     * @return TaskId 评测ID
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置评测ID
                     * @param _taskId 评测ID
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
                     * 获取评测名称
                     * @return TaskName 评测名称
                     * 
                     */
                    std::string GetTaskName() const;

                    /**
                     * 设置评测名称
                     * @param _taskName 评测名称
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
                     * 获取被复用的模型名称
                     * @return ModelName 被复用的模型名称
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置被复用的模型名称
                     * @param _modelName 被复用的模型名称
                     * 
                     */
                    void SetModelName(const std::string& _modelName);

                    /**
                     * 判断参数 ModelName 是否已赋值
                     * @return ModelName 是否已赋值
                     * 
                     */
                    bool ModelNameHasBeenSet() const;

                    /**
                     * 获取被复用的数据集名称
                     * @return DatasetName 被复用的数据集名称
                     * 
                     */
                    std::string GetDatasetName() const;

                    /**
                     * 设置被复用的数据集名称
                     * @param _datasetName 被复用的数据集名称
                     * 
                     */
                    void SetDatasetName(const std::string& _datasetName);

                    /**
                     * 判断参数 DatasetName 是否已赋值
                     * @return DatasetName 是否已赋值
                     * 
                     */
                    bool DatasetNameHasBeenSet() const;

                    /**
                     * 获取用户复用的指标
                     * @return Attachments 用户复用的指标
                     * 
                     */
                    std::vector<EvaluationEventAttachment> GetAttachments() const;

                    /**
                     * 设置用户复用的指标
                     * @param _attachments 用户复用的指标
                     * 
                     */
                    void SetAttachments(const std::vector<EvaluationEventAttachment>& _attachments);

                    /**
                     * 判断参数 Attachments 是否已赋值
                     * @return Attachments 是否已赋值
                     * 
                     */
                    bool AttachmentsHasBeenSet() const;

                    /**
                     * 获取性能评测复用：复用该任务下该模型的哪个压测配置（PerformanceEvaluationConfig.Name）的全部结果
                     * @return PerformanceEvaluationConfigName 性能评测复用：复用该任务下该模型的哪个压测配置（PerformanceEvaluationConfig.Name）的全部结果
                     * 
                     */
                    std::string GetPerformanceEvaluationConfigName() const;

                    /**
                     * 设置性能评测复用：复用该任务下该模型的哪个压测配置（PerformanceEvaluationConfig.Name）的全部结果
                     * @param _performanceEvaluationConfigName 性能评测复用：复用该任务下该模型的哪个压测配置（PerformanceEvaluationConfig.Name）的全部结果
                     * 
                     */
                    void SetPerformanceEvaluationConfigName(const std::string& _performanceEvaluationConfigName);

                    /**
                     * 判断参数 PerformanceEvaluationConfigName 是否已赋值
                     * @return PerformanceEvaluationConfigName 是否已赋值
                     * 
                     */
                    bool PerformanceEvaluationConfigNameHasBeenSet() const;

                private:

                    /**
                     * 评测ID
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 评测名称
                     */
                    std::string m_taskName;
                    bool m_taskNameHasBeenSet;

                    /**
                     * 被复用的模型名称
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * 被复用的数据集名称
                     */
                    std::string m_datasetName;
                    bool m_datasetNameHasBeenSet;

                    /**
                     * 用户复用的指标
                     */
                    std::vector<EvaluationEventAttachment> m_attachments;
                    bool m_attachmentsHasBeenSet;

                    /**
                     * 性能评测复用：复用该任务下该模型的哪个压测配置（PerformanceEvaluationConfig.Name）的全部结果
                     */
                    std::string m_performanceEvaluationConfigName;
                    bool m_performanceEvaluationConfigNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_METRICSREUSESPEC_H_
