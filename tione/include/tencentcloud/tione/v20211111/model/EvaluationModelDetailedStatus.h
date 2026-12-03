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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMODELDETAILEDSTATUS_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMODELDETAILEDSTATUS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvaluationDatasetDetailedStatus.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测任务的模型是否已评测的状态
                */
                class EvaluationModelDetailedStatus : public AbstractModel
                {
                public:
                    EvaluationModelDetailedStatus();
                    ~EvaluationModelDetailedStatus() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取模型名
                     * @return ModelName 模型名
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置模型名
                     * @param _modelName 模型名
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
                     * 获取模型索引，从1开始
                     * @return ModelIndex 模型索引，从1开始
                     * 
                     */
                    int64_t GetModelIndex() const;

                    /**
                     * 设置模型索引，从1开始
                     * @param _modelIndex 模型索引，从1开始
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
                     * 获取该模型的评测状态，和ObjevalEvent保持一致
                     * @return Status 该模型的评测状态，和ObjevalEvent保持一致
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置该模型的评测状态，和ObjevalEvent保持一致
                     * @param _status 该模型的评测状态，和ObjevalEvent保持一致
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取模型下数据集的评测状态
                     * @return DatasetStatuses 模型下数据集的评测状态
                     * 
                     */
                    std::vector<EvaluationDatasetDetailedStatus> GetDatasetStatuses() const;

                    /**
                     * 设置模型下数据集的评测状态
                     * @param _datasetStatuses 模型下数据集的评测状态
                     * 
                     */
                    void SetDatasetStatuses(const std::vector<EvaluationDatasetDetailedStatus>& _datasetStatuses);

                    /**
                     * 判断参数 DatasetStatuses 是否已赋值
                     * @return DatasetStatuses 是否已赋值
                     * 
                     */
                    bool DatasetStatusesHasBeenSet() const;

                private:

                    /**
                     * 模型名
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * 模型索引，从1开始
                     */
                    int64_t m_modelIndex;
                    bool m_modelIndexHasBeenSet;

                    /**
                     * 该模型的评测状态，和ObjevalEvent保持一致
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * 模型下数据集的评测状态
                     */
                    std::vector<EvaluationDatasetDetailedStatus> m_datasetStatuses;
                    bool m_datasetStatusesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMODELDETAILEDSTATUS_H_
