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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_DESCRIBEVOLUMETEMPLATELISTREQUEST_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_DESCRIBEVOLUMETEMPLATELISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ags/v20250920/model/Filter.h>


namespace TencentCloud
{
    namespace Ags
    {
        namespace V20250920
        {
            namespace Model
            {
                /**
                * DescribeVolumeTemplateList请求参数结构体
                */
                class DescribeVolumeTemplateListRequest : public AbstractModel
                {
                public:
                    DescribeVolumeTemplateListRequest();
                    ~DescribeVolumeTemplateListRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>VolumeTemplate ID 精确过滤列表，单次最多 100 个，格式为 volt-xxxxxxxx</p>
                     * @return VolumeTemplateIds <p>VolumeTemplate ID 精确过滤列表，单次最多 100 个，格式为 volt-xxxxxxxx</p>
                     * 
                     */
                    std::vector<std::string> GetVolumeTemplateIds() const;

                    /**
                     * 设置<p>VolumeTemplate ID 精确过滤列表，单次最多 100 个，格式为 volt-xxxxxxxx</p>
                     * @param _volumeTemplateIds <p>VolumeTemplate ID 精确过滤列表，单次最多 100 个，格式为 volt-xxxxxxxx</p>
                     * 
                     */
                    void SetVolumeTemplateIds(const std::vector<std::string>& _volumeTemplateIds);

                    /**
                     * 判断参数 VolumeTemplateIds 是否已赋值
                     * @return VolumeTemplateIds 是否已赋值
                     * 
                     */
                    bool VolumeTemplateIdsHasBeenSet() const;

                    /**
                     * 获取<p>VolumeTemplate 名称精确过滤列表</p>
                     * @return VolumeTemplateNames <p>VolumeTemplate 名称精确过滤列表</p>
                     * 
                     */
                    std::vector<std::string> GetVolumeTemplateNames() const;

                    /**
                     * 设置<p>VolumeTemplate 名称精确过滤列表</p>
                     * @param _volumeTemplateNames <p>VolumeTemplate 名称精确过滤列表</p>
                     * 
                     */
                    void SetVolumeTemplateNames(const std::vector<std::string>& _volumeTemplateNames);

                    /**
                     * 判断参数 VolumeTemplateNames 是否已赋值
                     * @return VolumeTemplateNames 是否已赋值
                     * 
                     */
                    bool VolumeTemplateNamesHasBeenSet() const;

                    /**
                     * 获取<p>通用过滤条件；不同 Filter 之间为 AND，同一 Filter 的 Values 之间为 OR</p>
                     * @return Filters <p>通用过滤条件；不同 Filter 之间为 AND，同一 Filter 的 Values 之间为 OR</p>
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置<p>通用过滤条件；不同 Filter 之间为 AND，同一 Filter 的 Values 之间为 OR</p>
                     * @param _filters <p>通用过滤条件；不同 Filter 之间为 AND，同一 Filter 的 Values 之间为 OR</p>
                     * 
                     */
                    void SetFilters(const std::vector<Filter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>分页偏移量，从 0 开始，默认值为 0</p>
                     * @return Offset <p>分页偏移量，从 0 开始，默认值为 0</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>分页偏移量，从 0 开始，默认值为 0</p>
                     * @param _offset <p>分页偏移量，从 0 开始，默认值为 0</p>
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
                     * 获取<p>单次返回数量，默认值为 20，最大值为 100</p>
                     * @return Limit <p>单次返回数量，默认值为 20，最大值为 100</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>单次返回数量，默认值为 20，最大值为 100</p>
                     * @param _limit <p>单次返回数量，默认值为 20，最大值为 100</p>
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                private:

                    /**
                     * <p>VolumeTemplate ID 精确过滤列表，单次最多 100 个，格式为 volt-xxxxxxxx</p>
                     */
                    std::vector<std::string> m_volumeTemplateIds;
                    bool m_volumeTemplateIdsHasBeenSet;

                    /**
                     * <p>VolumeTemplate 名称精确过滤列表</p>
                     */
                    std::vector<std::string> m_volumeTemplateNames;
                    bool m_volumeTemplateNamesHasBeenSet;

                    /**
                     * <p>通用过滤条件；不同 Filter 之间为 AND，同一 Filter 的 Values 之间为 OR</p>
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>分页偏移量，从 0 开始，默认值为 0</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>单次返回数量，默认值为 20，最大值为 100</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_DESCRIBEVOLUMETEMPLATELISTREQUEST_H_
