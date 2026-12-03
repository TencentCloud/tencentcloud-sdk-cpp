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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONMETRICSRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONMETRICSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/PerformanceModelMetrics.h>
#include <tencentcloud/tione/v20211111/model/ModelMetricConclusionConfig.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribePerformanceEvaluationMetrics返回参数结构体
                */
                class DescribePerformanceEvaluationMetricsResponse : public AbstractModel
                {
                public:
                    DescribePerformanceEvaluationMetricsResponse();
                    ~DescribePerformanceEvaluationMetricsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>模型压测结果</p>
                     * @return ModelMetrics <p>模型压测结果</p>
                     * 
                     */
                    std::vector<PerformanceModelMetrics> GetModelMetrics() const;

                    /**
                     * 判断参数 ModelMetrics 是否已赋值
                     * @return ModelMetrics 是否已赋值
                     * 
                     */
                    bool ModelMetricsHasBeenSet() const;

                    /**
                     * 获取<p>模型压测结论</p>
                     * @return ModelMetricConclusionConfigList <p>模型压测结论</p>
                     * 
                     */
                    std::vector<ModelMetricConclusionConfig> GetModelMetricConclusionConfigList() const;

                    /**
                     * 判断参数 ModelMetricConclusionConfigList 是否已赋值
                     * @return ModelMetricConclusionConfigList 是否已赋值
                     * 
                     */
                    bool ModelMetricConclusionConfigListHasBeenSet() const;

                private:

                    /**
                     * <p>模型压测结果</p>
                     */
                    std::vector<PerformanceModelMetrics> m_modelMetrics;
                    bool m_modelMetricsHasBeenSet;

                    /**
                     * <p>模型压测结论</p>
                     */
                    std::vector<ModelMetricConclusionConfig> m_modelMetricConclusionConfigList;
                    bool m_modelMetricConclusionConfigListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONMETRICSRESPONSE_H_
