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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONEVALUATIONSETRESULT_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONEVALUATIONSETRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ComparisonEvaluationSetKey.h>
#include <tencentcloud/tione/v20211111/model/ComparisonMetricResult.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 单个评测项下的对比指标结果
                */
                class ComparisonEvaluationSetResult : public AbstractModel
                {
                public:
                    ComparisonEvaluationSetResult();
                    ~ComparisonEvaluationSetResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取该组指标所属的评测项
                     * @return EvaluationSet 该组指标所属的评测项
                     * 
                     */
                    ComparisonEvaluationSetKey GetEvaluationSet() const;

                    /**
                     * 设置该组指标所属的评测项
                     * @param _evaluationSet 该组指标所属的评测项
                     * 
                     */
                    void SetEvaluationSet(const ComparisonEvaluationSetKey& _evaluationSet);

                    /**
                     * 判断参数 EvaluationSet 是否已赋值
                     * @return EvaluationSet 是否已赋值
                     * 
                     */
                    bool EvaluationSetHasBeenSet() const;

                    /**
                     * 获取该评测项下的指标取值
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Metrics 该评测项下的指标取值
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ComparisonMetricResult> GetMetrics() const;

                    /**
                     * 设置该评测项下的指标取值
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _metrics 该评测项下的指标取值
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMetrics(const std::vector<ComparisonMetricResult>& _metrics);

                    /**
                     * 判断参数 Metrics 是否已赋值
                     * @return Metrics 是否已赋值
                     * 
                     */
                    bool MetricsHasBeenSet() const;

                private:

                    /**
                     * 该组指标所属的评测项
                     */
                    ComparisonEvaluationSetKey m_evaluationSet;
                    bool m_evaluationSetHasBeenSet;

                    /**
                     * 该评测项下的指标取值
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ComparisonMetricResult> m_metrics;
                    bool m_metricsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONEVALUATIONSETRESULT_H_
