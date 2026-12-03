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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONMETRICSREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONMETRICSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribePerformanceEvaluationMetrics请求参数结构体
                */
                class DescribePerformanceEvaluationMetricsRequest : public AbstractModel
                {
                public:
                    DescribePerformanceEvaluationMetricsRequest();
                    ~DescribePerformanceEvaluationMetricsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @return TiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    std::string GetTiProjectId() const;

                    /**
                     * 设置<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @param _tiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    void SetTiProjectId(const std::string& _tiProjectId);

                    /**
                     * 判断参数 TiProjectId 是否已赋值
                     * @return TiProjectId 是否已赋值
                     * 
                     */
                    bool TiProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>任务ID</p>
                     * @return TaskId <p>任务ID</p>
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置<p>任务ID</p>
                     * @param _taskId <p>任务ID</p>
                     * 
                     */
                    void SetTaskId(const std::string& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取为 true 时跳过时序数据，响应不返回 TimeSeriesMetrics
                     * @return SkipTimeSeriesMetrics 为 true 时跳过时序数据，响应不返回 TimeSeriesMetrics
                     * 
                     */
                    bool GetSkipTimeSeriesMetrics() const;

                    /**
                     * 设置为 true 时跳过时序数据，响应不返回 TimeSeriesMetrics
                     * @param _skipTimeSeriesMetrics 为 true 时跳过时序数据，响应不返回 TimeSeriesMetrics
                     * 
                     */
                    void SetSkipTimeSeriesMetrics(const bool& _skipTimeSeriesMetrics);

                    /**
                     * 判断参数 SkipTimeSeriesMetrics 是否已赋值
                     * @return SkipTimeSeriesMetrics 是否已赋值
                     * 
                     */
                    bool SkipTimeSeriesMetricsHasBeenSet() const;

                    /**
                     * 获取为 true 时结合各配置的 ObservedMetrics 过滤，只返回被观察的指标； 某配置 ObservedMetrics 为空时该配置不过滤（返回全量）
                     * @return FilterObservedMetrics 为 true 时结合各配置的 ObservedMetrics 过滤，只返回被观察的指标； 某配置 ObservedMetrics 为空时该配置不过滤（返回全量）
                     * 
                     */
                    bool GetFilterObservedMetrics() const;

                    /**
                     * 设置为 true 时结合各配置的 ObservedMetrics 过滤，只返回被观察的指标； 某配置 ObservedMetrics 为空时该配置不过滤（返回全量）
                     * @param _filterObservedMetrics 为 true 时结合各配置的 ObservedMetrics 过滤，只返回被观察的指标； 某配置 ObservedMetrics 为空时该配置不过滤（返回全量）
                     * 
                     */
                    void SetFilterObservedMetrics(const bool& _filterObservedMetrics);

                    /**
                     * 判断参数 FilterObservedMetrics 是否已赋值
                     * @return FilterObservedMetrics 是否已赋值
                     * 
                     */
                    bool FilterObservedMetricsHasBeenSet() const;

                private:

                    /**
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * <p>任务ID</p>
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 为 true 时跳过时序数据，响应不返回 TimeSeriesMetrics
                     */
                    bool m_skipTimeSeriesMetrics;
                    bool m_skipTimeSeriesMetricsHasBeenSet;

                    /**
                     * 为 true 时结合各配置的 ObservedMetrics 过滤，只返回被观察的指标； 某配置 ObservedMetrics 为空时该配置不过滤（返回全量）
                     */
                    bool m_filterObservedMetrics;
                    bool m_filterObservedMetricsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONMETRICSREQUEST_H_
