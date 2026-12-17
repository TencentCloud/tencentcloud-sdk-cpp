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

#ifndef TENCENTCLOUD_IOTEXPLORER_V20190423_MODEL_INVOKEAISEARCHSERVICEREQUEST_H_
#define TENCENTCLOUD_IOTEXPLORER_V20190423_MODEL_INVOKEAISEARCHSERVICEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Iotexplorer
    {
        namespace V20190423
        {
            namespace Model
            {
                /**
                * InvokeAISearchService请求参数结构体
                */
                class InvokeAISearchServiceRequest : public AbstractModel
                {
                public:
                    InvokeAISearchServiceRequest();
                    ~InvokeAISearchServiceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>产品ID</p>
                     * @return ProductId <p>产品ID</p>
                     * 
                     */
                    std::string GetProductId() const;

                    /**
                     * 设置<p>产品ID</p>
                     * @param _productId <p>产品ID</p>
                     * 
                     */
                    void SetProductId(const std::string& _productId);

                    /**
                     * 判断参数 ProductId 是否已赋值
                     * @return ProductId 是否已赋值
                     * 
                     */
                    bool ProductIdHasBeenSet() const;

                    /**
                     * 获取<p>设备名称</p>
                     * @return DeviceName <p>设备名称</p>
                     * 
                     */
                    std::string GetDeviceName() const;

                    /**
                     * 设置<p>设备名称</p>
                     * @param _deviceName <p>设备名称</p>
                     * 
                     */
                    void SetDeviceName(const std::string& _deviceName);

                    /**
                     * 判断参数 DeviceName 是否已赋值
                     * @return DeviceName 是否已赋值
                     * 
                     */
                    bool DeviceNameHasBeenSet() const;

                    /**
                     * 获取<p>用户输入的自然语言检索文本</p>
                     * @return Query <p>用户输入的自然语言检索文本</p>
                     * 
                     */
                    std::string GetQuery() const;

                    /**
                     * 设置<p>用户输入的自然语言检索文本</p>
                     * @param _query <p>用户输入的自然语言检索文本</p>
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
                     * 获取<p>是否需要返回搜索结果的总结文本</p><p>枚举值：</p><ul><li>true： 返回搜索结果总结（默认）</li><li>false： 不返回搜索结果总结</li></ul><p>默认值：true</p><p>开启该功能会略微增大响应时延</p>
                     * @return EnableSummary <p>是否需要返回搜索结果的总结文本</p><p>枚举值：</p><ul><li>true： 返回搜索结果总结（默认）</li><li>false： 不返回搜索结果总结</li></ul><p>默认值：true</p><p>开启该功能会略微增大响应时延</p>
                     * 
                     */
                    bool GetEnableSummary() const;

                    /**
                     * 设置<p>是否需要返回搜索结果的总结文本</p><p>枚举值：</p><ul><li>true： 返回搜索结果总结（默认）</li><li>false： 不返回搜索结果总结</li></ul><p>默认值：true</p><p>开启该功能会略微增大响应时延</p>
                     * @param _enableSummary <p>是否需要返回搜索结果的总结文本</p><p>枚举值：</p><ul><li>true： 返回搜索结果总结（默认）</li><li>false： 不返回搜索结果总结</li></ul><p>默认值：true</p><p>开启该功能会略微增大响应时延</p>
                     * 
                     */
                    void SetEnableSummary(const bool& _enableSummary);

                    /**
                     * 判断参数 EnableSummary 是否已赋值
                     * @return EnableSummary 是否已赋值
                     * 
                     */
                    bool EnableSummaryHasBeenSet() const;

                    /**
                     * 获取<p>搜索结果总结的语言类型</p><p>枚举值：</p><ul><li>zh-CN： 简体中文</li><li>en-US： 英语</li><li>id-ID： 印度尼西亚语</li><li>th-TH： 泰语</li></ul>
                     * @return SummaryLang <p>搜索结果总结的语言类型</p><p>枚举值：</p><ul><li>zh-CN： 简体中文</li><li>en-US： 英语</li><li>id-ID： 印度尼西亚语</li><li>th-TH： 泰语</li></ul>
                     * 
                     */
                    std::string GetSummaryLang() const;

                    /**
                     * 设置<p>搜索结果总结的语言类型</p><p>枚举值：</p><ul><li>zh-CN： 简体中文</li><li>en-US： 英语</li><li>id-ID： 印度尼西亚语</li><li>th-TH： 泰语</li></ul>
                     * @param _summaryLang <p>搜索结果总结的语言类型</p><p>枚举值：</p><ul><li>zh-CN： 简体中文</li><li>en-US： 英语</li><li>id-ID： 印度尼西亚语</li><li>th-TH： 泰语</li></ul>
                     * 
                     */
                    void SetSummaryLang(const std::string& _summaryLang);

                    /**
                     * 判断参数 SummaryLang 是否已赋值
                     * @return SummaryLang 是否已赋值
                     * 
                     */
                    bool SummaryLangHasBeenSet() const;

                    /**
                     * 获取<p>搜索模式</p><p>枚举值：</p><ul><li>1： 高级搜索（默认）</li><li>2： 快速搜索（响应速度更快，但精度低于高级搜索）</li></ul><p>默认值：1</p>
                     * @return SearchMode <p>搜索模式</p><p>枚举值：</p><ul><li>1： 高级搜索（默认）</li><li>2： 快速搜索（响应速度更快，但精度低于高级搜索）</li></ul><p>默认值：1</p>
                     * 
                     */
                    int64_t GetSearchMode() const;

                    /**
                     * 设置<p>搜索模式</p><p>枚举值：</p><ul><li>1： 高级搜索（默认）</li><li>2： 快速搜索（响应速度更快，但精度低于高级搜索）</li></ul><p>默认值：1</p>
                     * @param _searchMode <p>搜索模式</p><p>枚举值：</p><ul><li>1： 高级搜索（默认）</li><li>2： 快速搜索（响应速度更快，但精度低于高级搜索）</li></ul><p>默认值：1</p>
                     * 
                     */
                    void SetSearchMode(const int64_t& _searchMode);

                    /**
                     * 判断参数 SearchMode 是否已赋值
                     * @return SearchMode 是否已赋值
                     * 
                     */
                    bool SearchModeHasBeenSet() const;

                    /**
                     * 获取<p>时区</p><p>参数格式：填写符合 IANA 标准的时区，例如：Asia/Shanghai、Asia/Bangkok</p><p>默认值：Asia/Shanghai</p>
                     * @return TimeZone <p>时区</p><p>参数格式：填写符合 IANA 标准的时区，例如：Asia/Shanghai、Asia/Bangkok</p><p>默认值：Asia/Shanghai</p>
                     * 
                     */
                    std::string GetTimeZone() const;

                    /**
                     * 设置<p>时区</p><p>参数格式：填写符合 IANA 标准的时区，例如：Asia/Shanghai、Asia/Bangkok</p><p>默认值：Asia/Shanghai</p>
                     * @param _timeZone <p>时区</p><p>参数格式：填写符合 IANA 标准的时区，例如：Asia/Shanghai、Asia/Bangkok</p><p>默认值：Asia/Shanghai</p>
                     * 
                     */
                    void SetTimeZone(const std::string& _timeZone);

                    /**
                     * 判断参数 TimeZone 是否已赋值
                     * @return TimeZone 是否已赋值
                     * 
                     */
                    bool TimeZoneHasBeenSet() const;

                    /**
                     * 获取<p>搜索范围的开始时间 UNIX 时间戳</p><p>单位：毫秒</p>
                     * @return StartTimeMs <p>搜索范围的开始时间 UNIX 时间戳</p><p>单位：毫秒</p>
                     * 
                     */
                    int64_t GetStartTimeMs() const;

                    /**
                     * 设置<p>搜索范围的开始时间 UNIX 时间戳</p><p>单位：毫秒</p>
                     * @param _startTimeMs <p>搜索范围的开始时间 UNIX 时间戳</p><p>单位：毫秒</p>
                     * 
                     */
                    void SetStartTimeMs(const int64_t& _startTimeMs);

                    /**
                     * 判断参数 StartTimeMs 是否已赋值
                     * @return StartTimeMs 是否已赋值
                     * 
                     */
                    bool StartTimeMsHasBeenSet() const;

                    /**
                     * 获取<p>搜索范围的结束时间 UNIX 时间戳</p><p>单位：毫秒</p>
                     * @return EndTimeMs <p>搜索范围的结束时间 UNIX 时间戳</p><p>单位：毫秒</p>
                     * 
                     */
                    int64_t GetEndTimeMs() const;

                    /**
                     * 设置<p>搜索范围的结束时间 UNIX 时间戳</p><p>单位：毫秒</p>
                     * @param _endTimeMs <p>搜索范围的结束时间 UNIX 时间戳</p><p>单位：毫秒</p>
                     * 
                     */
                    void SetEndTimeMs(const int64_t& _endTimeMs);

                    /**
                     * 判断参数 EndTimeMs 是否已赋值
                     * @return EndTimeMs 是否已赋值
                     * 
                     */
                    bool EndTimeMsHasBeenSet() const;

                    /**
                     * 获取<p>搜索结果的排序方式</p><p>枚举值：</p><ul><li>CORRELATION： 按相关性（默认）</li><li>TIME_ASC： 按时间升序</li><li>TIME_DESC： 按时间降序</li></ul><p>默认值：CORRELATION</p>
                     * @return Order <p>搜索结果的排序方式</p><p>枚举值：</p><ul><li>CORRELATION： 按相关性（默认）</li><li>TIME_ASC： 按时间升序</li><li>TIME_DESC： 按时间降序</li></ul><p>默认值：CORRELATION</p>
                     * 
                     */
                    std::string GetOrder() const;

                    /**
                     * 设置<p>搜索结果的排序方式</p><p>枚举值：</p><ul><li>CORRELATION： 按相关性（默认）</li><li>TIME_ASC： 按时间升序</li><li>TIME_DESC： 按时间降序</li></ul><p>默认值：CORRELATION</p>
                     * @param _order <p>搜索结果的排序方式</p><p>枚举值：</p><ul><li>CORRELATION： 按相关性（默认）</li><li>TIME_ASC： 按时间升序</li><li>TIME_DESC： 按时间降序</li></ul><p>默认值：CORRELATION</p>
                     * 
                     */
                    void SetOrder(const std::string& _order);

                    /**
                     * 判断参数 Order 是否已赋值
                     * @return Order 是否已赋值
                     * 
                     */
                    bool OrderHasBeenSet() const;

                    /**
                     * 获取<p>最终输出的结果条数</p><p>非语义类型的检索意图（例如仅时间条件的 Query “昨天的视频”），最多返回 1000 条；语义类型的检索意图，最多返回 100 条。设置 Limit 不影响搜索结果总结中体现的实际检索到的结果数。</p>
                     * @return Limit <p>最终输出的结果条数</p><p>非语义类型的检索意图（例如仅时间条件的 Query “昨天的视频”），最多返回 1000 条；语义类型的检索意图，最多返回 100 条。设置 Limit 不影响搜索结果总结中体现的实际检索到的结果数。</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>最终输出的结果条数</p><p>非语义类型的检索意图（例如仅时间条件的 Query “昨天的视频”），最多返回 1000 条；语义类型的检索意图，最多返回 100 条。设置 Limit 不影响搜索结果总结中体现的实际检索到的结果数。</p>
                     * @param _limit <p>最终输出的结果条数</p><p>非语义类型的检索意图（例如仅时间条件的 Query “昨天的视频”），最多返回 1000 条；语义类型的检索意图，最多返回 100 条。设置 Limit 不影响搜索结果总结中体现的实际检索到的结果数。</p>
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
                     * 获取<p>是否输出原始任务信息</p>
                     * @return WithTaskInfo <p>是否输出原始任务信息</p>
                     * 
                     */
                    bool GetWithTaskInfo() const;

                    /**
                     * 设置<p>是否输出原始任务信息</p>
                     * @param _withTaskInfo <p>是否输出原始任务信息</p>
                     * 
                     */
                    void SetWithTaskInfo(const bool& _withTaskInfo);

                    /**
                     * 判断参数 WithTaskInfo 是否已赋值
                     * @return WithTaskInfo 是否已赋值
                     * 
                     */
                    bool WithTaskInfoHasBeenSet() const;

                    /**
                     * 获取<p>通道ID</p>
                     * @return ChannelId <p>通道ID</p>
                     * 
                     */
                    uint64_t GetChannelId() const;

                    /**
                     * 设置<p>通道ID</p>
                     * @param _channelId <p>通道ID</p>
                     * 
                     */
                    void SetChannelId(const uint64_t& _channelId);

                    /**
                     * 判断参数 ChannelId 是否已赋值
                     * @return ChannelId 是否已赋值
                     * 
                     */
                    bool ChannelIdHasBeenSet() const;

                    /**
                     * 获取<p>向量搜索的相似度搜索半径</p><p>此参数已废弃</p>
                     * @return VectorSearchRadius <p>向量搜索的相似度搜索半径</p><p>此参数已废弃</p>
                     * 
                     */
                    double GetVectorSearchRadius() const;

                    /**
                     * 设置<p>向量搜索的相似度搜索半径</p><p>此参数已废弃</p>
                     * @param _vectorSearchRadius <p>向量搜索的相似度搜索半径</p><p>此参数已废弃</p>
                     * 
                     */
                    void SetVectorSearchRadius(const double& _vectorSearchRadius);

                    /**
                     * 判断参数 VectorSearchRadius 是否已赋值
                     * @return VectorSearchRadius 是否已赋值
                     * 
                     */
                    bool VectorSearchRadiusHasBeenSet() const;

                    /**
                     * 获取<p>指定向量搜索最相似的 Top K</p><p>此参数已废弃</p>
                     * @return VectorSearchTopK <p>指定向量搜索最相似的 Top K</p><p>此参数已废弃</p>
                     * 
                     */
                    int64_t GetVectorSearchTopK() const;

                    /**
                     * 设置<p>指定向量搜索最相似的 Top K</p><p>此参数已废弃</p>
                     * @param _vectorSearchTopK <p>指定向量搜索最相似的 Top K</p><p>此参数已废弃</p>
                     * 
                     */
                    void SetVectorSearchTopK(const int64_t& _vectorSearchTopK);

                    /**
                     * 判断参数 VectorSearchTopK 是否已赋值
                     * @return VectorSearchTopK 是否已赋值
                     * 
                     */
                    bool VectorSearchTopKHasBeenSet() const;

                private:

                    /**
                     * <p>产品ID</p>
                     */
                    std::string m_productId;
                    bool m_productIdHasBeenSet;

                    /**
                     * <p>设备名称</p>
                     */
                    std::string m_deviceName;
                    bool m_deviceNameHasBeenSet;

                    /**
                     * <p>用户输入的自然语言检索文本</p>
                     */
                    std::string m_query;
                    bool m_queryHasBeenSet;

                    /**
                     * <p>是否需要返回搜索结果的总结文本</p><p>枚举值：</p><ul><li>true： 返回搜索结果总结（默认）</li><li>false： 不返回搜索结果总结</li></ul><p>默认值：true</p><p>开启该功能会略微增大响应时延</p>
                     */
                    bool m_enableSummary;
                    bool m_enableSummaryHasBeenSet;

                    /**
                     * <p>搜索结果总结的语言类型</p><p>枚举值：</p><ul><li>zh-CN： 简体中文</li><li>en-US： 英语</li><li>id-ID： 印度尼西亚语</li><li>th-TH： 泰语</li></ul>
                     */
                    std::string m_summaryLang;
                    bool m_summaryLangHasBeenSet;

                    /**
                     * <p>搜索模式</p><p>枚举值：</p><ul><li>1： 高级搜索（默认）</li><li>2： 快速搜索（响应速度更快，但精度低于高级搜索）</li></ul><p>默认值：1</p>
                     */
                    int64_t m_searchMode;
                    bool m_searchModeHasBeenSet;

                    /**
                     * <p>时区</p><p>参数格式：填写符合 IANA 标准的时区，例如：Asia/Shanghai、Asia/Bangkok</p><p>默认值：Asia/Shanghai</p>
                     */
                    std::string m_timeZone;
                    bool m_timeZoneHasBeenSet;

                    /**
                     * <p>搜索范围的开始时间 UNIX 时间戳</p><p>单位：毫秒</p>
                     */
                    int64_t m_startTimeMs;
                    bool m_startTimeMsHasBeenSet;

                    /**
                     * <p>搜索范围的结束时间 UNIX 时间戳</p><p>单位：毫秒</p>
                     */
                    int64_t m_endTimeMs;
                    bool m_endTimeMsHasBeenSet;

                    /**
                     * <p>搜索结果的排序方式</p><p>枚举值：</p><ul><li>CORRELATION： 按相关性（默认）</li><li>TIME_ASC： 按时间升序</li><li>TIME_DESC： 按时间降序</li></ul><p>默认值：CORRELATION</p>
                     */
                    std::string m_order;
                    bool m_orderHasBeenSet;

                    /**
                     * <p>最终输出的结果条数</p><p>非语义类型的检索意图（例如仅时间条件的 Query “昨天的视频”），最多返回 1000 条；语义类型的检索意图，最多返回 100 条。设置 Limit 不影响搜索结果总结中体现的实际检索到的结果数。</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>是否输出原始任务信息</p>
                     */
                    bool m_withTaskInfo;
                    bool m_withTaskInfoHasBeenSet;

                    /**
                     * <p>通道ID</p>
                     */
                    uint64_t m_channelId;
                    bool m_channelIdHasBeenSet;

                    /**
                     * <p>向量搜索的相似度搜索半径</p><p>此参数已废弃</p>
                     */
                    double m_vectorSearchRadius;
                    bool m_vectorSearchRadiusHasBeenSet;

                    /**
                     * <p>指定向量搜索最相似的 Top K</p><p>此参数已废弃</p>
                     */
                    int64_t m_vectorSearchTopK;
                    bool m_vectorSearchTopKHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_IOTEXPLORER_V20190423_MODEL_INVOKEAISEARCHSERVICEREQUEST_H_
