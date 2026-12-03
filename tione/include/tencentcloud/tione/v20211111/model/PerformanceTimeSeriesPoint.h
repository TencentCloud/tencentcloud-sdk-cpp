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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCETIMESERIESPOINT_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCETIMESERIESPOINT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/JudgedMetric.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 性能评测时序数据点
                */
                class PerformanceTimeSeriesPoint : public AbstractModel
                {
                public:
                    PerformanceTimeSeriesPoint();
                    ~PerformanceTimeSeriesPoint() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取数据点时间戳，RFC3339 格式，如 `2026-04-01T10:00:30+08:00`
                     * @return Timestamp 数据点时间戳，RFC3339 格式，如 `2026-04-01T10:00:30+08:00`
                     * 
                     */
                    std::string GetTimestamp() const;

                    /**
                     * 设置数据点时间戳，RFC3339 格式，如 `2026-04-01T10:00:30+08:00`
                     * @param _timestamp 数据点时间戳，RFC3339 格式，如 `2026-04-01T10:00:30+08:00`
                     * 
                     */
                    void SetTimestamp(const std::string& _timestamp);

                    /**
                     * 判断参数 Timestamp 是否已赋值
                     * @return Timestamp 是否已赋值
                     * 
                     */
                    bool TimestampHasBeenSet() const;

                    /**
                     * 获取距离评测开始的秒数
                     * @return ElapsedSeconds 距离评测开始的秒数
                     * 
                     */
                    uint64_t GetElapsedSeconds() const;

                    /**
                     * 设置距离评测开始的秒数
                     * @param _elapsedSeconds 距离评测开始的秒数
                     * 
                     */
                    void SetElapsedSeconds(const uint64_t& _elapsedSeconds);

                    /**
                     * 判断参数 ElapsedSeconds 是否已赋值
                     * @return ElapsedSeconds 是否已赋值
                     * 
                     */
                    bool ElapsedSecondsHasBeenSet() const;

                    /**
                     * 获取该时刻的各项指标值
                     * @return Metrics 该时刻的各项指标值
                     * 
                     */
                    std::vector<JudgedMetric> GetMetrics() const;

                    /**
                     * 设置该时刻的各项指标值
                     * @param _metrics 该时刻的各项指标值
                     * 
                     */
                    void SetMetrics(const std::vector<JudgedMetric>& _metrics);

                    /**
                     * 判断参数 Metrics 是否已赋值
                     * @return Metrics 是否已赋值
                     * 
                     */
                    bool MetricsHasBeenSet() const;

                private:

                    /**
                     * 数据点时间戳，RFC3339 格式，如 `2026-04-01T10:00:30+08:00`
                     */
                    std::string m_timestamp;
                    bool m_timestampHasBeenSet;

                    /**
                     * 距离评测开始的秒数
                     */
                    uint64_t m_elapsedSeconds;
                    bool m_elapsedSecondsHasBeenSet;

                    /**
                     * 该时刻的各项指标值
                     */
                    std::vector<JudgedMetric> m_metrics;
                    bool m_metricsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCETIMESERIESPOINT_H_
