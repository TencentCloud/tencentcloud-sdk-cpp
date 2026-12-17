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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVNAMESPACESREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVNAMESPACESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DescribeKVNamespaces请求参数结构体
                */
                class DescribeKVNamespacesRequest : public AbstractModel
                {
                public:
                    DescribeKVNamespacesRequest();
                    ~DescribeKVNamespacesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>站点 ID，须显式指定，至少包含一个非空白字符</p>
                     * @return ZoneId <p>站点 ID，须显式指定，至少包含一个非空白字符</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>站点 ID，须显式指定，至少包含一个非空白字符</p>
                     * @param _zoneId <p>站点 ID，须显式指定，至少包含一个非空白字符</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>精确筛选命名空间 ID，至少包含一个非空白字符</p>
                     * @return NamespaceId <p>精确筛选命名空间 ID，至少包含一个非空白字符</p>
                     * 
                     */
                    std::string GetNamespaceId() const;

                    /**
                     * 设置<p>精确筛选命名空间 ID，至少包含一个非空白字符</p>
                     * @param _namespaceId <p>精确筛选命名空间 ID，至少包含一个非空白字符</p>
                     * 
                     */
                    void SetNamespaceId(const std::string& _namespaceId);

                    /**
                     * 判断参数 NamespaceId 是否已赋值
                     * @return NamespaceId 是否已赋值
                     * 
                     */
                    bool NamespaceIdHasBeenSet() const;

                    /**
                     * 获取<p>按名称精确相等过滤，不支持 LIKE 模糊匹配。限 1–63 个 ASCII 字母、数字、下划线或短横线</p>
                     * @return Name <p>按名称精确相等过滤，不支持 LIKE 模糊匹配。限 1–63 个 ASCII 字母、数字、下划线或短横线</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>按名称精确相等过滤，不支持 LIKE 模糊匹配。限 1–63 个 ASCII 字母、数字、下划线或短横线</p>
                     * @param _name <p>按名称精确相等过滤，不支持 LIKE 模糊匹配。限 1–63 个 ASCII 字母、数字、下划线或短横线</p>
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
                     * 获取<p>从第几行开始返回（从 0 计，不是页码）。仅接受非负安全整数，默认 0</p>
                     * @return Offset <p>从第几行开始返回（从 0 计，不是页码）。仅接受非负安全整数，默认 0</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>从第几行开始返回（从 0 计，不是页码）。仅接受非负安全整数，默认 0</p>
                     * @param _offset <p>从第几行开始返回（从 0 计，不是页码）。仅接受非负安全整数，默认 0</p>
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
                     * 获取<p>每页最多返回的行数，取值为 1–100 的整数，默认 20</p>
                     * @return Limit <p>每页最多返回的行数，取值为 1–100 的整数，默认 20</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>每页最多返回的行数，取值为 1–100 的整数，默认 20</p>
                     * @param _limit <p>每页最多返回的行数，取值为 1–100 的整数，默认 20</p>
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
                     * <p>站点 ID，须显式指定，至少包含一个非空白字符</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>精确筛选命名空间 ID，至少包含一个非空白字符</p>
                     */
                    std::string m_namespaceId;
                    bool m_namespaceIdHasBeenSet;

                    /**
                     * <p>按名称精确相等过滤，不支持 LIKE 模糊匹配。限 1–63 个 ASCII 字母、数字、下划线或短横线</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>从第几行开始返回（从 0 计，不是页码）。仅接受非负安全整数，默认 0</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>每页最多返回的行数，取值为 1–100 的整数，默认 20</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVNAMESPACESREQUEST_H_
