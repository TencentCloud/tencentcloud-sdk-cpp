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

#ifndef TENCENTCLOUD_RUM_V20210622_MODEL_DESCRIBETDEMMETRICSUMMARYRESPONSE_H_
#define TENCENTCLOUD_RUM_V20210622_MODEL_DESCRIBETDEMMETRICSUMMARYRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/rum/v20210622/model/FloatNameValue.h>
#include <tencentcloud/rum/v20210622/model/MetricSummaryBatchItem.h>


namespace TencentCloud
{
    namespace Rum
    {
        namespace V20210622
        {
            namespace Model
            {
                /**
                * DescribeTDEMMetricSummary返回参数结构体
                */
                class DescribeTDEMMetricSummaryResponse : public AbstractModel
                {
                public:
                    DescribeTDEMMetricSummaryResponse();
                    ~DescribeTDEMMetricSummaryResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>单查指标。缺测指标不出现，禁止 null</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Metrics <p>单查指标。缺测指标不出现，禁止 null</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<FloatNameValue> GetMetrics() const;

                    /**
                     * 判断参数 Metrics 是否已赋值
                     * @return Metrics 是否已赋值
                     * 
                     */
                    bool MetricsHasBeenSet() const;

                    /**
                     * 获取<p>批量结果，Queries 非空时返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Results <p>批量结果，Queries 非空时返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<MetricSummaryBatchItem> GetResults() const;

                    /**
                     * 判断参数 Results 是否已赋值
                     * @return Results 是否已赋值
                     * 
                     */
                    bool ResultsHasBeenSet() const;

                    /**
                     * 获取<p>是否可能尚未采集该子类型的指标。单项查询中已知可能未接入采集的子类型计数为 0 时返回 true，其余情况省略。</p>
                     * @return MaybeUncollected <p>是否可能尚未采集该子类型的指标。单项查询中已知可能未接入采集的子类型计数为 0 时返回 true，其余情况省略。</p>
                     * 
                     */
                    bool GetMaybeUncollected() const;

                    /**
                     * 判断参数 MaybeUncollected 是否已赋值
                     * @return MaybeUncollected 是否已赋值
                     * 
                     */
                    bool MaybeUncollectedHasBeenSet() const;

                private:

                    /**
                     * <p>单查指标。缺测指标不出现，禁止 null</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<FloatNameValue> m_metrics;
                    bool m_metricsHasBeenSet;

                    /**
                     * <p>批量结果，Queries 非空时返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<MetricSummaryBatchItem> m_results;
                    bool m_resultsHasBeenSet;

                    /**
                     * <p>是否可能尚未采集该子类型的指标。单项查询中已知可能未接入采集的子类型计数为 0 时返回 true，其余情况省略。</p>
                     */
                    bool m_maybeUncollected;
                    bool m_maybeUncollectedHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_RUM_V20210622_MODEL_DESCRIBETDEMMETRICSUMMARYRESPONSE_H_
