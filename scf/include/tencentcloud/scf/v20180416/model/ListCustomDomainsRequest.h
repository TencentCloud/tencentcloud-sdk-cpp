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

#ifndef TENCENTCLOUD_SCF_V20180416_MODEL_LISTCUSTOMDOMAINSREQUEST_H_
#define TENCENTCLOUD_SCF_V20180416_MODEL_LISTCUSTOMDOMAINSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/scf/v20180416/model/Filter.h>


namespace TencentCloud
{
    namespace Scf
    {
        namespace V20180416
        {
            namespace Model
            {
                /**
                * ListCustomDomains请求参数结构体
                */
                class ListCustomDomainsRequest : public AbstractModel
                {
                public:
                    ListCustomDomainsRequest();
                    ~ListCustomDomainsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>数据偏移量，取值为非负整数，默认值为 0。</p>
                     * @return Offset <p>数据偏移量，取值为非负整数，默认值为 0。</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>数据偏移量，取值为非负整数，默认值为 0。</p>
                     * @param _offset <p>数据偏移量，取值为非负整数，默认值为 0。</p>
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
                     * 获取<p>返回数据长度，取值为非负整数，默认值为 20。传入 0 时返回空列表，Total 仍返回符合查询条件的总数。</p>
                     * @return Limit <p>返回数据长度，取值为非负整数，默认值为 20。传入 0 时返回空列表，Total 仍返回符合查询条件的总数。</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>返回数据长度，取值为非负整数，默认值为 20。传入 0 时返回空列表，Total 仍返回符合查询条件的总数。</p>
                     * @param _limit <p>返回数据长度，取值为非负整数，默认值为 20。传入 0 时返回空列表，Total 仍返回符合查询条件的总数。</p>
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>取值范围：AddTime，ModTime， 默认AddTime</p>
                     * @return OrderBy <p>取值范围：AddTime，ModTime， 默认AddTime</p>
                     * 
                     */
                    std::string GetOrderBy() const;

                    /**
                     * 设置<p>取值范围：AddTime，ModTime， 默认AddTime</p>
                     * @param _orderBy <p>取值范围：AddTime，ModTime， 默认AddTime</p>
                     * 
                     */
                    void SetOrderBy(const std::string& _orderBy);

                    /**
                     * 判断参数 OrderBy 是否已赋值
                     * @return OrderBy 是否已赋值
                     * 
                     */
                    bool OrderByHasBeenSet() const;

                    /**
                     * 获取<p>取值范围：DESC, ASC 默认DESC</p>
                     * @return Order <p>取值范围：DESC, ASC 默认DESC</p>
                     * 
                     */
                    std::string GetOrder() const;

                    /**
                     * 设置<p>取值范围：DESC, ASC 默认DESC</p>
                     * @param _order <p>取值范围：DESC, ASC 默认DESC</p>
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
                     * 获取<p>过滤条件</p>
                     * @return Filters <p>过滤条件</p>
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置<p>过滤条件</p>
                     * @param _filters <p>过滤条件</p>
                     * 
                     */
                    void SetFilters(const std::vector<Filter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                private:

                    /**
                     * <p>数据偏移量，取值为非负整数，默认值为 0。</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>返回数据长度，取值为非负整数，默认值为 20。传入 0 时返回空列表，Total 仍返回符合查询条件的总数。</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>取值范围：AddTime，ModTime， 默认AddTime</p>
                     */
                    std::string m_orderBy;
                    bool m_orderByHasBeenSet;

                    /**
                     * <p>取值范围：DESC, ASC 默认DESC</p>
                     */
                    std::string m_order;
                    bool m_orderHasBeenSet;

                    /**
                     * <p>过滤条件</p>
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SCF_V20180416_MODEL_LISTCUSTOMDOMAINSREQUEST_H_
