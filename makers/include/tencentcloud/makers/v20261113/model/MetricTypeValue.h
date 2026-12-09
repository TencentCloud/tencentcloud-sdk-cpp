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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_METRICTYPEVALUE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_METRICTYPEVALUE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/TimingDetail.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * 单指标时序与汇总统计
                */
                class MetricTypeValue : public AbstractModel
                {
                public:
                    MetricTypeValue();
                    ~MetricTypeValue() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>指标名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MetricName <p>指标名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetMetricName() const;

                    /**
                     * 设置<p>指标名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _metricName <p>指标名</p>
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
                     * 获取<p>区间累计值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Sum <p>区间累计值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    double GetSum() const;

                    /**
                     * 设置<p>区间累计值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sum <p>区间累计值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSum(const double& _sum);

                    /**
                     * 判断参数 Sum 是否已赋值
                     * @return Sum 是否已赋值
                     * 
                     */
                    bool SumHasBeenSet() const;

                    /**
                     * 获取<p>区间最大值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Max <p>区间最大值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    double GetMax() const;

                    /**
                     * 设置<p>区间最大值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _max <p>区间最大值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMax(const double& _max);

                    /**
                     * 判断参数 Max 是否已赋值
                     * @return Max 是否已赋值
                     * 
                     */
                    bool MaxHasBeenSet() const;

                    /**
                     * 获取<p>区间均值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Avg <p>区间均值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    double GetAvg() const;

                    /**
                     * 设置<p>区间均值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _avg <p>区间均值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAvg(const double& _avg);

                    /**
                     * 判断参数 Avg 是否已赋值
                     * @return Avg 是否已赋值
                     * 
                     */
                    bool AvgHasBeenSet() const;

                    /**
                     * 获取<p>时序明细点</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Detail <p>时序明细点</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<TimingDetail> GetDetail() const;

                    /**
                     * 设置<p>时序明细点</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _detail <p>时序明细点</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDetail(const std::vector<TimingDetail>& _detail);

                    /**
                     * 判断参数 Detail 是否已赋值
                     * @return Detail 是否已赋值
                     * 
                     */
                    bool DetailHasBeenSet() const;

                private:

                    /**
                     * <p>指标名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_metricName;
                    bool m_metricNameHasBeenSet;

                    /**
                     * <p>区间累计值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    double m_sum;
                    bool m_sumHasBeenSet;

                    /**
                     * <p>区间最大值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    double m_max;
                    bool m_maxHasBeenSet;

                    /**
                     * <p>区间均值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    double m_avg;
                    bool m_avgHasBeenSet;

                    /**
                     * <p>时序明细点</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<TimingDetail> m_detail;
                    bool m_detailHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_METRICTYPEVALUE_H_
