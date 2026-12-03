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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCESTAGEMETRICS_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCESTAGEMETRICS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/JudgedMetric.h>
#include <tencentcloud/tione/v20211111/model/PerformanceTimeSeriesPoint.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 性能评测单个阶段（并发数/梯度）的评测结果
                */
                class PerformanceStageMetrics : public AbstractModel
                {
                public:
                    PerformanceStageMetrics();
                    ~PerformanceStageMetrics() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>并发数</p>
                     * @return Concurrency <p>并发数</p>
                     * 
                     */
                    uint64_t GetConcurrency() const;

                    /**
                     * 设置<p>并发数</p>
                     * @param _concurrency <p>并发数</p>
                     * 
                     */
                    void SetConcurrency(const uint64_t& _concurrency);

                    /**
                     * 判断参数 Concurrency 是否已赋值
                     * @return Concurrency 是否已赋值
                     * 
                     */
                    bool ConcurrencyHasBeenSet() const;

                    /**
                     * 获取<p>评测配置并发阶段下标</p>
                     * @return StageIndex <p>评测配置并发阶段下标</p>
                     * 
                     */
                    uint64_t GetStageIndex() const;

                    /**
                     * 设置<p>评测配置并发阶段下标</p>
                     * @param _stageIndex <p>评测配置并发阶段下标</p>
                     * 
                     */
                    void SetStageIndex(const uint64_t& _stageIndex);

                    /**
                     * 判断参数 StageIndex 是否已赋值
                     * @return StageIndex 是否已赋值
                     * 
                     */
                    bool StageIndexHasBeenSet() const;

                    /**
                     * 获取<p>评测状态</p><p>枚举值：</p><ul><li>FAILED： 失败</li></ul>
                     * @return Status <p>评测状态</p><p>枚举值：</p><ul><li>FAILED： 失败</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>评测状态</p><p>枚举值：</p><ul><li>FAILED： 失败</li></ul>
                     * @param _status <p>评测状态</p><p>枚举值：</p><ul><li>FAILED： 失败</li></ul>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>性能指标列表</p>
                     * @return Metrics <p>性能指标列表</p>
                     * 
                     */
                    std::vector<JudgedMetric> GetMetrics() const;

                    /**
                     * 设置<p>性能指标列表</p>
                     * @param _metrics <p>性能指标列表</p>
                     * 
                     */
                    void SetMetrics(const std::vector<JudgedMetric>& _metrics);

                    /**
                     * 判断参数 Metrics 是否已赋值
                     * @return Metrics 是否已赋值
                     * 
                     */
                    bool MetricsHasBeenSet() const;

                    /**
                     * 获取<p>时序数据</p>
                     * @return TimeSeriesMetrics <p>时序数据</p>
                     * 
                     */
                    std::vector<PerformanceTimeSeriesPoint> GetTimeSeriesMetrics() const;

                    /**
                     * 设置<p>时序数据</p>
                     * @param _timeSeriesMetrics <p>时序数据</p>
                     * 
                     */
                    void SetTimeSeriesMetrics(const std::vector<PerformanceTimeSeriesPoint>& _timeSeriesMetrics);

                    /**
                     * 判断参数 TimeSeriesMetrics 是否已赋值
                     * @return TimeSeriesMetrics 是否已赋值
                     * 
                     */
                    bool TimeSeriesMetricsHasBeenSet() const;

                    /**
                     * 获取<p>负载阶段</p>
                     * @return Load <p>负载阶段</p>
                     * 
                     */
                    double GetLoad() const;

                    /**
                     * 设置<p>负载阶段</p>
                     * @param _load <p>负载阶段</p>
                     * 
                     */
                    void SetLoad(const double& _load);

                    /**
                     * 判断参数 Load 是否已赋值
                     * @return Load 是否已赋值
                     * 
                     */
                    bool LoadHasBeenSet() const;

                    /**
                     * 获取<p>开始时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     * @return StartTime <p>开始时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>开始时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     * @param _startTime <p>开始时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     * 
                     */
                    void SetStartTime(const std::string& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>结束时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     * @return EndTime <p>结束时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>结束时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     * @param _endTime <p>结束时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                private:

                    /**
                     * <p>并发数</p>
                     */
                    uint64_t m_concurrency;
                    bool m_concurrencyHasBeenSet;

                    /**
                     * <p>评测配置并发阶段下标</p>
                     */
                    uint64_t m_stageIndex;
                    bool m_stageIndexHasBeenSet;

                    /**
                     * <p>评测状态</p><p>枚举值：</p><ul><li>FAILED： 失败</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>性能指标列表</p>
                     */
                    std::vector<JudgedMetric> m_metrics;
                    bool m_metricsHasBeenSet;

                    /**
                     * <p>时序数据</p>
                     */
                    std::vector<PerformanceTimeSeriesPoint> m_timeSeriesMetrics;
                    bool m_timeSeriesMetricsHasBeenSet;

                    /**
                     * <p>负载阶段</p>
                     */
                    double m_load;
                    bool m_loadHasBeenSet;

                    /**
                     * <p>开始时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>结束时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCESTAGEMETRICS_H_
