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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEZONEL7ANALYSISDATAREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEZONEL7ANALYSISDATAREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DescribeZoneL7AnalysisData请求参数结构体
                */
                class DescribeZoneL7AnalysisDataRequest : public AbstractModel
                {
                public:
                    DescribeZoneL7AnalysisDataRequest();
                    ~DescribeZoneL7AnalysisDataRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Makers 站点 ID</p>
                     * @return ZoneId <p>Makers 站点 ID</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Makers 站点 ID</p>
                     * @param _zoneId <p>Makers 站点 ID</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>开始时间，ISO 8601 带时区，如 2026-12-08T15:00:00+08:00；跨度上限 32 天</p>
                     * @return StartTime <p>开始时间，ISO 8601 带时区，如 2026-12-08T15:00:00+08:00；跨度上限 32 天</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>开始时间，ISO 8601 带时区，如 2026-12-08T15:00:00+08:00；跨度上限 32 天</p>
                     * @param _startTime <p>开始时间，ISO 8601 带时区，如 2026-12-08T15:00:00+08:00；跨度上限 32 天</p>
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
                     * 获取<p>结束时间，ISO 8601 带时区</p>
                     * @return EndTime <p>结束时间，ISO 8601 带时区</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>结束时间，ISO 8601 带时区</p>
                     * @param _endTime <p>结束时间，ISO 8601 带时区</p>
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>时间粒度：min、5min、hour、day</p>
                     * @return Interval <p>时间粒度：min、5min、hour、day</p>
                     * 
                     */
                    std::string GetInterval() const;

                    /**
                     * 设置<p>时间粒度：min、5min、hour、day</p>
                     * @param _interval <p>时间粒度：min、5min、hour、day</p>
                     * 
                     */
                    void SetInterval(const std::string& _interval);

                    /**
                     * 判断参数 Interval 是否已赋值
                     * @return Interval 是否已赋值
                     * 
                     */
                    bool IntervalHasBeenSet() const;

                    /**
                     * 获取<p>指标名列表，如 l7Flow_flux、l7Flow_request、l7Flow_bandwidth</p>
                     * @return MetricNames <p>指标名列表，如 l7Flow_flux、l7Flow_request、l7Flow_bandwidth</p>
                     * 
                     */
                    std::vector<std::string> GetMetricNames() const;

                    /**
                     * 设置<p>指标名列表，如 l7Flow_flux、l7Flow_request、l7Flow_bandwidth</p>
                     * @param _metricNames <p>指标名列表，如 l7Flow_flux、l7Flow_request、l7Flow_bandwidth</p>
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
                     * <p>Makers 站点 ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>开始时间，ISO 8601 带时区，如 2026-12-08T15:00:00+08:00；跨度上限 32 天</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>结束时间，ISO 8601 带时区</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>时间粒度：min、5min、hour、day</p>
                     */
                    std::string m_interval;
                    bool m_intervalHasBeenSet;

                    /**
                     * <p>指标名列表，如 l7Flow_flux、l7Flow_request、l7Flow_bandwidth</p>
                     */
                    std::vector<std::string> m_metricNames;
                    bool m_metricNamesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEZONEL7ANALYSISDATAREQUEST_H_
