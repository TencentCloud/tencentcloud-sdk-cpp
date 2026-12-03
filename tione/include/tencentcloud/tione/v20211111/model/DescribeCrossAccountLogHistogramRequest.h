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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBECROSSACCOUNTLOGHISTOGRAMREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBECROSSACCOUNTLOGHISTOGRAMREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/UserLogConfig.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeCrossAccountLogHistogram请求参数结构体
                */
                class DescribeCrossAccountLogHistogramRequest : public AbstractModel
                {
                public:
                    DescribeCrossAccountLogHistogramRequest();
                    ~DescribeCrossAccountLogHistogramRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取跨账号 CLS 拉取公共配置
                     * @return Config 跨账号 CLS 拉取公共配置
                     * 
                     */
                    UserLogConfig GetConfig() const;

                    /**
                     * 设置跨账号 CLS 拉取公共配置
                     * @param _config 跨账号 CLS 拉取公共配置
                     * 
                     */
                    void SetConfig(const UserLogConfig& _config);

                    /**
                     * 判断参数 Config 是否已赋值
                     * @return Config 是否已赋值
                     * 
                     */
                    bool ConfigHasBeenSet() const;

                    /**
                     * 获取要查询的日志的起始时间，Unix 时间戳，单位 ms
                     * @return From 要查询的日志的起始时间，Unix 时间戳，单位 ms
                     * 
                     */
                    int64_t GetFrom() const;

                    /**
                     * 设置要查询的日志的起始时间，Unix 时间戳，单位 ms
                     * @param _from 要查询的日志的起始时间，Unix 时间戳，单位 ms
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
                     * 获取要查询的日志的结束时间，Unix 时间戳，单位 ms
                     * @return To 要查询的日志的结束时间，Unix 时间戳，单位 ms
                     * 
                     */
                    int64_t GetTo() const;

                    /**
                     * 设置要查询的日志的结束时间，Unix 时间戳，单位 ms
                     * @param _to 要查询的日志的结束时间，Unix 时间戳，单位 ms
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
                     * 获取检索分析语句
                     * @return Query 检索分析语句
                     * 
                     */
                    std::string GetQuery() const;

                    /**
                     * 设置检索分析语句
                     * @param _query 检索分析语句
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
                     * 获取要查询的日志主题 ID
                     * @return TopicId 要查询的日志主题 ID
                     * 
                     */
                    std::string GetTopicId() const;

                    /**
                     * 设置要查询的日志主题 ID
                     * @param _topicId 要查询的日志主题 ID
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
                     * 获取时间间隔，单位 ms，限制 (To-From)/Interval <= 200
                     * @return Interval 时间间隔，单位 ms，限制 (To-From)/Interval <= 200
                     * 
                     */
                    int64_t GetInterval() const;

                    /**
                     * 设置时间间隔，单位 ms，限制 (To-From)/Interval <= 200
                     * @param _interval 时间间隔，单位 ms，限制 (To-From)/Interval <= 200
                     * 
                     */
                    void SetInterval(const int64_t& _interval);

                    /**
                     * 判断参数 Interval 是否已赋值
                     * @return Interval 是否已赋值
                     * 
                     */
                    bool IntervalHasBeenSet() const;

                    /**
                     * 获取检索语法规则，0:Lucene，1:CQL（默认 0）
                     * @return SyntaxRule 检索语法规则，0:Lucene，1:CQL（默认 0）
                     * 
                     */
                    uint64_t GetSyntaxRule() const;

                    /**
                     * 设置检索语法规则，0:Lucene，1:CQL（默认 0）
                     * @param _syntaxRule 检索语法规则，0:Lucene，1:CQL（默认 0）
                     * 
                     */
                    void SetSyntaxRule(const uint64_t& _syntaxRule);

                    /**
                     * 判断参数 SyntaxRule 是否已赋值
                     * @return SyntaxRule 是否已赋值
                     * 
                     */
                    bool SyntaxRuleHasBeenSet() const;

                private:

                    /**
                     * 跨账号 CLS 拉取公共配置
                     */
                    UserLogConfig m_config;
                    bool m_configHasBeenSet;

                    /**
                     * 要查询的日志的起始时间，Unix 时间戳，单位 ms
                     */
                    int64_t m_from;
                    bool m_fromHasBeenSet;

                    /**
                     * 要查询的日志的结束时间，Unix 时间戳，单位 ms
                     */
                    int64_t m_to;
                    bool m_toHasBeenSet;

                    /**
                     * 检索分析语句
                     */
                    std::string m_query;
                    bool m_queryHasBeenSet;

                    /**
                     * 要查询的日志主题 ID
                     */
                    std::string m_topicId;
                    bool m_topicIdHasBeenSet;

                    /**
                     * 时间间隔，单位 ms，限制 (To-From)/Interval <= 200
                     */
                    int64_t m_interval;
                    bool m_intervalHasBeenSet;

                    /**
                     * 检索语法规则，0:Lucene，1:CQL（默认 0）
                     */
                    uint64_t m_syntaxRule;
                    bool m_syntaxRuleHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBECROSSACCOUNTLOGHISTOGRAMREQUEST_H_
