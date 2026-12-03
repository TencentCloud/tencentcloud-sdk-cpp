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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBECROSSACCOUNTLOGSREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBECROSSACCOUNTLOGSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/UserLogConfig.h>
#include <tencentcloud/tione/v20211111/model/ClsMultiTopicSearchInformation.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeCrossAccountLogs请求参数结构体
                */
                class DescribeCrossAccountLogsRequest : public AbstractModel
                {
                public:
                    DescribeCrossAccountLogsRequest();
                    ~DescribeCrossAccountLogsRequest() = default;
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
                     * 获取要检索分析的日志的起始时间，Unix 时间戳（毫秒）
                     * @return From 要检索分析的日志的起始时间，Unix 时间戳（毫秒）
                     * 
                     */
                    int64_t GetFrom() const;

                    /**
                     * 设置要检索分析的日志的起始时间，Unix 时间戳（毫秒）
                     * @param _from 要检索分析的日志的起始时间，Unix 时间戳（毫秒）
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
                     * 获取要检索分析的日志的结束时间，Unix 时间戳（毫秒）
                     * @return To 要检索分析的日志的结束时间，Unix 时间戳（毫秒）
                     * 
                     */
                    int64_t GetTo() const;

                    /**
                     * 设置要检索分析的日志的结束时间，Unix 时间戳（毫秒）
                     * @param _to 要检索分析的日志的结束时间，Unix 时间戳（毫秒）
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
                     * 获取检索分析语句，最大长度 12KB
                     * @return QueryString 检索分析语句，最大长度 12KB
                     * 
                     */
                    std::string GetQueryString() const;

                    /**
                     * 设置检索分析语句，最大长度 12KB
                     * @param _queryString 检索分析语句，最大长度 12KB
                     * 
                     */
                    void SetQueryString(const std::string& _queryString);

                    /**
                     * 判断参数 QueryString 是否已赋值
                     * @return QueryString 是否已赋值
                     * 
                     */
                    bool QueryStringHasBeenSet() const;

                    /**
                     * 获取检索语法规则，0:Lucene，1:CQL（默认 1）
                     * @return QuerySyntax 检索语法规则，0:Lucene，1:CQL（默认 1）
                     * 
                     */
                    uint64_t GetQuerySyntax() const;

                    /**
                     * 设置检索语法规则，0:Lucene，1:CQL（默认 1）
                     * @param _querySyntax 检索语法规则，0:Lucene，1:CQL（默认 1）
                     * 
                     */
                    void SetQuerySyntax(const uint64_t& _querySyntax);

                    /**
                     * 判断参数 QuerySyntax 是否已赋值
                     * @return QuerySyntax 是否已赋值
                     * 
                     */
                    bool QuerySyntaxHasBeenSet() const;

                    /**
                     * 获取单个日志主题 ID（与 Topics 二选一）
                     * @return TopicId 单个日志主题 ID（与 Topics 二选一）
                     * 
                     */
                    std::string GetTopicId() const;

                    /**
                     * 设置单个日志主题 ID（与 Topics 二选一）
                     * @param _topicId 单个日志主题 ID（与 Topics 二选一）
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
                     * 获取多日志主题列表（与 TopicId 二选一），最大 50 个
                     * @return Topics 多日志主题列表（与 TopicId 二选一），最大 50 个
                     * 
                     */
                    std::vector<ClsMultiTopicSearchInformation> GetTopics() const;

                    /**
                     * 设置多日志主题列表（与 TopicId 二选一），最大 50 个
                     * @param _topics 多日志主题列表（与 TopicId 二选一），最大 50 个
                     * 
                     */
                    void SetTopics(const std::vector<ClsMultiTopicSearchInformation>& _topics);

                    /**
                     * 判断参数 Topics 是否已赋值
                     * @return Topics 是否已赋值
                     * 
                     */
                    bool TopicsHasBeenSet() const;

                    /**
                     * 获取原始日志按时间排序返回，asc/desc，默认 desc
                     * @return Sort 原始日志按时间排序返回，asc/desc，默认 desc
                     * 
                     */
                    std::string GetSort() const;

                    /**
                     * 设置原始日志按时间排序返回，asc/desc，默认 desc
                     * @param _sort 原始日志按时间排序返回，asc/desc，默认 desc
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
                     * 获取单次查询返回的原始日志条数，默认 100，最大 1000
                     * @return Limit 单次查询返回的原始日志条数，默认 100，最大 1000
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置单次查询返回的原始日志条数，默认 100，最大 1000
                     * @param _limit 单次查询返回的原始日志条数，默认 100，最大 1000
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
                     * 获取查询原始日志的偏移量，默认 0
                     * @return Offset 查询原始日志的偏移量，默认 0
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置查询原始日志的偏移量，默认 0
                     * @param _offset 查询原始日志的偏移量，默认 0
                     * 
                     */
                    void SetOffset(const uint64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取透传上次接口返回的 Context 值
                     * @return Context 透传上次接口返回的 Context 值
                     * 
                     */
                    std::string GetContext() const;

                    /**
                     * 设置透传上次接口返回的 Context 值
                     * @param _context 透传上次接口返回的 Context 值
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
                     * 获取统计分析采样率，默认 1（不采样）
                     * @return SamplingRate 统计分析采样率，默认 1（不采样）
                     * 
                     */
                    double GetSamplingRate() const;

                    /**
                     * 设置统计分析采样率，默认 1（不采样）
                     * @param _samplingRate 统计分析采样率，默认 1（不采样）
                     * 
                     */
                    void SetSamplingRate(const double& _samplingRate);

                    /**
                     * 判断参数 SamplingRate 是否已赋值
                     * @return SamplingRate 是否已赋值
                     * 
                     */
                    bool SamplingRateHasBeenSet() const;

                    /**
                     * 获取true 使用新的检索结果返回方式（AnalysisRecords/Columns）
                     * @return UseNewAnalysis true 使用新的检索结果返回方式（AnalysisRecords/Columns）
                     * 
                     */
                    bool GetUseNewAnalysis() const;

                    /**
                     * 设置true 使用新的检索结果返回方式（AnalysisRecords/Columns）
                     * @param _useNewAnalysis true 使用新的检索结果返回方式（AnalysisRecords/Columns）
                     * 
                     */
                    void SetUseNewAnalysis(const bool& _useNewAnalysis);

                    /**
                     * 判断参数 UseNewAnalysis 是否已赋值
                     * @return UseNewAnalysis 是否已赋值
                     * 
                     */
                    bool UseNewAnalysisHasBeenSet() const;

                    /**
                     * 获取是否高亮符合检索条件的关键词
                     * @return HighLight 是否高亮符合检索条件的关键词
                     * 
                     */
                    bool GetHighLight() const;

                    /**
                     * 设置是否高亮符合检索条件的关键词
                     * @param _highLight 是否高亮符合检索条件的关键词
                     * 
                     */
                    void SetHighLight(const bool& _highLight);

                    /**
                     * 判断参数 HighLight 是否已赋值
                     * @return HighLight 是否已赋值
                     * 
                     */
                    bool HighLightHasBeenSet() const;

                private:

                    /**
                     * 跨账号 CLS 拉取公共配置
                     */
                    UserLogConfig m_config;
                    bool m_configHasBeenSet;

                    /**
                     * 要检索分析的日志的起始时间，Unix 时间戳（毫秒）
                     */
                    int64_t m_from;
                    bool m_fromHasBeenSet;

                    /**
                     * 要检索分析的日志的结束时间，Unix 时间戳（毫秒）
                     */
                    int64_t m_to;
                    bool m_toHasBeenSet;

                    /**
                     * 检索分析语句，最大长度 12KB
                     */
                    std::string m_queryString;
                    bool m_queryStringHasBeenSet;

                    /**
                     * 检索语法规则，0:Lucene，1:CQL（默认 1）
                     */
                    uint64_t m_querySyntax;
                    bool m_querySyntaxHasBeenSet;

                    /**
                     * 单个日志主题 ID（与 Topics 二选一）
                     */
                    std::string m_topicId;
                    bool m_topicIdHasBeenSet;

                    /**
                     * 多日志主题列表（与 TopicId 二选一），最大 50 个
                     */
                    std::vector<ClsMultiTopicSearchInformation> m_topics;
                    bool m_topicsHasBeenSet;

                    /**
                     * 原始日志按时间排序返回，asc/desc，默认 desc
                     */
                    std::string m_sort;
                    bool m_sortHasBeenSet;

                    /**
                     * 单次查询返回的原始日志条数，默认 100，最大 1000
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * 查询原始日志的偏移量，默认 0
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * 透传上次接口返回的 Context 值
                     */
                    std::string m_context;
                    bool m_contextHasBeenSet;

                    /**
                     * 统计分析采样率，默认 1（不采样）
                     */
                    double m_samplingRate;
                    bool m_samplingRateHasBeenSet;

                    /**
                     * true 使用新的检索结果返回方式（AnalysisRecords/Columns）
                     */
                    bool m_useNewAnalysis;
                    bool m_useNewAnalysisHasBeenSet;

                    /**
                     * 是否高亮符合检索条件的关键词
                     */
                    bool m_highLight;
                    bool m_highLightHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBECROSSACCOUNTLOGSREQUEST_H_
