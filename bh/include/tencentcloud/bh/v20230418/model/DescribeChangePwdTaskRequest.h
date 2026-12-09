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

#ifndef TENCENTCLOUD_BH_V20230418_MODEL_DESCRIBECHANGEPWDTASKREQUEST_H_
#define TENCENTCLOUD_BH_V20230418_MODEL_DESCRIBECHANGEPWDTASKREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/bh/v20230418/model/Filter.h>


namespace TencentCloud
{
    namespace Bh
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * DescribeChangePwdTask请求参数结构体
                */
                class DescribeChangePwdTaskRequest : public AbstractModel
                {
                public:
                    DescribeChangePwdTaskRequest();
                    ~DescribeChangePwdTaskRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>过滤数组。过滤数组。Name支持以下值: OperationId 任务ID TaskName 任务名</p>
                     * @return Filters <p>过滤数组。过滤数组。Name支持以下值: OperationId 任务ID TaskName 任务名</p>
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置<p>过滤数组。过滤数组。Name支持以下值: OperationId 任务ID TaskName 任务名</p>
                     * @param _filters <p>过滤数组。过滤数组。Name支持以下值: OperationId 任务ID TaskName 任务名</p>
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
                     * 获取<p>所属部门ID</p>
                     * @return DepartmentId <p>所属部门ID</p>
                     * 
                     */
                    std::string GetDepartmentId() const;

                    /**
                     * 设置<p>所属部门ID</p>
                     * @param _departmentId <p>所属部门ID</p>
                     * 
                     */
                    void SetDepartmentId(const std::string& _departmentId);

                    /**
                     * 判断参数 DepartmentId 是否已赋值
                     * @return DepartmentId 是否已赋值
                     * 
                     */
                    bool DepartmentIdHasBeenSet() const;

                    /**
                     * 获取<p>分页偏移量，默认0</p>
                     * @return Offset <p>分页偏移量，默认0</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>分页偏移量，默认0</p>
                     * @param _offset <p>分页偏移量，默认0</p>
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
                     * 获取<p>每页条目数量，默认20</p>
                     * @return Limit <p>每页条目数量，默认20</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>每页条目数量，默认20</p>
                     * @param _limit <p>每页条目数量，默认20</p>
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
                     * 获取<p>加密公钥</p><p>参数格式：SM2非压缩公钥</p><p>入参限制：130位HEX字符</p><p>传递此公钥时，会使用此公钥加密响应中的敏感信息，否则会使用默认加密策略加密。</p>
                     * @return ClientPublicKey <p>加密公钥</p><p>参数格式：SM2非压缩公钥</p><p>入参限制：130位HEX字符</p><p>传递此公钥时，会使用此公钥加密响应中的敏感信息，否则会使用默认加密策略加密。</p>
                     * 
                     */
                    std::string GetClientPublicKey() const;

                    /**
                     * 设置<p>加密公钥</p><p>参数格式：SM2非压缩公钥</p><p>入参限制：130位HEX字符</p><p>传递此公钥时，会使用此公钥加密响应中的敏感信息，否则会使用默认加密策略加密。</p>
                     * @param _clientPublicKey <p>加密公钥</p><p>参数格式：SM2非压缩公钥</p><p>入参限制：130位HEX字符</p><p>传递此公钥时，会使用此公钥加密响应中的敏感信息，否则会使用默认加密策略加密。</p>
                     * 
                     */
                    void SetClientPublicKey(const std::string& _clientPublicKey);

                    /**
                     * 判断参数 ClientPublicKey 是否已赋值
                     * @return ClientPublicKey 是否已赋值
                     * 
                     */
                    bool ClientPublicKeyHasBeenSet() const;

                private:

                    /**
                     * <p>过滤数组。过滤数组。Name支持以下值: OperationId 任务ID TaskName 任务名</p>
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>所属部门ID</p>
                     */
                    std::string m_departmentId;
                    bool m_departmentIdHasBeenSet;

                    /**
                     * <p>分页偏移量，默认0</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>每页条目数量，默认20</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>加密公钥</p><p>参数格式：SM2非压缩公钥</p><p>入参限制：130位HEX字符</p><p>传递此公钥时，会使用此公钥加密响应中的敏感信息，否则会使用默认加密策略加密。</p>
                     */
                    std::string m_clientPublicKey;
                    bool m_clientPublicKeyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_BH_V20230418_MODEL_DESCRIBECHANGEPWDTASKREQUEST_H_
