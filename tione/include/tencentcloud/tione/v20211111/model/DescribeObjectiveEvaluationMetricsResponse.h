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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEOBJECTIVEEVALUATIONMETRICSRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEOBJECTIVEEVALUATIONMETRICSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ModelMetrics.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeObjectiveEvaluationMetrics返回参数结构体
                */
                class DescribeObjectiveEvaluationMetricsResponse : public AbstractModel
                {
                public:
                    DescribeObjectiveEvaluationMetricsResponse();
                    ~DescribeObjectiveEvaluationMetricsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取所有模型在所有数据集下的所有指标及权重
                     * @return ModelMetrics 所有模型在所有数据集下的所有指标及权重
                     * 
                     */
                    std::vector<ModelMetrics> GetModelMetrics() const;

                    /**
                     * 判断参数 ModelMetrics 是否已赋值
                     * @return ModelMetrics 是否已赋值
                     * 
                     */
                    bool ModelMetricsHasBeenSet() const;

                private:

                    /**
                     * 所有模型在所有数据集下的所有指标及权重
                     */
                    std::vector<ModelMetrics> m_modelMetrics;
                    bool m_modelMetricsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEOBJECTIVEEVALUATIONMETRICSRESPONSE_H_
