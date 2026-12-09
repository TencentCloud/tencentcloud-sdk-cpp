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

#ifndef TENCENTCLOUD_WAF_V20180125_MODEL_DESCRIBEACCESSHISTOGRAMREQUEST_H_
#define TENCENTCLOUD_WAF_V20180125_MODEL_DESCRIBEACCESSHISTOGRAMREQUEST_H_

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
                * DescribeAccessHistogram请求参数结构体
                */
                class DescribeAccessHistogramRequest : public AbstractModel
                {
                public:
                    DescribeAccessHistogramRequest();
                    ~DescribeAccessHistogramRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>老版本查询的日志主题ID，新版本传空字符串即可</p><p>可通过查询日志主题列表接口 DescribeTopics 获取或在控制台查看</p>
                     * @return TopicId <p>老版本查询的日志主题ID，新版本传空字符串即可</p><p>可通过查询日志主题列表接口 DescribeTopics 获取或在控制台查看</p>
                     * 
                     */
                    std::string GetTopicId() const;

                    /**
                     * 设置<p>老版本查询的日志主题ID，新版本传空字符串即可</p><p>可通过查询日志主题列表接口 DescribeTopics 获取或在控制台查看</p>
                     * @param _topicId <p>老版本查询的日志主题ID，新版本传空字符串即可</p><p>可通过查询日志主题列表接口 DescribeTopics 获取或在控制台查看</p>
                     * 
                     */
                    void SetTopicId(const std::string& _topicId);

                    /**
                     * 判断参数 TopicId 是否已赋值
                     * @return TopicId 是否已赋值
                     * 
                     */
                    bool TopicIdHasBeenSet() const;

                    /**
                     * 获取<p>要查询的日志的起始时间，Unix时间戳，单位ms</p>
                     * @return From <p>要查询的日志的起始时间，Unix时间戳，单位ms</p>
                     * 
                     */
                    int64_t GetFrom() const;

                    /**
                     * 设置<p>要查询的日志的起始时间，Unix时间戳，单位ms</p>
                     * @param _from <p>要查询的日志的起始时间，Unix时间戳，单位ms</p>
                     * 
                     */
                    void SetFrom(const int64_t& _from);

                    /**
                     * 判断参数 From 是否已赋值
                     * @return From 是否已赋值
                     * 
                     */
                    bool FromHasBeenSet() const;

                    /**
                     * 获取<p>要查询的日志的结束时间，Unix时间戳，单位ms</p>
                     * @return To <p>要查询的日志的结束时间，Unix时间戳，单位ms</p>
                     * 
                     */
                    int64_t GetTo() const;

                    /**
                     * 设置<p>要查询的日志的结束时间，Unix时间戳，单位ms</p>
                     * @param _to <p>要查询的日志的结束时间，Unix时间戳，单位ms</p>
                     * 
                     */
                    void SetTo(const int64_t& _to);

                    /**
                     * 判断参数 To 是否已赋值
                     * @return To 是否已赋值
                     * 
                     */
                    bool ToHasBeenSet() const;

                    /**
                     * 获取<p>查询语句，语句长度最大为4096</p>
                     * @return Query <p>查询语句，语句长度最大为4096</p>
                     * 
                     */
                    std::string GetQuery() const;

                    /**
                     * 设置<p>查询语句，语句长度最大为4096</p>
                     * @param _query <p>查询语句，语句长度最大为4096</p>
                     * 
                     */
                    void SetQuery(const std::string& _query);

                    /**
                     * 判断参数 Query 是否已赋值
                     * @return Query 是否已赋值
                     * 
                     */
                    bool QueryHasBeenSet() const;

                    /**
                     * 获取<p>柱状图间隔时间差，单位ms</p>
                     * @return Interval <p>柱状图间隔时间差，单位ms</p>
                     * 
                     */
                    int64_t GetInterval() const;

                    /**
                     * 设置<p>柱状图间隔时间差，单位ms</p>
                     * @param _interval <p>柱状图间隔时间差，单位ms</p>
                     * 
                     */
                    void SetInterval(const int64_t& _interval);

                    /**
                     * 判断参数 Interval 是否已赋值
                     * @return Interval 是否已赋值
                     * 
                     */
                    bool IntervalHasBeenSet() const;

                private:

                    /**
                     * <p>老版本查询的日志主题ID，新版本传空字符串即可</p><p>可通过查询日志主题列表接口 DescribeTopics 获取或在控制台查看</p>
                     */
                    std::string m_topicId;
                    bool m_topicIdHasBeenSet;

                    /**
                     * <p>要查询的日志的起始时间，Unix时间戳，单位ms</p>
                     */
                    int64_t m_from;
                    bool m_fromHasBeenSet;

                    /**
                     * <p>要查询的日志的结束时间，Unix时间戳，单位ms</p>
                     */
                    int64_t m_to;
                    bool m_toHasBeenSet;

                    /**
                     * <p>查询语句，语句长度最大为4096</p>
                     */
                    std::string m_query;
                    bool m_queryHasBeenSet;

                    /**
                     * <p>柱状图间隔时间差，单位ms</p>
                     */
                    int64_t m_interval;
                    bool m_intervalHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WAF_V20180125_MODEL_DESCRIBEACCESSHISTOGRAMREQUEST_H_
