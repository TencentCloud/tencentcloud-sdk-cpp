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

#ifndef TENCENTCLOUD_ORGANIZATION_V20210331_MODEL_UPDATEORGANIZATIONMEMBEREMAILBINDREQUEST_H_
#define TENCENTCLOUD_ORGANIZATION_V20210331_MODEL_UPDATEORGANIZATIONMEMBEREMAILBINDREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Organization
    {
        namespace V20210331
        {
            namespace Model
            {
                /**
                * UpdateOrganizationMemberEmailBind请求参数结构体
                */
                class UpdateOrganizationMemberEmailBindRequest : public AbstractModel
                {
                public:
                    UpdateOrganizationMemberEmailBindRequest();
                    ~UpdateOrganizationMemberEmailBindRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>成员Uin。</p>
                     * @return MemberUin <p>成员Uin。</p>
                     * 
                     */
                    int64_t GetMemberUin() const;

                    /**
                     * 设置<p>成员Uin。</p>
                     * @param _memberUin <p>成员Uin。</p>
                     * 
                     */
                    void SetMemberUin(const int64_t& _memberUin);

                    /**
                     * 判断参数 MemberUin 是否已赋值
                     * @return MemberUin 是否已赋值
                     * 
                     */
                    bool MemberUinHasBeenSet() const;

                    /**
                     * 获取<p>绑定ID。可以通过<a href="https://cloud.tencent.com/document/product/850/93332">DescribeOrganizationMemberEmailBind</a>获取</p>
                     * @return BindId <p>绑定ID。可以通过<a href="https://cloud.tencent.com/document/product/850/93332">DescribeOrganizationMemberEmailBind</a>获取</p>
                     * 
                     */
                    int64_t GetBindId() const;

                    /**
                     * 设置<p>绑定ID。可以通过<a href="https://cloud.tencent.com/document/product/850/93332">DescribeOrganizationMemberEmailBind</a>获取</p>
                     * @param _bindId <p>绑定ID。可以通过<a href="https://cloud.tencent.com/document/product/850/93332">DescribeOrganizationMemberEmailBind</a>获取</p>
                     * 
                     */
                    void SetBindId(const int64_t& _bindId);

                    /**
                     * 判断参数 BindId 是否已赋值
                     * @return BindId 是否已赋值
                     * 
                     */
                    bool BindIdHasBeenSet() const;

                    /**
                     * 获取<p>邮箱地址。</p>
                     * @return Email <p>邮箱地址。</p>
                     * 
                     */
                    std::string GetEmail() const;

                    /**
                     * 设置<p>邮箱地址。</p>
                     * @param _email <p>邮箱地址。</p>
                     * 
                     */
                    void SetEmail(const std::string& _email);

                    /**
                     * 判断参数 Email 是否已赋值
                     * @return Email 是否已赋值
                     * 
                     */
                    bool EmailHasBeenSet() const;

                    /**
                     * 获取<p>国际区号。</p>
                     * @return CountryCode <p>国际区号。</p>
                     * 
                     */
                    std::string GetCountryCode() const;

                    /**
                     * 设置<p>国际区号。</p>
                     * @param _countryCode <p>国际区号。</p>
                     * 
                     */
                    void SetCountryCode(const std::string& _countryCode);

                    /**
                     * 判断参数 CountryCode 是否已赋值
                     * @return CountryCode 是否已赋值
                     * 
                     */
                    bool CountryCodeHasBeenSet() const;

                    /**
                     * 获取<p>手机号。</p>
                     * @return Phone <p>手机号。</p>
                     * 
                     */
                    std::string GetPhone() const;

                    /**
                     * 设置<p>手机号。</p>
                     * @param _phone <p>手机号。</p>
                     * 
                     */
                    void SetPhone(const std::string& _phone);

                    /**
                     * 判断参数 Phone 是否已赋值
                     * @return Phone 是否已赋值
                     * 
                     */
                    bool PhoneHasBeenSet() const;

                    /**
                     * 获取<p>是否同步联系手机</p><p>枚举值：</p><ul><li>true： 同步</li><li>false： 不同步</li></ul>
                     * @return IsSyncReceiver <p>是否同步联系手机</p><p>枚举值：</p><ul><li>true： 同步</li><li>false： 不同步</li></ul>
                     * 
                     */
                    bool GetIsSyncReceiver() const;

                    /**
                     * 设置<p>是否同步联系手机</p><p>枚举值：</p><ul><li>true： 同步</li><li>false： 不同步</li></ul>
                     * @param _isSyncReceiver <p>是否同步联系手机</p><p>枚举值：</p><ul><li>true： 同步</li><li>false： 不同步</li></ul>
                     * 
                     */
                    void SetIsSyncReceiver(const bool& _isSyncReceiver);

                    /**
                     * 判断参数 IsSyncReceiver 是否已赋值
                     * @return IsSyncReceiver 是否已赋值
                     * 
                     */
                    bool IsSyncReceiverHasBeenSet() const;

                private:

                    /**
                     * <p>成员Uin。</p>
                     */
                    int64_t m_memberUin;
                    bool m_memberUinHasBeenSet;

                    /**
                     * <p>绑定ID。可以通过<a href="https://cloud.tencent.com/document/product/850/93332">DescribeOrganizationMemberEmailBind</a>获取</p>
                     */
                    int64_t m_bindId;
                    bool m_bindIdHasBeenSet;

                    /**
                     * <p>邮箱地址。</p>
                     */
                    std::string m_email;
                    bool m_emailHasBeenSet;

                    /**
                     * <p>国际区号。</p>
                     */
                    std::string m_countryCode;
                    bool m_countryCodeHasBeenSet;

                    /**
                     * <p>手机号。</p>
                     */
                    std::string m_phone;
                    bool m_phoneHasBeenSet;

                    /**
                     * <p>是否同步联系手机</p><p>枚举值：</p><ul><li>true： 同步</li><li>false： 不同步</li></ul>
                     */
                    bool m_isSyncReceiver;
                    bool m_isSyncReceiverHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ORGANIZATION_V20210331_MODEL_UPDATEORGANIZATIONMEMBEREMAILBINDREQUEST_H_
