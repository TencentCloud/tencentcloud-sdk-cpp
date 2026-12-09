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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEAGENTMETRICSBYZONEREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEAGENTMETRICSBYZONEREQUEST_H_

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
                * DescribeAgentMetricsByZone请求参数结构体
                */
                class DescribeAgentMetricsByZoneRequest : public AbstractModel
                {
                public:
                    DescribeAgentMetricsByZoneRequest();
                    ~DescribeAgentMetricsByZoneRequest() = default;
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
                     * 获取<p>开始时间，Unix 秒（与 EndTime 配合；不传时按 TimeRange 生效）</p>
                     * @return StartTime <p>开始时间，Unix 秒（与 EndTime 配合；不传时按 TimeRange 生效）</p>
                     * 
                     */
                    int64_t GetStartTime() const;

                    /**
                     * 设置<p>开始时间，Unix 秒（与 EndTime 配合；不传时按 TimeRange 生效）</p>
                     * @param _startTime <p>开始时间，Unix 秒（与 EndTime 配合；不传时按 TimeRange 生效）</p>
                     * 
                     */
                    void SetStartTime(const int64_t& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>结束时间，Unix 秒</p>
                     * @return EndTime <p>结束时间，Unix 秒</p>
                     * 
                     */
                    int64_t GetEndTime() const;

                    /**
                     * 设置<p>结束时间，Unix 秒</p>
                     * @param _endTime <p>结束时间，Unix 秒</p>
                     * 
                     */
                    void SetEndTime(const int64_t& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>快捷时间范围：15min、30min、1hour、6hour、24hour、3day、7day、14day、30day，默认 24hour</p>
                     * @return TimeRange <p>快捷时间范围：15min、30min、1hour、6hour、24hour、3day、7day、14day、30day，默认 24hour</p>
                     * 
                     */
                    std::string GetTimeRange() const;

                    /**
                     * 设置<p>快捷时间范围：15min、30min、1hour、6hour、24hour、3day、7day、14day、30day，默认 24hour</p>
                     * @param _timeRange <p>快捷时间范围：15min、30min、1hour、6hour、24hour、3day、7day、14day、30day，默认 24hour</p>
                     * 
                     */
                    void SetTimeRange(const std::string& _timeRange);

                    /**
                     * 判断参数 TimeRange 是否已赋值
                     * @return TimeRange 是否已赋值
                     * 
                     */
                    bool TimeRangeHasBeenSet() const;

                    /**
                     * 获取<p>环境过滤：all、production、preview，默认 all</p>
                     * @return Environment <p>环境过滤：all、production、preview，默认 all</p>
                     * 
                     */
                    std::string GetEnvironment() const;

                    /**
                     * 设置<p>环境过滤：all、production、preview，默认 all</p>
                     * @param _environment <p>环境过滤：all、production、preview，默认 all</p>
                     * 
                     */
                    void SetEnvironment(const std::string& _environment);

                    /**
                     * 判断参数 Environment 是否已赋值
                     * @return Environment 是否已赋值
                     * 
                     */
                    bool EnvironmentHasBeenSet() const;

                    /**
                     * 获取<p>页号（从 0 起，跳过条数 = Offset × Limit），仅作用于 Projects 明细</p>
                     * @return Offset <p>页号（从 0 起，跳过条数 = Offset × Limit），仅作用于 Projects 明细</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>页号（从 0 起，跳过条数 = Offset × Limit），仅作用于 Projects 明细</p>
                     * @param _offset <p>页号（从 0 起，跳过条数 = Offset × Limit），仅作用于 Projects 明细</p>
                     * 
                     */
                    void SetOffset(const int64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取<p>每页项目数上限（1~100，默认 10），仅作用于 Projects 明细</p>
                     * @return Limit <p>每页项目数上限（1~100，默认 10），仅作用于 Projects 明细</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>每页项目数上限（1~100，默认 10），仅作用于 Projects 明细</p>
                     * @param _limit <p>每页项目数上限（1~100，默认 10），仅作用于 Projects 明细</p>
                     * 
                     */
                    void SetLimit(const int64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                private:

                    /**
                     * <p>Makers 站点 ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>开始时间，Unix 秒（与 EndTime 配合；不传时按 TimeRange 生效）</p>
                     */
                    int64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>结束时间，Unix 秒</p>
                     */
                    int64_t m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>快捷时间范围：15min、30min、1hour、6hour、24hour、3day、7day、14day、30day，默认 24hour</p>
                     */
                    std::string m_timeRange;
                    bool m_timeRangeHasBeenSet;

                    /**
                     * <p>环境过滤：all、production、preview，默认 all</p>
                     */
                    std::string m_environment;
                    bool m_environmentHasBeenSet;

                    /**
                     * <p>页号（从 0 起，跳过条数 = Offset × Limit），仅作用于 Projects 明细</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>每页项目数上限（1~100，默认 10），仅作用于 Projects 明细</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEAGENTMETRICSBYZONEREQUEST_H_
