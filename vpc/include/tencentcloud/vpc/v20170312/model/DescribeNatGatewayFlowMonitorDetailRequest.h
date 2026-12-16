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

#ifndef TENCENTCLOUD_VPC_V20170312_MODEL_DESCRIBENATGATEWAYFLOWMONITORDETAILREQUEST_H_
#define TENCENTCLOUD_VPC_V20170312_MODEL_DESCRIBENATGATEWAYFLOWMONITORDETAILREQUEST_H_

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
                * DescribeNatGatewayFlowMonitorDetail请求参数结构体
                */
                class DescribeNatGatewayFlowMonitorDetailRequest : public AbstractModel
                {
                public:
                    DescribeNatGatewayFlowMonitorDetailRequest();
                    ~DescribeNatGatewayFlowMonitorDetailRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>时间点。表示要查询的时刻。聚合粒度为60、300时，会查询最近一个整分钟开始的聚合周期；聚合粒度为3600时，会查询最近一个整点开始的聚合周期；聚合粒度为86400时，会查询最近一个整天开始的聚合周期。形如：<code>2019-03-24T10:51:23+08:00</code>。</p>
                     * @return TimePoint <p>时间点。表示要查询的时刻。聚合粒度为60、300时，会查询最近一个整分钟开始的聚合周期；聚合粒度为3600时，会查询最近一个整点开始的聚合周期；聚合粒度为86400时，会查询最近一个整天开始的聚合周期。形如：<code>2019-03-24T10:51:23+08:00</code>。</p>
                     * 
                     */
                    std::string GetTimePoint() const;

                    /**
                     * 设置<p>时间点。表示要查询的时刻。聚合粒度为60、300时，会查询最近一个整分钟开始的聚合周期；聚合粒度为3600时，会查询最近一个整点开始的聚合周期；聚合粒度为86400时，会查询最近一个整天开始的聚合周期。形如：<code>2019-03-24T10:51:23+08:00</code>。</p>
                     * @param _timePoint <p>时间点。表示要查询的时刻。聚合粒度为60、300时，会查询最近一个整分钟开始的聚合周期；聚合粒度为3600时，会查询最近一个整点开始的聚合周期；聚合粒度为86400时，会查询最近一个整天开始的聚合周期。形如：<code>2019-03-24T10:51:23+08:00</code>。</p>
                     * 
                     */
                    void SetTimePoint(const std::string& _timePoint);

                    /**
                     * 判断参数 TimePoint 是否已赋值
                     * @return TimePoint 是否已赋值
                     * 
                     */
                    bool TimePointHasBeenSet() const;

                    /**
                     * 获取<p>NAT网关的ID，形如：<code>nat-ig8xpno8</code>。</p>
                     * @return NatGatewayId <p>NAT网关的ID，形如：<code>nat-ig8xpno8</code>。</p>
                     * 
                     */
                    std::string GetNatGatewayId() const;

                    /**
                     * 设置<p>NAT网关的ID，形如：<code>nat-ig8xpno8</code>。</p>
                     * @param _natGatewayId <p>NAT网关的ID，形如：<code>nat-ig8xpno8</code>。</p>
                     * 
                     */
                    void SetNatGatewayId(const std::string& _natGatewayId);

                    /**
                     * 判断参数 NatGatewayId 是否已赋值
                     * @return NatGatewayId 是否已赋值
                     * 
                     */
                    bool NatGatewayIdHasBeenSet() const;

                    /**
                     * 获取<p>展示排序靠前的数据。默认值：10，表示默认展示排序前 10 的数据。最大值：100。</p>
                     * @return TopN <p>展示排序靠前的数据。默认值：10，表示默认展示排序前 10 的数据。最大值：100。</p>
                     * 
                     */
                    int64_t GetTopN() const;

                    /**
                     * 设置<p>展示排序靠前的数据。默认值：10，表示默认展示排序前 10 的数据。最大值：100。</p>
                     * @param _topN <p>展示排序靠前的数据。默认值：10，表示默认展示排序前 10 的数据。最大值：100。</p>
                     * 
                     */
                    void SetTopN(const int64_t& _topN);

                    /**
                     * 判断参数 TopN 是否已赋值
                     * @return TopN 是否已赋值
                     * 
                     */
                    bool TopNHasBeenSet() const;

                    /**
                     * 获取<p>VPC内部IPv4地址，精确匹配</p>
                     * @return PrivateIpAddress <p>VPC内部IPv4地址，精确匹配</p>
                     * 
                     */
                    std::string GetPrivateIpAddress() const;

                    /**
                     * 设置<p>VPC内部IPv4地址，精确匹配</p>
                     * @param _privateIpAddress <p>VPC内部IPv4地址，精确匹配</p>
                     * 
                     */
                    void SetPrivateIpAddress(const std::string& _privateIpAddress);

                    /**
                     * 判断参数 PrivateIpAddress 是否已赋值
                     * @return PrivateIpAddress 是否已赋值
                     * 
                     */
                    bool PrivateIpAddressHasBeenSet() const;

                    /**
                     * 获取<p>排序字段。支持：入包量<code>InPkg</code>、出包量<code>OutPkg</code>、入流量<code>InTraffic</code>、出流量<code>OutTraffic</code>，标准型nat额外支持 并发连接数<code>ConcurrentConnectionCount</code> 、新建连接速率<code>NewConnectionRate</code>。默认值<code>OutTraffic</code>。</p>
                     * @return OrderField <p>排序字段。支持：入包量<code>InPkg</code>、出包量<code>OutPkg</code>、入流量<code>InTraffic</code>、出流量<code>OutTraffic</code>，标准型nat额外支持 并发连接数<code>ConcurrentConnectionCount</code> 、新建连接速率<code>NewConnectionRate</code>。默认值<code>OutTraffic</code>。</p>
                     * 
                     */
                    std::string GetOrderField() const;

                    /**
                     * 设置<p>排序字段。支持：入包量<code>InPkg</code>、出包量<code>OutPkg</code>、入流量<code>InTraffic</code>、出流量<code>OutTraffic</code>，标准型nat额外支持 并发连接数<code>ConcurrentConnectionCount</code> 、新建连接速率<code>NewConnectionRate</code>。默认值<code>OutTraffic</code>。</p>
                     * @param _orderField <p>排序字段。支持：入包量<code>InPkg</code>、出包量<code>OutPkg</code>、入流量<code>InTraffic</code>、出流量<code>OutTraffic</code>，标准型nat额外支持 并发连接数<code>ConcurrentConnectionCount</code> 、新建连接速率<code>NewConnectionRate</code>。默认值<code>OutTraffic</code>。</p>
                     * 
                     */
                    void SetOrderField(const std::string& _orderField);

                    /**
                     * 判断参数 OrderField 是否已赋值
                     * @return OrderField 是否已赋值
                     * 
                     */
                    bool OrderFieldHasBeenSet() const;

                    /**
                     * 获取<p>聚合时间粒度。支持：60、300、3600、86400，即按照1分钟、5分钟、1小时、1天进行聚合查询。</p>
                     * @return AggregationTimeRange <p>聚合时间粒度。支持：60、300、3600、86400，即按照1分钟、5分钟、1小时、1天进行聚合查询。</p>
                     * 
                     */
                    int64_t GetAggregationTimeRange() const;

                    /**
                     * 设置<p>聚合时间粒度。支持：60、300、3600、86400，即按照1分钟、5分钟、1小时、1天进行聚合查询。</p>
                     * @param _aggregationTimeRange <p>聚合时间粒度。支持：60、300、3600、86400，即按照1分钟、5分钟、1小时、1天进行聚合查询。</p>
                     * 
                     */
                    void SetAggregationTimeRange(const int64_t& _aggregationTimeRange);

                    /**
                     * 判断参数 AggregationTimeRange 是否已赋值
                     * @return AggregationTimeRange 是否已赋值
                     * 
                     */
                    bool AggregationTimeRangeHasBeenSet() const;

                    /**
                     * 获取<p>是否查询全部指标。默认值：True，表示查询全部指标。</p>
                     * @return AllMetricMode <p>是否查询全部指标。默认值：True，表示查询全部指标。</p>
                     * 
                     */
                    bool GetAllMetricMode() const;

                    /**
                     * 设置<p>是否查询全部指标。默认值：True，表示查询全部指标。</p>
                     * @param _allMetricMode <p>是否查询全部指标。默认值：True，表示查询全部指标。</p>
                     * 
                     */
                    void SetAllMetricMode(const bool& _allMetricMode);

                    /**
                     * 判断参数 AllMetricMode 是否已赋值
                     * @return AllMetricMode 是否已赋值
                     * 
                     */
                    bool AllMetricModeHasBeenSet() const;

                private:

                    /**
                     * <p>时间点。表示要查询的时刻。聚合粒度为60、300时，会查询最近一个整分钟开始的聚合周期；聚合粒度为3600时，会查询最近一个整点开始的聚合周期；聚合粒度为86400时，会查询最近一个整天开始的聚合周期。形如：<code>2019-03-24T10:51:23+08:00</code>。</p>
                     */
                    std::string m_timePoint;
                    bool m_timePointHasBeenSet;

                    /**
                     * <p>NAT网关的ID，形如：<code>nat-ig8xpno8</code>。</p>
                     */
                    std::string m_natGatewayId;
                    bool m_natGatewayIdHasBeenSet;

                    /**
                     * <p>展示排序靠前的数据。默认值：10，表示默认展示排序前 10 的数据。最大值：100。</p>
                     */
                    int64_t m_topN;
                    bool m_topNHasBeenSet;

                    /**
                     * <p>VPC内部IPv4地址，精确匹配</p>
                     */
                    std::string m_privateIpAddress;
                    bool m_privateIpAddressHasBeenSet;

                    /**
                     * <p>排序字段。支持：入包量<code>InPkg</code>、出包量<code>OutPkg</code>、入流量<code>InTraffic</code>、出流量<code>OutTraffic</code>，标准型nat额外支持 并发连接数<code>ConcurrentConnectionCount</code> 、新建连接速率<code>NewConnectionRate</code>。默认值<code>OutTraffic</code>。</p>
                     */
                    std::string m_orderField;
                    bool m_orderFieldHasBeenSet;

                    /**
                     * <p>聚合时间粒度。支持：60、300、3600、86400，即按照1分钟、5分钟、1小时、1天进行聚合查询。</p>
                     */
                    int64_t m_aggregationTimeRange;
                    bool m_aggregationTimeRangeHasBeenSet;

                    /**
                     * <p>是否查询全部指标。默认值：True，表示查询全部指标。</p>
                     */
                    bool m_allMetricMode;
                    bool m_allMetricModeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VPC_V20170312_MODEL_DESCRIBENATGATEWAYFLOWMONITORDETAILREQUEST_H_
