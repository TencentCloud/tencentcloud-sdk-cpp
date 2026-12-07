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

#ifndef TENCENTCLOUD_CWP_V20180228_MODEL_DESCRIBEBASHEVENTSREQUEST_H_
#define TENCENTCLOUD_CWP_V20180228_MODEL_DESCRIBEBASHEVENTSREQUEST_H_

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
                * DescribeBashEvents请求参数结构体
                */
                class DescribeBashEventsRequest : public AbstractModel
                {
                public:
                    DescribeBashEventsRequest();
                    ~DescribeBashEventsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>返回数量，默认为10，最大值为100。</p>
                     * @return Limit <p>返回数量，默认为10，最大值为100。</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>返回数量，默认为10，最大值为100。</p>
                     * @param _limit <p>返回数量，默认为10，最大值为100。</p>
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
                     * 获取<p>过滤条件。</p><li>HostName - String - 是否必填：否 - 主机名</li><li>Hostip - String - 是否必填：否 - 主机内网IP</li><li>RuleCategory - Int - 是否必填：否 - 策略类型,全部或者单选(0:系统 1:用户)</li><li>RuleName - String - 是否必填：否 - 策略名称</li><li>RuleLevel - Int - 是否必填：否 - 威胁等级,可以多选</li><li>Status - Int - 是否必填：否 - 处理状态,可多选(0:待处理 1:已处理 2:已加白  3:已忽略 4:已删除 5:已拦截)</li><li>DetectBy - Int - 是否必填：否 - 数据来源,可多选(0:bash日志 1:实时监控)</li><li>StartTime - String - 是否必填：否 - 开始时间</li><li>EndTime - String - 是否必填：否 - 结束时间</li>
                     * @return Filters <p>过滤条件。</p><li>HostName - String - 是否必填：否 - 主机名</li><li>Hostip - String - 是否必填：否 - 主机内网IP</li><li>RuleCategory - Int - 是否必填：否 - 策略类型,全部或者单选(0:系统 1:用户)</li><li>RuleName - String - 是否必填：否 - 策略名称</li><li>RuleLevel - Int - 是否必填：否 - 威胁等级,可以多选</li><li>Status - Int - 是否必填：否 - 处理状态,可多选(0:待处理 1:已处理 2:已加白  3:已忽略 4:已删除 5:已拦截)</li><li>DetectBy - Int - 是否必填：否 - 数据来源,可多选(0:bash日志 1:实时监控)</li><li>StartTime - String - 是否必填：否 - 开始时间</li><li>EndTime - String - 是否必填：否 - 结束时间</li>
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置<p>过滤条件。</p><li>HostName - String - 是否必填：否 - 主机名</li><li>Hostip - String - 是否必填：否 - 主机内网IP</li><li>RuleCategory - Int - 是否必填：否 - 策略类型,全部或者单选(0:系统 1:用户)</li><li>RuleName - String - 是否必填：否 - 策略名称</li><li>RuleLevel - Int - 是否必填：否 - 威胁等级,可以多选</li><li>Status - Int - 是否必填：否 - 处理状态,可多选(0:待处理 1:已处理 2:已加白  3:已忽略 4:已删除 5:已拦截)</li><li>DetectBy - Int - 是否必填：否 - 数据来源,可多选(0:bash日志 1:实时监控)</li><li>StartTime - String - 是否必填：否 - 开始时间</li><li>EndTime - String - 是否必填：否 - 结束时间</li>
                     * @param _filters <p>过滤条件。</p><li>HostName - String - 是否必填：否 - 主机名</li><li>Hostip - String - 是否必填：否 - 主机内网IP</li><li>RuleCategory - Int - 是否必填：否 - 策略类型,全部或者单选(0:系统 1:用户)</li><li>RuleName - String - 是否必填：否 - 策略名称</li><li>RuleLevel - Int - 是否必填：否 - 威胁等级,可以多选</li><li>Status - Int - 是否必填：否 - 处理状态,可多选(0:待处理 1:已处理 2:已加白  3:已忽略 4:已删除 5:已拦截)</li><li>DetectBy - Int - 是否必填：否 - 数据来源,可多选(0:bash日志 1:实时监控)</li><li>StartTime - String - 是否必填：否 - 开始时间</li><li>EndTime - String - 是否必填：否 - 结束时间</li>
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
                     * 获取<p>排序字段：CreateTime-发生时间。ModifyTime-处理时间</p>
                     * @return By <p>排序字段：CreateTime-发生时间。ModifyTime-处理时间</p>
                     * 
                     */
                    std::string GetBy() const;

                    /**
                     * 设置<p>排序字段：CreateTime-发生时间。ModifyTime-处理时间</p>
                     * @param _by <p>排序字段：CreateTime-发生时间。ModifyTime-处理时间</p>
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
                     * <p>返回数量，默认为10，最大值为100。</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>过滤条件。</p><li>HostName - String - 是否必填：否 - 主机名</li><li>Hostip - String - 是否必填：否 - 主机内网IP</li><li>RuleCategory - Int - 是否必填：否 - 策略类型,全部或者单选(0:系统 1:用户)</li><li>RuleName - String - 是否必填：否 - 策略名称</li><li>RuleLevel - Int - 是否必填：否 - 威胁等级,可以多选</li><li>Status - Int - 是否必填：否 - 处理状态,可多选(0:待处理 1:已处理 2:已加白  3:已忽略 4:已删除 5:已拦截)</li><li>DetectBy - Int - 是否必填：否 - 数据来源,可多选(0:bash日志 1:实时监控)</li><li>StartTime - String - 是否必填：否 - 开始时间</li><li>EndTime - String - 是否必填：否 - 结束时间</li>
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>偏移量，默认为0。</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>排序方式：根据请求次数排序：asc-升序/desc-降序</p>
                     */
                    std::string m_order;
                    bool m_orderHasBeenSet;

                    /**
                     * <p>排序字段：CreateTime-发生时间。ModifyTime-处理时间</p>
                     */
                    std::string m_by;
                    bool m_byHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CWP_V20180228_MODEL_DESCRIBEBASHEVENTSREQUEST_H_
