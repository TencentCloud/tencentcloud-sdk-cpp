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

#ifndef TENCENTCLOUD_LIVE_V20180801_MODEL_DESCRIBEAREABILLBANDWIDTHANDFLUXLISTREQUEST_H_
#define TENCENTCLOUD_LIVE_V20180801_MODEL_DESCRIBEAREABILLBANDWIDTHANDFLUXLISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Live
    {
        namespace V20180801
        {
            namespace Model
            {
                /**
                * DescribeAreaBillBandwidthAndFluxList请求参数结构体
                */
                class DescribeAreaBillBandwidthAndFluxListRequest : public AbstractModel
                {
                public:
                    DescribeAreaBillBandwidthAndFluxListRequest();
                    ~DescribeAreaBillBandwidthAndFluxListRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>起始时间点，使用UTC格式时间，例如：2019-01-08T10:00:00+08:00。注意：北京时间值为 UTC 时间值 + 8 小时，格式按照 ISO 8601 标准表示，详见 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式说明</a>。</p><p>参数格式：2019-01-08T10:00:00+08:00</p>
                     * @return StartTime <p>起始时间点，使用UTC格式时间，例如：2019-01-08T10:00:00+08:00。注意：北京时间值为 UTC 时间值 + 8 小时，格式按照 ISO 8601 标准表示，详见 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式说明</a>。</p><p>参数格式：2019-01-08T10:00:00+08:00</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>起始时间点，使用UTC格式时间，例如：2019-01-08T10:00:00+08:00。注意：北京时间值为 UTC 时间值 + 8 小时，格式按照 ISO 8601 标准表示，详见 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式说明</a>。</p><p>参数格式：2019-01-08T10:00:00+08:00</p>
                     * @param _startTime <p>起始时间点，使用UTC格式时间，例如：2019-01-08T10:00:00+08:00。注意：北京时间值为 UTC 时间值 + 8 小时，格式按照 ISO 8601 标准表示，详见 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式说明</a>。</p><p>参数格式：2019-01-08T10:00:00+08:00</p>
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
                     * 获取<p>结束时间点，使用UTC格式时间，例如：2019-01-08T10:00:00+08:00。注意：北京时间值为 UTC 时间值 + 8 小时，格式按照 ISO 8601 标准表示，详见 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式说明</a>。起始和结束时间跨度不支持超过1天。</p><p>参数格式：2019-01-08T10:00:00+08:00</p>
                     * @return EndTime <p>结束时间点，使用UTC格式时间，例如：2019-01-08T10:00:00+08:00。注意：北京时间值为 UTC 时间值 + 8 小时，格式按照 ISO 8601 标准表示，详见 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式说明</a>。起始和结束时间跨度不支持超过1天。</p><p>参数格式：2019-01-08T10:00:00+08:00</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>结束时间点，使用UTC格式时间，例如：2019-01-08T10:00:00+08:00。注意：北京时间值为 UTC 时间值 + 8 小时，格式按照 ISO 8601 标准表示，详见 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式说明</a>。起始和结束时间跨度不支持超过1天。</p><p>参数格式：2019-01-08T10:00:00+08:00</p>
                     * @param _endTime <p>结束时间点，使用UTC格式时间，例如：2019-01-08T10:00:00+08:00。注意：北京时间值为 UTC 时间值 + 8 小时，格式按照 ISO 8601 标准表示，详见 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式说明</a>。起始和结束时间跨度不支持超过1天。</p><p>参数格式：2019-01-08T10:00:00+08:00</p>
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
                     * 获取<p>直播播放域名，若不填，表示总体数据。</p>
                     * @return PlayDomains <p>直播播放域名，若不填，表示总体数据。</p>
                     * 
                     */
                    std::vector<std::string> GetPlayDomains() const;

                    /**
                     * 设置<p>直播播放域名，若不填，表示总体数据。</p>
                     * @param _playDomains <p>直播播放域名，若不填，表示总体数据。</p>
                     * 
                     */
                    void SetPlayDomains(const std::vector<std::string>& _playDomains);

                    /**
                     * 判断参数 PlayDomains 是否已赋值
                     * @return PlayDomains 是否已赋值
                     * 
                     */
                    bool PlayDomainsHasBeenSet() const;

                private:

                    /**
                     * <p>起始时间点，使用UTC格式时间，例如：2019-01-08T10:00:00+08:00。注意：北京时间值为 UTC 时间值 + 8 小时，格式按照 ISO 8601 标准表示，详见 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式说明</a>。</p><p>参数格式：2019-01-08T10:00:00+08:00</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>结束时间点，使用UTC格式时间，例如：2019-01-08T10:00:00+08:00。注意：北京时间值为 UTC 时间值 + 8 小时，格式按照 ISO 8601 标准表示，详见 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式说明</a>。起始和结束时间跨度不支持超过1天。</p><p>参数格式：2019-01-08T10:00:00+08:00</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>直播播放域名，若不填，表示总体数据。</p>
                     */
                    std::vector<std::string> m_playDomains;
                    bool m_playDomainsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_LIVE_V20180801_MODEL_DESCRIBEAREABILLBANDWIDTHANDFLUXLISTREQUEST_H_
