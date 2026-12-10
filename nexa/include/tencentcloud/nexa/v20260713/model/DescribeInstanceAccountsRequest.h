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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEINSTANCEACCOUNTSREQUEST_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEINSTANCEACCOUNTSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Nexa
    {
        namespace V20260713
        {
            namespace Model
            {
                /**
                * DescribeInstanceAccounts请求参数结构体
                */
                class DescribeInstanceAccountsRequest : public AbstractModel
                {
                public:
                    DescribeInstanceAccountsRequest();
                    ~DescribeInstanceAccountsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>实例ID</p>
                     * @return InstanceId <p>实例ID</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>实例ID</p>
                     * @param _instanceId <p>实例ID</p>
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
                     * 获取<p>账号名筛选，精确匹配（引擎侧按 User 等值过滤），不传返回全部</p>
                     * @return Name <p>账号名筛选，精确匹配（引擎侧按 User 等值过滤），不传返回全部</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>账号名筛选，精确匹配（引擎侧按 User 等值过滤），不传返回全部</p>
                     * @param _name <p>账号名筛选，精确匹配（引擎侧按 User 等值过滤），不传返回全部</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>分页偏移量，从 0 开始，表示跳过前 N 条记录，默认 0</p>
                     * @return Offset <p>分页偏移量，从 0 开始，表示跳过前 N 条记录，默认 0</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>分页偏移量，从 0 开始，表示跳过前 N 条记录，默认 0</p>
                     * @param _offset <p>分页偏移量，从 0 开始，表示跳过前 N 条记录，默认 0</p>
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
                     * 获取<p>单次返回的记录数，取值范围 1-100，默认 10，超出范围返回 InvalidParameterValue</p>
                     * @return Limit <p>单次返回的记录数，取值范围 1-100，默认 10，超出范围返回 InvalidParameterValue</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>单次返回的记录数，取值范围 1-100，默认 10，超出范围返回 InvalidParameterValue</p>
                     * @param _limit <p>单次返回的记录数，取值范围 1-100，默认 10，超出范围返回 InvalidParameterValue</p>
                     * 
                     */
                    void SetLimit(const int64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                private:

                    /**
                     * <p>实例ID</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>账号名筛选，精确匹配（引擎侧按 User 等值过滤），不传返回全部</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>分页偏移量，从 0 开始，表示跳过前 N 条记录，默认 0</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>单次返回的记录数，取值范围 1-100，默认 10，超出范围返回 InvalidParameterValue</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEINSTANCEACCOUNTSREQUEST_H_
