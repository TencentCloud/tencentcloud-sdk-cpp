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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGEDMETRICANDWEIGHT_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGEDMETRICANDWEIGHT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/JudgedMetric.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 指标和权重
                */
                class JudgedMetricAndWeight : public AbstractModel
                {
                public:
                    JudgedMetricAndWeight();
                    ~JudgedMetricAndWeight() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取模型在该数据集下的一个评测指标
                     * @return Metric 模型在该数据集下的一个评测指标
                     * 
                     */
                    JudgedMetric GetMetric() const;

                    /**
                     * 设置模型在该数据集下的一个评测指标
                     * @param _metric 模型在该数据集下的一个评测指标
                     * 
                     */
                    void SetMetric(const JudgedMetric& _metric);

                    /**
                     * 判断参数 Metric 是否已赋值
                     * @return Metric 是否已赋值
                     * 
                     */
                    bool MetricHasBeenSet() const;

                    /**
                     * 获取该指标的权重
                     * @return Weight 该指标的权重
                     * 
                     */
                    double GetWeight() const;

                    /**
                     * 设置该指标的权重
                     * @param _weight 该指标的权重
                     * 
                     */
                    void SetWeight(const double& _weight);

                    /**
                     * 判断参数 Weight 是否已赋值
                     * @return Weight 是否已赋值
                     * 
                     */
                    bool WeightHasBeenSet() const;

                private:

                    /**
                     * 模型在该数据集下的一个评测指标
                     */
                    JudgedMetric m_metric;
                    bool m_metricHasBeenSet;

                    /**
                     * 该指标的权重
                     */
                    double m_weight;
                    bool m_weightHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGEDMETRICANDWEIGHT_H_
