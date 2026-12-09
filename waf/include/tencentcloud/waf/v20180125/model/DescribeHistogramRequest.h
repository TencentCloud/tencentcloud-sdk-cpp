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

#ifndef TENCENTCLOUD_WAF_V20180125_MODEL_DESCRIBEHISTOGRAMREQUEST_H_
#define TENCENTCLOUD_WAF_V20180125_MODEL_DESCRIBEHISTOGRAMREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Waf
    {
        namespace V20180125
        {
            namespace Model
            {
                /**
                * DescribeHistogram请求参数结构体
                */
                class DescribeHistogramRequest : public AbstractModel
                {
                public:
                    DescribeHistogramRequest();
                    ~DescribeHistogramRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>起始时间</p>
                     * @return FromTime <p>起始时间</p>
                     * 
                     */
                    std::string GetFromTime() const;

                    /**
                     * 设置<p>起始时间</p>
                     * @param _fromTime <p>起始时间</p>
                     * 
                     */
                    void SetFromTime(const std::string& _fromTime);

                    /**
                     * 判断参数 FromTime 是否已赋值
                     * @return FromTime 是否已赋值
                     * 
                     */
                    bool FromTimeHasBeenSet() const;

                    /**
                     * 获取<p>结束时间</p>
                     * @return ToTime <p>结束时间</p>
                     * 
                     */
                    std::string GetToTime() const;

                    /**
                     * 设置<p>结束时间</p>
                     * @param _toTime <p>结束时间</p>
                     * 
                     */
                    void SetToTime(const std::string& _toTime);

                    /**
                     * 判断参数 ToTime 是否已赋值
                     * @return ToTime 是否已赋值
                     * 
                     */
                    bool ToTimeHasBeenSet() const;

                    /**
                     * 获取<p>聚类字段，ip为ip聚合，art为响应耗时聚合，url为url聚合，local为ip转化的城市聚合,qps为每秒请求数峰值的聚合，up为上行带宽峰值聚合，down为下行带峰值聚合</p>
                     * @return QueryField <p>聚类字段，ip为ip聚合，art为响应耗时聚合，url为url聚合，local为ip转化的城市聚合,qps为每秒请求数峰值的聚合，up为上行带宽峰值聚合，down为下行带峰值聚合</p>
                     * 
                     */
                    std::string GetQueryField() const;

                    /**
                     * 设置<p>聚类字段，ip为ip聚合，art为响应耗时聚合，url为url聚合，local为ip转化的城市聚合,qps为每秒请求数峰值的聚合，up为上行带宽峰值聚合，down为下行带峰值聚合</p>
                     * @param _queryField <p>聚类字段，ip为ip聚合，art为响应耗时聚合，url为url聚合，local为ip转化的城市聚合,qps为每秒请求数峰值的聚合，up为上行带宽峰值聚合，down为下行带峰值聚合</p>
                     * 
                     */
                    void SetQueryField(const std::string& _queryField);

                    /**
                     * 判断参数 QueryField 是否已赋值
                     * @return QueryField 是否已赋值
                     * 
                     */
                    bool QueryFieldHasBeenSet() const;

                    /**
                     * 获取<p>条件，access为访问日志，attack为攻击日志</p>
                     * @return Source <p>条件，access为访问日志，attack为攻击日志</p>
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置<p>条件，access为访问日志，attack为攻击日志</p>
                     * @param _source <p>条件，access为访问日志，attack为攻击日志</p>
                     * 
                     */
                    void SetSource(const std::string& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                    /**
                     * 获取<p>兼容Host，逐步淘汰Host字段</p>
                     * @return Host <p>兼容Host，逐步淘汰Host字段</p>
                     * 
                     */
                    std::string GetHost() const;

                    /**
                     * 设置<p>兼容Host，逐步淘汰Host字段</p>
                     * @param _host <p>兼容Host，逐步淘汰Host字段</p>
                     * 
                     */
                    void SetHost(const std::string& _host);

                    /**
                     * 判断参数 Host 是否已赋值
                     * @return Host 是否已赋值
                     * 
                     */
                    bool HostHasBeenSet() const;

                    /**
                     * 获取<p>只有两个值有效，sparta-waf，clb-waf，不传则不过滤</p>
                     * @return Edition <p>只有两个值有效，sparta-waf，clb-waf，不传则不过滤</p>
                     * 
                     */
                    std::string GetEdition() const;

                    /**
                     * 设置<p>只有两个值有效，sparta-waf，clb-waf，不传则不过滤</p>
                     * @param _edition <p>只有两个值有效，sparta-waf，clb-waf，不传则不过滤</p>
                     * 
                     */
                    void SetEdition(const std::string& _edition);

                    /**
                     * 判断参数 Edition 是否已赋值
                     * @return Edition 是否已赋值
                     * 
                     */
                    bool EditionHasBeenSet() const;

                    /**
                     * 获取<p>WAF实例ID，不传则不过滤</p>
                     * @return InstanceID <p>WAF实例ID，不传则不过滤</p>
                     * 
                     */
                    std::string GetInstanceID() const;

                    /**
                     * 设置<p>WAF实例ID，不传则不过滤</p>
                     * @param _instanceID <p>WAF实例ID，不传则不过滤</p>
                     * 
                     */
                    void SetInstanceID(const std::string& _instanceID);

                    /**
                     * 判断参数 InstanceID 是否已赋值
                     * @return InstanceID 是否已赋值
                     * 
                     */
                    bool InstanceIDHasBeenSet() const;

                    /**
                     * 获取<p>域名过滤，不传则不过滤，用于替代Host字段，逐步淘汰Host</p>
                     * @return Domain <p>域名过滤，不传则不过滤，用于替代Host字段，逐步淘汰Host</p>
                     * 
                     */
                    std::string GetDomain() const;

                    /**
                     * 设置<p>域名过滤，不传则不过滤，用于替代Host字段，逐步淘汰Host</p>
                     * @param _domain <p>域名过滤，不传则不过滤，用于替代Host字段，逐步淘汰Host</p>
                     * 
                     */
                    void SetDomain(const std::string& _domain);

                    /**
                     * 判断参数 Domain 是否已赋值
                     * @return Domain 是否已赋值
                     * 
                     */
                    bool DomainHasBeenSet() const;

                private:

                    /**
                     * <p>起始时间</p>
                     */
                    std::string m_fromTime;
                    bool m_fromTimeHasBeenSet;

                    /**
                     * <p>结束时间</p>
                     */
                    std::string m_toTime;
                    bool m_toTimeHasBeenSet;

                    /**
                     * <p>聚类字段，ip为ip聚合，art为响应耗时聚合，url为url聚合，local为ip转化的城市聚合,qps为每秒请求数峰值的聚合，up为上行带宽峰值聚合，down为下行带峰值聚合</p>
                     */
                    std::string m_queryField;
                    bool m_queryFieldHasBeenSet;

                    /**
                     * <p>条件，access为访问日志，attack为攻击日志</p>
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * <p>兼容Host，逐步淘汰Host字段</p>
                     */
                    std::string m_host;
                    bool m_hostHasBeenSet;

                    /**
                     * <p>只有两个值有效，sparta-waf，clb-waf，不传则不过滤</p>
                     */
                    std::string m_edition;
                    bool m_editionHasBeenSet;

                    /**
                     * <p>WAF实例ID，不传则不过滤</p>
                     */
                    std::string m_instanceID;
                    bool m_instanceIDHasBeenSet;

                    /**
                     * <p>域名过滤，不传则不过滤，用于替代Host字段，逐步淘汰Host</p>
                     */
                    std::string m_domain;
                    bool m_domainHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WAF_V20180125_MODEL_DESCRIBEHISTOGRAMREQUEST_H_
