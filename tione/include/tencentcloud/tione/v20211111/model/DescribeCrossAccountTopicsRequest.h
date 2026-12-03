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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBECROSSACCOUNTTOPICSREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBECROSSACCOUNTTOPICSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/UserLogConfig.h>
#include <tencentcloud/tione/v20211111/model/ClsFilter.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeCrossAccountTopics请求参数结构体
                */
                class DescribeCrossAccountTopicsRequest : public AbstractModel
                {
                public:
                    DescribeCrossAccountTopicsRequest();
                    ~DescribeCrossAccountTopicsRequest() = default;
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
                     * 获取过滤条件，支持 topicName/logsetName/topicId/logsetId/tagKey 等
                     * @return Filters 过滤条件，支持 topicName/logsetName/topicId/logsetId/tagKey 等
                     * 
                     */
                    std::vector<ClsFilter> GetFilters() const;

                    /**
                     * 设置过滤条件，支持 topicName/logsetName/topicId/logsetId/tagKey 等
                     * @param _filters 过滤条件，支持 topicName/logsetName/topicId/logsetId/tagKey 等
                     * 
                     */
                    void SetFilters(const std::vector<ClsFilter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取分页的偏移量，默认值为 0
                     * @return Offset 分页的偏移量，默认值为 0
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置分页的偏移量，默认值为 0
                     * @param _offset 分页的偏移量，默认值为 0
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
                     * 获取分页单页限制数目，默认值为 20，最大值 100
                     * @return Limit 分页单页限制数目，默认值为 20，最大值 100
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置分页单页限制数目，默认值为 20，最大值 100
                     * @param _limit 分页单页限制数目，默认值为 20，最大值 100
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
                     * 获取控制 Filters 相关字段是否精确匹配
                     * @return PreciseSearch 控制 Filters 相关字段是否精确匹配
                     * 
                     */
                    uint64_t GetPreciseSearch() const;

                    /**
                     * 设置控制 Filters 相关字段是否精确匹配
                     * @param _preciseSearch 控制 Filters 相关字段是否精确匹配
                     * 
                     */
                    void SetPreciseSearch(const uint64_t& _preciseSearch);

                    /**
                     * 判断参数 PreciseSearch 是否已赋值
                     * @return PreciseSearch 是否已赋值
                     * 
                     */
                    bool PreciseSearchHasBeenSet() const;

                    /**
                     * 获取主题类型，0:日志主题（默认），1:指标主题
                     * @return BizType 主题类型，0:日志主题（默认），1:指标主题
                     * 
                     */
                    uint64_t GetBizType() const;

                    /**
                     * 设置主题类型，0:日志主题（默认），1:指标主题
                     * @param _bizType 主题类型，0:日志主题（默认），1:指标主题
                     * 
                     */
                    void SetBizType(const uint64_t& _bizType);

                    /**
                     * 判断参数 BizType 是否已赋值
                     * @return BizType 是否已赋值
                     * 
                     */
                    bool BizTypeHasBeenSet() const;

                private:

                    /**
                     * 跨账号 CLS 拉取公共配置
                     */
                    UserLogConfig m_config;
                    bool m_configHasBeenSet;

                    /**
                     * 过滤条件，支持 topicName/logsetName/topicId/logsetId/tagKey 等
                     */
                    std::vector<ClsFilter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * 分页的偏移量，默认值为 0
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * 分页单页限制数目，默认值为 20，最大值 100
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * 控制 Filters 相关字段是否精确匹配
                     */
                    uint64_t m_preciseSearch;
                    bool m_preciseSearchHasBeenSet;

                    /**
                     * 主题类型，0:日志主题（默认），1:指标主题
                     */
                    uint64_t m_bizType;
                    bool m_bizTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBECROSSACCOUNTTOPICSREQUEST_H_
