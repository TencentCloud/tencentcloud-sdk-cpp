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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_WEIGHTSOFDATASET_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_WEIGHTSOFDATASET_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/WeightOfMetric.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 数据集与指标权重
                */
                class WeightsOfDataset : public AbstractModel
                {
                public:
                    WeightsOfDataset();
                    ~WeightsOfDataset() = default;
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
                     * 获取该评测集分数占整体分数的权重
                     * @return Weight 该评测集分数占整体分数的权重
                     * 
                     */
                    double GetWeight() const;

                    /**
                     * 设置该评测集分数占整体分数的权重
                     * @param _weight 该评测集分数占整体分数的权重
                     * 
                     */
                    void SetWeight(const double& _weight);

                    /**
                     * 判断参数 Weight 是否已赋值
                     * @return Weight 是否已赋值
                     * 
                     */
                    bool WeightHasBeenSet() const;

                    /**
                     * 获取指标的名称和权重
                     * @return MetricsWeights 指标的名称和权重
                     * 
                     */
                    std::vector<WeightOfMetric> GetMetricsWeights() const;

                    /**
                     * 设置指标的名称和权重
                     * @param _metricsWeights 指标的名称和权重
                     * 
                     */
                    void SetMetricsWeights(const std::vector<WeightOfMetric>& _metricsWeights);

                    /**
                     * 判断参数 MetricsWeights 是否已赋值
                     * @return MetricsWeights 是否已赋值
                     * 
                     */
                    bool MetricsWeightsHasBeenSet() const;

                private:

                    /**
                     * 评测集索引，从1开始
                     */
                    uint64_t m_datasetIndex;
                    bool m_datasetIndexHasBeenSet;

                    /**
                     * 该评测集分数占整体分数的权重
                     */
                    double m_weight;
                    bool m_weightHasBeenSet;

                    /**
                     * 指标的名称和权重
                     */
                    std::vector<WeightOfMetric> m_metricsWeights;
                    bool m_metricsWeightsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_WEIGHTSOFDATASET_H_
