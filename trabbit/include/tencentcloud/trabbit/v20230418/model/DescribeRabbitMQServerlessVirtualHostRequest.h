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

#ifndef TENCENTCLOUD_TRABBIT_V20230418_MODEL_DESCRIBERABBITMQSERVERLESSVIRTUALHOSTREQUEST_H_
#define TENCENTCLOUD_TRABBIT_V20230418_MODEL_DESCRIBERABBITMQSERVERLESSVIRTUALHOSTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/trabbit/v20230418/model/Filter.h>


namespace TencentCloud
{
    namespace Trabbit
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * DescribeRabbitMQServerlessVirtualHost请求参数结构体
                */
                class DescribeRabbitMQServerlessVirtualHostRequest : public AbstractModel
                {
                public:
                    DescribeRabbitMQServerlessVirtualHostRequest();
                    ~DescribeRabbitMQServerlessVirtualHostRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>集群实例Id</p>
                     * @return InstanceId <p>集群实例Id</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>集群实例Id</p>
                     * @param _instanceId <p>集群实例Id</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>vhost名,不传则查询全部</p>
                     * @return VirtualHost <p>vhost名,不传则查询全部</p>
                     * 
                     */
                    std::string GetVirtualHost() const;

                    /**
                     * 设置<p>vhost名,不传则查询全部</p>
                     * @param _virtualHost <p>vhost名,不传则查询全部</p>
                     * 
                     */
                    void SetVirtualHost(const std::string& _virtualHost);

                    /**
                     * 判断参数 VirtualHost 是否已赋值
                     * @return VirtualHost 是否已赋值
                     * 
                     */
                    bool VirtualHostHasBeenSet() const;

                    /**
                     * 获取<p>分页Offset</p>
                     * @return Offset <p>分页Offset</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>分页Offset</p>
                     * @param _offset <p>分页Offset</p>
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
                     * 获取<p>分页Limit</p>
                     * @return Limit <p>分页Limit</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>分页Limit</p>
                     * @param _limit <p>分页Limit</p>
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
                     * 获取<p>search-virtual-host：vhost名称模糊查询，之前前缀和后缀匹配</p>
                     * @return Filters <p>search-virtual-host：vhost名称模糊查询，之前前缀和后缀匹配</p>
                     * 
                     */
                    Filter GetFilters() const;

                    /**
                     * 设置<p>search-virtual-host：vhost名称模糊查询，之前前缀和后缀匹配</p>
                     * @param _filters <p>search-virtual-host：vhost名称模糊查询，之前前缀和后缀匹配</p>
                     * 
                     */
                    void SetFilters(const Filter& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>排序依据的字段：<br>MessageHeapCount - 消息堆积数；<br>MessageRateInOut - 生产消费速率之和；<br>MessageRateIn - 生产速率；<br>MessageRateOut - 消费速率；</p>
                     * @return SortElement <p>排序依据的字段：<br>MessageHeapCount - 消息堆积数；<br>MessageRateInOut - 生产消费速率之和；<br>MessageRateIn - 生产速率；<br>MessageRateOut - 消费速率；</p>
                     * 
                     */
                    std::string GetSortElement() const;

                    /**
                     * 设置<p>排序依据的字段：<br>MessageHeapCount - 消息堆积数；<br>MessageRateInOut - 生产消费速率之和；<br>MessageRateIn - 生产速率；<br>MessageRateOut - 消费速率；</p>
                     * @param _sortElement <p>排序依据的字段：<br>MessageHeapCount - 消息堆积数；<br>MessageRateInOut - 生产消费速率之和；<br>MessageRateIn - 生产速率；<br>MessageRateOut - 消费速率；</p>
                     * 
                     */
                    void SetSortElement(const std::string& _sortElement);

                    /**
                     * 判断参数 SortElement 是否已赋值
                     * @return SortElement 是否已赋值
                     * 
                     */
                    bool SortElementHasBeenSet() const;

                    /**
                     * 获取<p>排序顺序，asc或 desc</p>
                     * @return SortOrder <p>排序顺序，asc或 desc</p>
                     * 
                     */
                    std::string GetSortOrder() const;

                    /**
                     * 设置<p>排序顺序，asc或 desc</p>
                     * @param _sortOrder <p>排序顺序，asc或 desc</p>
                     * 
                     */
                    void SetSortOrder(const std::string& _sortOrder);

                    /**
                     * 判断参数 SortOrder 是否已赋值
                     * @return SortOrder 是否已赋值
                     * 
                     */
                    bool SortOrderHasBeenSet() const;

                private:

                    /**
                     * <p>集群实例Id</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>vhost名,不传则查询全部</p>
                     */
                    std::string m_virtualHost;
                    bool m_virtualHostHasBeenSet;

                    /**
                     * <p>分页Offset</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>分页Limit</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>search-virtual-host：vhost名称模糊查询，之前前缀和后缀匹配</p>
                     */
                    Filter m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>排序依据的字段：<br>MessageHeapCount - 消息堆积数；<br>MessageRateInOut - 生产消费速率之和；<br>MessageRateIn - 生产速率；<br>MessageRateOut - 消费速率；</p>
                     */
                    std::string m_sortElement;
                    bool m_sortElementHasBeenSet;

                    /**
                     * <p>排序顺序，asc或 desc</p>
                     */
                    std::string m_sortOrder;
                    bool m_sortOrderHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TRABBIT_V20230418_MODEL_DESCRIBERABBITMQSERVERLESSVIRTUALHOSTREQUEST_H_
