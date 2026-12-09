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

#ifndef TENCENTCLOUD_MONITOR_V20180724_MODEL_DATAPOINT_H_
#define TENCENTCLOUD_MONITOR_V20180724_MODEL_DATAPOINT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/monitor/v20180724/model/Dimension.h>


namespace TencentCloud
{
    namespace Monitor
    {
        namespace V20180724
        {
            namespace Model
            {
                /**
                * 监控数据点
                */
                class DataPoint : public AbstractModel
                {
                public:
                    DataPoint();
                    ~DataPoint() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>实例对象维度组合</p>
                     * @return Dimensions <p>实例对象维度组合</p>
                     * 
                     */
                    std::vector<Dimension> GetDimensions() const;

                    /**
                     * 设置<p>实例对象维度组合</p>
                     * @param _dimensions <p>实例对象维度组合</p>
                     * 
                     */
                    void SetDimensions(const std::vector<Dimension>& _dimensions);

                    /**
                     * 判断参数 Dimensions 是否已赋值
                     * @return Dimensions 是否已赋值
                     * 
                     */
                    bool DimensionsHasBeenSet() const;

                    /**
                     * 获取<p>时间戳数组，表示那些时间点有数据，缺失的时间戳，没有数据点，可以理解为掉点了</p>
                     * @return Timestamps <p>时间戳数组，表示那些时间点有数据，缺失的时间戳，没有数据点，可以理解为掉点了</p>
                     * 
                     */
                    std::vector<double> GetTimestamps() const;

                    /**
                     * 设置<p>时间戳数组，表示那些时间点有数据，缺失的时间戳，没有数据点，可以理解为掉点了</p>
                     * @param _timestamps <p>时间戳数组，表示那些时间点有数据，缺失的时间戳，没有数据点，可以理解为掉点了</p>
                     * 
                     */
                    void SetTimestamps(const std::vector<double>& _timestamps);

                    /**
                     * 判断参数 Timestamps 是否已赋值
                     * @return Timestamps 是否已赋值
                     * 
                     */
                    bool TimestampsHasBeenSet() const;

                    /**
                     * 获取<p>监控值数组，该数组和Timestamps一一对应</p>
                     * @return Values <p>监控值数组，该数组和Timestamps一一对应</p>
                     * 
                     */
                    std::vector<double> GetValues() const;

                    /**
                     * 设置<p>监控值数组，该数组和Timestamps一一对应</p>
                     * @param _values <p>监控值数组，该数组和Timestamps一一对应</p>
                     * 
                     */
                    void SetValues(const std::vector<double>& _values);

                    /**
                     * 判断参数 Values 是否已赋值
                     * @return Values 是否已赋值
                     * 
                     */
                    bool ValuesHasBeenSet() const;

                    /**
                     * 获取<p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MaxValues <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<double> GetMaxValues() const;

                    /**
                     * 设置<p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _maxValues <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMaxValues(const std::vector<double>& _maxValues);

                    /**
                     * 判断参数 MaxValues 是否已赋值
                     * @return MaxValues 是否已赋值
                     * 
                     */
                    bool MaxValuesHasBeenSet() const;

                    /**
                     * 获取<p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MinValues <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<double> GetMinValues() const;

                    /**
                     * 设置<p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _minValues <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMinValues(const std::vector<double>& _minValues);

                    /**
                     * 判断参数 MinValues 是否已赋值
                     * @return MinValues 是否已赋值
                     * 
                     */
                    bool MinValuesHasBeenSet() const;

                    /**
                     * 获取<p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AvgValues <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<double> GetAvgValues() const;

                    /**
                     * 设置<p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _avgValues <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAvgValues(const std::vector<double>& _avgValues);

                    /**
                     * 判断参数 AvgValues 是否已赋值
                     * @return AvgValues 是否已赋值
                     * 
                     */
                    bool AvgValuesHasBeenSet() const;

                    /**
                     * 获取<p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return P50Values <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<double> GetP50Values() const;

                    /**
                     * 设置<p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _p50Values <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetP50Values(const std::vector<double>& _p50Values);

                    /**
                     * 判断参数 P50Values 是否已赋值
                     * @return P50Values 是否已赋值
                     * 
                     */
                    bool P50ValuesHasBeenSet() const;

                    /**
                     * 获取<p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return P90Values <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<double> GetP90Values() const;

                    /**
                     * 设置<p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _p90Values <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetP90Values(const std::vector<double>& _p90Values);

                    /**
                     * 判断参数 P90Values 是否已赋值
                     * @return P90Values 是否已赋值
                     * 
                     */
                    bool P90ValuesHasBeenSet() const;

                    /**
                     * 获取<p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return P95Values <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<double> GetP95Values() const;

                    /**
                     * 设置<p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _p95Values <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetP95Values(const std::vector<double>& _p95Values);

                    /**
                     * 判断参数 P95Values 是否已赋值
                     * @return P95Values 是否已赋值
                     * 
                     */
                    bool P95ValuesHasBeenSet() const;

                    /**
                     * 获取<p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return P99Values <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<double> GetP99Values() const;

                    /**
                     * 设置<p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _p99Values <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetP99Values(const std::vector<double>& _p99Values);

                    /**
                     * 判断参数 P99Values 是否已赋值
                     * @return P99Values 是否已赋值
                     * 
                     */
                    bool P99ValuesHasBeenSet() const;

                private:

                    /**
                     * <p>实例对象维度组合</p>
                     */
                    std::vector<Dimension> m_dimensions;
                    bool m_dimensionsHasBeenSet;

                    /**
                     * <p>时间戳数组，表示那些时间点有数据，缺失的时间戳，没有数据点，可以理解为掉点了</p>
                     */
                    std::vector<double> m_timestamps;
                    bool m_timestampsHasBeenSet;

                    /**
                     * <p>监控值数组，该数组和Timestamps一一对应</p>
                     */
                    std::vector<double> m_values;
                    bool m_valuesHasBeenSet;

                    /**
                     * <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<double> m_maxValues;
                    bool m_maxValuesHasBeenSet;

                    /**
                     * <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<double> m_minValues;
                    bool m_minValuesHasBeenSet;

                    /**
                     * <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<double> m_avgValues;
                    bool m_avgValuesHasBeenSet;

                    /**
                     * <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<double> m_p50Values;
                    bool m_p50ValuesHasBeenSet;

                    /**
                     * <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<double> m_p90Values;
                    bool m_p90ValuesHasBeenSet;

                    /**
                     * <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<double> m_p95Values;
                    bool m_p95ValuesHasBeenSet;

                    /**
                     * <p>监控值数组，该数组和Timestamps一一对应</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<double> m_p99Values;
                    bool m_p99ValuesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MONITOR_V20180724_MODEL_DATAPOINT_H_
