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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONDATASETMETRICSRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONDATASETMETRICSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvaluationMetricConfig.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeEvaluationDatasetMetrics返回参数结构体
                */
                class DescribeEvaluationDatasetMetricsResponse : public AbstractModel
                {
                public:
                    DescribeEvaluationDatasetMetricsResponse();
                    ~DescribeEvaluationDatasetMetricsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取该数据集包含的指标配置
                     * @return UserMetrics 该数据集包含的指标配置
                     * 
                     */
                    std::vector<EvaluationMetricConfig> GetUserMetrics() const;

                    /**
                     * 判断参数 UserMetrics 是否已赋值
                     * @return UserMetrics 是否已赋值
                     * 
                     */
                    bool UserMetricsHasBeenSet() const;

                private:

                    /**
                     * 该数据集包含的指标配置
                     */
                    std::vector<EvaluationMetricConfig> m_userMetrics;
                    bool m_userMetricsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONDATASETMETRICSRESPONSE_H_
