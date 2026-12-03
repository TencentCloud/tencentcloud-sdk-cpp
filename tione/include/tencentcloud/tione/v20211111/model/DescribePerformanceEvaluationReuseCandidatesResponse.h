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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONREUSECANDIDATESRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONREUSECANDIDATESRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvaluationCountByDataset.h>
#include <tencentcloud/tione/v20211111/model/PerformanceEvaluationReuseCandidate.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribePerformanceEvaluationReuseCandidates返回参数结构体
                */
                class DescribePerformanceEvaluationReuseCandidatesResponse : public AbstractModel
                {
                public:
                    DescribePerformanceEvaluationReuseCandidatesResponse();
                    ~DescribePerformanceEvaluationReuseCandidatesResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取命中的逻辑任务总数（MainTaskId 去重后）
                     * @return TotalTaskCount 命中的逻辑任务总数（MainTaskId 去重后）
                     * 
                     */
                    int64_t GetTotalTaskCount() const;

                    /**
                     * 判断参数 TotalTaskCount 是否已赋值
                     * @return TotalTaskCount 是否已赋值
                     * 
                     */
                    bool TotalTaskCountHasBeenSet() const;

                    /**
                     * 获取按压测配置名称聚合的逻辑任务数量（字段名沿用通用结构）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CountsByDataset 按压测配置名称聚合的逻辑任务数量（字段名沿用通用结构）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<EvaluationCountByDataset> GetCountsByDataset() const;

                    /**
                     * 判断参数 CountsByDataset 是否已赋值
                     * @return CountsByDataset 是否已赋值
                     * 
                     */
                    bool CountsByDatasetHasBeenSet() const;

                    /**
                     * 获取当前页的 execution 候选，供用户选择具体 execution 复用
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Candidates 当前页的 execution 候选，供用户选择具体 execution 复用
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<PerformanceEvaluationReuseCandidate> GetCandidates() const;

                    /**
                     * 判断参数 Candidates 是否已赋值
                     * @return Candidates 是否已赋值
                     * 
                     */
                    bool CandidatesHasBeenSet() const;

                private:

                    /**
                     * 命中的逻辑任务总数（MainTaskId 去重后）
                     */
                    int64_t m_totalTaskCount;
                    bool m_totalTaskCountHasBeenSet;

                    /**
                     * 按压测配置名称聚合的逻辑任务数量（字段名沿用通用结构）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<EvaluationCountByDataset> m_countsByDataset;
                    bool m_countsByDatasetHasBeenSet;

                    /**
                     * 当前页的 execution 候选，供用户选择具体 execution 复用
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<PerformanceEvaluationReuseCandidate> m_candidates;
                    bool m_candidatesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONREUSECANDIDATESRESPONSE_H_
