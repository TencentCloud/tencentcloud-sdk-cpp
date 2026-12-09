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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_MODIFYAUTHUSERREQUEST_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_MODIFYAUTHUSERREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tcb
    {
        namespace V20180608
        {
            namespace Model
            {
                /**
                * ModifyAuthUser请求参数结构体
                */
                class ModifyAuthUserRequest : public AbstractModel
                {
                public:
                    ModifyAuthUserRequest();
                    ~ModifyAuthUserRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>环境id</p>
                     * @return EnvId <p>环境id</p>
                     * 
                     */
                    std::string GetEnvId() const;

                    /**
                     * 设置<p>环境id</p>
                     * @param _envId <p>环境id</p>
                     * 
                     */
                    void SetEnvId(const std::string& _envId);

                    /**
                     * 判断参数 EnvId 是否已赋值
                     * @return EnvId 是否已赋值
                     * 
                     */
                    bool EnvIdHasBeenSet() const;

                    /**
                     * 获取<p>用户UUID</p>
                     * @return Id <p>用户UUID</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>用户UUID</p>
                     * @param _id <p>用户UUID</p>
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>邮箱(可选)</p>
                     * @return Email <p>邮箱(可选)</p>
                     * 
                     */
                    std::string GetEmail() const;

                    /**
                     * 设置<p>邮箱(可选)</p>
                     * @param _email <p>邮箱(可选)</p>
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
                     * 获取<p>手机号(可选)</p>
                     * @return Phone <p>手机号(可选)</p>
                     * 
                     */
                    std::string GetPhone() const;

                    /**
                     * 设置<p>手机号(可选)</p>
                     * @param _phone <p>手机号(可选)</p>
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
                     * 获取<p>密码(可选)</p>
                     * @return Password <p>密码(可选)</p>
                     * 
                     */
                    std::string GetPassword() const;

                    /**
                     * 设置<p>密码(可选)</p>
                     * @param _password <p>密码(可选)</p>
                     * 
                     */
                    void SetPassword(const std::string& _password);

                    /**
                     * 判断参数 Password 是否已赋值
                     * @return Password 是否已赋值
                     * 
                     */
                    bool PasswordHasBeenSet() const;

                    /**
                     * 获取<p>直接标记邮箱已确认</p>
                     * @return EmailConfirm <p>直接标记邮箱已确认</p>
                     * 
                     */
                    bool GetEmailConfirm() const;

                    /**
                     * 设置<p>直接标记邮箱已确认</p>
                     * @param _emailConfirm <p>直接标记邮箱已确认</p>
                     * 
                     */
                    void SetEmailConfirm(const bool& _emailConfirm);

                    /**
                     * 判断参数 EmailConfirm 是否已赋值
                     * @return EmailConfirm 是否已赋值
                     * 
                     */
                    bool EmailConfirmHasBeenSet() const;

                    /**
                     * 获取<p>直接标记手机已确认</p>
                     * @return PhoneConfirm <p>直接标记手机已确认</p>
                     * 
                     */
                    bool GetPhoneConfirm() const;

                    /**
                     * 设置<p>直接标记手机已确认</p>
                     * @param _phoneConfirm <p>直接标记手机已确认</p>
                     * 
                     */
                    void SetPhoneConfirm(const bool& _phoneConfirm);

                    /**
                     * 判断参数 PhoneConfirm 是否已赋值
                     * @return PhoneConfirm 是否已赋值
                     * 
                     */
                    bool PhoneConfirmHasBeenSet() const;

                    /**
                     * 获取<p>用户自定义资料。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;username&quot;:&quot;alice&quot;}</p>
                     * @return UserMetadata <p>用户自定义资料。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;username&quot;:&quot;alice&quot;}</p>
                     * 
                     */
                    std::string GetUserMetadata() const;

                    /**
                     * 设置<p>用户自定义资料。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;username&quot;:&quot;alice&quot;}</p>
                     * @param _userMetadata <p>用户自定义资料。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;username&quot;:&quot;alice&quot;}</p>
                     * 
                     */
                    void SetUserMetadata(const std::string& _userMetadata);

                    /**
                     * 判断参数 UserMetadata 是否已赋值
                     * @return UserMetadata 是否已赋值
                     * 
                     */
                    bool UserMetadataHasBeenSet() const;

                    /**
                     * 获取<p>管理员维度metadata(用户不可改)。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;role&quot;:&quot;admin&quot;}</p>
                     * @return AppMetadata <p>管理员维度metadata(用户不可改)。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;role&quot;:&quot;admin&quot;}</p>
                     * 
                     */
                    std::string GetAppMetadata() const;

                    /**
                     * 设置<p>管理员维度metadata(用户不可改)。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;role&quot;:&quot;admin&quot;}</p>
                     * @param _appMetadata <p>管理员维度metadata(用户不可改)。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;role&quot;:&quot;admin&quot;}</p>
                     * 
                     */
                    void SetAppMetadata(const std::string& _appMetadata);

                    /**
                     * 判断参数 AppMetadata 是否已赋值
                     * @return AppMetadata 是否已赋值
                     * 
                     */
                    bool AppMetadataHasBeenSet() const;

                    /**
                     * 获取<p>封禁时长：&quot;876000h&quot;=永久封禁；&quot;none&quot;=解封。最大 32 字符。</p>
                     * @return BanDuration <p>封禁时长：&quot;876000h&quot;=永久封禁；&quot;none&quot;=解封。最大 32 字符。</p>
                     * 
                     */
                    std::string GetBanDuration() const;

                    /**
                     * 设置<p>封禁时长：&quot;876000h&quot;=永久封禁；&quot;none&quot;=解封。最大 32 字符。</p>
                     * @param _banDuration <p>封禁时长：&quot;876000h&quot;=永久封禁；&quot;none&quot;=解封。最大 32 字符。</p>
                     * 
                     */
                    void SetBanDuration(const std::string& _banDuration);

                    /**
                     * 判断参数 BanDuration 是否已赋值
                     * @return BanDuration 是否已赋值
                     * 
                     */
                    bool BanDurationHasBeenSet() const;

                private:

                    /**
                     * <p>环境id</p>
                     */
                    std::string m_envId;
                    bool m_envIdHasBeenSet;

                    /**
                     * <p>用户UUID</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>邮箱(可选)</p>
                     */
                    std::string m_email;
                    bool m_emailHasBeenSet;

                    /**
                     * <p>手机号(可选)</p>
                     */
                    std::string m_phone;
                    bool m_phoneHasBeenSet;

                    /**
                     * <p>密码(可选)</p>
                     */
                    std::string m_password;
                    bool m_passwordHasBeenSet;

                    /**
                     * <p>直接标记邮箱已确认</p>
                     */
                    bool m_emailConfirm;
                    bool m_emailConfirmHasBeenSet;

                    /**
                     * <p>直接标记手机已确认</p>
                     */
                    bool m_phoneConfirm;
                    bool m_phoneConfirmHasBeenSet;

                    /**
                     * <p>用户自定义资料。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;username&quot;:&quot;alice&quot;}</p>
                     */
                    std::string m_userMetadata;
                    bool m_userMetadataHasBeenSet;

                    /**
                     * <p>管理员维度metadata(用户不可改)。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;role&quot;:&quot;admin&quot;}</p>
                     */
                    std::string m_appMetadata;
                    bool m_appMetadataHasBeenSet;

                    /**
                     * <p>封禁时长：&quot;876000h&quot;=永久封禁；&quot;none&quot;=解封。最大 32 字符。</p>
                     */
                    std::string m_banDuration;
                    bool m_banDurationHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_MODIFYAUTHUSERREQUEST_H_
