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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_AUTHUSER_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_AUTHUSER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tcb/v20180608/model/AuthIdentity.h>


namespace TencentCloud
{
    namespace Tcb
    {
        namespace V20180608
        {
            namespace Model
            {
                /**
                * 认证用户对象
                */
                class AuthUser : public AbstractModel
                {
                public:
                    AuthUser();
                    ~AuthUser() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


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
                     * 获取<p>AUD</p>
                     * @return AUD <p>AUD</p>
                     * 
                     */
                    std::string GetAUD() const;

                    /**
                     * 设置<p>AUD</p>
                     * @param _aUD <p>AUD</p>
                     * 
                     */
                    void SetAUD(const std::string& _aUD);

                    /**
                     * 判断参数 AUD 是否已赋值
                     * @return AUD 是否已赋值
                     * 
                     */
                    bool AUDHasBeenSet() const;

                    /**
                     * 获取<p>角色，默认authenticated</p>
                     * @return Role <p>角色，默认authenticated</p>
                     * 
                     */
                    std::string GetRole() const;

                    /**
                     * 设置<p>角色，默认authenticated</p>
                     * @param _role <p>角色，默认authenticated</p>
                     * 
                     */
                    void SetRole(const std::string& _role);

                    /**
                     * 判断参数 Role 是否已赋值
                     * @return Role 是否已赋值
                     * 
                     */
                    bool RoleHasBeenSet() const;

                    /**
                     * 获取<p>邮箱</p>
                     * @return Email <p>邮箱</p>
                     * 
                     */
                    std::string GetEmail() const;

                    /**
                     * 设置<p>邮箱</p>
                     * @param _email <p>邮箱</p>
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
                     * 获取<p>邮箱确认时间(RFC3339)(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @return EmailConfirmedAt <p>邮箱确认时间(RFC3339)(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    std::string GetEmailConfirmedAt() const;

                    /**
                     * 设置<p>邮箱确认时间(RFC3339)(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @param _emailConfirmedAt <p>邮箱确认时间(RFC3339)(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    void SetEmailConfirmedAt(const std::string& _emailConfirmedAt);

                    /**
                     * 判断参数 EmailConfirmedAt 是否已赋值
                     * @return EmailConfirmedAt 是否已赋值
                     * 
                     */
                    bool EmailConfirmedAtHasBeenSet() const;

                    /**
                     * 获取<p>手机号</p>
                     * @return Phone <p>手机号</p>
                     * 
                     */
                    std::string GetPhone() const;

                    /**
                     * 设置<p>手机号</p>
                     * @param _phone <p>手机号</p>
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
                     * 获取<p>手机确认时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @return PhoneConfirmedAt <p>手机确认时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    std::string GetPhoneConfirmedAt() const;

                    /**
                     * 设置<p>手机确认时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @param _phoneConfirmedAt <p>手机确认时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    void SetPhoneConfirmedAt(const std::string& _phoneConfirmedAt);

                    /**
                     * 判断参数 PhoneConfirmedAt 是否已赋值
                     * @return PhoneConfirmedAt 是否已赋值
                     * 
                     */
                    bool PhoneConfirmedAtHasBeenSet() const;

                    /**
                     * 获取<p>用户首次确认时间</p>
                     * @return ConfirmedAt <p>用户首次确认时间</p>
                     * 
                     */
                    std::string GetConfirmedAt() const;

                    /**
                     * 设置<p>用户首次确认时间</p>
                     * @param _confirmedAt <p>用户首次确认时间</p>
                     * 
                     */
                    void SetConfirmedAt(const std::string& _confirmedAt);

                    /**
                     * 判断参数 ConfirmedAt 是否已赋值
                     * @return ConfirmedAt 是否已赋值
                     * 
                     */
                    bool ConfirmedAtHasBeenSet() const;

                    /**
                     * 获取<p>上次确认邮件发送时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @return ConfirmationSentAt <p>上次确认邮件发送时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    std::string GetConfirmationSentAt() const;

                    /**
                     * 设置<p>上次确认邮件发送时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @param _confirmationSentAt <p>上次确认邮件发送时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    void SetConfirmationSentAt(const std::string& _confirmationSentAt);

                    /**
                     * 判断参数 ConfirmationSentAt 是否已赋值
                     * @return ConfirmationSentAt 是否已赋值
                     * 
                     */
                    bool ConfirmationSentAtHasBeenSet() const;

                    /**
                     * 获取<p>上次恢复邮件发送时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @return RecoverySentAt <p>上次恢复邮件发送时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    std::string GetRecoverySentAt() const;

                    /**
                     * 设置<p>上次恢复邮件发送时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @param _recoverySentAt <p>上次恢复邮件发送时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    void SetRecoverySentAt(const std::string& _recoverySentAt);

                    /**
                     * 判断参数 RecoverySentAt 是否已赋值
                     * @return RecoverySentAt 是否已赋值
                     * 
                     */
                    bool RecoverySentAtHasBeenSet() const;

                    /**
                     * 获取<p>上次邮箱变更邮件发送时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @return EmailChangeSentAt <p>上次邮箱变更邮件发送时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    std::string GetEmailChangeSentAt() const;

                    /**
                     * 设置<p>上次邮箱变更邮件发送时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @param _emailChangeSentAt <p>上次邮箱变更邮件发送时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    void SetEmailChangeSentAt(const std::string& _emailChangeSentAt);

                    /**
                     * 判断参数 EmailChangeSentAt 是否已赋值
                     * @return EmailChangeSentAt 是否已赋值
                     * 
                     */
                    bool EmailChangeSentAtHasBeenSet() const;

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
                     * 获取<p>封禁截止时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @return BannedUntil <p>封禁截止时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    std::string GetBannedUntil() const;

                    /**
                     * 设置<p>封禁截止时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @param _bannedUntil <p>封禁截止时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    void SetBannedUntil(const std::string& _bannedUntil);

                    /**
                     * 判断参数 BannedUntil 是否已赋值
                     * @return BannedUntil 是否已赋值
                     * 
                     */
                    bool BannedUntilHasBeenSet() const;

                    /**
                     * 获取<p>是否匿名用户</p>
                     * @return IsAnonymous <p>是否匿名用户</p>
                     * 
                     */
                    bool GetIsAnonymous() const;

                    /**
                     * 设置<p>是否匿名用户</p>
                     * @param _isAnonymous <p>是否匿名用户</p>
                     * 
                     */
                    void SetIsAnonymous(const bool& _isAnonymous);

                    /**
                     * 判断参数 IsAnonymous 是否已赋值
                     * @return IsAnonymous 是否已赋值
                     * 
                     */
                    bool IsAnonymousHasBeenSet() const;

                    /**
                     * 获取<p>是否SSO用户</p>
                     * @return IsSsoUser <p>是否SSO用户</p>
                     * 
                     */
                    bool GetIsSsoUser() const;

                    /**
                     * 设置<p>是否SSO用户</p>
                     * @param _isSsoUser <p>是否SSO用户</p>
                     * 
                     */
                    void SetIsSsoUser(const bool& _isSsoUser);

                    /**
                     * 判断参数 IsSsoUser 是否已赋值
                     * @return IsSsoUser 是否已赋值
                     * 
                     */
                    bool IsSsoUserHasBeenSet() const;

                    /**
                     * 获取<p>创建时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @return CreatedAt <p>创建时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    std::string GetCreatedAt() const;

                    /**
                     * 设置<p>创建时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @param _createdAt <p>创建时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    void SetCreatedAt(const std::string& _createdAt);

                    /**
                     * 判断参数 CreatedAt 是否已赋值
                     * @return CreatedAt 是否已赋值
                     * 
                     */
                    bool CreatedAtHasBeenSet() const;

                    /**
                     * 获取<p>更新时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @return UpdatedAt <p>更新时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    std::string GetUpdatedAt() const;

                    /**
                     * 设置<p>更新时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @param _updatedAt <p>更新时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    void SetUpdatedAt(const std::string& _updatedAt);

                    /**
                     * 判断参数 UpdatedAt 是否已赋值
                     * @return UpdatedAt 是否已赋值
                     * 
                     */
                    bool UpdatedAtHasBeenSet() const;

                    /**
                     * 获取<p>最近登录时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @return LastSignInAt <p>最近登录时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    std::string GetLastSignInAt() const;

                    /**
                     * 设置<p>最近登录时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @param _lastSignInAt <p>最近登录时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    void SetLastSignInAt(const std::string& _lastSignInAt);

                    /**
                     * 判断参数 LastSignInAt 是否已赋值
                     * @return LastSignInAt 是否已赋值
                     * 
                     */
                    bool LastSignInAtHasBeenSet() const;

                    /**
                     * 获取<p>软删除时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @return DeletedAt <p>软删除时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    std::string GetDeletedAt() const;

                    /**
                     * 设置<p>软删除时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @param _deletedAt <p>软删除时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    void SetDeletedAt(const std::string& _deletedAt);

                    /**
                     * 判断参数 DeletedAt 是否已赋值
                     * @return DeletedAt 是否已赋值
                     * 
                     */
                    bool DeletedAtHasBeenSet() const;

                    /**
                     * 获取<p>用户的身份（登录方式）列表，一个用户可绑定多个 identity。</p>
                     * @return Identities <p>用户的身份（登录方式）列表，一个用户可绑定多个 identity。</p>
                     * 
                     */
                    std::vector<AuthIdentity> GetIdentities() const;

                    /**
                     * 设置<p>用户的身份（登录方式）列表，一个用户可绑定多个 identity。</p>
                     * @param _identities <p>用户的身份（登录方式）列表，一个用户可绑定多个 identity。</p>
                     * 
                     */
                    void SetIdentities(const std::vector<AuthIdentity>& _identities);

                    /**
                     * 判断参数 Identities 是否已赋值
                     * @return Identities 是否已赋值
                     * 
                     */
                    bool IdentitiesHasBeenSet() const;

                private:

                    /**
                     * <p>用户UUID</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>AUD</p>
                     */
                    std::string m_aUD;
                    bool m_aUDHasBeenSet;

                    /**
                     * <p>角色，默认authenticated</p>
                     */
                    std::string m_role;
                    bool m_roleHasBeenSet;

                    /**
                     * <p>邮箱</p>
                     */
                    std::string m_email;
                    bool m_emailHasBeenSet;

                    /**
                     * <p>邮箱确认时间(RFC3339)(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     */
                    std::string m_emailConfirmedAt;
                    bool m_emailConfirmedAtHasBeenSet;

                    /**
                     * <p>手机号</p>
                     */
                    std::string m_phone;
                    bool m_phoneHasBeenSet;

                    /**
                     * <p>手机确认时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     */
                    std::string m_phoneConfirmedAt;
                    bool m_phoneConfirmedAtHasBeenSet;

                    /**
                     * <p>用户首次确认时间</p>
                     */
                    std::string m_confirmedAt;
                    bool m_confirmedAtHasBeenSet;

                    /**
                     * <p>上次确认邮件发送时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     */
                    std::string m_confirmationSentAt;
                    bool m_confirmationSentAtHasBeenSet;

                    /**
                     * <p>上次恢复邮件发送时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     */
                    std::string m_recoverySentAt;
                    bool m_recoverySentAtHasBeenSet;

                    /**
                     * <p>上次邮箱变更邮件发送时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     */
                    std::string m_emailChangeSentAt;
                    bool m_emailChangeSentAtHasBeenSet;

                    /**
                     * <p>管理员维度metadata(用户不可改)。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;role&quot;:&quot;admin&quot;}</p>
                     */
                    std::string m_appMetadata;
                    bool m_appMetadataHasBeenSet;

                    /**
                     * <p>用户自定义资料。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;username&quot;:&quot;alice&quot;}</p>
                     */
                    std::string m_userMetadata;
                    bool m_userMetadataHasBeenSet;

                    /**
                     * <p>封禁截止时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     */
                    std::string m_bannedUntil;
                    bool m_bannedUntilHasBeenSet;

                    /**
                     * <p>是否匿名用户</p>
                     */
                    bool m_isAnonymous;
                    bool m_isAnonymousHasBeenSet;

                    /**
                     * <p>是否SSO用户</p>
                     */
                    bool m_isSsoUser;
                    bool m_isSsoUserHasBeenSet;

                    /**
                     * <p>创建时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     */
                    std::string m_createdAt;
                    bool m_createdAtHasBeenSet;

                    /**
                     * <p>更新时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     */
                    std::string m_updatedAt;
                    bool m_updatedAtHasBeenSet;

                    /**
                     * <p>最近登录时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     */
                    std::string m_lastSignInAt;
                    bool m_lastSignInAtHasBeenSet;

                    /**
                     * <p>软删除时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     */
                    std::string m_deletedAt;
                    bool m_deletedAtHasBeenSet;

                    /**
                     * <p>用户的身份（登录方式）列表，一个用户可绑定多个 identity。</p>
                     */
                    std::vector<AuthIdentity> m_identities;
                    bool m_identitiesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_AUTHUSER_H_
