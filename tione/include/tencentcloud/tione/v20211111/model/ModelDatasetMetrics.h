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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_MODELDATASETMETRICS_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_MODELDATASETMETRICS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/JudgedMetricAndWeight.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 模型-数据集-指标
                */
                class ModelDatasetMetrics : public AbstractModel
                {
                public:
                    ModelDatasetMetrics();
                    ~ModelDatasetMetrics() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取评测集索引，从1开始
                     * @return DatasetIndex 评测集索引，从1开始
                     * 
                     */
                    uint64_t GetDatasetIndex() const;

                    /**
                     * 设置评测集索引，从1开始
                     * @param _datasetIndex 评测集索引，从1开始
                     * 
                     */
                    void SetDatasetIndex(const uint64_t& _datasetIndex);

                    /**
                     * 判断参数 DatasetIndex 是否已赋值
                     * @return DatasetIndex 是否已赋值
                     * 
                     */
                    bool DatasetIndexHasBeenSet() const;

                    /**
                     * 获取该模型在该数据集上的分数
                     * @return DatasetScore 该模型在该数据集上的分数
                     * 
                     */
                    double GetDatasetScore() const;

                    /**
                     * 设置该模型在该数据集上的分数
                     * @param _datasetScore 该模型在该数据集上的分数
                     * 
                     */
                    void SetDatasetScore(const double& _datasetScore);

                    /**
                     * 判断参数 DatasetScore 是否已赋值
                     * @return DatasetScore 是否已赋值
                     * 
                     */
                    bool DatasetScoreHasBeenSet() const;

                    /**
                     * 获取该分数是否无效
                     * @return IsScoreInvalid 该分数是否无效
                     * 
                     */
                    bool GetIsScoreInvalid() const;

                    /**
                     * 设置该分数是否无效
                     * @param _isScoreInvalid 该分数是否无效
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
                     * 获取这个评测集占模型总分的权重，0~1的数字
                     * @return DatasetWeight 这个评测集占模型总分的权重，0~1的数字
                     * 
                     */
                    double GetDatasetWeight() const;

                    /**
                     * 设置这个评测集占模型总分的权重，0~1的数字
                     * @param _datasetWeight 这个评测集占模型总分的权重，0~1的数字
                     * 
                     */
                    void SetDatasetWeight(const double& _datasetWeight);

                    /**
                     * 判断参数 DatasetWeight 是否已赋值
                     * @return DatasetWeight 是否已赋值
                     * 
                     */
                    bool DatasetWeightHasBeenSet() const;

                    /**
                     * 获取该模型在该数据集下的所有指标和权重
                     * @return MetricsAndWeights 该模型在该数据集下的所有指标和权重
                     * 
                     */
                    std::vector<JudgedMetricAndWeight> GetMetricsAndWeights() const;

                    /**
                     * 设置该模型在该数据集下的所有指标和权重
                     * @param _metricsAndWeights 该模型在该数据集下的所有指标和权重
                     * 
                     */
                    void SetMetricsAndWeights(const std::vector<JudgedMetricAndWeight>& _metricsAndWeights);

                    /**
                     * 判断参数 MetricsAndWeights 是否已赋值
                     * @return MetricsAndWeights 是否已赋值
                     * 
                     */
                    bool MetricsAndWeightsHasBeenSet() const;

                    /**
                     * 获取失败的错误码
                     * @return FailureCode 失败的错误码
                     * 
                     */
                    std::string GetFailureCode() const;

                    /**
                     * 设置失败的错误码
                     * @param _failureCode 失败的错误码
                     * 
                     */
                    void SetFailureCode(const std::string& _failureCode);

                    /**
                     * 判断参数 FailureCode 是否已赋值
                     * @return FailureCode 是否已赋值
                     * 
                     */
                    bool FailureCodeHasBeenSet() const;

                    /**
                     * 获取失败的错误信息
                     * @return FailureReason 失败的错误信息
                     * 
                     */
                    std::string GetFailureReason() const;

                    /**
                     * 设置失败的错误信息
                     * @param _failureReason 失败的错误信息
                     * 
                     */
                    void SetFailureReason(const std::string& _failureReason);

                    /**
                     * 判断参数 FailureReason 是否已赋值
                     * @return FailureReason 是否已赋值
                     * 
                     */
                    bool FailureReasonHasBeenSet() const;

                    /**
                     * 获取透传对应模型、对应数据集的（Subject 为 `MODEL_DATASET`） Event 的 Status
                     * @return Status 透传对应模型、对应数据集的（Subject 为 `MODEL_DATASET`） Event 的 Status
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置透传对应模型、对应数据集的（Subject 为 `MODEL_DATASET`） Event 的 Status
                     * @param _status 透传对应模型、对应数据集的（Subject 为 `MODEL_DATASET`） Event 的 Status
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
                     * 获取数据集名称
                     * @return DatasetName 数据集名称
                     * 
                     */
                    std::string GetDatasetName() const;

                    /**
                     * 设置数据集名称
                     * @param _datasetName 数据集名称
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
                     * 获取数据集类型
                     * @return DatasetType 数据集类型
                     * 
                     */
                    std::string GetDatasetType() const;

                    /**
                     * 设置数据集类型
                     * @param _datasetType 数据集类型
                     * 
                     */
                    void SetDatasetType(const std::string& _datasetType);

                    /**
                     * 判断参数 DatasetType 是否已赋值
                     * @return DatasetType 是否已赋值
                     * 
                     */
                    bool DatasetTypeHasBeenSet() const;

                private:

                    /**
                     * 评测集索引，从1开始
                     */
                    uint64_t m_datasetIndex;
                    bool m_datasetIndexHasBeenSet;

                    /**
                     * 该模型在该数据集上的分数
                     */
                    double m_datasetScore;
                    bool m_datasetScoreHasBeenSet;

                    /**
                     * 该分数是否无效
                     */
                    bool m_isScoreInvalid;
                    bool m_isScoreInvalidHasBeenSet;

                    /**
                     * 这个评测集占模型总分的权重，0~1的数字
                     */
                    double m_datasetWeight;
                    bool m_datasetWeightHasBeenSet;

                    /**
                     * 该模型在该数据集下的所有指标和权重
                     */
                    std::vector<JudgedMetricAndWeight> m_metricsAndWeights;
                    bool m_metricsAndWeightsHasBeenSet;

                    /**
                     * 失败的错误码
                     */
                    std::string m_failureCode;
                    bool m_failureCodeHasBeenSet;

                    /**
                     * 失败的错误信息
                     */
                    std::string m_failureReason;
                    bool m_failureReasonHasBeenSet;

                    /**
                     * 透传对应模型、对应数据集的（Subject 为 `MODEL_DATASET`） Event 的 Status
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * 数据集名称
                     */
                    std::string m_datasetName;
                    bool m_datasetNameHasBeenSet;

                    /**
                     * 数据集类型
                     */
                    std::string m_datasetType;
                    bool m_datasetTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_MODELDATASETMETRICS_H_
