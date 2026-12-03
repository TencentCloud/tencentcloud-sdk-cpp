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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/PerformanceEvaluation.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribePerformanceEvaluation返回参数结构体
                */
                class DescribePerformanceEvaluationResponse : public AbstractModel
                {
                public:
                    DescribePerformanceEvaluationResponse();
                    ~DescribePerformanceEvaluationResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取性能评测详情
                     * @return PerformanceEvaluation 性能评测详情
                     * 
                     */
                    PerformanceEvaluation GetPerformanceEvaluation() const;

                    /**
                     * 判断参数 PerformanceEvaluation 是否已赋值
                     * @return PerformanceEvaluation 是否已赋值
                     * 
                     */
                    bool PerformanceEvaluationHasBeenSet() const;

                private:

                    /**
                     * 性能评测详情
                     */
                    PerformanceEvaluation m_performanceEvaluation;
                    bool m_performanceEvaluationHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONRESPONSE_H_
