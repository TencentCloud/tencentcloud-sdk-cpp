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

#ifndef TENCENTCLOUD_DLC_V20210125_MODEL_LISTAPIKEYSREQUEST_H_
#define TENCENTCLOUD_DLC_V20210125_MODEL_LISTAPIKEYSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dlc/v20210125/model/Filter.h>
#include <tencentcloud/dlc/v20210125/model/SortField.h>


namespace TencentCloud
{
    namespace Dlc
    {
        namespace V20210125
        {
            namespace Model
            {
                /**
                * ListApiKeys请求参数结构体
                */
                class ListApiKeysRequest : public AbstractModel
                {
                public:
                    ListApiKeysRequest();
                    ~ListApiKeysRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>页码（默认1）</p>
                     * @return Page <p>页码（默认1）</p>
                     * 
                     */
                    int64_t GetPage() const;

                    /**
                     * 设置<p>页码（默认1）</p>
                     * @param _page <p>页码（默认1）</p>
                     * 
                     */
                    void SetPage(const int64_t& _page);

                    /**
                     * 判断参数 Page 是否已赋值
                     * @return Page 是否已赋值
                     * 
                     */
                    bool PageHasBeenSet() const;

                    /**
                     * 获取<p>每页数量（默认200）</p>
                     * @return PageSize <p>每页数量（默认200）</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>每页数量（默认200）</p>
                     * @param _pageSize <p>每页数量（默认200）</p>
                     * 
                     */
                    void SetPageSize(const int64_t& _pageSize);

                    /**
                     * 判断参数 PageSize 是否已赋值
                     * @return PageSize 是否已赋值
                     * 
                     */
                    bool PageSizeHasBeenSet() const;

                    /**
                     * 获取<p>创建时间起始过滤-毫秒时间戳</p>
                     * @return StartTime <p>创建时间起始过滤-毫秒时间戳</p>
                     * 
                     */
                    uint64_t GetStartTime() const;

                    /**
                     * 设置<p>创建时间起始过滤-毫秒时间戳</p>
                     * @param _startTime <p>创建时间起始过滤-毫秒时间戳</p>
                     * 
                     */
                    void SetStartTime(const uint64_t& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>创建时间截止过滤-毫秒时间戳</p>
                     * @return EndTime <p>创建时间截止过滤-毫秒时间戳</p>
                     * 
                     */
                    uint64_t GetEndTime() const;

                    /**
                     * 设置<p>创建时间截止过滤-毫秒时间戳</p>
                     * @param _endTime <p>创建时间截止过滤-毫秒时间戳</p>
                     * 
                     */
                    void SetEndTime(const uint64_t& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>过滤条件。支持的过滤字段：Keyword（Key 名称模糊搜索，取第一个 Value）、Status（状态精确匹配，取第一个 Value，如 Active、Revoked）</p>
                     * @return Filters <p>过滤条件。支持的过滤字段：Keyword（Key 名称模糊搜索，取第一个 Value）、Status（状态精确匹配，取第一个 Value，如 Active、Revoked）</p>
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置<p>过滤条件。支持的过滤字段：Keyword（Key 名称模糊搜索，取第一个 Value）、Status（状态精确匹配，取第一个 Value，如 Active、Revoked）</p>
                     * @param _filters <p>过滤条件。支持的过滤字段：Keyword（Key 名称模糊搜索，取第一个 Value）、Status（状态精确匹配，取第一个 Value，如 Active、Revoked）</p>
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
                     * 获取<p>排序字段列表</p>
                     * @return SortFields <p>排序字段列表</p>
                     * 
                     */
                    std::vector<SortField> GetSortFields() const;

                    /**
                     * 设置<p>排序字段列表</p>
                     * @param _sortFields <p>排序字段列表</p>
                     * 
                     */
                    void SetSortFields(const std::vector<SortField>& _sortFields);

                    /**
                     * 判断参数 SortFields 是否已赋值
                     * @return SortFields 是否已赋值
                     * 
                     */
                    bool SortFieldsHasBeenSet() const;

                    /**
                     * 获取<p>按推理服务 ID 过滤（在服务端过滤）。效果和 Filters 里传 Name=ServiceId 一样，两种都传时以这个参数为准。服务不存在时返回空列表。</p>
                     * @return ServiceId <p>按推理服务 ID 过滤（在服务端过滤）。效果和 Filters 里传 Name=ServiceId 一样，两种都传时以这个参数为准。服务不存在时返回空列表。</p>
                     * 
                     */
                    std::string GetServiceId() const;

                    /**
                     * 设置<p>按推理服务 ID 过滤（在服务端过滤）。效果和 Filters 里传 Name=ServiceId 一样，两种都传时以这个参数为准。服务不存在时返回空列表。</p>
                     * @param _serviceId <p>按推理服务 ID 过滤（在服务端过滤）。效果和 Filters 里传 Name=ServiceId 一样，两种都传时以这个参数为准。服务不存在时返回空列表。</p>
                     * 
                     */
                    void SetServiceId(const std::string& _serviceId);

                    /**
                     * 判断参数 ServiceId 是否已赋值
                     * @return ServiceId 是否已赋值
                     * 
                     */
                    bool ServiceIdHasBeenSet() const;

                private:

                    /**
                     * <p>页码（默认1）</p>
                     */
                    int64_t m_page;
                    bool m_pageHasBeenSet;

                    /**
                     * <p>每页数量（默认200）</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * <p>创建时间起始过滤-毫秒时间戳</p>
                     */
                    uint64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>创建时间截止过滤-毫秒时间戳</p>
                     */
                    uint64_t m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>过滤条件。支持的过滤字段：Keyword（Key 名称模糊搜索，取第一个 Value）、Status（状态精确匹配，取第一个 Value，如 Active、Revoked）</p>
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>排序字段列表</p>
                     */
                    std::vector<SortField> m_sortFields;
                    bool m_sortFieldsHasBeenSet;

                    /**
                     * <p>按推理服务 ID 过滤（在服务端过滤）。效果和 Filters 里传 Name=ServiceId 一样，两种都传时以这个参数为准。服务不存在时返回空列表。</p>
                     */
                    std::string m_serviceId;
                    bool m_serviceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DLC_V20210125_MODEL_LISTAPIKEYSREQUEST_H_
