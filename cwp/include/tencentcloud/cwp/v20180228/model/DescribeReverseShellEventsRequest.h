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

#ifndef TENCENTCLOUD_CWP_V20180228_MODEL_DESCRIBEREVERSESHELLEVENTSREQUEST_H_
#define TENCENTCLOUD_CWP_V20180228_MODEL_DESCRIBEREVERSESHELLEVENTSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cwp/v20180228/model/Filter.h>


namespace TencentCloud
{
    namespace Cwp
    {
        namespace V20180228
        {
            namespace Model
            {
                /**
                * DescribeReverseShellEvents请求参数结构体
                */
                class DescribeReverseShellEventsRequest : public AbstractModel
                {
                public:
                    DescribeReverseShellEventsRequest();
                    ~DescribeReverseShellEventsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>返回数量，最大值为100。</p>
                     * @return Limit <p>返回数量，最大值为100。</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>返回数量，最大值为100。</p>
                     * @param _limit <p>返回数量，最大值为100。</p>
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
                     * 获取<p>偏移量，默认为0。</p>
                     * @return Offset <p>偏移量，默认为0。</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>偏移量，默认为0。</p>
                     * @param _offset <p>偏移量，默认为0。</p>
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
                     * 获取<p>过滤条件。</p><li>ProcName - String - 是否必填：否 - 进程名(模糊匹配进程名或父进程名)</li><li>MachineName - String - 是否必填：否 - 主机名称(模糊匹配)</li><li>InstanceID - String - 是否必填：否 - 实例ID(模糊匹配)</li><li>IP - String - 是否必填：否 - 主机IP(内网IP或公网IP,模糊匹配)</li><li>Quuid - String - 是否必填：否 - 主机QUUID(支持多个)</li><li>Uuid - String - 是否必填：否 - 主机UUID</li><li>Status - String - 是否必填：否 - 处理状态(0:待处理 2:已加入白名单 3:已处理 4:已忽略)</li><li>DetectBy - String - 是否必填：否 - 检测方式(0:行为分析 1:命令特征检测)</li><li>ID - String - 是否必填：否 - 事件ID(支持多个)</li><li>CreateBeginTime - String - 是否必填：否 - 发生开始时间</li><li>CreateEndTime - String - 是否必填：否 - 发生结束时间</li>
                     * @return Filters <p>过滤条件。</p><li>ProcName - String - 是否必填：否 - 进程名(模糊匹配进程名或父进程名)</li><li>MachineName - String - 是否必填：否 - 主机名称(模糊匹配)</li><li>InstanceID - String - 是否必填：否 - 实例ID(模糊匹配)</li><li>IP - String - 是否必填：否 - 主机IP(内网IP或公网IP,模糊匹配)</li><li>Quuid - String - 是否必填：否 - 主机QUUID(支持多个)</li><li>Uuid - String - 是否必填：否 - 主机UUID</li><li>Status - String - 是否必填：否 - 处理状态(0:待处理 2:已加入白名单 3:已处理 4:已忽略)</li><li>DetectBy - String - 是否必填：否 - 检测方式(0:行为分析 1:命令特征检测)</li><li>ID - String - 是否必填：否 - 事件ID(支持多个)</li><li>CreateBeginTime - String - 是否必填：否 - 发生开始时间</li><li>CreateEndTime - String - 是否必填：否 - 发生结束时间</li>
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置<p>过滤条件。</p><li>ProcName - String - 是否必填：否 - 进程名(模糊匹配进程名或父进程名)</li><li>MachineName - String - 是否必填：否 - 主机名称(模糊匹配)</li><li>InstanceID - String - 是否必填：否 - 实例ID(模糊匹配)</li><li>IP - String - 是否必填：否 - 主机IP(内网IP或公网IP,模糊匹配)</li><li>Quuid - String - 是否必填：否 - 主机QUUID(支持多个)</li><li>Uuid - String - 是否必填：否 - 主机UUID</li><li>Status - String - 是否必填：否 - 处理状态(0:待处理 2:已加入白名单 3:已处理 4:已忽略)</li><li>DetectBy - String - 是否必填：否 - 检测方式(0:行为分析 1:命令特征检测)</li><li>ID - String - 是否必填：否 - 事件ID(支持多个)</li><li>CreateBeginTime - String - 是否必填：否 - 发生开始时间</li><li>CreateEndTime - String - 是否必填：否 - 发生结束时间</li>
                     * @param _filters <p>过滤条件。</p><li>ProcName - String - 是否必填：否 - 进程名(模糊匹配进程名或父进程名)</li><li>MachineName - String - 是否必填：否 - 主机名称(模糊匹配)</li><li>InstanceID - String - 是否必填：否 - 实例ID(模糊匹配)</li><li>IP - String - 是否必填：否 - 主机IP(内网IP或公网IP,模糊匹配)</li><li>Quuid - String - 是否必填：否 - 主机QUUID(支持多个)</li><li>Uuid - String - 是否必填：否 - 主机UUID</li><li>Status - String - 是否必填：否 - 处理状态(0:待处理 2:已加入白名单 3:已处理 4:已忽略)</li><li>DetectBy - String - 是否必填：否 - 检测方式(0:行为分析 1:命令特征检测)</li><li>ID - String - 是否必填：否 - 事件ID(支持多个)</li><li>CreateBeginTime - String - 是否必填：否 - 发生开始时间</li><li>CreateEndTime - String - 是否必填：否 - 发生结束时间</li>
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
                     * 获取<p>排序方式：根据请求次数排序：asc-升序/desc-降序</p>
                     * @return Order <p>排序方式：根据请求次数排序：asc-升序/desc-降序</p>
                     * 
                     */
                    std::string GetOrder() const;

                    /**
                     * 设置<p>排序方式：根据请求次数排序：asc-升序/desc-降序</p>
                     * @param _order <p>排序方式：根据请求次数排序：asc-升序/desc-降序</p>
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
                     * 获取<p>排序字段：CreateTime-发生时间</p>
                     * @return By <p>排序字段：CreateTime-发生时间</p>
                     * 
                     */
                    std::string GetBy() const;

                    /**
                     * 设置<p>排序字段：CreateTime-发生时间</p>
                     * @param _by <p>排序字段：CreateTime-发生时间</p>
                     * 
                     */
                    void SetBy(const std::string& _by);

                    /**
                     * 判断参数 By 是否已赋值
                     * @return By 是否已赋值
                     * 
                     */
                    bool ByHasBeenSet() const;

                private:

                    /**
                     * <p>返回数量，最大值为100。</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>偏移量，默认为0。</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>过滤条件。</p><li>ProcName - String - 是否必填：否 - 进程名(模糊匹配进程名或父进程名)</li><li>MachineName - String - 是否必填：否 - 主机名称(模糊匹配)</li><li>InstanceID - String - 是否必填：否 - 实例ID(模糊匹配)</li><li>IP - String - 是否必填：否 - 主机IP(内网IP或公网IP,模糊匹配)</li><li>Quuid - String - 是否必填：否 - 主机QUUID(支持多个)</li><li>Uuid - String - 是否必填：否 - 主机UUID</li><li>Status - String - 是否必填：否 - 处理状态(0:待处理 2:已加入白名单 3:已处理 4:已忽略)</li><li>DetectBy - String - 是否必填：否 - 检测方式(0:行为分析 1:命令特征检测)</li><li>ID - String - 是否必填：否 - 事件ID(支持多个)</li><li>CreateBeginTime - String - 是否必填：否 - 发生开始时间</li><li>CreateEndTime - String - 是否必填：否 - 发生结束时间</li>
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>排序方式：根据请求次数排序：asc-升序/desc-降序</p>
                     */
                    std::string m_order;
                    bool m_orderHasBeenSet;

                    /**
                     * <p>排序字段：CreateTime-发生时间</p>
                     */
                    std::string m_by;
                    bool m_byHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CWP_V20180228_MODEL_DESCRIBEREVERSESHELLEVENTSREQUEST_H_
