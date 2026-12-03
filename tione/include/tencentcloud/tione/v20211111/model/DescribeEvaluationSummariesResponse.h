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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONSUMMARIESRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONSUMMARIESRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvaluationSummary.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeEvaluationSummaries返回参数结构体
                */
                class DescribeEvaluationSummariesResponse : public AbstractModel
                {
                public:
                    DescribeEvaluationSummariesResponse();
                    ~DescribeEvaluationSummariesResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取评测结果
                     * @return EvaluationSummaries 评测结果
                     * 
                     */
                    std::vector<EvaluationSummary> GetEvaluationSummaries() const;

                    /**
                     * 判断参数 EvaluationSummaries 是否已赋值
                     * @return EvaluationSummaries 是否已赋值
                     * 
                     */
                    bool EvaluationSummariesHasBeenSet() const;

                private:

                    /**
                     * 评测结果
                     */
                    std::vector<EvaluationSummary> m_evaluationSummaries;
                    bool m_evaluationSummariesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONSUMMARIESRESPONSE_H_
