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

#ifndef TENCENTCLOUD_BH_V20230418_MODEL_DESCRIBEACLSREQUEST_H_
#define TENCENTCLOUD_BH_V20230418_MODEL_DESCRIBEACLSREQUEST_H_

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
                * DescribeAcls请求参数结构体
                */
                class DescribeAclsRequest : public AbstractModel
                {
                public:
                    DescribeAclsRequest();
                    ~DescribeAclsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>访问权限ID集合</p>
                     * @return IdSet <p>访问权限ID集合</p>
                     * 
                     */
                    std::vector<uint64_t> GetIdSet() const;

                    /**
                     * 设置<p>访问权限ID集合</p>
                     * @param _idSet <p>访问权限ID集合</p>
                     * 
                     */
                    void SetIdSet(const std::vector<uint64_t>& _idSet);

                    /**
                     * 判断参数 IdSet 是否已赋值
                     * @return IdSet 是否已赋值
                     * 
                     */
                    bool IdSetHasBeenSet() const;

                    /**
                     * 获取<p>访问权限名称，模糊查询，最长64字符</p>
                     * @return Name <p>访问权限名称，模糊查询，最长64字符</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>访问权限名称，模糊查询，最长64字符</p>
                     * @param _name <p>访问权限名称，模糊查询，最长64字符</p>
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
                     * 获取<p>分页偏移位置，默认值为0</p>
                     * @return Offset <p>分页偏移位置，默认值为0</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>分页偏移位置，默认值为0</p>
                     * @param _offset <p>分页偏移位置，默认值为0</p>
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
                     * 获取<p>每页条目数量，默认20，最大500</p>
                     * @return Limit <p>每页条目数量，默认20，最大500</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>每页条目数量，默认20，最大500</p>
                     * @param _limit <p>每页条目数量，默认20，最大500</p>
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
                     * 获取<p>是否根据Name进行精确查询，默认值false</p>
                     * @return Exact <p>是否根据Name进行精确查询，默认值false</p>
                     * 
                     */
                    bool GetExact() const;

                    /**
                     * 设置<p>是否根据Name进行精确查询，默认值false</p>
                     * @param _exact <p>是否根据Name进行精确查询，默认值false</p>
                     * 
                     */
                    void SetExact(const bool& _exact);

                    /**
                     * 判断参数 Exact 是否已赋值
                     * @return Exact 是否已赋值
                     * 
                     */
                    bool ExactHasBeenSet() const;

                    /**
                     * 获取<p>有访问权限的用户ID集合</p>
                     * @return AuthorizedUserIdSet <p>有访问权限的用户ID集合</p>
                     * 
                     */
                    std::vector<uint64_t> GetAuthorizedUserIdSet() const;

                    /**
                     * 设置<p>有访问权限的用户ID集合</p>
                     * @param _authorizedUserIdSet <p>有访问权限的用户ID集合</p>
                     * 
                     */
                    void SetAuthorizedUserIdSet(const std::vector<uint64_t>& _authorizedUserIdSet);

                    /**
                     * 判断参数 AuthorizedUserIdSet 是否已赋值
                     * @return AuthorizedUserIdSet 是否已赋值
                     * 
                     */
                    bool AuthorizedUserIdSetHasBeenSet() const;

                    /**
                     * 获取<p>有访问权限的资产ID集合</p>
                     * @return AuthorizedDeviceIdSet <p>有访问权限的资产ID集合</p>
                     * 
                     */
                    std::vector<uint64_t> GetAuthorizedDeviceIdSet() const;

                    /**
                     * 设置<p>有访问权限的资产ID集合</p>
                     * @param _authorizedDeviceIdSet <p>有访问权限的资产ID集合</p>
                     * 
                     */
                    void SetAuthorizedDeviceIdSet(const std::vector<uint64_t>& _authorizedDeviceIdSet);

                    /**
                     * 判断参数 AuthorizedDeviceIdSet 是否已赋值
                     * @return AuthorizedDeviceIdSet 是否已赋值
                     * 
                     */
                    bool AuthorizedDeviceIdSetHasBeenSet() const;

                    /**
                     * 获取<p>有访问权限的应用资产ID集合</p>
                     * @return AuthorizedAppAssetIdSet <p>有访问权限的应用资产ID集合</p>
                     * 
                     */
                    std::vector<uint64_t> GetAuthorizedAppAssetIdSet() const;

                    /**
                     * 设置<p>有访问权限的应用资产ID集合</p>
                     * @param _authorizedAppAssetIdSet <p>有访问权限的应用资产ID集合</p>
                     * 
                     */
                    void SetAuthorizedAppAssetIdSet(const std::vector<uint64_t>& _authorizedAppAssetIdSet);

                    /**
                     * 判断参数 AuthorizedAppAssetIdSet 是否已赋值
                     * @return AuthorizedAppAssetIdSet 是否已赋值
                     * 
                     */
                    bool AuthorizedAppAssetIdSetHasBeenSet() const;

                    /**
                     * 获取<p>访问权限状态</p><p>枚举值：</p><ul><li>0： 所有状态</li><li>1： 已生效</li><li>2： 未生效</li><li>3： 已过期</li></ul><p>默认值：0</p>
                     * @return Status <p>访问权限状态</p><p>枚举值：</p><ul><li>0： 所有状态</li><li>1： 已生效</li><li>2： 未生效</li><li>3： 已过期</li></ul><p>默认值：0</p>
                     * 
                     */
                    uint64_t GetStatus() const;

                    /**
                     * 设置<p>访问权限状态</p><p>枚举值：</p><ul><li>0： 所有状态</li><li>1： 已生效</li><li>2： 未生效</li><li>3： 已过期</li></ul><p>默认值：0</p>
                     * @param _status <p>访问权限状态</p><p>枚举值：</p><ul><li>0： 所有状态</li><li>1： 已生效</li><li>2： 未生效</li><li>3： 已过期</li></ul><p>默认值：0</p>
                     * 
                     */
                    void SetStatus(const uint64_t& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>访问权限状态，1 - 已生效，2 - 未生效，3 - 已过期</p>
                     * @return StatusSet <p>访问权限状态，1 - 已生效，2 - 未生效，3 - 已过期</p>
                     * 
                     */
                    std::vector<uint64_t> GetStatusSet() const;

                    /**
                     * 设置<p>访问权限状态，1 - 已生效，2 - 未生效，3 - 已过期</p>
                     * @param _statusSet <p>访问权限状态，1 - 已生效，2 - 未生效，3 - 已过期</p>
                     * 
                     */
                    void SetStatusSet(const std::vector<uint64_t>& _statusSet);

                    /**
                     * 判断参数 StatusSet 是否已赋值
                     * @return StatusSet 是否已赋值
                     * 
                     */
                    bool StatusSetHasBeenSet() const;

                    /**
                     * 获取<p>部门ID，用于过滤属于某个部门的访问权限</p>
                     * @return DepartmentId <p>部门ID，用于过滤属于某个部门的访问权限</p>
                     * 
                     */
                    std::string GetDepartmentId() const;

                    /**
                     * 设置<p>部门ID，用于过滤属于某个部门的访问权限</p>
                     * @param _departmentId <p>部门ID，用于过滤属于某个部门的访问权限</p>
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
                     * 获取<p>是否根据AuthorizedDeviceIdSet,对资产账号进行精确匹配，默认false, 设置true时，确保AuthorizedDeviceIdSet只有一个元素</p>
                     * @return ExactAccount <p>是否根据AuthorizedDeviceIdSet,对资产账号进行精确匹配，默认false, 设置true时，确保AuthorizedDeviceIdSet只有一个元素</p>
                     * 
                     */
                    bool GetExactAccount() const;

                    /**
                     * 设置<p>是否根据AuthorizedDeviceIdSet,对资产账号进行精确匹配，默认false, 设置true时，确保AuthorizedDeviceIdSet只有一个元素</p>
                     * @param _exactAccount <p>是否根据AuthorizedDeviceIdSet,对资产账号进行精确匹配，默认false, 设置true时，确保AuthorizedDeviceIdSet只有一个元素</p>
                     * 
                     */
                    void SetExactAccount(const bool& _exactAccount);

                    /**
                     * 判断参数 ExactAccount 是否已赋值
                     * @return ExactAccount 是否已赋值
                     * 
                     */
                    bool ExactAccountHasBeenSet() const;

                    /**
                     * 获取<p>过滤数组</p>
                     * @return Filters <p>过滤数组</p>
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置<p>过滤数组</p>
                     * @param _filters <p>过滤数组</p>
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
                     * <p>访问权限ID集合</p>
                     */
                    std::vector<uint64_t> m_idSet;
                    bool m_idSetHasBeenSet;

                    /**
                     * <p>访问权限名称，模糊查询，最长64字符</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>分页偏移位置，默认值为0</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>每页条目数量，默认20，最大500</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>是否根据Name进行精确查询，默认值false</p>
                     */
                    bool m_exact;
                    bool m_exactHasBeenSet;

                    /**
                     * <p>有访问权限的用户ID集合</p>
                     */
                    std::vector<uint64_t> m_authorizedUserIdSet;
                    bool m_authorizedUserIdSetHasBeenSet;

                    /**
                     * <p>有访问权限的资产ID集合</p>
                     */
                    std::vector<uint64_t> m_authorizedDeviceIdSet;
                    bool m_authorizedDeviceIdSetHasBeenSet;

                    /**
                     * <p>有访问权限的应用资产ID集合</p>
                     */
                    std::vector<uint64_t> m_authorizedAppAssetIdSet;
                    bool m_authorizedAppAssetIdSetHasBeenSet;

                    /**
                     * <p>访问权限状态</p><p>枚举值：</p><ul><li>0： 所有状态</li><li>1： 已生效</li><li>2： 未生效</li><li>3： 已过期</li></ul><p>默认值：0</p>
                     */
                    uint64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>访问权限状态，1 - 已生效，2 - 未生效，3 - 已过期</p>
                     */
                    std::vector<uint64_t> m_statusSet;
                    bool m_statusSetHasBeenSet;

                    /**
                     * <p>部门ID，用于过滤属于某个部门的访问权限</p>
                     */
                    std::string m_departmentId;
                    bool m_departmentIdHasBeenSet;

                    /**
                     * <p>是否根据AuthorizedDeviceIdSet,对资产账号进行精确匹配，默认false, 设置true时，确保AuthorizedDeviceIdSet只有一个元素</p>
                     */
                    bool m_exactAccount;
                    bool m_exactAccountHasBeenSet;

                    /**
                     * <p>过滤数组</p>
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_BH_V20230418_MODEL_DESCRIBEACLSREQUEST_H_
