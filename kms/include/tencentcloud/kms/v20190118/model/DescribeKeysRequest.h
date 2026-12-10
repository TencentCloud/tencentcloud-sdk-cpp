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

#ifndef TENCENTCLOUD_KMS_V20190118_MODEL_DESCRIBEKEYSREQUEST_H_
#define TENCENTCLOUD_KMS_V20190118_MODEL_DESCRIBEKEYSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/kms/v20190118/model/MemberAccount.h>


namespace TencentCloud
{
    namespace Kms
    {
        namespace V20190118
        {
            namespace Model
            {
                /**
                * DescribeKeys请求参数结构体
                */
                class DescribeKeysRequest : public AbstractModel
                {
                public:
                    DescribeKeysRequest();
                    ~DescribeKeysRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>查询CMK的ID列表，批量查询一次最多支持100个KeyId。可通过查询主密钥列表接口获取或在控制台 CMK 列表查看。</p>
                     * @return KeyIds <p>查询CMK的ID列表，批量查询一次最多支持100个KeyId。可通过查询主密钥列表接口获取或在控制台 CMK 列表查看。</p>
                     * 
                     */
                    std::vector<std::string> GetKeyIds() const;

                    /**
                     * 设置<p>查询CMK的ID列表，批量查询一次最多支持100个KeyId。可通过查询主密钥列表接口获取或在控制台 CMK 列表查看。</p>
                     * @param _keyIds <p>查询CMK的ID列表，批量查询一次最多支持100个KeyId。可通过查询主密钥列表接口获取或在控制台 CMK 列表查看。</p>
                     * 
                     */
                    void SetKeyIds(const std::vector<std::string>& _keyIds);

                    /**
                     * 判断参数 KeyIds 是否已赋值
                     * @return KeyIds 是否已赋值
                     * 
                     */
                    bool KeyIdsHasBeenSet() const;

                    /**
                     * 获取<p>可信服务成员账号信息,当前账号时管理员或者委派管理员时有效。</p>
                     * @return MemberAccount <p>可信服务成员账号信息,当前账号时管理员或者委派管理员时有效。</p>
                     * 
                     */
                    MemberAccount GetMemberAccount() const;

                    /**
                     * 设置<p>可信服务成员账号信息,当前账号时管理员或者委派管理员时有效。</p>
                     * @param _memberAccount <p>可信服务成员账号信息,当前账号时管理员或者委派管理员时有效。</p>
                     * 
                     */
                    void SetMemberAccount(const MemberAccount& _memberAccount);

                    /**
                     * 判断参数 MemberAccount 是否已赋值
                     * @return MemberAccount 是否已赋值
                     * 
                     */
                    bool MemberAccountHasBeenSet() const;

                private:

                    /**
                     * <p>查询CMK的ID列表，批量查询一次最多支持100个KeyId。可通过查询主密钥列表接口获取或在控制台 CMK 列表查看。</p>
                     */
                    std::vector<std::string> m_keyIds;
                    bool m_keyIdsHasBeenSet;

                    /**
                     * <p>可信服务成员账号信息,当前账号时管理员或者委派管理员时有效。</p>
                     */
                    MemberAccount m_memberAccount;
                    bool m_memberAccountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_KMS_V20190118_MODEL_DESCRIBEKEYSREQUEST_H_
