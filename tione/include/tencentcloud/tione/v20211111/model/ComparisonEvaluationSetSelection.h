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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONEVALUATIONSETSELECTION_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONEVALUATIONSETSELECTION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ComparisonEvaluationSetKey.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 查询对比结果时指定的评测项及其指标名称
                */
                class ComparisonEvaluationSetSelection : public AbstractModel
                {
                public:
                    ComparisonEvaluationSetSelection();
                    ~ComparisonEvaluationSetSelection() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取评测项键；其中 Category 必须与执行记录的评测类别一致，否则报参数错误
                     * @return EvaluationSet 评测项键；其中 Category 必须与执行记录的评测类别一致，否则报参数错误
                     * 
                     */
                    ComparisonEvaluationSetKey GetEvaluationSet() const;

                    /**
                     * 设置评测项键；其中 Category 必须与执行记录的评测类别一致，否则报参数错误
                     * @param _evaluationSet 评测项键；其中 Category 必须与执行记录的评测类别一致，否则报参数错误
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
                     * 获取该评测项下要查询的指标名称；只返回请求指标与该评测项候选指标的交集
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MetricNames 该评测项下要查询的指标名称；只返回请求指标与该评测项候选指标的交集
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetMetricNames() const;

                    /**
                     * 设置该评测项下要查询的指标名称；只返回请求指标与该评测项候选指标的交集
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _metricNames 该评测项下要查询的指标名称；只返回请求指标与该评测项候选指标的交集
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMetricNames(const std::vector<std::string>& _metricNames);

                    /**
                     * 判断参数 MetricNames 是否已赋值
                     * @return MetricNames 是否已赋值
                     * 
                     */
                    bool MetricNamesHasBeenSet() const;

                private:

                    /**
                     * 评测项键；其中 Category 必须与执行记录的评测类别一致，否则报参数错误
                     */
                    ComparisonEvaluationSetKey m_evaluationSet;
                    bool m_evaluationSetHasBeenSet;

                    /**
                     * 该评测项下要查询的指标名称；只返回请求指标与该评测项候选指标的交集
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_metricNames;
                    bool m_metricNamesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONEVALUATIONSETSELECTION_H_
