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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEBASELINECOMPARISONOVERVIEWRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEBASELINECOMPARISONOVERVIEWRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/BaselineComparisonModelSummary.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeBaselineComparisonOverview返回参数结构体
                */
                class DescribeBaselineComparisonOverviewResponse : public AbstractModel
                {
                public:
                    DescribeBaselineComparisonOverviewResponse();
                    ~DescribeBaselineComparisonOverviewResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取去重后的模型身份数
                     * @return ModelCount 去重后的模型身份数
                     * 
                     */
                    int64_t GetModelCount() const;

                    /**
                     * 判断参数 ModelCount 是否已赋值
                     * @return ModelCount 是否已赋值
                     * 
                     */
                    bool ModelCountHasBeenSet() const;

                    /**
                     * 获取可对比基线数
                     * @return BaselineCount 可对比基线数
                     * 
                     */
                    int64_t GetBaselineCount() const;

                    /**
                     * 判断参数 BaselineCount 是否已赋值
                     * @return BaselineCount 是否已赋值
                     * 
                     */
                    bool BaselineCountHasBeenSet() const;

                    /**
                     * 获取去重后的评测集键数
                     * @return EvaluationSetCount 去重后的评测集键数
                     * 
                     */
                    int64_t GetEvaluationSetCount() const;

                    /**
                     * 判断参数 EvaluationSetCount 是否已赋值
                     * @return EvaluationSetCount 是否已赋值
                     * 
                     */
                    bool EvaluationSetCountHasBeenSet() const;

                    /**
                     * 获取去重后的评测集键加指标名组合数，同名指标分属不同评测集时分别计数
                     * @return MetricCount 去重后的评测集键加指标名组合数，同名指标分属不同评测集时分别计数
                     * 
                     */
                    int64_t GetMetricCount() const;

                    /**
                     * 判断参数 MetricCount 是否已赋值
                     * @return MetricCount 是否已赋值
                     * 
                     */
                    bool MetricCountHasBeenSet() const;

                    /**
                     * 获取按模型身份聚合的基线摘要，按模型名称、供应商、版本、卡型升序
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Models 按模型身份聚合的基线摘要，按模型名称、供应商、版本、卡型升序
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<BaselineComparisonModelSummary> GetModels() const;

                    /**
                     * 判断参数 Models 是否已赋值
                     * @return Models 是否已赋值
                     * 
                     */
                    bool ModelsHasBeenSet() const;

                private:

                    /**
                     * 去重后的模型身份数
                     */
                    int64_t m_modelCount;
                    bool m_modelCountHasBeenSet;

                    /**
                     * 可对比基线数
                     */
                    int64_t m_baselineCount;
                    bool m_baselineCountHasBeenSet;

                    /**
                     * 去重后的评测集键数
                     */
                    int64_t m_evaluationSetCount;
                    bool m_evaluationSetCountHasBeenSet;

                    /**
                     * 去重后的评测集键加指标名组合数，同名指标分属不同评测集时分别计数
                     */
                    int64_t m_metricCount;
                    bool m_metricCountHasBeenSet;

                    /**
                     * 按模型身份聚合的基线摘要，按模型名称、供应商、版本、卡型升序
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<BaselineComparisonModelSummary> m_models;
                    bool m_modelsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEBASELINECOMPARISONOVERVIEWRESPONSE_H_
