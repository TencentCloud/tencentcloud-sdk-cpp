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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_AGGREGATEDMETRICCONFIG_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_AGGREGATEDMETRICCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/AggregatedMetric.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 聚合指标配置
                */
                class AggregatedMetricConfig : public AbstractModel
                {
                public:
                    AggregatedMetricConfig();
                    ~AggregatedMetricConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取聚合指标配置Id
                     * @return AggregatedMetricConfigId 聚合指标配置Id
                     * 
                     */
                    std::string GetAggregatedMetricConfigId() const;

                    /**
                     * 设置聚合指标配置Id
                     * @param _aggregatedMetricConfigId 聚合指标配置Id
                     * 
                     */
                    void SetAggregatedMetricConfigId(const std::string& _aggregatedMetricConfigId);

                    /**
                     * 判断参数 AggregatedMetricConfigId 是否已赋值
                     * @return AggregatedMetricConfigId 是否已赋值
                     * 
                     */
                    bool AggregatedMetricConfigIdHasBeenSet() const;

                    /**
                     * 获取聚合指标配置名称
                     * @return Name 聚合指标配置名称
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置聚合指标配置名称
                     * @param _name 聚合指标配置名称
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取聚合指标
                     * @return AggregatedMetrics 聚合指标
                     * 
                     */
                    std::vector<AggregatedMetric> GetAggregatedMetrics() const;

                    /**
                     * 设置聚合指标
                     * @param _aggregatedMetrics 聚合指标
                     * 
                     */
                    void SetAggregatedMetrics(const std::vector<AggregatedMetric>& _aggregatedMetrics);

                    /**
                     * 判断参数 AggregatedMetrics 是否已赋值
                     * @return AggregatedMetrics 是否已赋值
                     * 
                     */
                    bool AggregatedMetricsHasBeenSet() const;

                private:

                    /**
                     * 聚合指标配置Id
                     */
                    std::string m_aggregatedMetricConfigId;
                    bool m_aggregatedMetricConfigIdHasBeenSet;

                    /**
                     * 聚合指标配置名称
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 聚合指标
                     */
                    std::vector<AggregatedMetric> m_aggregatedMetrics;
                    bool m_aggregatedMetricsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_AGGREGATEDMETRICCONFIG_H_
