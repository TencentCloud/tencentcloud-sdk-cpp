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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEOBJECTIVEEVALUATIONSRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEOBJECTIVEEVALUATIONSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ObjectiveEvaluation.h>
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
                * DescribeObjectiveEvaluations返回参数结构体
                */
                class DescribeObjectiveEvaluationsResponse : public AbstractModel
                {
                public:
                    DescribeObjectiveEvaluationsResponse();
                    ~DescribeObjectiveEvaluationsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取总数
                     * @return TotalCount 总数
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
                     * 获取评测列表
                     * @return Evaluations 评测列表
                     * 
                     */
                    std::vector<ObjectiveEvaluation> GetEvaluations() const;

                    /**
                     * 判断参数 Evaluations 是否已赋值
                     * @return Evaluations 是否已赋值
                     * 
                     */
                    bool EvaluationsHasBeenSet() const;

                    /**
                     * 获取权限范围内的顶部逻辑任务统计，不受当前列表筛选和分页影响
                     * @return Statistics 权限范围内的顶部逻辑任务统计，不受当前列表筛选和分页影响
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
                     * 总数
                     */
                    uint64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * 评测列表
                     */
                    std::vector<ObjectiveEvaluation> m_evaluations;
                    bool m_evaluationsHasBeenSet;

                    /**
                     * 权限范围内的顶部逻辑任务统计，不受当前列表筛选和分页影响
                     */
                    EvaluationTaskStatistics m_statistics;
                    bool m_statisticsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEOBJECTIVEEVALUATIONSRESPONSE_H_
