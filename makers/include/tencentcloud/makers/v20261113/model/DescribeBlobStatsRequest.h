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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEBLOBSTATSREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEBLOBSTATSREQUEST_H_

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
                * DescribeBlobStats请求参数结构体
                */
                class DescribeBlobStatsRequest : public AbstractModel
                {
                public:
                    DescribeBlobStatsRequest();
                    ~DescribeBlobStatsRequest() = default;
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
                     * 获取<p>聚合粒度：5min、1hour、1day</p>
                     * @return Granularity <p>聚合粒度：5min、1hour、1day</p>
                     * 
                     */
                    std::string GetGranularity() const;

                    /**
                     * 设置<p>聚合粒度：5min、1hour、1day</p>
                     * @param _granularity <p>聚合粒度：5min、1hour、1day</p>
                     * 
                     */
                    void SetGranularity(const std::string& _granularity);

                    /**
                     * 判断参数 Granularity 是否已赋值
                     * @return Granularity 是否已赋值
                     * 
                     */
                    bool GranularityHasBeenSet() const;

                    /**
                     * 获取<p>UTC 开始时间，格式 YYYY-MM-DD HH:mm:ss</p>
                     * @return StartTime <p>UTC 开始时间，格式 YYYY-MM-DD HH:mm:ss</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>UTC 开始时间，格式 YYYY-MM-DD HH:mm:ss</p>
                     * @param _startTime <p>UTC 开始时间，格式 YYYY-MM-DD HH:mm:ss</p>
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
                     * 获取<p>UTC 结束时间，格式 YYYY-MM-DD HH:mm:ss</p>
                     * @return EndTime <p>UTC 结束时间，格式 YYYY-MM-DD HH:mm:ss</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>UTC 结束时间，格式 YYYY-MM-DD HH:mm:ss</p>
                     * @param _endTime <p>UTC 结束时间，格式 YYYY-MM-DD HH:mm:ss</p>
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
                     * 获取<p>项目 ID，不传则按站点汇总</p>
                     * @return ProjectId <p>项目 ID，不传则按站点汇总</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>项目 ID，不传则按站点汇总</p>
                     * @param _projectId <p>项目 ID，不传则按站点汇总</p>
                     * 
                     */
                    void SetProjectId(const std::string& _projectId);

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>时区偏移（分钟，UTC 以东为正，如 UTC+8 为 480）</p>
                     * @return TimezoneOffset <p>时区偏移（分钟，UTC 以东为正，如 UTC+8 为 480）</p>
                     * 
                     */
                    int64_t GetTimezoneOffset() const;

                    /**
                     * 设置<p>时区偏移（分钟，UTC 以东为正，如 UTC+8 为 480）</p>
                     * @param _timezoneOffset <p>时区偏移（分钟，UTC 以东为正，如 UTC+8 为 480）</p>
                     * 
                     */
                    void SetTimezoneOffset(const int64_t& _timezoneOffset);

                    /**
                     * 判断参数 TimezoneOffset 是否已赋值
                     * @return TimezoneOffset 是否已赋值
                     * 
                     */
                    bool TimezoneOffsetHasBeenSet() const;

                private:

                    /**
                     * <p>Makers 站点 ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>聚合粒度：5min、1hour、1day</p>
                     */
                    std::string m_granularity;
                    bool m_granularityHasBeenSet;

                    /**
                     * <p>UTC 开始时间，格式 YYYY-MM-DD HH:mm:ss</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>UTC 结束时间，格式 YYYY-MM-DD HH:mm:ss</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>项目 ID，不传则按站点汇总</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>时区偏移（分钟，UTC 以东为正，如 UTC+8 为 480）</p>
                     */
                    int64_t m_timezoneOffset;
                    bool m_timezoneOffsetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEBLOBSTATSREQUEST_H_
