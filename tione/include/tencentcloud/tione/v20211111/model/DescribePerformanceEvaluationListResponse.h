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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONLISTRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONLISTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/PerformanceEvaluation.h>
#include <tencentcloud/tione/v20211111/model/EvaluationTaskStatistics.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribePerformanceEvaluationList返回参数结构体
                */
                class DescribePerformanceEvaluationListResponse : public AbstractModel
                {
                public:
                    DescribePerformanceEvaluationListResponse();
                    ~DescribePerformanceEvaluationListResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>任务总数</p>
                     * @return TotalCount <p>任务总数</p>
                     * 
                     */
                    uint64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>任务详情</p>
                     * @return PerformanceEvaluationList <p>任务详情</p>
                     * 
                     */
                    std::vector<PerformanceEvaluation> GetPerformanceEvaluationList() const;

                    /**
                     * 判断参数 PerformanceEvaluationList 是否已赋值
                     * @return PerformanceEvaluationList 是否已赋值
                     * 
                     */
                    bool PerformanceEvaluationListHasBeenSet() const;

                    /**
                     * 获取<p>逻辑数据任务</p>
                     * @return Statistics <p>逻辑数据任务</p>
                     * 
                     */
                    EvaluationTaskStatistics GetStatistics() const;

                    /**
                     * 判断参数 Statistics 是否已赋值
                     * @return Statistics 是否已赋值
                     * 
                     */
                    bool StatisticsHasBeenSet() const;

                private:

                    /**
                     * <p>任务总数</p>
                     */
                    uint64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>任务详情</p>
                     */
                    std::vector<PerformanceEvaluation> m_performanceEvaluationList;
                    bool m_performanceEvaluationListHasBeenSet;

                    /**
                     * <p>逻辑数据任务</p>
                     */
                    EvaluationTaskStatistics m_statistics;
                    bool m_statisticsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONLISTRESPONSE_H_
