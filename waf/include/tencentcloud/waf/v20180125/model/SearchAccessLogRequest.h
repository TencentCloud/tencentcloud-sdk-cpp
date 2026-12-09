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

#ifndef TENCENTCLOUD_WAF_V20180125_MODEL_SEARCHACCESSLOGREQUEST_H_
#define TENCENTCLOUD_WAF_V20180125_MODEL_SEARCHACCESSLOGREQUEST_H_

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
                * SearchAccessLog请求参数结构体
                */
                class SearchAccessLogRequest : public AbstractModel
                {
                public:
                    SearchAccessLogRequest();
                    ~SearchAccessLogRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>客户要查询的日志主题ID，每个客户都有对应的一个主题，新版本此字段填空字符串</p><p>可通过查询日志主题列表接口 DescribeTopics 获取或在控制台查看</p>
                     * @return TopicId <p>客户要查询的日志主题ID，每个客户都有对应的一个主题，新版本此字段填空字符串</p><p>可通过查询日志主题列表接口 DescribeTopics 获取或在控制台查看</p>
                     * 
                     */
                    std::string GetTopicId() const;

                    /**
                     * 设置<p>客户要查询的日志主题ID，每个客户都有对应的一个主题，新版本此字段填空字符串</p><p>可通过查询日志主题列表接口 DescribeTopics 获取或在控制台查看</p>
                     * @param _topicId <p>客户要查询的日志主题ID，每个客户都有对应的一个主题，新版本此字段填空字符串</p><p>可通过查询日志主题列表接口 DescribeTopics 获取或在控制台查看</p>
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
                     * 获取<p>单次查询返回的日志条数，最大值为100</p>
                     * @return Limit <p>单次查询返回的日志条数，最大值为100</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>单次查询返回的日志条数，最大值为100</p>
                     * @param _limit <p>单次查询返回的日志条数，最大值为100</p>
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
                     * 获取<p>新版本此字段失效，填空字符串，翻页使用Page</p>
                     * @return Context <p>新版本此字段失效，填空字符串，翻页使用Page</p>
                     * 
                     */
                    std::string GetContext() const;

                    /**
                     * 设置<p>新版本此字段失效，填空字符串，翻页使用Page</p>
                     * @param _context <p>新版本此字段失效，填空字符串，翻页使用Page</p>
                     * 
                     */
                    void SetContext(const std::string& _context);

                    /**
                     * 判断参数 Context 是否已赋值
                     * @return Context 是否已赋值
                     * 
                     */
                    bool ContextHasBeenSet() const;

                    /**
                     * 获取<p>日志接口是否按时间排序返回；可选值：asc(升序)、desc(降序)，默认为 desc</p>
                     * @return Sort <p>日志接口是否按时间排序返回；可选值：asc(升序)、desc(降序)，默认为 desc</p>
                     * 
                     */
                    std::string GetSort() const;

                    /**
                     * 设置<p>日志接口是否按时间排序返回；可选值：asc(升序)、desc(降序)，默认为 desc</p>
                     * @param _sort <p>日志接口是否按时间排序返回；可选值：asc(升序)、desc(降序)，默认为 desc</p>
                     * 
                     */
                    void SetSort(const std::string& _sort);

                    /**
                     * 判断参数 Sort 是否已赋值
                     * @return Sort 是否已赋值
                     * 
                     */
                    bool SortHasBeenSet() const;

                    /**
                     * 获取<p>第几页，从0开始。新版本接口字段</p>
                     * @return Page <p>第几页，从0开始。新版本接口字段</p>
                     * 
                     */
                    int64_t GetPage() const;

                    /**
                     * 设置<p>第几页，从0开始。新版本接口字段</p>
                     * @param _page <p>第几页，从0开始。新版本接口字段</p>
                     * 
                     */
                    void SetPage(const int64_t& _page);

                    /**
                     * 判断参数 Page 是否已赋值
                     * @return Page 是否已赋值
                     * 
                     */
                    bool PageHasBeenSet() const;

                private:

                    /**
                     * <p>客户要查询的日志主题ID，每个客户都有对应的一个主题，新版本此字段填空字符串</p><p>可通过查询日志主题列表接口 DescribeTopics 获取或在控制台查看</p>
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
                     * <p>单次查询返回的日志条数，最大值为100</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>新版本此字段失效，填空字符串，翻页使用Page</p>
                     */
                    std::string m_context;
                    bool m_contextHasBeenSet;

                    /**
                     * <p>日志接口是否按时间排序返回；可选值：asc(升序)、desc(降序)，默认为 desc</p>
                     */
                    std::string m_sort;
                    bool m_sortHasBeenSet;

                    /**
                     * <p>第几页，从0开始。新版本接口字段</p>
                     */
                    int64_t m_page;
                    bool m_pageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WAF_V20180125_MODEL_SEARCHACCESSLOGREQUEST_H_
