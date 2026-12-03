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

#ifndef TENCENTCLOUD_VPC_V20170312_MODEL_DESCRIBEVPNGATEWAYSSLSERVERLOGSREQUEST_H_
#define TENCENTCLOUD_VPC_V20170312_MODEL_DESCRIBEVPNGATEWAYSSLSERVERLOGSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Vpc
    {
        namespace V20170312
        {
            namespace Model
            {
                /**
                * DescribeVpnGatewaySslServerLogs请求参数结构体
                */
                class DescribeVpnGatewaySslServerLogsRequest : public AbstractModel
                {
                public:
                    DescribeVpnGatewaySslServerLogsRequest();
                    ~DescribeVpnGatewaySslServerLogsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>SSL-VPN-SERVER实例ID。形如：vpns-f49l6u0z。</p>
                     * @return SslVpnServerId <p>SSL-VPN-SERVER实例ID。形如：vpns-f49l6u0z。</p>
                     * 
                     */
                    std::string GetSslVpnServerId() const;

                    /**
                     * 设置<p>SSL-VPN-SERVER实例ID。形如：vpns-f49l6u0z。</p>
                     * @param _sslVpnServerId <p>SSL-VPN-SERVER实例ID。形如：vpns-f49l6u0z。</p>
                     * 
                     */
                    void SetSslVpnServerId(const std::string& _sslVpnServerId);

                    /**
                     * 判断参数 SslVpnServerId 是否已赋值
                     * @return SslVpnServerId 是否已赋值
                     * 
                     */
                    bool SslVpnServerIdHasBeenSet() const;

                    /**
                     * 获取<p>查询SSL-VPN-SERVER日志的开始时间；查询的起始时间，Unix 时间戳，单位：毫秒（ms）。</p>
                     * @return StartTime <p>查询SSL-VPN-SERVER日志的开始时间；查询的起始时间，Unix 时间戳，单位：毫秒（ms）。</p>
                     * 
                     */
                    int64_t GetStartTime() const;

                    /**
                     * 设置<p>查询SSL-VPN-SERVER日志的开始时间；查询的起始时间，Unix 时间戳，单位：毫秒（ms）。</p>
                     * @param _startTime <p>查询SSL-VPN-SERVER日志的开始时间；查询的起始时间，Unix 时间戳，单位：毫秒（ms）。</p>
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
                     * 获取<p>查询SSL-VPN-SERVER日志的结束时间；Unix 时间戳，单位：毫秒（ms）u200b，需晚于 StartTime。</p>
                     * @return EndTime <p>查询SSL-VPN-SERVER日志的结束时间；Unix 时间戳，单位：毫秒（ms）u200b，需晚于 StartTime。</p>
                     * 
                     */
                    int64_t GetEndTime() const;

                    /**
                     * 设置<p>查询SSL-VPN-SERVER日志的结束时间；Unix 时间戳，单位：毫秒（ms）u200b，需晚于 StartTime。</p>
                     * @param _endTime <p>查询SSL-VPN-SERVER日志的结束时间；Unix 时间戳，单位：毫秒（ms）u200b，需晚于 StartTime。</p>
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
                     * 获取<p>偏移量</p>
                     * @return Offset <p>偏移量</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>偏移量</p>
                     * @param _offset <p>偏移量</p>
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
                     * 获取<p>请求对象个数</p>
                     * @return Limit <p>请求对象个数</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>请求对象个数</p>
                     * @param _limit <p>请求对象个数</p>
                     * 
                     */
                    void SetLimit(const int64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>时区信息，IANA 时区格式</p><p>默认值：Asia/Shanghai</p>
                     * @return Timezone <p>时区信息，IANA 时区格式</p><p>默认值：Asia/Shanghai</p>
                     * 
                     */
                    std::string GetTimezone() const;

                    /**
                     * 设置<p>时区信息，IANA 时区格式</p><p>默认值：Asia/Shanghai</p>
                     * @param _timezone <p>时区信息，IANA 时区格式</p><p>默认值：Asia/Shanghai</p>
                     * 
                     */
                    void SetTimezone(const std::string& _timezone);

                    /**
                     * 判断参数 Timezone 是否已赋值
                     * @return Timezone 是否已赋值
                     * 
                     */
                    bool TimezoneHasBeenSet() const;

                private:

                    /**
                     * <p>SSL-VPN-SERVER实例ID。形如：vpns-f49l6u0z。</p>
                     */
                    std::string m_sslVpnServerId;
                    bool m_sslVpnServerIdHasBeenSet;

                    /**
                     * <p>查询SSL-VPN-SERVER日志的开始时间；查询的起始时间，Unix 时间戳，单位：毫秒（ms）。</p>
                     */
                    int64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>查询SSL-VPN-SERVER日志的结束时间；Unix 时间戳，单位：毫秒（ms）u200b，需晚于 StartTime。</p>
                     */
                    int64_t m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>偏移量</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>请求对象个数</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>时区信息，IANA 时区格式</p><p>默认值：Asia/Shanghai</p>
                     */
                    std::string m_timezone;
                    bool m_timezoneHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VPC_V20170312_MODEL_DESCRIBEVPNGATEWAYSSLSERVERLOGSREQUEST_H_
