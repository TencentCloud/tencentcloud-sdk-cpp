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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_DESCRIBELOGSTORESREQUEST_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_DESCRIBELOGSTORESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/teo/v20220901/model/AdvancedFilter.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * DescribeLogStores请求参数结构体
                */
                class DescribeLogStoresRequest : public AbstractModel
                {
                public:
                    DescribeLogStoresRequest();
                    ~DescribeLogStoresRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>站点 ID 集合。最多传入 100 个站点 ID，若需查询腾讯云主账号下所有站点数据，请用 <code>["*"]</code> 代替，查询账号级别数据需具备本接口全部站点资源权限。</p>
                     * @return ZoneIds <p>站点 ID 集合。最多传入 100 个站点 ID，若需查询腾讯云主账号下所有站点数据，请用 <code>["*"]</code> 代替，查询账号级别数据需具备本接口全部站点资源权限。</p>
                     * 
                     */
                    std::vector<std::string> GetZoneIds() const;

                    /**
                     * 设置<p>站点 ID 集合。最多传入 100 个站点 ID，若需查询腾讯云主账号下所有站点数据，请用 <code>["*"]</code> 代替，查询账号级别数据需具备本接口全部站点资源权限。</p>
                     * @param _zoneIds <p>站点 ID 集合。最多传入 100 个站点 ID，若需查询腾讯云主账号下所有站点数据，请用 <code>["*"]</code> 代替，查询账号级别数据需具备本接口全部站点资源权限。</p>
                     * 
                     */
                    void SetZoneIds(const std::vector<std::string>& _zoneIds);

                    /**
                     * 判断参数 ZoneIds 是否已赋值
                     * @return ZoneIds 是否已赋值
                     * 
                     */
                    bool ZoneIdsHasBeenSet() const;

                    /**
                     * 获取<p>过滤条件，Filters.Values 的上限为 20。详细的过滤条件如下：</p><ul><li>log-store-id：按日志库 ID 过滤；</li><li>area：按数据区域过滤，取值有： <ol>mainland：中国大陆;</ol><ol>overseas：全球（不含中国大陆）；</ol></li><li>log-type：按日志类型过滤，取值有： <ol>l7-access-logs：七层访问日志；</ol><ol>web-attack：托管规则日志。</ol></li></ul><p></p>
                     * @return Filters <p>过滤条件，Filters.Values 的上限为 20。详细的过滤条件如下：</p><ul><li>log-store-id：按日志库 ID 过滤；</li><li>area：按数据区域过滤，取值有： <ol>mainland：中国大陆;</ol><ol>overseas：全球（不含中国大陆）；</ol></li><li>log-type：按日志类型过滤，取值有： <ol>l7-access-logs：七层访问日志；</ol><ol>web-attack：托管规则日志。</ol></li></ul><p></p>
                     * 
                     */
                    std::vector<AdvancedFilter> GetFilters() const;

                    /**
                     * 设置<p>过滤条件，Filters.Values 的上限为 20。详细的过滤条件如下：</p><ul><li>log-store-id：按日志库 ID 过滤；</li><li>area：按数据区域过滤，取值有： <ol>mainland：中国大陆;</ol><ol>overseas：全球（不含中国大陆）；</ol></li><li>log-type：按日志类型过滤，取值有： <ol>l7-access-logs：七层访问日志；</ol><ol>web-attack：托管规则日志。</ol></li></ul><p></p>
                     * @param _filters <p>过滤条件，Filters.Values 的上限为 20。详细的过滤条件如下：</p><ul><li>log-store-id：按日志库 ID 过滤；</li><li>area：按数据区域过滤，取值有： <ol>mainland：中国大陆;</ol><ol>overseas：全球（不含中国大陆）；</ol></li><li>log-type：按日志类型过滤，取值有： <ol>l7-access-logs：七层访问日志；</ol><ol>web-attack：托管规则日志。</ol></li></ul><p></p>
                     * 
                     */
                    void SetFilters(const std::vector<AdvancedFilter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>分页查询限制数目，默认值：20，最大值 100。</p>
                     * @return Limit <p>分页查询限制数目，默认值：20，最大值 100。</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>分页查询限制数目，默认值：20，最大值 100。</p>
                     * @param _limit <p>分页查询限制数目，默认值：20，最大值 100。</p>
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
                     * 获取<p>分页查询偏移量，默认为 0。</p>
                     * @return Offset <p>分页查询偏移量，默认为 0。</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>分页查询偏移量，默认为 0。</p>
                     * @param _offset <p>分页查询偏移量，默认为 0。</p>
                     * 
                     */
                    void SetOffset(const int64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                private:

                    /**
                     * <p>站点 ID 集合。最多传入 100 个站点 ID，若需查询腾讯云主账号下所有站点数据，请用 <code>["*"]</code> 代替，查询账号级别数据需具备本接口全部站点资源权限。</p>
                     */
                    std::vector<std::string> m_zoneIds;
                    bool m_zoneIdsHasBeenSet;

                    /**
                     * <p>过滤条件，Filters.Values 的上限为 20。详细的过滤条件如下：</p><ul><li>log-store-id：按日志库 ID 过滤；</li><li>area：按数据区域过滤，取值有： <ol>mainland：中国大陆;</ol><ol>overseas：全球（不含中国大陆）；</ol></li><li>log-type：按日志类型过滤，取值有： <ol>l7-access-logs：七层访问日志；</ol><ol>web-attack：托管规则日志。</ol></li></ul><p></p>
                     */
                    std::vector<AdvancedFilter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>分页查询限制数目，默认值：20，最大值 100。</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>分页查询偏移量，默认为 0。</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_DESCRIBELOGSTORESREQUEST_H_
