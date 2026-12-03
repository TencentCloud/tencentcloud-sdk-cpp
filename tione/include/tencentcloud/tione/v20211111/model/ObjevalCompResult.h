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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_OBJEVALCOMPRESULT_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_OBJEVALCOMPRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ObjevalCompMetric.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 客观评测对比数据
                */
                class ObjevalCompResult : public AbstractModel
                {
                public:
                    ObjevalCompResult();
                    ~ObjevalCompResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取当前是哪个指标对应的数据
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MetricName 当前是哪个指标对应的数据
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetMetricName() const;

                    /**
                     * 设置当前是哪个指标对应的数据
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _metricName 当前是哪个指标对应的数据
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMetricName(const std::string& _metricName);

                    /**
                     * 判断参数 MetricName 是否已赋值
                     * @return MetricName 是否已赋值
                     * 
                     */
                    bool MetricNameHasBeenSet() const;

                    /**
                     * 获取客观评测对比表格数据点
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ObjevalCompMetrics 客观评测对比表格数据点
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ObjevalCompMetric> GetObjevalCompMetrics() const;

                    /**
                     * 设置客观评测对比表格数据点
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _objevalCompMetrics 客观评测对比表格数据点
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetObjevalCompMetrics(const std::vector<ObjevalCompMetric>& _objevalCompMetrics);

                    /**
                     * 判断参数 ObjevalCompMetrics 是否已赋值
                     * @return ObjevalCompMetrics 是否已赋值
                     * 
                     */
                    bool ObjevalCompMetricsHasBeenSet() const;

                private:

                    /**
                     * 当前是哪个指标对应的数据
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_metricName;
                    bool m_metricNameHasBeenSet;

                    /**
                     * 客观评测对比表格数据点
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ObjevalCompMetric> m_objevalCompMetrics;
                    bool m_objevalCompMetricsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_OBJEVALCOMPRESULT_H_
