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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEBASELINECOMPARISONDATARESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEBASELINECOMPARISONDATARESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/BaselineComparisonEvaluationSetOption.h>
#include <tencentcloud/tione/v20211111/model/ComparisonMetricPoint.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeBaselineComparisonData返回参数结构体
                */
                class DescribeBaselineComparisonDataResponse : public AbstractModel
                {
                public:
                    DescribeBaselineComparisonDataResponse();
                    ~DescribeBaselineComparisonDataResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取按评测类型分组返回，QUALITY 在前、EFFICIENCY 在后，组内共同评测集置顶
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EvaluationSets 按评测类型分组返回，QUALITY 在前、EFFICIENCY 在后，组内共同评测集置顶
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<BaselineComparisonEvaluationSetOption> GetEvaluationSets() const;

                    /**
                     * 判断参数 EvaluationSets 是否已赋值
                     * @return EvaluationSets 是否已赋值
                     * 
                     */
                    bool EvaluationSetsHasBeenSet() const;

                    /**
                     * 获取全部已选基线在上述评测集和指标上的原始值 雷达图、柱状图、基准模型差值和效果聚合指标由前端计算，后端不保存选择
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MetricPoints 全部已选基线在上述评测集和指标上的原始值 雷达图、柱状图、基准模型差值和效果聚合指标由前端计算，后端不保存选择
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ComparisonMetricPoint> GetMetricPoints() const;

                    /**
                     * 判断参数 MetricPoints 是否已赋值
                     * @return MetricPoints 是否已赋值
                     * 
                     */
                    bool MetricPointsHasBeenSet() const;

                private:

                    /**
                     * 按评测类型分组返回，QUALITY 在前、EFFICIENCY 在后，组内共同评测集置顶
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<BaselineComparisonEvaluationSetOption> m_evaluationSets;
                    bool m_evaluationSetsHasBeenSet;

                    /**
                     * 全部已选基线在上述评测集和指标上的原始值 雷达图、柱状图、基准模型差值和效果聚合指标由前端计算，后端不保存选择
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ComparisonMetricPoint> m_metricPoints;
                    bool m_metricPointsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEBASELINECOMPARISONDATARESPONSE_H_
