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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_MODELMETRICS_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_MODELMETRICS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ModelDatasetMetrics.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 模型的指标
                */
                class ModelMetrics : public AbstractModel
                {
                public:
                    ModelMetrics();
                    ~ModelMetrics() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取模型索引，从1开始
                     * @return ModelIndex 模型索引，从1开始
                     * 
                     */
                    uint64_t GetModelIndex() const;

                    /**
                     * 设置模型索引，从1开始
                     * @param _modelIndex 模型索引，从1开始
                     * 
                     */
                    void SetModelIndex(const uint64_t& _modelIndex);

                    /**
                     * 判断参数 ModelIndex 是否已赋值
                     * @return ModelIndex 是否已赋值
                     * 
                     */
                    bool ModelIndexHasBeenSet() const;

                    /**
                     * 获取该模型在所有数据集下的所有指标
                     * @return DatasetScores 该模型在所有数据集下的所有指标
                     * 
                     */
                    std::vector<ModelDatasetMetrics> GetDatasetScores() const;

                    /**
                     * 设置该模型在所有数据集下的所有指标
                     * @param _datasetScores 该模型在所有数据集下的所有指标
                     * 
                     */
                    void SetDatasetScores(const std::vector<ModelDatasetMetrics>& _datasetScores);

                    /**
                     * 判断参数 DatasetScores 是否已赋值
                     * @return DatasetScores 是否已赋值
                     * 
                     */
                    bool DatasetScoresHasBeenSet() const;

                    /**
                     * 获取模型的分数
                     * @return ModelScore 模型的分数
                     * 
                     */
                    double GetModelScore() const;

                    /**
                     * 设置模型的分数
                     * @param _modelScore 模型的分数
                     * 
                     */
                    void SetModelScore(const double& _modelScore);

                    /**
                     * 判断参数 ModelScore 是否已赋值
                     * @return ModelScore 是否已赋值
                     * 
                     */
                    bool ModelScoreHasBeenSet() const;

                    /**
                     * 获取该分数是否**无效**
                     * @return IsScoreInvalid 该分数是否**无效**
                     * 
                     */
                    bool GetIsScoreInvalid() const;

                    /**
                     * 设置该分数是否**无效**
                     * @param _isScoreInvalid 该分数是否**无效**
                     * 
                     */
                    void SetIsScoreInvalid(const bool& _isScoreInvalid);

                    /**
                     * 判断参数 IsScoreInvalid 是否已赋值
                     * @return IsScoreInvalid 是否已赋值
                     * 
                     */
                    bool IsScoreInvalidHasBeenSet() const;

                    /**
                     * 获取模型名称
                     * @return ModelName 模型名称
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置模型名称
                     * @param _modelName 模型名称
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
                     * 获取模型完成第一个评测集的时间
                     * @return FirstCompletionTime 模型完成第一个评测集的时间
                     * 
                     */
                    std::string GetFirstCompletionTime() const;

                    /**
                     * 设置模型完成第一个评测集的时间
                     * @param _firstCompletionTime 模型完成第一个评测集的时间
                     * 
                     */
                    void SetFirstCompletionTime(const std::string& _firstCompletionTime);

                    /**
                     * 判断参数 FirstCompletionTime 是否已赋值
                     * @return FirstCompletionTime 是否已赋值
                     * 
                     */
                    bool FirstCompletionTimeHasBeenSet() const;

                private:

                    /**
                     * 模型索引，从1开始
                     */
                    uint64_t m_modelIndex;
                    bool m_modelIndexHasBeenSet;

                    /**
                     * 该模型在所有数据集下的所有指标
                     */
                    std::vector<ModelDatasetMetrics> m_datasetScores;
                    bool m_datasetScoresHasBeenSet;

                    /**
                     * 模型的分数
                     */
                    double m_modelScore;
                    bool m_modelScoreHasBeenSet;

                    /**
                     * 该分数是否**无效**
                     */
                    bool m_isScoreInvalid;
                    bool m_isScoreInvalidHasBeenSet;

                    /**
                     * 模型名称
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * 模型完成第一个评测集的时间
                     */
                    std::string m_firstCompletionTime;
                    bool m_firstCompletionTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_MODELMETRICS_H_
