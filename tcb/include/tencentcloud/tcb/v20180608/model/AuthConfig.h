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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_AUTHCONFIG_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_AUTHCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 认证配置对象
                */
                class AuthConfig : public AbstractModel
                {
                public:
                    AuthConfig();
                    ~AuthConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>启用自定义OAuth Provider</p>
                     * @return CustomOauthEnabled <p>启用自定义OAuth Provider</p>
                     * 
                     */
                    bool GetCustomOauthEnabled() const;

                    /**
                     * 设置<p>启用自定义OAuth Provider</p>
                     * @param _customOauthEnabled <p>启用自定义OAuth Provider</p>
                     * 
                     */
                    void SetCustomOauthEnabled(const bool& _customOauthEnabled);

                    /**
                     * 判断参数 CustomOauthEnabled 是否已赋值
                     * @return CustomOauthEnabled 是否已赋值
                     * 
                     */
                    bool CustomOauthEnabledHasBeenSet() const;

                    /**
                     * 获取<p>关闭注册</p>
                     * @return DisableSignup <p>关闭注册</p>
                     * 
                     */
                    bool GetDisableSignup() const;

                    /**
                     * 设置<p>关闭注册</p>
                     * @param _disableSignup <p>关闭注册</p>
                     * 
                     */
                    void SetDisableSignup(const bool& _disableSignup);

                    /**
                     * 判断参数 DisableSignup 是否已赋值
                     * @return DisableSignup 是否已赋值
                     * 
                     */
                    bool DisableSignupHasBeenSet() const;

                    /**
                     * 获取<p>允许匿名用户</p>
                     * @return ExternalAnonymousUsersEnabled <p>允许匿名用户</p>
                     * 
                     */
                    bool GetExternalAnonymousUsersEnabled() const;

                    /**
                     * 设置<p>允许匿名用户</p>
                     * @param _externalAnonymousUsersEnabled <p>允许匿名用户</p>
                     * 
                     */
                    void SetExternalAnonymousUsersEnabled(const bool& _externalAnonymousUsersEnabled);

                    /**
                     * 判断参数 ExternalAnonymousUsersEnabled 是否已赋值
                     * @return ExternalAnonymousUsersEnabled 是否已赋值
                     * 
                     */
                    bool ExternalAnonymousUsersEnabledHasBeenSet() const;

                    /**
                     * 获取<p>Apple 附加client id。<br>在主 Client ID 之外，追加该 provider 可接受的其他 Client ID，用于 id_token 的 aud 校验白名单。仅 grant_type=id_token 登录（原生 SDK 登录）；授权码流程只用主 Client ID。<br>使用场景：<br>Apple 的 Web 登录用 Services ID，iOS/macOS 原生「Sign in with Apple」用 App Bundle ID，两者 ID 不同，都需被接受。</p>
                     * @return ExternalAppleAdditionalClientIds <p>Apple 附加client id。<br>在主 Client ID 之外，追加该 provider 可接受的其他 Client ID，用于 id_token 的 aud 校验白名单。仅 grant_type=id_token 登录（原生 SDK 登录）；授权码流程只用主 Client ID。<br>使用场景：<br>Apple 的 Web 登录用 Services ID，iOS/macOS 原生「Sign in with Apple」用 App Bundle ID，两者 ID 不同，都需被接受。</p>
                     * 
                     */
                    std::string GetExternalAppleAdditionalClientIds() const;

                    /**
                     * 设置<p>Apple 附加client id。<br>在主 Client ID 之外，追加该 provider 可接受的其他 Client ID，用于 id_token 的 aud 校验白名单。仅 grant_type=id_token 登录（原生 SDK 登录）；授权码流程只用主 Client ID。<br>使用场景：<br>Apple 的 Web 登录用 Services ID，iOS/macOS 原生「Sign in with Apple」用 App Bundle ID，两者 ID 不同，都需被接受。</p>
                     * @param _externalAppleAdditionalClientIds <p>Apple 附加client id。<br>在主 Client ID 之外，追加该 provider 可接受的其他 Client ID，用于 id_token 的 aud 校验白名单。仅 grant_type=id_token 登录（原生 SDK 登录）；授权码流程只用主 Client ID。<br>使用场景：<br>Apple 的 Web 登录用 Services ID，iOS/macOS 原生「Sign in with Apple」用 App Bundle ID，两者 ID 不同，都需被接受。</p>
                     * 
                     */
                    void SetExternalAppleAdditionalClientIds(const std::string& _externalAppleAdditionalClientIds);

                    /**
                     * 判断参数 ExternalAppleAdditionalClientIds 是否已赋值
                     * @return ExternalAppleAdditionalClientIds 是否已赋值
                     * 
                     */
                    bool ExternalAppleAdditionalClientIdsHasBeenSet() const;

                    /**
                     * 获取<p>apple OAuth client id</p>
                     * @return ExternalAppleClientId <p>apple OAuth client id</p>
                     * 
                     */
                    std::string GetExternalAppleClientId() const;

                    /**
                     * 设置<p>apple OAuth client id</p>
                     * @param _externalAppleClientId <p>apple OAuth client id</p>
                     * 
                     */
                    void SetExternalAppleClientId(const std::string& _externalAppleClientId);

                    /**
                     * 判断参数 ExternalAppleClientId 是否已赋值
                     * @return ExternalAppleClientId 是否已赋值
                     * 
                     */
                    bool ExternalAppleClientIdHasBeenSet() const;

                    /**
                     * 获取<p>apple 启用开关</p>
                     * @return ExternalAppleEnabled <p>apple 启用开关</p>
                     * 
                     */
                    bool GetExternalAppleEnabled() const;

                    /**
                     * 设置<p>apple 启用开关</p>
                     * @param _externalAppleEnabled <p>apple 启用开关</p>
                     * 
                     */
                    void SetExternalAppleEnabled(const bool& _externalAppleEnabled);

                    /**
                     * 判断参数 ExternalAppleEnabled 是否已赋值
                     * @return ExternalAppleEnabled 是否已赋值
                     * 
                     */
                    bool ExternalAppleEnabledHasBeenSet() const;

                    /**
                     * 获取<p>apple OAuth client secret(敏感)</p>
                     * @return ExternalAppleSecret <p>apple OAuth client secret(敏感)</p>
                     * 
                     */
                    std::string GetExternalAppleSecret() const;

                    /**
                     * 设置<p>apple OAuth client secret(敏感)</p>
                     * @param _externalAppleSecret <p>apple OAuth client secret(敏感)</p>
                     * 
                     */
                    void SetExternalAppleSecret(const std::string& _externalAppleSecret);

                    /**
                     * 判断参数 ExternalAppleSecret 是否已赋值
                     * @return ExternalAppleSecret 是否已赋值
                     * 
                     */
                    bool ExternalAppleSecretHasBeenSet() const;

                    /**
                     * 获取<p>启用邮箱登录</p>
                     * @return ExternalEmailEnabled <p>启用邮箱登录</p>
                     * 
                     */
                    bool GetExternalEmailEnabled() const;

                    /**
                     * 设置<p>启用邮箱登录</p>
                     * @param _externalEmailEnabled <p>启用邮箱登录</p>
                     * 
                     */
                    void SetExternalEmailEnabled(const bool& _externalEmailEnabled);

                    /**
                     * 判断参数 ExternalEmailEnabled 是否已赋值
                     * @return ExternalEmailEnabled 是否已赋值
                     * 
                     */
                    bool ExternalEmailEnabledHasBeenSet() const;

                    /**
                     * 获取<p>启用邮箱MagicLink</p>
                     * @return ExternalEmailMagicLinkEnabled <p>启用邮箱MagicLink</p>
                     * 
                     */
                    bool GetExternalEmailMagicLinkEnabled() const;

                    /**
                     * 设置<p>启用邮箱MagicLink</p>
                     * @param _externalEmailMagicLinkEnabled <p>启用邮箱MagicLink</p>
                     * 
                     */
                    void SetExternalEmailMagicLinkEnabled(const bool& _externalEmailMagicLinkEnabled);

                    /**
                     * 判断参数 ExternalEmailMagicLinkEnabled 是否已赋值
                     * @return ExternalEmailMagicLinkEnabled 是否已赋值
                     * 
                     */
                    bool ExternalEmailMagicLinkEnabledHasBeenSet() const;

                    /**
                     * 获取<p>github OAuth client id</p>
                     * @return ExternalGithubClientId <p>github OAuth client id</p>
                     * 
                     */
                    std::string GetExternalGithubClientId() const;

                    /**
                     * 设置<p>github OAuth client id</p>
                     * @param _externalGithubClientId <p>github OAuth client id</p>
                     * 
                     */
                    void SetExternalGithubClientId(const std::string& _externalGithubClientId);

                    /**
                     * 判断参数 ExternalGithubClientId 是否已赋值
                     * @return ExternalGithubClientId 是否已赋值
                     * 
                     */
                    bool ExternalGithubClientIdHasBeenSet() const;

                    /**
                     * 获取<p>github 启用开关</p>
                     * @return ExternalGithubEnabled <p>github 启用开关</p>
                     * 
                     */
                    bool GetExternalGithubEnabled() const;

                    /**
                     * 设置<p>github 启用开关</p>
                     * @param _externalGithubEnabled <p>github 启用开关</p>
                     * 
                     */
                    void SetExternalGithubEnabled(const bool& _externalGithubEnabled);

                    /**
                     * 判断参数 ExternalGithubEnabled 是否已赋值
                     * @return ExternalGithubEnabled 是否已赋值
                     * 
                     */
                    bool ExternalGithubEnabledHasBeenSet() const;

                    /**
                     * 获取<p>github OAuth client secret(敏感)</p>
                     * @return ExternalGithubSecret <p>github OAuth client secret(敏感)</p>
                     * 
                     */
                    std::string GetExternalGithubSecret() const;

                    /**
                     * 设置<p>github OAuth client secret(敏感)</p>
                     * @param _externalGithubSecret <p>github OAuth client secret(敏感)</p>
                     * 
                     */
                    void SetExternalGithubSecret(const std::string& _externalGithubSecret);

                    /**
                     * 判断参数 ExternalGithubSecret 是否已赋值
                     * @return ExternalGithubSecret 是否已赋值
                     * 
                     */
                    bool ExternalGithubSecretHasBeenSet() const;

                    /**
                     * 获取<p>启用手机号登录</p>
                     * @return ExternalPhoneEnabled <p>启用手机号登录</p>
                     * 
                     */
                    bool GetExternalPhoneEnabled() const;

                    /**
                     * 设置<p>启用手机号登录</p>
                     * @param _externalPhoneEnabled <p>启用手机号登录</p>
                     * 
                     */
                    void SetExternalPhoneEnabled(const bool& _externalPhoneEnabled);

                    /**
                     * 判断参数 ExternalPhoneEnabled 是否已赋值
                     * @return ExternalPhoneEnabled 是否已赋值
                     * 
                     */
                    bool ExternalPhoneEnabledHasBeenSet() const;

                    /**
                     * 获取<p>OAuth默认回调URL</p>
                     * @return ExternalRedirectUrl <p>OAuth默认回调URL</p>
                     * 
                     */
                    std::string GetExternalRedirectUrl() const;

                    /**
                     * 设置<p>OAuth默认回调URL</p>
                     * @param _externalRedirectUrl <p>OAuth默认回调URL</p>
                     * 
                     */
                    void SetExternalRedirectUrl(const std::string& _externalRedirectUrl);

                    /**
                     * 判断参数 ExternalRedirectUrl 是否已赋值
                     * @return ExternalRedirectUrl 是否已赋值
                     * 
                     */
                    bool ExternalRedirectUrlHasBeenSet() const;

                    /**
                     * 获取<p>JWT过期时间(秒)</p>
                     * @return JwtExp <p>JWT过期时间(秒)</p>
                     * 
                     */
                    int64_t GetJwtExp() const;

                    /**
                     * 设置<p>JWT过期时间(秒)</p>
                     * @param _jwtExp <p>JWT过期时间(秒)</p>
                     * 
                     */
                    void SetJwtExp(const int64_t& _jwtExp);

                    /**
                     * 判断参数 JwtExp 是否已赋值
                     * @return JwtExp 是否已赋值
                     * 
                     */
                    bool JwtExpHasBeenSet() const;

                    /**
                     * 获取<p>允许未验证邮箱登录</p>
                     * @return MailerAllowUnverifiedEmailSignIns <p>允许未验证邮箱登录</p>
                     * 
                     */
                    bool GetMailerAllowUnverifiedEmailSignIns() const;

                    /**
                     * 设置<p>允许未验证邮箱登录</p>
                     * @param _mailerAllowUnverifiedEmailSignIns <p>允许未验证邮箱登录</p>
                     * 
                     */
                    void SetMailerAllowUnverifiedEmailSignIns(const bool& _mailerAllowUnverifiedEmailSignIns);

                    /**
                     * 判断参数 MailerAllowUnverifiedEmailSignIns 是否已赋值
                     * @return MailerAllowUnverifiedEmailSignIns 是否已赋值
                     * 
                     */
                    bool MailerAllowUnverifiedEmailSignInsHasBeenSet() const;

                    /**
                     * 获取<p>免邮箱验证</p>
                     * @return MailerAUTOCONFIRM <p>免邮箱验证</p>
                     * 
                     */
                    bool GetMailerAUTOCONFIRM() const;

                    /**
                     * 设置<p>免邮箱验证</p>
                     * @param _mailerAUTOCONFIRM <p>免邮箱验证</p>
                     * 
                     */
                    void SetMailerAUTOCONFIRM(const bool& _mailerAUTOCONFIRM);

                    /**
                     * 判断参数 MailerAUTOCONFIRM 是否已赋值
                     * @return MailerAUTOCONFIRM 是否已赋值
                     * 
                     */
                    bool MailerAUTOCONFIRMHasBeenSet() const;

                    /**
                     * 获取<p>邮件OTP过期(秒)</p>
                     * @return MailerOtpExp <p>邮件OTP过期(秒)</p>
                     * 
                     */
                    int64_t GetMailerOtpExp() const;

                    /**
                     * 设置<p>邮件OTP过期(秒)</p>
                     * @param _mailerOtpExp <p>邮件OTP过期(秒)</p>
                     * 
                     */
                    void SetMailerOtpExp(const int64_t& _mailerOtpExp);

                    /**
                     * 判断参数 MailerOtpExp 是否已赋值
                     * @return MailerOtpExp 是否已赋值
                     * 
                     */
                    bool MailerOtpExpHasBeenSet() const;

                    /**
                     * 获取<p>邮件OTP长度</p>
                     * @return MailerOtpLength <p>邮件OTP长度</p>
                     * 
                     */
                    int64_t GetMailerOtpLength() const;

                    /**
                     * 设置<p>邮件OTP长度</p>
                     * @param _mailerOtpLength <p>邮件OTP长度</p>
                     * 
                     */
                    void SetMailerOtpLength(const int64_t& _mailerOtpLength);

                    /**
                     * 判断参数 MailerOtpLength 是否已赋值
                     * @return MailerOtpLength 是否已赋值
                     * 
                     */
                    bool MailerOtpLengthHasBeenSet() const;

                    /**
                     * 获取<p>安全邮箱变更</p>
                     * @return MailerSecureEmailChangeEnabled <p>安全邮箱变更</p>
                     * 
                     */
                    bool GetMailerSecureEmailChangeEnabled() const;

                    /**
                     * 设置<p>安全邮箱变更</p>
                     * @param _mailerSecureEmailChangeEnabled <p>安全邮箱变更</p>
                     * 
                     */
                    void SetMailerSecureEmailChangeEnabled(const bool& _mailerSecureEmailChangeEnabled);

                    /**
                     * 判断参数 MailerSecureEmailChangeEnabled 是否已赋值
                     * @return MailerSecureEmailChangeEnabled 是否已赋值
                     * 
                     */
                    bool MailerSecureEmailChangeEnabledHasBeenSet() const;

                    /**
                     * 获取<p>确认邮件主题</p>
                     * @return MailerSubjectsConfirmation <p>确认邮件主题</p>
                     * 
                     */
                    std::string GetMailerSubjectsConfirmation() const;

                    /**
                     * 设置<p>确认邮件主题</p>
                     * @param _mailerSubjectsConfirmation <p>确认邮件主题</p>
                     * 
                     */
                    void SetMailerSubjectsConfirmation(const std::string& _mailerSubjectsConfirmation);

                    /**
                     * 判断参数 MailerSubjectsConfirmation 是否已赋值
                     * @return MailerSubjectsConfirmation 是否已赋值
                     * 
                     */
                    bool MailerSubjectsConfirmationHasBeenSet() const;

                    /**
                     * 获取<p>邮箱变更邮件主题</p>
                     * @return MailerSubjectsEmailChange <p>邮箱变更邮件主题</p>
                     * 
                     */
                    std::string GetMailerSubjectsEmailChange() const;

                    /**
                     * 设置<p>邮箱变更邮件主题</p>
                     * @param _mailerSubjectsEmailChange <p>邮箱变更邮件主题</p>
                     * 
                     */
                    void SetMailerSubjectsEmailChange(const std::string& _mailerSubjectsEmailChange);

                    /**
                     * 判断参数 MailerSubjectsEmailChange 是否已赋值
                     * @return MailerSubjectsEmailChange 是否已赋值
                     * 
                     */
                    bool MailerSubjectsEmailChangeHasBeenSet() const;

                    /**
                     * 获取<p>邀请邮件主题</p>
                     * @return MailerSubjectsInvite <p>邀请邮件主题</p>
                     * 
                     */
                    std::string GetMailerSubjectsInvite() const;

                    /**
                     * 设置<p>邀请邮件主题</p>
                     * @param _mailerSubjectsInvite <p>邀请邮件主题</p>
                     * 
                     */
                    void SetMailerSubjectsInvite(const std::string& _mailerSubjectsInvite);

                    /**
                     * 判断参数 MailerSubjectsInvite 是否已赋值
                     * @return MailerSubjectsInvite 是否已赋值
                     * 
                     */
                    bool MailerSubjectsInviteHasBeenSet() const;

                    /**
                     * 获取<p>魔法链接邮件主题</p>
                     * @return MailerSubjectsMagicLink <p>魔法链接邮件主题</p>
                     * 
                     */
                    std::string GetMailerSubjectsMagicLink() const;

                    /**
                     * 设置<p>魔法链接邮件主题</p>
                     * @param _mailerSubjectsMagicLink <p>魔法链接邮件主题</p>
                     * 
                     */
                    void SetMailerSubjectsMagicLink(const std::string& _mailerSubjectsMagicLink);

                    /**
                     * 判断参数 MailerSubjectsMagicLink 是否已赋值
                     * @return MailerSubjectsMagicLink 是否已赋值
                     * 
                     */
                    bool MailerSubjectsMagicLinkHasBeenSet() const;

                    /**
                     * 获取<p>重认证邮件主题</p>
                     * @return MailerSubjectsREAUTHENTICATION <p>重认证邮件主题</p>
                     * 
                     */
                    std::string GetMailerSubjectsREAUTHENTICATION() const;

                    /**
                     * 设置<p>重认证邮件主题</p>
                     * @param _mailerSubjectsREAUTHENTICATION <p>重认证邮件主题</p>
                     * 
                     */
                    void SetMailerSubjectsREAUTHENTICATION(const std::string& _mailerSubjectsREAUTHENTICATION);

                    /**
                     * 判断参数 MailerSubjectsREAUTHENTICATION 是否已赋值
                     * @return MailerSubjectsREAUTHENTICATION 是否已赋值
                     * 
                     */
                    bool MailerSubjectsREAUTHENTICATIONHasBeenSet() const;

                    /**
                     * 获取<p>密码恢复邮件主题</p>
                     * @return MailerSubjectsRecovery <p>密码恢复邮件主题</p>
                     * 
                     */
                    std::string GetMailerSubjectsRecovery() const;

                    /**
                     * 设置<p>密码恢复邮件主题</p>
                     * @param _mailerSubjectsRecovery <p>密码恢复邮件主题</p>
                     * 
                     */
                    void SetMailerSubjectsRecovery(const std::string& _mailerSubjectsRecovery);

                    /**
                     * 判断参数 MailerSubjectsRecovery 是否已赋值
                     * @return MailerSubjectsRecovery 是否已赋值
                     * 
                     */
                    bool MailerSubjectsRecoveryHasBeenSet() const;

                    /**
                     * 获取<p>密码已变更通知邮件主题</p>
                     * @return MailerSubjectsPasswordChangedNotification <p>密码已变更通知邮件主题</p>
                     * 
                     */
                    std::string GetMailerSubjectsPasswordChangedNotification() const;

                    /**
                     * 设置<p>密码已变更通知邮件主题</p>
                     * @param _mailerSubjectsPasswordChangedNotification <p>密码已变更通知邮件主题</p>
                     * 
                     */
                    void SetMailerSubjectsPasswordChangedNotification(const std::string& _mailerSubjectsPasswordChangedNotification);

                    /**
                     * 判断参数 MailerSubjectsPasswordChangedNotification 是否已赋值
                     * @return MailerSubjectsPasswordChangedNotification 是否已赋值
                     * 
                     */
                    bool MailerSubjectsPasswordChangedNotificationHasBeenSet() const;

                    /**
                     * 获取<p>邮箱已变更通知邮件主题</p>
                     * @return MailerSubjectsEmailChangedNotification <p>邮箱已变更通知邮件主题</p>
                     * 
                     */
                    std::string GetMailerSubjectsEmailChangedNotification() const;

                    /**
                     * 设置<p>邮箱已变更通知邮件主题</p>
                     * @param _mailerSubjectsEmailChangedNotification <p>邮箱已变更通知邮件主题</p>
                     * 
                     */
                    void SetMailerSubjectsEmailChangedNotification(const std::string& _mailerSubjectsEmailChangedNotification);

                    /**
                     * 判断参数 MailerSubjectsEmailChangedNotification 是否已赋值
                     * @return MailerSubjectsEmailChangedNotification 是否已赋值
                     * 
                     */
                    bool MailerSubjectsEmailChangedNotificationHasBeenSet() const;

                    /**
                     * 获取<p>手机号已变更通知邮件主题</p>
                     * @return MailerSubjectsPhoneChangedNotification <p>手机号已变更通知邮件主题</p>
                     * 
                     */
                    std::string GetMailerSubjectsPhoneChangedNotification() const;

                    /**
                     * 设置<p>手机号已变更通知邮件主题</p>
                     * @param _mailerSubjectsPhoneChangedNotification <p>手机号已变更通知邮件主题</p>
                     * 
                     */
                    void SetMailerSubjectsPhoneChangedNotification(const std::string& _mailerSubjectsPhoneChangedNotification);

                    /**
                     * 判断参数 MailerSubjectsPhoneChangedNotification 是否已赋值
                     * @return MailerSubjectsPhoneChangedNotification 是否已赋值
                     * 
                     */
                    bool MailerSubjectsPhoneChangedNotificationHasBeenSet() const;

                    /**
                     * 获取<p>身份已绑定通知邮件主题</p>
                     * @return MailerSubjectsIdentityLinkedNotification <p>身份已绑定通知邮件主题</p>
                     * 
                     */
                    std::string GetMailerSubjectsIdentityLinkedNotification() const;

                    /**
                     * 设置<p>身份已绑定通知邮件主题</p>
                     * @param _mailerSubjectsIdentityLinkedNotification <p>身份已绑定通知邮件主题</p>
                     * 
                     */
                    void SetMailerSubjectsIdentityLinkedNotification(const std::string& _mailerSubjectsIdentityLinkedNotification);

                    /**
                     * 判断参数 MailerSubjectsIdentityLinkedNotification 是否已赋值
                     * @return MailerSubjectsIdentityLinkedNotification 是否已赋值
                     * 
                     */
                    bool MailerSubjectsIdentityLinkedNotificationHasBeenSet() const;

                    /**
                     * 获取<p>身份已解绑通知邮件主题</p>
                     * @return MailerSubjectsIdentityUnLinkedNotification <p>身份已解绑通知邮件主题</p>
                     * 
                     */
                    std::string GetMailerSubjectsIdentityUnLinkedNotification() const;

                    /**
                     * 设置<p>身份已解绑通知邮件主题</p>
                     * @param _mailerSubjectsIdentityUnLinkedNotification <p>身份已解绑通知邮件主题</p>
                     * 
                     */
                    void SetMailerSubjectsIdentityUnLinkedNotification(const std::string& _mailerSubjectsIdentityUnLinkedNotification);

                    /**
                     * 判断参数 MailerSubjectsIdentityUnLinkedNotification 是否已赋值
                     * @return MailerSubjectsIdentityUnLinkedNotification 是否已赋值
                     * 
                     */
                    bool MailerSubjectsIdentityUnLinkedNotificationHasBeenSet() const;

                    /**
                     * 获取<p>MFA因子已绑定通知邮件主题</p>
                     * @return MailerSubjectsMfaFactorEnrolledNotification <p>MFA因子已绑定通知邮件主题</p>
                     * 
                     */
                    std::string GetMailerSubjectsMfaFactorEnrolledNotification() const;

                    /**
                     * 设置<p>MFA因子已绑定通知邮件主题</p>
                     * @param _mailerSubjectsMfaFactorEnrolledNotification <p>MFA因子已绑定通知邮件主题</p>
                     * 
                     */
                    void SetMailerSubjectsMfaFactorEnrolledNotification(const std::string& _mailerSubjectsMfaFactorEnrolledNotification);

                    /**
                     * 判断参数 MailerSubjectsMfaFactorEnrolledNotification 是否已赋值
                     * @return MailerSubjectsMfaFactorEnrolledNotification 是否已赋值
                     * 
                     */
                    bool MailerSubjectsMfaFactorEnrolledNotificationHasBeenSet() const;

                    /**
                     * 获取<p>MFA因子已解绑通知邮件主题</p>
                     * @return MailerSubjectsMfaFactorUnEnrolledNotification <p>MFA因子已解绑通知邮件主题</p>
                     * 
                     */
                    std::string GetMailerSubjectsMfaFactorUnEnrolledNotification() const;

                    /**
                     * 设置<p>MFA因子已解绑通知邮件主题</p>
                     * @param _mailerSubjectsMfaFactorUnEnrolledNotification <p>MFA因子已解绑通知邮件主题</p>
                     * 
                     */
                    void SetMailerSubjectsMfaFactorUnEnrolledNotification(const std::string& _mailerSubjectsMfaFactorUnEnrolledNotification);

                    /**
                     * 判断参数 MailerSubjectsMfaFactorUnEnrolledNotification 是否已赋值
                     * @return MailerSubjectsMfaFactorUnEnrolledNotification 是否已赋值
                     * 
                     */
                    bool MailerSubjectsMfaFactorUnEnrolledNotificationHasBeenSet() const;

                    /**
                     * 获取<p>确认邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_CONFIRMATION_CONTENT;非空时直接作邮件正文)</p>
                     * @return MailerTemplatesConfirmationContent <p>确认邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_CONFIRMATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    std::string GetMailerTemplatesConfirmationContent() const;

                    /**
                     * 设置<p>确认邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_CONFIRMATION_CONTENT;非空时直接作邮件正文)</p>
                     * @param _mailerTemplatesConfirmationContent <p>确认邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_CONFIRMATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    void SetMailerTemplatesConfirmationContent(const std::string& _mailerTemplatesConfirmationContent);

                    /**
                     * 判断参数 MailerTemplatesConfirmationContent 是否已赋值
                     * @return MailerTemplatesConfirmationContent 是否已赋值
                     * 
                     */
                    bool MailerTemplatesConfirmationContentHasBeenSet() const;

                    /**
                     * 获取<p>邮箱变更邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_EMAIL_CHANGE_CONTENT;非空时直接作邮件正文)</p>
                     * @return MailerTemplatesEmailChangeContent <p>邮箱变更邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_EMAIL_CHANGE_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    std::string GetMailerTemplatesEmailChangeContent() const;

                    /**
                     * 设置<p>邮箱变更邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_EMAIL_CHANGE_CONTENT;非空时直接作邮件正文)</p>
                     * @param _mailerTemplatesEmailChangeContent <p>邮箱变更邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_EMAIL_CHANGE_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    void SetMailerTemplatesEmailChangeContent(const std::string& _mailerTemplatesEmailChangeContent);

                    /**
                     * 判断参数 MailerTemplatesEmailChangeContent 是否已赋值
                     * @return MailerTemplatesEmailChangeContent 是否已赋值
                     * 
                     */
                    bool MailerTemplatesEmailChangeContentHasBeenSet() const;

                    /**
                     * 获取<p>邀请邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_INVITE_CONTENT;非空时直接作邮件正文)</p>
                     * @return MailerTemplatesInviteContent <p>邀请邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_INVITE_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    std::string GetMailerTemplatesInviteContent() const;

                    /**
                     * 设置<p>邀请邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_INVITE_CONTENT;非空时直接作邮件正文)</p>
                     * @param _mailerTemplatesInviteContent <p>邀请邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_INVITE_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    void SetMailerTemplatesInviteContent(const std::string& _mailerTemplatesInviteContent);

                    /**
                     * 判断参数 MailerTemplatesInviteContent 是否已赋值
                     * @return MailerTemplatesInviteContent 是否已赋值
                     * 
                     */
                    bool MailerTemplatesInviteContentHasBeenSet() const;

                    /**
                     * 获取<p>魔法链接邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_MAGIC_LINK_CONTENT;非空时直接作邮件正文)</p>
                     * @return MailerTemplatesMagicLinkContent <p>魔法链接邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_MAGIC_LINK_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    std::string GetMailerTemplatesMagicLinkContent() const;

                    /**
                     * 设置<p>魔法链接邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_MAGIC_LINK_CONTENT;非空时直接作邮件正文)</p>
                     * @param _mailerTemplatesMagicLinkContent <p>魔法链接邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_MAGIC_LINK_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    void SetMailerTemplatesMagicLinkContent(const std::string& _mailerTemplatesMagicLinkContent);

                    /**
                     * 判断参数 MailerTemplatesMagicLinkContent 是否已赋值
                     * @return MailerTemplatesMagicLinkContent 是否已赋值
                     * 
                     */
                    bool MailerTemplatesMagicLinkContentHasBeenSet() const;

                    /**
                     * 获取<p>重认证邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_REAUTHENTICATION_CONTENT;非空时直接作邮件正文)</p>
                     * @return MailerTemplatesREAUTHENTICATIONContent <p>重认证邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_REAUTHENTICATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    std::string GetMailerTemplatesREAUTHENTICATIONContent() const;

                    /**
                     * 设置<p>重认证邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_REAUTHENTICATION_CONTENT;非空时直接作邮件正文)</p>
                     * @param _mailerTemplatesREAUTHENTICATIONContent <p>重认证邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_REAUTHENTICATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    void SetMailerTemplatesREAUTHENTICATIONContent(const std::string& _mailerTemplatesREAUTHENTICATIONContent);

                    /**
                     * 判断参数 MailerTemplatesREAUTHENTICATIONContent 是否已赋值
                     * @return MailerTemplatesREAUTHENTICATIONContent 是否已赋值
                     * 
                     */
                    bool MailerTemplatesREAUTHENTICATIONContentHasBeenSet() const;

                    /**
                     * 获取<p>密码恢复邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_RECOVERY_CONTENT;非空时直接作邮件正文)</p>
                     * @return MailerTemplatesRecoveryContent <p>密码恢复邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_RECOVERY_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    std::string GetMailerTemplatesRecoveryContent() const;

                    /**
                     * 设置<p>密码恢复邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_RECOVERY_CONTENT;非空时直接作邮件正文)</p>
                     * @param _mailerTemplatesRecoveryContent <p>密码恢复邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_RECOVERY_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    void SetMailerTemplatesRecoveryContent(const std::string& _mailerTemplatesRecoveryContent);

                    /**
                     * 判断参数 MailerTemplatesRecoveryContent 是否已赋值
                     * @return MailerTemplatesRecoveryContent 是否已赋值
                     * 
                     */
                    bool MailerTemplatesRecoveryContentHasBeenSet() const;

                    /**
                     * 获取<p>密码已变更通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_PASSWORD_CHANGED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * @return MailerTemplatesPasswordChangedNotificationContent <p>密码已变更通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_PASSWORD_CHANGED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    std::string GetMailerTemplatesPasswordChangedNotificationContent() const;

                    /**
                     * 设置<p>密码已变更通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_PASSWORD_CHANGED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * @param _mailerTemplatesPasswordChangedNotificationContent <p>密码已变更通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_PASSWORD_CHANGED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    void SetMailerTemplatesPasswordChangedNotificationContent(const std::string& _mailerTemplatesPasswordChangedNotificationContent);

                    /**
                     * 判断参数 MailerTemplatesPasswordChangedNotificationContent 是否已赋值
                     * @return MailerTemplatesPasswordChangedNotificationContent 是否已赋值
                     * 
                     */
                    bool MailerTemplatesPasswordChangedNotificationContentHasBeenSet() const;

                    /**
                     * 获取<p>邮箱已变更通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_EMAIL_CHANGED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * @return MailerTemplatesEmailChangedNotificationContent <p>邮箱已变更通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_EMAIL_CHANGED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    std::string GetMailerTemplatesEmailChangedNotificationContent() const;

                    /**
                     * 设置<p>邮箱已变更通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_EMAIL_CHANGED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * @param _mailerTemplatesEmailChangedNotificationContent <p>邮箱已变更通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_EMAIL_CHANGED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    void SetMailerTemplatesEmailChangedNotificationContent(const std::string& _mailerTemplatesEmailChangedNotificationContent);

                    /**
                     * 判断参数 MailerTemplatesEmailChangedNotificationContent 是否已赋值
                     * @return MailerTemplatesEmailChangedNotificationContent 是否已赋值
                     * 
                     */
                    bool MailerTemplatesEmailChangedNotificationContentHasBeenSet() const;

                    /**
                     * 获取<p>手机号已变更通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_PHONE_CHANGED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * @return MailerTemplatesPhoneChangedNotificationContent <p>手机号已变更通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_PHONE_CHANGED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    std::string GetMailerTemplatesPhoneChangedNotificationContent() const;

                    /**
                     * 设置<p>手机号已变更通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_PHONE_CHANGED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * @param _mailerTemplatesPhoneChangedNotificationContent <p>手机号已变更通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_PHONE_CHANGED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    void SetMailerTemplatesPhoneChangedNotificationContent(const std::string& _mailerTemplatesPhoneChangedNotificationContent);

                    /**
                     * 判断参数 MailerTemplatesPhoneChangedNotificationContent 是否已赋值
                     * @return MailerTemplatesPhoneChangedNotificationContent 是否已赋值
                     * 
                     */
                    bool MailerTemplatesPhoneChangedNotificationContentHasBeenSet() const;

                    /**
                     * 获取<p>身份已绑定通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_IDENTITY_LINKED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * @return MailerTemplatesIdentityLinkedNotificationContent <p>身份已绑定通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_IDENTITY_LINKED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    std::string GetMailerTemplatesIdentityLinkedNotificationContent() const;

                    /**
                     * 设置<p>身份已绑定通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_IDENTITY_LINKED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * @param _mailerTemplatesIdentityLinkedNotificationContent <p>身份已绑定通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_IDENTITY_LINKED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    void SetMailerTemplatesIdentityLinkedNotificationContent(const std::string& _mailerTemplatesIdentityLinkedNotificationContent);

                    /**
                     * 判断参数 MailerTemplatesIdentityLinkedNotificationContent 是否已赋值
                     * @return MailerTemplatesIdentityLinkedNotificationContent 是否已赋值
                     * 
                     */
                    bool MailerTemplatesIdentityLinkedNotificationContentHasBeenSet() const;

                    /**
                     * 获取<p>身份已解绑通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_IDENTITY_UNLINKED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * @return MailerTemplatesIdentityUnLinkedNotificationContent <p>身份已解绑通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_IDENTITY_UNLINKED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    std::string GetMailerTemplatesIdentityUnLinkedNotificationContent() const;

                    /**
                     * 设置<p>身份已解绑通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_IDENTITY_UNLINKED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * @param _mailerTemplatesIdentityUnLinkedNotificationContent <p>身份已解绑通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_IDENTITY_UNLINKED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    void SetMailerTemplatesIdentityUnLinkedNotificationContent(const std::string& _mailerTemplatesIdentityUnLinkedNotificationContent);

                    /**
                     * 判断参数 MailerTemplatesIdentityUnLinkedNotificationContent 是否已赋值
                     * @return MailerTemplatesIdentityUnLinkedNotificationContent 是否已赋值
                     * 
                     */
                    bool MailerTemplatesIdentityUnLinkedNotificationContentHasBeenSet() const;

                    /**
                     * 获取<p>MFA因子已绑定通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_MFA_FACTOR_ENROLLED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * @return MailerTemplatesMfaFactorEnrolledNotificationContent <p>MFA因子已绑定通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_MFA_FACTOR_ENROLLED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    std::string GetMailerTemplatesMfaFactorEnrolledNotificationContent() const;

                    /**
                     * 设置<p>MFA因子已绑定通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_MFA_FACTOR_ENROLLED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * @param _mailerTemplatesMfaFactorEnrolledNotificationContent <p>MFA因子已绑定通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_MFA_FACTOR_ENROLLED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    void SetMailerTemplatesMfaFactorEnrolledNotificationContent(const std::string& _mailerTemplatesMfaFactorEnrolledNotificationContent);

                    /**
                     * 判断参数 MailerTemplatesMfaFactorEnrolledNotificationContent 是否已赋值
                     * @return MailerTemplatesMfaFactorEnrolledNotificationContent 是否已赋值
                     * 
                     */
                    bool MailerTemplatesMfaFactorEnrolledNotificationContentHasBeenSet() const;

                    /**
                     * 获取<p>MFA因子已解绑通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_MFA_FACTOR_UNENROLLED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * @return MailerTemplatesMfaFactorUnEnrolledNotificationContent <p>MFA因子已解绑通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_MFA_FACTOR_UNENROLLED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    std::string GetMailerTemplatesMfaFactorUnEnrolledNotificationContent() const;

                    /**
                     * 设置<p>MFA因子已解绑通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_MFA_FACTOR_UNENROLLED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * @param _mailerTemplatesMfaFactorUnEnrolledNotificationContent <p>MFA因子已解绑通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_MFA_FACTOR_UNENROLLED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     * 
                     */
                    void SetMailerTemplatesMfaFactorUnEnrolledNotificationContent(const std::string& _mailerTemplatesMfaFactorUnEnrolledNotificationContent);

                    /**
                     * 判断参数 MailerTemplatesMfaFactorUnEnrolledNotificationContent 是否已赋值
                     * @return MailerTemplatesMfaFactorUnEnrolledNotificationContent 是否已赋值
                     * 
                     */
                    bool MailerTemplatesMfaFactorUnEnrolledNotificationContentHasBeenSet() const;

                    /**
                     * 获取<p>启用密码已变更通知邮件(对齐Supabase MAILER_NOTIFICATIONS_PASSWORD_CHANGED_ENABLED)</p>
                     * @return MailerNotificationsPasswordChangedEnabled <p>启用密码已变更通知邮件(对齐Supabase MAILER_NOTIFICATIONS_PASSWORD_CHANGED_ENABLED)</p>
                     * 
                     */
                    bool GetMailerNotificationsPasswordChangedEnabled() const;

                    /**
                     * 设置<p>启用密码已变更通知邮件(对齐Supabase MAILER_NOTIFICATIONS_PASSWORD_CHANGED_ENABLED)</p>
                     * @param _mailerNotificationsPasswordChangedEnabled <p>启用密码已变更通知邮件(对齐Supabase MAILER_NOTIFICATIONS_PASSWORD_CHANGED_ENABLED)</p>
                     * 
                     */
                    void SetMailerNotificationsPasswordChangedEnabled(const bool& _mailerNotificationsPasswordChangedEnabled);

                    /**
                     * 判断参数 MailerNotificationsPasswordChangedEnabled 是否已赋值
                     * @return MailerNotificationsPasswordChangedEnabled 是否已赋值
                     * 
                     */
                    bool MailerNotificationsPasswordChangedEnabledHasBeenSet() const;

                    /**
                     * 获取<p>启用邮箱已变更通知邮件(对齐Supabase MAILER_NOTIFICATIONS_EMAIL_CHANGED_ENABLED)</p>
                     * @return MailerNotificationsEmailChangedEnabled <p>启用邮箱已变更通知邮件(对齐Supabase MAILER_NOTIFICATIONS_EMAIL_CHANGED_ENABLED)</p>
                     * 
                     */
                    bool GetMailerNotificationsEmailChangedEnabled() const;

                    /**
                     * 设置<p>启用邮箱已变更通知邮件(对齐Supabase MAILER_NOTIFICATIONS_EMAIL_CHANGED_ENABLED)</p>
                     * @param _mailerNotificationsEmailChangedEnabled <p>启用邮箱已变更通知邮件(对齐Supabase MAILER_NOTIFICATIONS_EMAIL_CHANGED_ENABLED)</p>
                     * 
                     */
                    void SetMailerNotificationsEmailChangedEnabled(const bool& _mailerNotificationsEmailChangedEnabled);

                    /**
                     * 判断参数 MailerNotificationsEmailChangedEnabled 是否已赋值
                     * @return MailerNotificationsEmailChangedEnabled 是否已赋值
                     * 
                     */
                    bool MailerNotificationsEmailChangedEnabledHasBeenSet() const;

                    /**
                     * 获取<p>启用手机号已变更通知邮件(对齐Supabase MAILER_NOTIFICATIONS_PHONE_CHANGED_ENABLED)</p>
                     * @return MailerNotificationsPhoneChangedEnabled <p>启用手机号已变更通知邮件(对齐Supabase MAILER_NOTIFICATIONS_PHONE_CHANGED_ENABLED)</p>
                     * 
                     */
                    bool GetMailerNotificationsPhoneChangedEnabled() const;

                    /**
                     * 设置<p>启用手机号已变更通知邮件(对齐Supabase MAILER_NOTIFICATIONS_PHONE_CHANGED_ENABLED)</p>
                     * @param _mailerNotificationsPhoneChangedEnabled <p>启用手机号已变更通知邮件(对齐Supabase MAILER_NOTIFICATIONS_PHONE_CHANGED_ENABLED)</p>
                     * 
                     */
                    void SetMailerNotificationsPhoneChangedEnabled(const bool& _mailerNotificationsPhoneChangedEnabled);

                    /**
                     * 判断参数 MailerNotificationsPhoneChangedEnabled 是否已赋值
                     * @return MailerNotificationsPhoneChangedEnabled 是否已赋值
                     * 
                     */
                    bool MailerNotificationsPhoneChangedEnabledHasBeenSet() const;

                    /**
                     * 获取<p>启用身份已绑定通知邮件(对齐Supabase MAILER_NOTIFICATIONS_IDENTITY_LINKED_ENABLED)</p>
                     * @return MailerNotificationsIdentityLinkedEnabled <p>启用身份已绑定通知邮件(对齐Supabase MAILER_NOTIFICATIONS_IDENTITY_LINKED_ENABLED)</p>
                     * 
                     */
                    bool GetMailerNotificationsIdentityLinkedEnabled() const;

                    /**
                     * 设置<p>启用身份已绑定通知邮件(对齐Supabase MAILER_NOTIFICATIONS_IDENTITY_LINKED_ENABLED)</p>
                     * @param _mailerNotificationsIdentityLinkedEnabled <p>启用身份已绑定通知邮件(对齐Supabase MAILER_NOTIFICATIONS_IDENTITY_LINKED_ENABLED)</p>
                     * 
                     */
                    void SetMailerNotificationsIdentityLinkedEnabled(const bool& _mailerNotificationsIdentityLinkedEnabled);

                    /**
                     * 判断参数 MailerNotificationsIdentityLinkedEnabled 是否已赋值
                     * @return MailerNotificationsIdentityLinkedEnabled 是否已赋值
                     * 
                     */
                    bool MailerNotificationsIdentityLinkedEnabledHasBeenSet() const;

                    /**
                     * 获取<p>启用身份已解绑通知邮件(对齐Supabase MAILER_NOTIFICATIONS_IDENTITY_UNLINKED_ENABLED)</p>
                     * @return MailerNotificationsIdentityUnLinkedEnabled <p>启用身份已解绑通知邮件(对齐Supabase MAILER_NOTIFICATIONS_IDENTITY_UNLINKED_ENABLED)</p>
                     * 
                     */
                    bool GetMailerNotificationsIdentityUnLinkedEnabled() const;

                    /**
                     * 设置<p>启用身份已解绑通知邮件(对齐Supabase MAILER_NOTIFICATIONS_IDENTITY_UNLINKED_ENABLED)</p>
                     * @param _mailerNotificationsIdentityUnLinkedEnabled <p>启用身份已解绑通知邮件(对齐Supabase MAILER_NOTIFICATIONS_IDENTITY_UNLINKED_ENABLED)</p>
                     * 
                     */
                    void SetMailerNotificationsIdentityUnLinkedEnabled(const bool& _mailerNotificationsIdentityUnLinkedEnabled);

                    /**
                     * 判断参数 MailerNotificationsIdentityUnLinkedEnabled 是否已赋值
                     * @return MailerNotificationsIdentityUnLinkedEnabled 是否已赋值
                     * 
                     */
                    bool MailerNotificationsIdentityUnLinkedEnabledHasBeenSet() const;

                    /**
                     * 获取<p>启用MFA因子已绑定通知邮件(对齐Supabase MAILER_NOTIFICATIONS_MFA_FACTOR_ENROLLED_ENABLED)</p>
                     * @return MailerNotificationsMfaFactorEnrolledEnabled <p>启用MFA因子已绑定通知邮件(对齐Supabase MAILER_NOTIFICATIONS_MFA_FACTOR_ENROLLED_ENABLED)</p>
                     * 
                     */
                    bool GetMailerNotificationsMfaFactorEnrolledEnabled() const;

                    /**
                     * 设置<p>启用MFA因子已绑定通知邮件(对齐Supabase MAILER_NOTIFICATIONS_MFA_FACTOR_ENROLLED_ENABLED)</p>
                     * @param _mailerNotificationsMfaFactorEnrolledEnabled <p>启用MFA因子已绑定通知邮件(对齐Supabase MAILER_NOTIFICATIONS_MFA_FACTOR_ENROLLED_ENABLED)</p>
                     * 
                     */
                    void SetMailerNotificationsMfaFactorEnrolledEnabled(const bool& _mailerNotificationsMfaFactorEnrolledEnabled);

                    /**
                     * 判断参数 MailerNotificationsMfaFactorEnrolledEnabled 是否已赋值
                     * @return MailerNotificationsMfaFactorEnrolledEnabled 是否已赋值
                     * 
                     */
                    bool MailerNotificationsMfaFactorEnrolledEnabledHasBeenSet() const;

                    /**
                     * 获取<p>启用MFA因子已解绑通知邮件(对齐Supabase MAILER_NOTIFICATIONS_MFA_FACTOR_UNENROLLED_ENABLED)</p>
                     * @return MailerNotificationsMfaFactorUnEnrolledEnabled <p>启用MFA因子已解绑通知邮件(对齐Supabase MAILER_NOTIFICATIONS_MFA_FACTOR_UNENROLLED_ENABLED)</p>
                     * 
                     */
                    bool GetMailerNotificationsMfaFactorUnEnrolledEnabled() const;

                    /**
                     * 设置<p>启用MFA因子已解绑通知邮件(对齐Supabase MAILER_NOTIFICATIONS_MFA_FACTOR_UNENROLLED_ENABLED)</p>
                     * @param _mailerNotificationsMfaFactorUnEnrolledEnabled <p>启用MFA因子已解绑通知邮件(对齐Supabase MAILER_NOTIFICATIONS_MFA_FACTOR_UNENROLLED_ENABLED)</p>
                     * 
                     */
                    void SetMailerNotificationsMfaFactorUnEnrolledEnabled(const bool& _mailerNotificationsMfaFactorUnEnrolledEnabled);

                    /**
                     * 判断参数 MailerNotificationsMfaFactorUnEnrolledEnabled 是否已赋值
                     * @return MailerNotificationsMfaFactorUnEnrolledEnabled 是否已赋值
                     * 
                     */
                    bool MailerNotificationsMfaFactorUnEnrolledEnabledHasBeenSet() const;

                    /**
                     * 获取<p>确认邮件回跳URL相对路径</p>
                     * @return MailerUrlPathsConfirmation <p>确认邮件回跳URL相对路径</p>
                     * 
                     */
                    std::string GetMailerUrlPathsConfirmation() const;

                    /**
                     * 设置<p>确认邮件回跳URL相对路径</p>
                     * @param _mailerUrlPathsConfirmation <p>确认邮件回跳URL相对路径</p>
                     * 
                     */
                    void SetMailerUrlPathsConfirmation(const std::string& _mailerUrlPathsConfirmation);

                    /**
                     * 判断参数 MailerUrlPathsConfirmation 是否已赋值
                     * @return MailerUrlPathsConfirmation 是否已赋值
                     * 
                     */
                    bool MailerUrlPathsConfirmationHasBeenSet() const;

                    /**
                     * 获取<p>邮箱变更邮件回跳URL相对路径</p>
                     * @return MailerUrlPathsEmailChange <p>邮箱变更邮件回跳URL相对路径</p>
                     * 
                     */
                    std::string GetMailerUrlPathsEmailChange() const;

                    /**
                     * 设置<p>邮箱变更邮件回跳URL相对路径</p>
                     * @param _mailerUrlPathsEmailChange <p>邮箱变更邮件回跳URL相对路径</p>
                     * 
                     */
                    void SetMailerUrlPathsEmailChange(const std::string& _mailerUrlPathsEmailChange);

                    /**
                     * 判断参数 MailerUrlPathsEmailChange 是否已赋值
                     * @return MailerUrlPathsEmailChange 是否已赋值
                     * 
                     */
                    bool MailerUrlPathsEmailChangeHasBeenSet() const;

                    /**
                     * 获取<p>邀请邮件回跳URL相对路径</p>
                     * @return MailerUrlPathsInvite <p>邀请邮件回跳URL相对路径</p>
                     * 
                     */
                    std::string GetMailerUrlPathsInvite() const;

                    /**
                     * 设置<p>邀请邮件回跳URL相对路径</p>
                     * @param _mailerUrlPathsInvite <p>邀请邮件回跳URL相对路径</p>
                     * 
                     */
                    void SetMailerUrlPathsInvite(const std::string& _mailerUrlPathsInvite);

                    /**
                     * 判断参数 MailerUrlPathsInvite 是否已赋值
                     * @return MailerUrlPathsInvite 是否已赋值
                     * 
                     */
                    bool MailerUrlPathsInviteHasBeenSet() const;

                    /**
                     * 获取<p>密码恢复邮件回跳URL相对路径</p>
                     * @return MailerUrlPathsRecovery <p>密码恢复邮件回跳URL相对路径</p>
                     * 
                     */
                    std::string GetMailerUrlPathsRecovery() const;

                    /**
                     * 设置<p>密码恢复邮件回跳URL相对路径</p>
                     * @param _mailerUrlPathsRecovery <p>密码恢复邮件回跳URL相对路径</p>
                     * 
                     */
                    void SetMailerUrlPathsRecovery(const std::string& _mailerUrlPathsRecovery);

                    /**
                     * 判断参数 MailerUrlPathsRecovery 是否已赋值
                     * @return MailerUrlPathsRecovery 是否已赋值
                     * 
                     */
                    bool MailerUrlPathsRecoveryHasBeenSet() const;

                    /**
                     * 获取<p>密码最短长度</p>
                     * @return PasswordMinLength <p>密码最短长度</p>
                     * 
                     */
                    int64_t GetPasswordMinLength() const;

                    /**
                     * 设置<p>密码最短长度</p>
                     * @param _passwordMinLength <p>密码最短长度</p>
                     * 
                     */
                    void SetPasswordMinLength(const int64_t& _passwordMinLength);

                    /**
                     * 判断参数 PasswordMinLength 是否已赋值
                     * @return PasswordMinLength 是否已赋值
                     * 
                     */
                    bool PasswordMinLengthHasBeenSet() const;

                    /**
                     * 获取<p>密码必需字符类别</p>
                     * @return PasswordRequiredCharacters <p>密码必需字符类别</p>
                     * 
                     */
                    std::string GetPasswordRequiredCharacters() const;

                    /**
                     * 设置<p>密码必需字符类别</p>
                     * @param _passwordRequiredCharacters <p>密码必需字符类别</p>
                     * 
                     */
                    void SetPasswordRequiredCharacters(const std::string& _passwordRequiredCharacters);

                    /**
                     * 判断参数 PasswordRequiredCharacters 是否已赋值
                     * @return PasswordRequiredCharacters 是否已赋值
                     * 
                     */
                    bool PasswordRequiredCharactersHasBeenSet() const;

                    /**
                     * 获取<p>匿名用户请求上限</p>
                     * @return RateLimitAnonymousUsers <p>匿名用户请求上限</p>
                     * 
                     */
                    int64_t GetRateLimitAnonymousUsers() const;

                    /**
                     * 设置<p>匿名用户请求上限</p>
                     * @param _rateLimitAnonymousUsers <p>匿名用户请求上限</p>
                     * 
                     */
                    void SetRateLimitAnonymousUsers(const int64_t& _rateLimitAnonymousUsers);

                    /**
                     * 判断参数 RateLimitAnonymousUsers 是否已赋值
                     * @return RateLimitAnonymousUsers 是否已赋值
                     * 
                     */
                    bool RateLimitAnonymousUsersHasBeenSet() const;

                    /**
                     * 获取<p>每小时发信上限</p>
                     * @return RateLimitEmailSent <p>每小时发信上限</p>
                     * 
                     */
                    int64_t GetRateLimitEmailSent() const;

                    /**
                     * 设置<p>每小时发信上限</p>
                     * @param _rateLimitEmailSent <p>每小时发信上限</p>
                     * 
                     */
                    void SetRateLimitEmailSent(const int64_t& _rateLimitEmailSent);

                    /**
                     * 判断参数 RateLimitEmailSent 是否已赋值
                     * @return RateLimitEmailSent 是否已赋值
                     * 
                     */
                    bool RateLimitEmailSentHasBeenSet() const;

                    /**
                     * 获取<p>每小时OTP上限</p>
                     * @return RateLimitOtp <p>每小时OTP上限</p>
                     * 
                     */
                    int64_t GetRateLimitOtp() const;

                    /**
                     * 设置<p>每小时OTP上限</p>
                     * @param _rateLimitOtp <p>每小时OTP上限</p>
                     * 
                     */
                    void SetRateLimitOtp(const int64_t& _rateLimitOtp);

                    /**
                     * 判断参数 RateLimitOtp 是否已赋值
                     * @return RateLimitOtp 是否已赋值
                     * 
                     */
                    bool RateLimitOtpHasBeenSet() const;

                    /**
                     * 获取<p>每小时发短信上限</p>
                     * @return RateLimitSmsSent <p>每小时发短信上限</p>
                     * 
                     */
                    int64_t GetRateLimitSmsSent() const;

                    /**
                     * 设置<p>每小时发短信上限</p>
                     * @param _rateLimitSmsSent <p>每小时发短信上限</p>
                     * 
                     */
                    void SetRateLimitSmsSent(const int64_t& _rateLimitSmsSent);

                    /**
                     * 判断参数 RateLimitSmsSent 是否已赋值
                     * @return RateLimitSmsSent 是否已赋值
                     * 
                     */
                    bool RateLimitSmsSentHasBeenSet() const;

                    /**
                     * 获取<p>5分钟token refresh上限</p>
                     * @return RateLimitTokenRefresh <p>5分钟token refresh上限</p>
                     * 
                     */
                    int64_t GetRateLimitTokenRefresh() const;

                    /**
                     * 设置<p>5分钟token refresh上限</p>
                     * @param _rateLimitTokenRefresh <p>5分钟token refresh上限</p>
                     * 
                     */
                    void SetRateLimitTokenRefresh(const int64_t& _rateLimitTokenRefresh);

                    /**
                     * 判断参数 RateLimitTokenRefresh 是否已赋值
                     * @return RateLimitTokenRefresh 是否已赋值
                     * 
                     */
                    bool RateLimitTokenRefreshHasBeenSet() const;

                    /**
                     * 获取<p>5分钟verify上限</p>
                     * @return RateLimitVerify <p>5分钟verify上限</p>
                     * 
                     */
                    int64_t GetRateLimitVerify() const;

                    /**
                     * 设置<p>5分钟verify上限</p>
                     * @param _rateLimitVerify <p>5分钟verify上限</p>
                     * 
                     */
                    void SetRateLimitVerify(const int64_t& _rateLimitVerify);

                    /**
                     * 判断参数 RateLimitVerify 是否已赋值
                     * @return RateLimitVerify 是否已赋值
                     * 
                     */
                    bool RateLimitVerifyHasBeenSet() const;

                    /**
                     * 获取<p>允许加密断言</p>
                     * @return SamlAllowEncryptedAssertions <p>允许加密断言</p>
                     * 
                     */
                    bool GetSamlAllowEncryptedAssertions() const;

                    /**
                     * 设置<p>允许加密断言</p>
                     * @param _samlAllowEncryptedAssertions <p>允许加密断言</p>
                     * 
                     */
                    void SetSamlAllowEncryptedAssertions(const bool& _samlAllowEncryptedAssertions);

                    /**
                     * 判断参数 SamlAllowEncryptedAssertions 是否已赋值
                     * @return SamlAllowEncryptedAssertions 是否已赋值
                     * 
                     */
                    bool SamlAllowEncryptedAssertionsHasBeenSet() const;

                    /**
                     * 获取<p>启用SAML</p>
                     * @return SamlEnabled <p>启用SAML</p>
                     * 
                     */
                    bool GetSamlEnabled() const;

                    /**
                     * 设置<p>启用SAML</p>
                     * @param _samlEnabled <p>启用SAML</p>
                     * 
                     */
                    void SetSamlEnabled(const bool& _samlEnabled);

                    /**
                     * 判断参数 SamlEnabled 是否已赋值
                     * @return SamlEnabled 是否已赋值
                     * 
                     */
                    bool SamlEnabledHasBeenSet() const;

                    /**
                     * 获取<p>SAML对外URL</p>
                     * @return SamlExternalUrl <p>SAML对外URL</p>
                     * 
                     */
                    std::string GetSamlExternalUrl() const;

                    /**
                     * 设置<p>SAML对外URL</p>
                     * @param _samlExternalUrl <p>SAML对外URL</p>
                     * 
                     */
                    void SetSamlExternalUrl(const std::string& _samlExternalUrl);

                    /**
                     * 判断参数 SamlExternalUrl 是否已赋值
                     * @return SamlExternalUrl 是否已赋值
                     * 
                     */
                    bool SamlExternalUrlHasBeenSet() const;

                    /**
                     * 获取<p>启用CAPTCHA</p>
                     * @return SecurityCaptchaEnabled <p>启用CAPTCHA</p>
                     * 
                     */
                    bool GetSecurityCaptchaEnabled() const;

                    /**
                     * 设置<p>启用CAPTCHA</p>
                     * @param _securityCaptchaEnabled <p>启用CAPTCHA</p>
                     * 
                     */
                    void SetSecurityCaptchaEnabled(const bool& _securityCaptchaEnabled);

                    /**
                     * 判断参数 SecurityCaptchaEnabled 是否已赋值
                     * @return SecurityCaptchaEnabled 是否已赋值
                     * 
                     */
                    bool SecurityCaptchaEnabledHasBeenSet() const;

                    /**
                     * 获取<p>CAPTCHA提供商(hcaptcha/turnstile)</p>
                     * @return SecurityCaptchaProvider <p>CAPTCHA提供商(hcaptcha/turnstile)</p>
                     * 
                     */
                    std::string GetSecurityCaptchaProvider() const;

                    /**
                     * 设置<p>CAPTCHA提供商(hcaptcha/turnstile)</p>
                     * @param _securityCaptchaProvider <p>CAPTCHA提供商(hcaptcha/turnstile)</p>
                     * 
                     */
                    void SetSecurityCaptchaProvider(const std::string& _securityCaptchaProvider);

                    /**
                     * 判断参数 SecurityCaptchaProvider 是否已赋值
                     * @return SecurityCaptchaProvider 是否已赋值
                     * 
                     */
                    bool SecurityCaptchaProviderHasBeenSet() const;

                    /**
                     * 获取<p>CAPTCHA密钥(敏感)</p>
                     * @return SecurityCaptchaSecret <p>CAPTCHA密钥(敏感)</p>
                     * 
                     */
                    std::string GetSecurityCaptchaSecret() const;

                    /**
                     * 设置<p>CAPTCHA密钥(敏感)</p>
                     * @param _securityCaptchaSecret <p>CAPTCHA密钥(敏感)</p>
                     * 
                     */
                    void SetSecurityCaptchaSecret(const std::string& _securityCaptchaSecret);

                    /**
                     * 判断参数 SecurityCaptchaSecret 是否已赋值
                     * @return SecurityCaptchaSecret 是否已赋值
                     * 
                     */
                    bool SecurityCaptchaSecretHasBeenSet() const;

                    /**
                     * 获取<p>允许手动绑定identity</p>
                     * @return SecurityManualLinkingEnabled <p>允许手动绑定identity</p>
                     * 
                     */
                    bool GetSecurityManualLinkingEnabled() const;

                    /**
                     * 设置<p>允许手动绑定identity</p>
                     * @param _securityManualLinkingEnabled <p>允许手动绑定identity</p>
                     * 
                     */
                    void SetSecurityManualLinkingEnabled(const bool& _securityManualLinkingEnabled);

                    /**
                     * 判断参数 SecurityManualLinkingEnabled 是否已赋值
                     * @return SecurityManualLinkingEnabled 是否已赋值
                     * 
                     */
                    bool SecurityManualLinkingEnabledHasBeenSet() const;

                    /**
                     * 获取<p>refresh token复用窗口(秒)</p>
                     * @return SecurityRefreshTokenReuseInterval <p>refresh token复用窗口(秒)</p>
                     * 
                     */
                    int64_t GetSecurityRefreshTokenReuseInterval() const;

                    /**
                     * 设置<p>refresh token复用窗口(秒)</p>
                     * @param _securityRefreshTokenReuseInterval <p>refresh token复用窗口(秒)</p>
                     * 
                     */
                    void SetSecurityRefreshTokenReuseInterval(const int64_t& _securityRefreshTokenReuseInterval);

                    /**
                     * 判断参数 SecurityRefreshTokenReuseInterval 是否已赋值
                     * @return SecurityRefreshTokenReuseInterval 是否已赋值
                     * 
                     */
                    bool SecurityRefreshTokenReuseIntervalHasBeenSet() const;

                    /**
                     * 获取<p>SecurityUpdatePwdReAuth</p>
                     * @return SecurityUpdatePwdReAuth <p>SecurityUpdatePwdReAuth</p>
                     * 
                     */
                    bool GetSecurityUpdatePwdReAuth() const;

                    /**
                     * 设置<p>SecurityUpdatePwdReAuth</p>
                     * @param _securityUpdatePwdReAuth <p>SecurityUpdatePwdReAuth</p>
                     * 
                     */
                    void SetSecurityUpdatePwdReAuth(const bool& _securityUpdatePwdReAuth);

                    /**
                     * 判断参数 SecurityUpdatePwdReAuth 是否已赋值
                     * @return SecurityUpdatePwdReAuth 是否已赋值
                     * 
                     */
                    bool SecurityUpdatePwdReAuthHasBeenSet() const;

                    /**
                     * 获取<p>主站URL</p>
                     * @return SiteUrl <p>主站URL</p>
                     * 
                     */
                    std::string GetSiteUrl() const;

                    /**
                     * 设置<p>主站URL</p>
                     * @param _siteUrl <p>主站URL</p>
                     * 
                     */
                    void SetSiteUrl(const std::string& _siteUrl);

                    /**
                     * 判断参数 SiteUrl 是否已赋值
                     * @return SiteUrl 是否已赋值
                     * 
                     */
                    bool SiteUrlHasBeenSet() const;

                    /**
                     * 获取<p>是否免短信验证直接确认手机号</p>
                     * @return SmsAUTOCONFIRM <p>是否免短信验证直接确认手机号</p>
                     * 
                     */
                    bool GetSmsAUTOCONFIRM() const;

                    /**
                     * 设置<p>是否免短信验证直接确认手机号</p>
                     * @param _smsAUTOCONFIRM <p>是否免短信验证直接确认手机号</p>
                     * 
                     */
                    void SetSmsAUTOCONFIRM(const bool& _smsAUTOCONFIRM);

                    /**
                     * 判断参数 SmsAUTOCONFIRM 是否已赋值
                     * @return SmsAUTOCONFIRM 是否已赋值
                     * 
                     */
                    bool SmsAUTOCONFIRMHasBeenSet() const;

                    /**
                     * 获取<p>同一手机号最短发信间隔(秒)</p>
                     * @return SmsMaxFrequency <p>同一手机号最短发信间隔(秒)</p>
                     * 
                     */
                    int64_t GetSmsMaxFrequency() const;

                    /**
                     * 设置<p>同一手机号最短发信间隔(秒)</p>
                     * @param _smsMaxFrequency <p>同一手机号最短发信间隔(秒)</p>
                     * 
                     */
                    void SetSmsMaxFrequency(const int64_t& _smsMaxFrequency);

                    /**
                     * 判断参数 SmsMaxFrequency 是否已赋值
                     * @return SmsMaxFrequency 是否已赋值
                     * 
                     */
                    bool SmsMaxFrequencyHasBeenSet() const;

                    /**
                     * 获取<p>短信OTP过期时间(秒)</p>
                     * @return SmsOtpExp <p>短信OTP过期时间(秒)</p>
                     * 
                     */
                    int64_t GetSmsOtpExp() const;

                    /**
                     * 设置<p>短信OTP过期时间(秒)</p>
                     * @param _smsOtpExp <p>短信OTP过期时间(秒)</p>
                     * 
                     */
                    void SetSmsOtpExp(const int64_t& _smsOtpExp);

                    /**
                     * 判断参数 SmsOtpExp 是否已赋值
                     * @return SmsOtpExp 是否已赋值
                     * 
                     */
                    bool SmsOtpExpHasBeenSet() const;

                    /**
                     * 获取<p>短信OTP长度</p>
                     * @return SmsOtpLength <p>短信OTP长度</p>
                     * 
                     */
                    int64_t GetSmsOtpLength() const;

                    /**
                     * 设置<p>短信OTP长度</p>
                     * @param _smsOtpLength <p>短信OTP长度</p>
                     * 
                     */
                    void SetSmsOtpLength(const int64_t& _smsOtpLength);

                    /**
                     * 判断参数 SmsOtpLength 是否已赋值
                     * @return SmsOtpLength 是否已赋值
                     * 
                     */
                    bool SmsOtpLengthHasBeenSet() const;

                    /**
                     * 获取<p>短信服务商(twilio/messagebird/textlocal/vonage等)</p>
                     * @return SmsProvider <p>短信服务商(twilio/messagebird/textlocal/vonage等)</p>
                     * 
                     */
                    std::string GetSmsProvider() const;

                    /**
                     * 设置<p>短信服务商(twilio/messagebird/textlocal/vonage等)</p>
                     * @param _smsProvider <p>短信服务商(twilio/messagebird/textlocal/vonage等)</p>
                     * 
                     */
                    void SetSmsProvider(const std::string& _smsProvider);

                    /**
                     * 判断参数 SmsProvider 是否已赋值
                     * @return SmsProvider 是否已赋值
                     * 
                     */
                    bool SmsProviderHasBeenSet() const;

                    /**
                     * 获取<p>测试用固定OTP(手机号:验证码,多个逗号分隔)</p>
                     * @return SmsTestOtp <p>测试用固定OTP(手机号:验证码,多个逗号分隔)</p>
                     * 
                     */
                    std::string GetSmsTestOtp() const;

                    /**
                     * 设置<p>测试用固定OTP(手机号:验证码,多个逗号分隔)</p>
                     * @param _smsTestOtp <p>测试用固定OTP(手机号:验证码,多个逗号分隔)</p>
                     * 
                     */
                    void SetSmsTestOtp(const std::string& _smsTestOtp);

                    /**
                     * 判断参数 SmsTestOtp 是否已赋值
                     * @return SmsTestOtp 是否已赋值
                     * 
                     */
                    bool SmsTestOtpHasBeenSet() const;

                    /**
                     * 获取<p>SMTP管理员邮箱</p>
                     * @return SmtpAdminEmail <p>SMTP管理员邮箱</p>
                     * 
                     */
                    std::string GetSmtpAdminEmail() const;

                    /**
                     * 设置<p>SMTP管理员邮箱</p>
                     * @param _smtpAdminEmail <p>SMTP管理员邮箱</p>
                     * 
                     */
                    void SetSmtpAdminEmail(const std::string& _smtpAdminEmail);

                    /**
                     * 判断参数 SmtpAdminEmail 是否已赋值
                     * @return SmtpAdminEmail 是否已赋值
                     * 
                     */
                    bool SmtpAdminEmailHasBeenSet() const;

                    /**
                     * 获取<p>自定义SMTP头(JSON)</p>
                     * @return SmtpHeaders <p>自定义SMTP头(JSON)</p>
                     * 
                     */
                    std::string GetSmtpHeaders() const;

                    /**
                     * 设置<p>自定义SMTP头(JSON)</p>
                     * @param _smtpHeaders <p>自定义SMTP头(JSON)</p>
                     * 
                     */
                    void SetSmtpHeaders(const std::string& _smtpHeaders);

                    /**
                     * 判断参数 SmtpHeaders 是否已赋值
                     * @return SmtpHeaders 是否已赋值
                     * 
                     */
                    bool SmtpHeadersHasBeenSet() const;

                    /**
                     * 获取<p>SMTP主机</p>
                     * @return SmtpHost <p>SMTP主机</p>
                     * 
                     */
                    std::string GetSmtpHost() const;

                    /**
                     * 设置<p>SMTP主机</p>
                     * @param _smtpHost <p>SMTP主机</p>
                     * 
                     */
                    void SetSmtpHost(const std::string& _smtpHost);

                    /**
                     * 判断参数 SmtpHost 是否已赋值
                     * @return SmtpHost 是否已赋值
                     * 
                     */
                    bool SmtpHostHasBeenSet() const;

                    /**
                     * 获取<p>SMTP日志</p>
                     * @return SmtpLoggingEnabled <p>SMTP日志</p>
                     * 
                     */
                    bool GetSmtpLoggingEnabled() const;

                    /**
                     * 设置<p>SMTP日志</p>
                     * @param _smtpLoggingEnabled <p>SMTP日志</p>
                     * 
                     */
                    void SetSmtpLoggingEnabled(const bool& _smtpLoggingEnabled);

                    /**
                     * 判断参数 SmtpLoggingEnabled 是否已赋值
                     * @return SmtpLoggingEnabled 是否已赋值
                     * 
                     */
                    bool SmtpLoggingEnabledHasBeenSet() const;

                    /**
                     * 获取<p>最短发信间隔(秒)</p>
                     * @return SmtpMaxFrequency <p>最短发信间隔(秒)</p>
                     * 
                     */
                    int64_t GetSmtpMaxFrequency() const;

                    /**
                     * 设置<p>最短发信间隔(秒)</p>
                     * @param _smtpMaxFrequency <p>最短发信间隔(秒)</p>
                     * 
                     */
                    void SetSmtpMaxFrequency(const int64_t& _smtpMaxFrequency);

                    /**
                     * 判断参数 SmtpMaxFrequency 是否已赋值
                     * @return SmtpMaxFrequency 是否已赋值
                     * 
                     */
                    bool SmtpMaxFrequencyHasBeenSet() const;

                    /**
                     * 获取<p>SMTP密码(敏感)</p>
                     * @return SmtpPass <p>SMTP密码(敏感)</p>
                     * 
                     */
                    std::string GetSmtpPass() const;

                    /**
                     * 设置<p>SMTP密码(敏感)</p>
                     * @param _smtpPass <p>SMTP密码(敏感)</p>
                     * 
                     */
                    void SetSmtpPass(const std::string& _smtpPass);

                    /**
                     * 判断参数 SmtpPass 是否已赋值
                     * @return SmtpPass 是否已赋值
                     * 
                     */
                    bool SmtpPassHasBeenSet() const;

                    /**
                     * 获取<p>SMTP端口</p>
                     * @return SmtpPort <p>SMTP端口</p>
                     * 
                     */
                    int64_t GetSmtpPort() const;

                    /**
                     * 设置<p>SMTP端口</p>
                     * @param _smtpPort <p>SMTP端口</p>
                     * 
                     */
                    void SetSmtpPort(const int64_t& _smtpPort);

                    /**
                     * 判断参数 SmtpPort 是否已赋值
                     * @return SmtpPort 是否已赋值
                     * 
                     */
                    bool SmtpPortHasBeenSet() const;

                    /**
                     * 获取<p>发件人名称</p>
                     * @return SmtpSenderName <p>发件人名称</p>
                     * 
                     */
                    std::string GetSmtpSenderName() const;

                    /**
                     * 设置<p>发件人名称</p>
                     * @param _smtpSenderName <p>发件人名称</p>
                     * 
                     */
                    void SetSmtpSenderName(const std::string& _smtpSenderName);

                    /**
                     * 判断参数 SmtpSenderName 是否已赋值
                     * @return SmtpSenderName 是否已赋值
                     * 
                     */
                    bool SmtpSenderNameHasBeenSet() const;

                    /**
                     * 获取<p>SMTP用户</p>
                     * @return SmtpUser <p>SMTP用户</p>
                     * 
                     */
                    std::string GetSmtpUser() const;

                    /**
                     * 设置<p>SMTP用户</p>
                     * @param _smtpUser <p>SMTP用户</p>
                     * 
                     */
                    void SetSmtpUser(const std::string& _smtpUser);

                    /**
                     * 判断参数 SmtpUser 是否已赋值
                     * @return SmtpUser 是否已赋值
                     * 
                     */
                    bool SmtpUserHasBeenSet() const;

                    /**
                     * 获取<p>重定向白名单(CSV)</p>
                     * @return UriAllowList <p>重定向白名单(CSV)</p>
                     * 
                     */
                    std::string GetUriAllowList() const;

                    /**
                     * 设置<p>重定向白名单(CSV)</p>
                     * @param _uriAllowList <p>重定向白名单(CSV)</p>
                     * 
                     */
                    void SetUriAllowList(const std::string& _uriAllowList);

                    /**
                     * 判断参数 UriAllowList 是否已赋值
                     * @return UriAllowList 是否已赋值
                     * 
                     */
                    bool UriAllowListHasBeenSet() const;

                    /**
                     * 获取<p>更新时需要输入当前密码</p>
                     * @return SecurityUpdatePwdCurrentPwd <p>更新时需要输入当前密码</p>
                     * 
                     */
                    bool GetSecurityUpdatePwdCurrentPwd() const;

                    /**
                     * 设置<p>更新时需要输入当前密码</p>
                     * @param _securityUpdatePwdCurrentPwd <p>更新时需要输入当前密码</p>
                     * 
                     */
                    void SetSecurityUpdatePwdCurrentPwd(const bool& _securityUpdatePwdCurrentPwd);

                    /**
                     * 判断参数 SecurityUpdatePwdCurrentPwd 是否已赋值
                     * @return SecurityUpdatePwdCurrentPwd 是否已赋值
                     * 
                     */
                    bool SecurityUpdatePwdCurrentPwdHasBeenSet() const;

                    /**
                     * 获取<p>允许没有电子邮件地址的用户使用</p>
                     * @return ExternalAppleEmailOptional <p>允许没有电子邮件地址的用户使用</p>
                     * 
                     */
                    bool GetExternalAppleEmailOptional() const;

                    /**
                     * 设置<p>允许没有电子邮件地址的用户使用</p>
                     * @param _externalAppleEmailOptional <p>允许没有电子邮件地址的用户使用</p>
                     * 
                     */
                    void SetExternalAppleEmailOptional(const bool& _externalAppleEmailOptional);

                    /**
                     * 判断参数 ExternalAppleEmailOptional 是否已赋值
                     * @return ExternalAppleEmailOptional 是否已赋值
                     * 
                     */
                    bool ExternalAppleEmailOptionalHasBeenSet() const;

                    /**
                     * 获取<p>测试OTP有效期截止时间</p>
                     * @return SmsTestOtpValidUntil <p>测试OTP有效期截止时间</p>
                     * 
                     */
                    std::string GetSmsTestOtpValidUntil() const;

                    /**
                     * 设置<p>测试OTP有效期截止时间</p>
                     * @param _smsTestOtpValidUntil <p>测试OTP有效期截止时间</p>
                     * 
                     */
                    void SetSmsTestOtpValidUntil(const std::string& _smsTestOtpValidUntil);

                    /**
                     * 判断参数 SmsTestOtpValidUntil 是否已赋值
                     * @return SmsTestOtpValidUntil 是否已赋值
                     * 
                     */
                    bool SmsTestOtpValidUntilHasBeenSet() const;

                    /**
                     * 获取<p>BYO短信授权方式(secret_key=自填密钥,默认;assume_role=CAM策略授权,仅腾讯云,发送时按envID取STS临时凭证,无需托管密钥)</p>
                     * @return SmsBYOAuthType <p>BYO短信授权方式(secret_key=自填密钥,默认;assume_role=CAM策略授权,仅腾讯云,发送时按envID取STS临时凭证,无需托管密钥)</p>
                     * 
                     */
                    std::string GetSmsBYOAuthType() const;

                    /**
                     * 设置<p>BYO短信授权方式(secret_key=自填密钥,默认;assume_role=CAM策略授权,仅腾讯云,发送时按envID取STS临时凭证,无需托管密钥)</p>
                     * @param _smsBYOAuthType <p>BYO短信授权方式(secret_key=自填密钥,默认;assume_role=CAM策略授权,仅腾讯云,发送时按envID取STS临时凭证,无需托管密钥)</p>
                     * 
                     */
                    void SetSmsBYOAuthType(const std::string& _smsBYOAuthType);

                    /**
                     * 判断参数 SmsBYOAuthType 是否已赋值
                     * @return SmsBYOAuthType 是否已赋值
                     * 
                     */
                    bool SmsBYOAuthTypeHasBeenSet() const;

                    /**
                     * 获取<p>BYO短信 SecretId(阿里云为AccessKey ID;auth_type=secret_key时必填,明文存储可回显)</p>
                     * @return SmsBYOSecretId <p>BYO短信 SecretId(阿里云为AccessKey ID;auth_type=secret_key时必填,明文存储可回显)</p>
                     * 
                     */
                    std::string GetSmsBYOSecretId() const;

                    /**
                     * 设置<p>BYO短信 SecretId(阿里云为AccessKey ID;auth_type=secret_key时必填,明文存储可回显)</p>
                     * @param _smsBYOSecretId <p>BYO短信 SecretId(阿里云为AccessKey ID;auth_type=secret_key时必填,明文存储可回显)</p>
                     * 
                     */
                    void SetSmsBYOSecretId(const std::string& _smsBYOSecretId);

                    /**
                     * 判断参数 SmsBYOSecretId 是否已赋值
                     * @return SmsBYOSecretId 是否已赋值
                     * 
                     */
                    bool SmsBYOSecretIdHasBeenSet() const;

                    /**
                     * 获取<p>BYO短信 SecretKey(阿里云为AccessKey Secret;敏感,加密落库,回读掩码)</p>
                     * @return SmsBYOSecretKey <p>BYO短信 SecretKey(阿里云为AccessKey Secret;敏感,加密落库,回读掩码)</p>
                     * 
                     */
                    std::string GetSmsBYOSecretKey() const;

                    /**
                     * 设置<p>BYO短信 SecretKey(阿里云为AccessKey Secret;敏感,加密落库,回读掩码)</p>
                     * @param _smsBYOSecretKey <p>BYO短信 SecretKey(阿里云为AccessKey Secret;敏感,加密落库,回读掩码)</p>
                     * 
                     */
                    void SetSmsBYOSecretKey(const std::string& _smsBYOSecretKey);

                    /**
                     * 判断参数 SmsBYOSecretKey 是否已赋值
                     * @return SmsBYOSecretKey 是否已赋值
                     * 
                     */
                    bool SmsBYOSecretKeyHasBeenSet() const;

                    /**
                     * 获取<p>BYO短信凭据keyID(凭据管理服务托管密钥的引用,与自填密钥二选一)</p>
                     * @return SmsBYOCredentialKeyId <p>BYO短信凭据keyID(凭据管理服务托管密钥的引用,与自填密钥二选一)</p>
                     * 
                     */
                    std::string GetSmsBYOCredentialKeyId() const;

                    /**
                     * 设置<p>BYO短信凭据keyID(凭据管理服务托管密钥的引用,与自填密钥二选一)</p>
                     * @param _smsBYOCredentialKeyId <p>BYO短信凭据keyID(凭据管理服务托管密钥的引用,与自填密钥二选一)</p>
                     * 
                     */
                    void SetSmsBYOCredentialKeyId(const std::string& _smsBYOCredentialKeyId);

                    /**
                     * 判断参数 SmsBYOCredentialKeyId 是否已赋值
                     * @return SmsBYOCredentialKeyId 是否已赋值
                     * 
                     */
                    bool SmsBYOCredentialKeyIdHasBeenSet() const;

                    /**
                     * 获取<p>腾讯云短信 SDK AppId(仅腾讯云;阿里云无需填写)</p>
                     * @return SmsBYOSdkAppId <p>腾讯云短信 SDK AppId(仅腾讯云;阿里云无需填写)</p>
                     * 
                     */
                    std::string GetSmsBYOSdkAppId() const;

                    /**
                     * 设置<p>腾讯云短信 SDK AppId(仅腾讯云;阿里云无需填写)</p>
                     * @param _smsBYOSdkAppId <p>腾讯云短信 SDK AppId(仅腾讯云;阿里云无需填写)</p>
                     * 
                     */
                    void SetSmsBYOSdkAppId(const std::string& _smsBYOSdkAppId);

                    /**
                     * 判断参数 SmsBYOSdkAppId 是否已赋值
                     * @return SmsBYOSdkAppId 是否已赋值
                     * 
                     */
                    bool SmsBYOSdkAppIdHasBeenSet() const;

                    /**
                     * 获取<p>短信签名(腾讯云/阿里云通用)</p>
                     * @return SmsBYOSignName <p>短信签名(腾讯云/阿里云通用)</p>
                     * 
                     */
                    std::string GetSmsBYOSignName() const;

                    /**
                     * 设置<p>短信签名(腾讯云/阿里云通用)</p>
                     * @param _smsBYOSignName <p>短信签名(腾讯云/阿里云通用)</p>
                     * 
                     */
                    void SetSmsBYOSignName(const std::string& _smsBYOSignName);

                    /**
                     * 判断参数 SmsBYOSignName 是否已赋值
                     * @return SmsBYOSignName 是否已赋值
                     * 
                     */
                    bool SmsBYOSignNameHasBeenSet() const;

                    /**
                     * 获取<p>短信模板ID(阿里云填模板CODE;模板变量固定为${code})</p>
                     * @return SmsBYOTemplateId <p>短信模板ID(阿里云填模板CODE;模板变量固定为${code})</p>
                     * 
                     */
                    std::string GetSmsBYOTemplateId() const;

                    /**
                     * 设置<p>短信模板ID(阿里云填模板CODE;模板变量固定为${code})</p>
                     * @param _smsBYOTemplateId <p>短信模板ID(阿里云填模板CODE;模板变量固定为${code})</p>
                     * 
                     */
                    void SetSmsBYOTemplateId(const std::string& _smsBYOTemplateId);

                    /**
                     * 判断参数 SmsBYOTemplateId 是否已赋值
                     * @return SmsBYOTemplateId 是否已赋值
                     * 
                     */
                    bool SmsBYOTemplateIdHasBeenSet() const;

                    /**
                     * 获取<p>短信SenderId(可选,仅腾讯云国际/港澳台短信,国内必须为空)</p>
                     * @return SmsBYOSenderId <p>短信SenderId(可选,仅腾讯云国际/港澳台短信,国内必须为空)</p>
                     * 
                     */
                    std::string GetSmsBYOSenderId() const;

                    /**
                     * 设置<p>短信SenderId(可选,仅腾讯云国际/港澳台短信,国内必须为空)</p>
                     * @param _smsBYOSenderId <p>短信SenderId(可选,仅腾讯云国际/港澳台短信,国内必须为空)</p>
                     * 
                     */
                    void SetSmsBYOSenderId(const std::string& _smsBYOSenderId);

                    /**
                     * 判断参数 SmsBYOSenderId 是否已赋值
                     * @return SmsBYOSenderId 是否已赋值
                     * 
                     */
                    bool SmsBYOSenderIdHasBeenSet() const;

                    /**
                     * 获取<p>当短信自定义模板含多个占位符时，平台只负责生成验证码值，其余占位符由调用方在此提供。  无需提供验证码对应的占位的值，验证码由云开发平台侧生成。 如果是命名占位的服务商的短信模板，这里的参数按照需要对应的占位的key和value，会按照对应的key和value在发送短信时，填充到模板中。 如果是序号占位的服务商的短信模板，这里的参数不需要key, 只需要填写对应的value, 会按照填写的顺序依次填充到模板中。</p><p>参数格式：必须是json类型的字符串</p>
                     * @return SmsBYOTemplateExtendParam <p>当短信自定义模板含多个占位符时，平台只负责生成验证码值，其余占位符由调用方在此提供。  无需提供验证码对应的占位的值，验证码由云开发平台侧生成。 如果是命名占位的服务商的短信模板，这里的参数按照需要对应的占位的key和value，会按照对应的key和value在发送短信时，填充到模板中。 如果是序号占位的服务商的短信模板，这里的参数不需要key, 只需要填写对应的value, 会按照填写的顺序依次填充到模板中。</p><p>参数格式：必须是json类型的字符串</p>
                     * 
                     */
                    std::string GetSmsBYOTemplateExtendParam() const;

                    /**
                     * 设置<p>当短信自定义模板含多个占位符时，平台只负责生成验证码值，其余占位符由调用方在此提供。  无需提供验证码对应的占位的值，验证码由云开发平台侧生成。 如果是命名占位的服务商的短信模板，这里的参数按照需要对应的占位的key和value，会按照对应的key和value在发送短信时，填充到模板中。 如果是序号占位的服务商的短信模板，这里的参数不需要key, 只需要填写对应的value, 会按照填写的顺序依次填充到模板中。</p><p>参数格式：必须是json类型的字符串</p>
                     * @param _smsBYOTemplateExtendParam <p>当短信自定义模板含多个占位符时，平台只负责生成验证码值，其余占位符由调用方在此提供。  无需提供验证码对应的占位的值，验证码由云开发平台侧生成。 如果是命名占位的服务商的短信模板，这里的参数按照需要对应的占位的key和value，会按照对应的key和value在发送短信时，填充到模板中。 如果是序号占位的服务商的短信模板，这里的参数不需要key, 只需要填写对应的value, 会按照填写的顺序依次填充到模板中。</p><p>参数格式：必须是json类型的字符串</p>
                     * 
                     */
                    void SetSmsBYOTemplateExtendParam(const std::string& _smsBYOTemplateExtendParam);

                    /**
                     * 判断参数 SmsBYOTemplateExtendParam 是否已赋值
                     * @return SmsBYOTemplateExtendParam 是否已赋值
                     * 
                     */
                    bool SmsBYOTemplateExtendParamHasBeenSet() const;

                    /**
                     * 获取<p>短信验证码发送通道类型。</p><p>枚举值：</p><ul><li>template： 自定义短信模板配置，需要配置对应的短信服务商使用<br>腾讯云 · 凭据管理服务托管（keyID(云开发平台-扩展功能-授权管理界面获取， 如果不填会默认创建一个key) + ak/sk）<br>&quot;Config&quot;: {<br>  &quot;SmsBYOType&quot;: &quot;template&quot;,<br>  &quot;SmsProvider&quot;: &quot;tencent&quot;,<br>  &quot;SmsBYOAuthType&quot;: &quot;secret_key&quot;,<br>  &quot;SmsBYOSdkAppId&quot;: &quot;1400000000&quot;,<br>  &quot;SmsBYOSignName&quot;: &quot;签名&quot;,<br>  &quot;SmsBYOTemplateId&quot;: &quot;123456&quot;,<br>  &quot;SmsBYOCredentialKeyId&quot;: &quot;smsLoginKey_tencent_cn&quot;,<br>  &quot;SmsBYOSecretId&quot;: &quot;AKID-xxx&quot;,<br>  &quot;SmsBYOSecretKey&quot;: &quot;sk-xxx&quot;<br>}<br>腾讯云 · CAM 策略授权（仅限同一个uin账号下）<br>&quot;Config&quot;: {<br>  &quot;SmsBYOType&quot;: &quot;template&quot;,<br>  &quot;SmsProvider&quot;: &quot;tencent&quot;,<br>  &quot;SmsBYOAuthType&quot;: &quot;assume_role&quot;,<br>  &quot;SmsBYOSdkAppId&quot;: &quot;1400000000&quot;,<br>  &quot;SmsBYOSignName&quot;: &quot;签名&quot;,<br>  &quot;SmsBYOTemplateId&quot;: &quot;123456&quot;<br>}</li><li>function： 使用云函数作为短信发送通道，需配合 CloudFunction 参数使用</li></ul>
                     * @return SmsBYOType <p>短信验证码发送通道类型。</p><p>枚举值：</p><ul><li>template： 自定义短信模板配置，需要配置对应的短信服务商使用<br>腾讯云 · 凭据管理服务托管（keyID(云开发平台-扩展功能-授权管理界面获取， 如果不填会默认创建一个key) + ak/sk）<br>&quot;Config&quot;: {<br>  &quot;SmsBYOType&quot;: &quot;template&quot;,<br>  &quot;SmsProvider&quot;: &quot;tencent&quot;,<br>  &quot;SmsBYOAuthType&quot;: &quot;secret_key&quot;,<br>  &quot;SmsBYOSdkAppId&quot;: &quot;1400000000&quot;,<br>  &quot;SmsBYOSignName&quot;: &quot;签名&quot;,<br>  &quot;SmsBYOTemplateId&quot;: &quot;123456&quot;,<br>  &quot;SmsBYOCredentialKeyId&quot;: &quot;smsLoginKey_tencent_cn&quot;,<br>  &quot;SmsBYOSecretId&quot;: &quot;AKID-xxx&quot;,<br>  &quot;SmsBYOSecretKey&quot;: &quot;sk-xxx&quot;<br>}<br>腾讯云 · CAM 策略授权（仅限同一个uin账号下）<br>&quot;Config&quot;: {<br>  &quot;SmsBYOType&quot;: &quot;template&quot;,<br>  &quot;SmsProvider&quot;: &quot;tencent&quot;,<br>  &quot;SmsBYOAuthType&quot;: &quot;assume_role&quot;,<br>  &quot;SmsBYOSdkAppId&quot;: &quot;1400000000&quot;,<br>  &quot;SmsBYOSignName&quot;: &quot;签名&quot;,<br>  &quot;SmsBYOTemplateId&quot;: &quot;123456&quot;<br>}</li><li>function： 使用云函数作为短信发送通道，需配合 CloudFunction 参数使用</li></ul>
                     * 
                     */
                    std::string GetSmsBYOType() const;

                    /**
                     * 设置<p>短信验证码发送通道类型。</p><p>枚举值：</p><ul><li>template： 自定义短信模板配置，需要配置对应的短信服务商使用<br>腾讯云 · 凭据管理服务托管（keyID(云开发平台-扩展功能-授权管理界面获取， 如果不填会默认创建一个key) + ak/sk）<br>&quot;Config&quot;: {<br>  &quot;SmsBYOType&quot;: &quot;template&quot;,<br>  &quot;SmsProvider&quot;: &quot;tencent&quot;,<br>  &quot;SmsBYOAuthType&quot;: &quot;secret_key&quot;,<br>  &quot;SmsBYOSdkAppId&quot;: &quot;1400000000&quot;,<br>  &quot;SmsBYOSignName&quot;: &quot;签名&quot;,<br>  &quot;SmsBYOTemplateId&quot;: &quot;123456&quot;,<br>  &quot;SmsBYOCredentialKeyId&quot;: &quot;smsLoginKey_tencent_cn&quot;,<br>  &quot;SmsBYOSecretId&quot;: &quot;AKID-xxx&quot;,<br>  &quot;SmsBYOSecretKey&quot;: &quot;sk-xxx&quot;<br>}<br>腾讯云 · CAM 策略授权（仅限同一个uin账号下）<br>&quot;Config&quot;: {<br>  &quot;SmsBYOType&quot;: &quot;template&quot;,<br>  &quot;SmsProvider&quot;: &quot;tencent&quot;,<br>  &quot;SmsBYOAuthType&quot;: &quot;assume_role&quot;,<br>  &quot;SmsBYOSdkAppId&quot;: &quot;1400000000&quot;,<br>  &quot;SmsBYOSignName&quot;: &quot;签名&quot;,<br>  &quot;SmsBYOTemplateId&quot;: &quot;123456&quot;<br>}</li><li>function： 使用云函数作为短信发送通道，需配合 CloudFunction 参数使用</li></ul>
                     * @param _smsBYOType <p>短信验证码发送通道类型。</p><p>枚举值：</p><ul><li>template： 自定义短信模板配置，需要配置对应的短信服务商使用<br>腾讯云 · 凭据管理服务托管（keyID(云开发平台-扩展功能-授权管理界面获取， 如果不填会默认创建一个key) + ak/sk）<br>&quot;Config&quot;: {<br>  &quot;SmsBYOType&quot;: &quot;template&quot;,<br>  &quot;SmsProvider&quot;: &quot;tencent&quot;,<br>  &quot;SmsBYOAuthType&quot;: &quot;secret_key&quot;,<br>  &quot;SmsBYOSdkAppId&quot;: &quot;1400000000&quot;,<br>  &quot;SmsBYOSignName&quot;: &quot;签名&quot;,<br>  &quot;SmsBYOTemplateId&quot;: &quot;123456&quot;,<br>  &quot;SmsBYOCredentialKeyId&quot;: &quot;smsLoginKey_tencent_cn&quot;,<br>  &quot;SmsBYOSecretId&quot;: &quot;AKID-xxx&quot;,<br>  &quot;SmsBYOSecretKey&quot;: &quot;sk-xxx&quot;<br>}<br>腾讯云 · CAM 策略授权（仅限同一个uin账号下）<br>&quot;Config&quot;: {<br>  &quot;SmsBYOType&quot;: &quot;template&quot;,<br>  &quot;SmsProvider&quot;: &quot;tencent&quot;,<br>  &quot;SmsBYOAuthType&quot;: &quot;assume_role&quot;,<br>  &quot;SmsBYOSdkAppId&quot;: &quot;1400000000&quot;,<br>  &quot;SmsBYOSignName&quot;: &quot;签名&quot;,<br>  &quot;SmsBYOTemplateId&quot;: &quot;123456&quot;<br>}</li><li>function： 使用云函数作为短信发送通道，需配合 CloudFunction 参数使用</li></ul>
                     * 
                     */
                    void SetSmsBYOType(const std::string& _smsBYOType);

                    /**
                     * 判断参数 SmsBYOType 是否已赋值
                     * @return SmsBYOType 是否已赋值
                     * 
                     */
                    bool SmsBYOTypeHasBeenSet() const;

                    /**
                     * 获取<p>发送验证码的云函数名，当前仅支持 SendVerificationCode。</p><p>函数入参：</p><ul><li>Mobile：字符串（手机号，连续 E.164 格式，如 +8613800000000）</li><li>VerificationCode：字符串（验证码，如 123456）</li></ul><p>函数返回值：</p><ul><li>ErrorCode：int（0 表示成功，非 0 表示失败）</li><li>ErrorMessage：字符串（ErrorCode 非 0 时返回错误信息）</li></ul>
                     * @return SmsBYOFunctionName <p>发送验证码的云函数名，当前仅支持 SendVerificationCode。</p><p>函数入参：</p><ul><li>Mobile：字符串（手机号，连续 E.164 格式，如 +8613800000000）</li><li>VerificationCode：字符串（验证码，如 123456）</li></ul><p>函数返回值：</p><ul><li>ErrorCode：int（0 表示成功，非 0 表示失败）</li><li>ErrorMessage：字符串（ErrorCode 非 0 时返回错误信息）</li></ul>
                     * 
                     */
                    std::string GetSmsBYOFunctionName() const;

                    /**
                     * 设置<p>发送验证码的云函数名，当前仅支持 SendVerificationCode。</p><p>函数入参：</p><ul><li>Mobile：字符串（手机号，连续 E.164 格式，如 +8613800000000）</li><li>VerificationCode：字符串（验证码，如 123456）</li></ul><p>函数返回值：</p><ul><li>ErrorCode：int（0 表示成功，非 0 表示失败）</li><li>ErrorMessage：字符串（ErrorCode 非 0 时返回错误信息）</li></ul>
                     * @param _smsBYOFunctionName <p>发送验证码的云函数名，当前仅支持 SendVerificationCode。</p><p>函数入参：</p><ul><li>Mobile：字符串（手机号，连续 E.164 格式，如 +8613800000000）</li><li>VerificationCode：字符串（验证码，如 123456）</li></ul><p>函数返回值：</p><ul><li>ErrorCode：int（0 表示成功，非 0 表示失败）</li><li>ErrorMessage：字符串（ErrorCode 非 0 时返回错误信息）</li></ul>
                     * 
                     */
                    void SetSmsBYOFunctionName(const std::string& _smsBYOFunctionName);

                    /**
                     * 判断参数 SmsBYOFunctionName 是否已赋值
                     * @return SmsBYOFunctionName 是否已赋值
                     * 
                     */
                    bool SmsBYOFunctionNameHasBeenSet() const;

                    /**
                     * 获取<p>Google 登录总开关。默认 false。关闭后 /authorize?provider=google 与 signInWithIdToken（google issuer）均不可用</p>
                     * @return ExternalGoogleEnabled <p>Google 登录总开关。默认 false。关闭后 /authorize?provider=google 与 signInWithIdToken（google issuer）均不可用</p>
                     * 
                     */
                    bool GetExternalGoogleEnabled() const;

                    /**
                     * 设置<p>Google 登录总开关。默认 false。关闭后 /authorize?provider=google 与 signInWithIdToken（google issuer）均不可用</p>
                     * @param _externalGoogleEnabled <p>Google 登录总开关。默认 false。关闭后 /authorize?provider=google 与 signInWithIdToken（google issuer）均不可用</p>
                     * 
                     */
                    void SetExternalGoogleEnabled(const bool& _externalGoogleEnabled);

                    /**
                     * 判断参数 ExternalGoogleEnabled 是否已赋值
                     * @return ExternalGoogleEnabled 是否已赋值
                     * 
                     */
                    bool ExternalGoogleEnabledHasBeenSet() const;

                    /**
                     * 获取<p>Google Cloud Console 创建的 OAuth Client ID（通常是 xxx.apps.googleusercontent.com）。</p>
                     * @return ExternalGoogleClientId <p>Google Cloud Console 创建的 OAuth Client ID（通常是 xxx.apps.googleusercontent.com）。</p>
                     * 
                     */
                    std::string GetExternalGoogleClientId() const;

                    /**
                     * 设置<p>Google Cloud Console 创建的 OAuth Client ID（通常是 xxx.apps.googleusercontent.com）。</p>
                     * @param _externalGoogleClientId <p>Google Cloud Console 创建的 OAuth Client ID（通常是 xxx.apps.googleusercontent.com）。</p>
                     * 
                     */
                    void SetExternalGoogleClientId(const std::string& _externalGoogleClientId);

                    /**
                     * 判断参数 ExternalGoogleClientId 是否已赋值
                     * @return ExternalGoogleClientId 是否已赋值
                     * 
                     */
                    bool ExternalGoogleClientIdHasBeenSet() const;

                    /**
                     * 获取<p>Google Client Id对应的Client Secret（GOCSPX- 前缀）。</p>
                     * @return ExternalGoogleSecret <p>Google Client Id对应的Client Secret（GOCSPX- 前缀）。</p>
                     * 
                     */
                    std::string GetExternalGoogleSecret() const;

                    /**
                     * 设置<p>Google Client Id对应的Client Secret（GOCSPX- 前缀）。</p>
                     * @param _externalGoogleSecret <p>Google Client Id对应的Client Secret（GOCSPX- 前缀）。</p>
                     * 
                     */
                    void SetExternalGoogleSecret(const std::string& _externalGoogleSecret);

                    /**
                     * 判断参数 ExternalGoogleSecret 是否已赋值
                     * @return ExternalGoogleSecret 是否已赋值
                     * 
                     */
                    bool ExternalGoogleSecretHasBeenSet() const;

                    /**
                     * 获取<p>Google附加的Client ID。<br>在主 Client ID 之外，追加该 provider 可接受的其他 Client ID，用于 id_token 的 aud 校验白名单。仅 grant_type=id_token 登录（原生 SDK 登录）；授权码流程只用主 Client ID。<br>使用场景：<br>Web / iOS / Android 在 Google Cloud Console 是三个独立 OAuth Client，client_id 各不相同。原生端用 Google SDK 登录拿到的 id_token，其 aud 是平台自己的 client_id，不是 Web 端的。不配则报 Unacceptable audience in id_token。</p>
                     * @return ExternalGoogleAdditionalClientIds <p>Google附加的Client ID。<br>在主 Client ID 之外，追加该 provider 可接受的其他 Client ID，用于 id_token 的 aud 校验白名单。仅 grant_type=id_token 登录（原生 SDK 登录）；授权码流程只用主 Client ID。<br>使用场景：<br>Web / iOS / Android 在 Google Cloud Console 是三个独立 OAuth Client，client_id 各不相同。原生端用 Google SDK 登录拿到的 id_token，其 aud 是平台自己的 client_id，不是 Web 端的。不配则报 Unacceptable audience in id_token。</p>
                     * 
                     */
                    std::string GetExternalGoogleAdditionalClientIds() const;

                    /**
                     * 设置<p>Google附加的Client ID。<br>在主 Client ID 之外，追加该 provider 可接受的其他 Client ID，用于 id_token 的 aud 校验白名单。仅 grant_type=id_token 登录（原生 SDK 登录）；授权码流程只用主 Client ID。<br>使用场景：<br>Web / iOS / Android 在 Google Cloud Console 是三个独立 OAuth Client，client_id 各不相同。原生端用 Google SDK 登录拿到的 id_token，其 aud 是平台自己的 client_id，不是 Web 端的。不配则报 Unacceptable audience in id_token。</p>
                     * @param _externalGoogleAdditionalClientIds <p>Google附加的Client ID。<br>在主 Client ID 之外，追加该 provider 可接受的其他 Client ID，用于 id_token 的 aud 校验白名单。仅 grant_type=id_token 登录（原生 SDK 登录）；授权码流程只用主 Client ID。<br>使用场景：<br>Web / iOS / Android 在 Google Cloud Console 是三个独立 OAuth Client，client_id 各不相同。原生端用 Google SDK 登录拿到的 id_token，其 aud 是平台自己的 client_id，不是 Web 端的。不配则报 Unacceptable audience in id_token。</p>
                     * 
                     */
                    void SetExternalGoogleAdditionalClientIds(const std::string& _externalGoogleAdditionalClientIds);

                    /**
                     * 判断参数 ExternalGoogleAdditionalClientIds 是否已赋值
                     * @return ExternalGoogleAdditionalClientIds 是否已赋值
                     * 
                     */
                    bool ExternalGoogleAdditionalClientIdsHasBeenSet() const;

                    /**
                     * 获取<p>Google跳过 OIDC id_token 的 nonce 校验。默认 false。仅当第三方端自身不回传 nonce 时才开，开启会削弱重放防护，生产不建议</p>
                     * @return ExternalGoogleSkipNonceCheck <p>Google跳过 OIDC id_token 的 nonce 校验。默认 false。仅当第三方端自身不回传 nonce 时才开，开启会削弱重放防护，生产不建议</p>
                     * 
                     */
                    bool GetExternalGoogleSkipNonceCheck() const;

                    /**
                     * 设置<p>Google跳过 OIDC id_token 的 nonce 校验。默认 false。仅当第三方端自身不回传 nonce 时才开，开启会削弱重放防护，生产不建议</p>
                     * @param _externalGoogleSkipNonceCheck <p>Google跳过 OIDC id_token 的 nonce 校验。默认 false。仅当第三方端自身不回传 nonce 时才开，开启会削弱重放防护，生产不建议</p>
                     * 
                     */
                    void SetExternalGoogleSkipNonceCheck(const bool& _externalGoogleSkipNonceCheck);

                    /**
                     * 判断参数 ExternalGoogleSkipNonceCheck 是否已赋值
                     * @return ExternalGoogleSkipNonceCheck 是否已赋值
                     * 
                     */
                    bool ExternalGoogleSkipNonceCheckHasBeenSet() const;

                private:

                    /**
                     * <p>启用自定义OAuth Provider</p>
                     */
                    bool m_customOauthEnabled;
                    bool m_customOauthEnabledHasBeenSet;

                    /**
                     * <p>关闭注册</p>
                     */
                    bool m_disableSignup;
                    bool m_disableSignupHasBeenSet;

                    /**
                     * <p>允许匿名用户</p>
                     */
                    bool m_externalAnonymousUsersEnabled;
                    bool m_externalAnonymousUsersEnabledHasBeenSet;

                    /**
                     * <p>Apple 附加client id。<br>在主 Client ID 之外，追加该 provider 可接受的其他 Client ID，用于 id_token 的 aud 校验白名单。仅 grant_type=id_token 登录（原生 SDK 登录）；授权码流程只用主 Client ID。<br>使用场景：<br>Apple 的 Web 登录用 Services ID，iOS/macOS 原生「Sign in with Apple」用 App Bundle ID，两者 ID 不同，都需被接受。</p>
                     */
                    std::string m_externalAppleAdditionalClientIds;
                    bool m_externalAppleAdditionalClientIdsHasBeenSet;

                    /**
                     * <p>apple OAuth client id</p>
                     */
                    std::string m_externalAppleClientId;
                    bool m_externalAppleClientIdHasBeenSet;

                    /**
                     * <p>apple 启用开关</p>
                     */
                    bool m_externalAppleEnabled;
                    bool m_externalAppleEnabledHasBeenSet;

                    /**
                     * <p>apple OAuth client secret(敏感)</p>
                     */
                    std::string m_externalAppleSecret;
                    bool m_externalAppleSecretHasBeenSet;

                    /**
                     * <p>启用邮箱登录</p>
                     */
                    bool m_externalEmailEnabled;
                    bool m_externalEmailEnabledHasBeenSet;

                    /**
                     * <p>启用邮箱MagicLink</p>
                     */
                    bool m_externalEmailMagicLinkEnabled;
                    bool m_externalEmailMagicLinkEnabledHasBeenSet;

                    /**
                     * <p>github OAuth client id</p>
                     */
                    std::string m_externalGithubClientId;
                    bool m_externalGithubClientIdHasBeenSet;

                    /**
                     * <p>github 启用开关</p>
                     */
                    bool m_externalGithubEnabled;
                    bool m_externalGithubEnabledHasBeenSet;

                    /**
                     * <p>github OAuth client secret(敏感)</p>
                     */
                    std::string m_externalGithubSecret;
                    bool m_externalGithubSecretHasBeenSet;

                    /**
                     * <p>启用手机号登录</p>
                     */
                    bool m_externalPhoneEnabled;
                    bool m_externalPhoneEnabledHasBeenSet;

                    /**
                     * <p>OAuth默认回调URL</p>
                     */
                    std::string m_externalRedirectUrl;
                    bool m_externalRedirectUrlHasBeenSet;

                    /**
                     * <p>JWT过期时间(秒)</p>
                     */
                    int64_t m_jwtExp;
                    bool m_jwtExpHasBeenSet;

                    /**
                     * <p>允许未验证邮箱登录</p>
                     */
                    bool m_mailerAllowUnverifiedEmailSignIns;
                    bool m_mailerAllowUnverifiedEmailSignInsHasBeenSet;

                    /**
                     * <p>免邮箱验证</p>
                     */
                    bool m_mailerAUTOCONFIRM;
                    bool m_mailerAUTOCONFIRMHasBeenSet;

                    /**
                     * <p>邮件OTP过期(秒)</p>
                     */
                    int64_t m_mailerOtpExp;
                    bool m_mailerOtpExpHasBeenSet;

                    /**
                     * <p>邮件OTP长度</p>
                     */
                    int64_t m_mailerOtpLength;
                    bool m_mailerOtpLengthHasBeenSet;

                    /**
                     * <p>安全邮箱变更</p>
                     */
                    bool m_mailerSecureEmailChangeEnabled;
                    bool m_mailerSecureEmailChangeEnabledHasBeenSet;

                    /**
                     * <p>确认邮件主题</p>
                     */
                    std::string m_mailerSubjectsConfirmation;
                    bool m_mailerSubjectsConfirmationHasBeenSet;

                    /**
                     * <p>邮箱变更邮件主题</p>
                     */
                    std::string m_mailerSubjectsEmailChange;
                    bool m_mailerSubjectsEmailChangeHasBeenSet;

                    /**
                     * <p>邀请邮件主题</p>
                     */
                    std::string m_mailerSubjectsInvite;
                    bool m_mailerSubjectsInviteHasBeenSet;

                    /**
                     * <p>魔法链接邮件主题</p>
                     */
                    std::string m_mailerSubjectsMagicLink;
                    bool m_mailerSubjectsMagicLinkHasBeenSet;

                    /**
                     * <p>重认证邮件主题</p>
                     */
                    std::string m_mailerSubjectsREAUTHENTICATION;
                    bool m_mailerSubjectsREAUTHENTICATIONHasBeenSet;

                    /**
                     * <p>密码恢复邮件主题</p>
                     */
                    std::string m_mailerSubjectsRecovery;
                    bool m_mailerSubjectsRecoveryHasBeenSet;

                    /**
                     * <p>密码已变更通知邮件主题</p>
                     */
                    std::string m_mailerSubjectsPasswordChangedNotification;
                    bool m_mailerSubjectsPasswordChangedNotificationHasBeenSet;

                    /**
                     * <p>邮箱已变更通知邮件主题</p>
                     */
                    std::string m_mailerSubjectsEmailChangedNotification;
                    bool m_mailerSubjectsEmailChangedNotificationHasBeenSet;

                    /**
                     * <p>手机号已变更通知邮件主题</p>
                     */
                    std::string m_mailerSubjectsPhoneChangedNotification;
                    bool m_mailerSubjectsPhoneChangedNotificationHasBeenSet;

                    /**
                     * <p>身份已绑定通知邮件主题</p>
                     */
                    std::string m_mailerSubjectsIdentityLinkedNotification;
                    bool m_mailerSubjectsIdentityLinkedNotificationHasBeenSet;

                    /**
                     * <p>身份已解绑通知邮件主题</p>
                     */
                    std::string m_mailerSubjectsIdentityUnLinkedNotification;
                    bool m_mailerSubjectsIdentityUnLinkedNotificationHasBeenSet;

                    /**
                     * <p>MFA因子已绑定通知邮件主题</p>
                     */
                    std::string m_mailerSubjectsMfaFactorEnrolledNotification;
                    bool m_mailerSubjectsMfaFactorEnrolledNotificationHasBeenSet;

                    /**
                     * <p>MFA因子已解绑通知邮件主题</p>
                     */
                    std::string m_mailerSubjectsMfaFactorUnEnrolledNotification;
                    bool m_mailerSubjectsMfaFactorUnEnrolledNotificationHasBeenSet;

                    /**
                     * <p>确认邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_CONFIRMATION_CONTENT;非空时直接作邮件正文)</p>
                     */
                    std::string m_mailerTemplatesConfirmationContent;
                    bool m_mailerTemplatesConfirmationContentHasBeenSet;

                    /**
                     * <p>邮箱变更邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_EMAIL_CHANGE_CONTENT;非空时直接作邮件正文)</p>
                     */
                    std::string m_mailerTemplatesEmailChangeContent;
                    bool m_mailerTemplatesEmailChangeContentHasBeenSet;

                    /**
                     * <p>邀请邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_INVITE_CONTENT;非空时直接作邮件正文)</p>
                     */
                    std::string m_mailerTemplatesInviteContent;
                    bool m_mailerTemplatesInviteContentHasBeenSet;

                    /**
                     * <p>魔法链接邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_MAGIC_LINK_CONTENT;非空时直接作邮件正文)</p>
                     */
                    std::string m_mailerTemplatesMagicLinkContent;
                    bool m_mailerTemplatesMagicLinkContentHasBeenSet;

                    /**
                     * <p>重认证邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_REAUTHENTICATION_CONTENT;非空时直接作邮件正文)</p>
                     */
                    std::string m_mailerTemplatesREAUTHENTICATIONContent;
                    bool m_mailerTemplatesREAUTHENTICATIONContentHasBeenSet;

                    /**
                     * <p>密码恢复邮件模板正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_RECOVERY_CONTENT;非空时直接作邮件正文)</p>
                     */
                    std::string m_mailerTemplatesRecoveryContent;
                    bool m_mailerTemplatesRecoveryContentHasBeenSet;

                    /**
                     * <p>密码已变更通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_PASSWORD_CHANGED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     */
                    std::string m_mailerTemplatesPasswordChangedNotificationContent;
                    bool m_mailerTemplatesPasswordChangedNotificationContentHasBeenSet;

                    /**
                     * <p>邮箱已变更通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_EMAIL_CHANGED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     */
                    std::string m_mailerTemplatesEmailChangedNotificationContent;
                    bool m_mailerTemplatesEmailChangedNotificationContentHasBeenSet;

                    /**
                     * <p>手机号已变更通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_PHONE_CHANGED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     */
                    std::string m_mailerTemplatesPhoneChangedNotificationContent;
                    bool m_mailerTemplatesPhoneChangedNotificationContentHasBeenSet;

                    /**
                     * <p>身份已绑定通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_IDENTITY_LINKED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     */
                    std::string m_mailerTemplatesIdentityLinkedNotificationContent;
                    bool m_mailerTemplatesIdentityLinkedNotificationContentHasBeenSet;

                    /**
                     * <p>身份已解绑通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_IDENTITY_UNLINKED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     */
                    std::string m_mailerTemplatesIdentityUnLinkedNotificationContent;
                    bool m_mailerTemplatesIdentityUnLinkedNotificationContentHasBeenSet;

                    /**
                     * <p>MFA因子已绑定通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_MFA_FACTOR_ENROLLED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     */
                    std::string m_mailerTemplatesMfaFactorEnrolledNotificationContent;
                    bool m_mailerTemplatesMfaFactorEnrolledNotificationContentHasBeenSet;

                    /**
                     * <p>MFA因子已解绑通知邮件正文(内联HTML,对齐Supabase Management API的MAILER_TEMPLATES_MFA_FACTOR_UNENROLLED_NOTIFICATION_CONTENT;非空时直接作邮件正文)</p>
                     */
                    std::string m_mailerTemplatesMfaFactorUnEnrolledNotificationContent;
                    bool m_mailerTemplatesMfaFactorUnEnrolledNotificationContentHasBeenSet;

                    /**
                     * <p>启用密码已变更通知邮件(对齐Supabase MAILER_NOTIFICATIONS_PASSWORD_CHANGED_ENABLED)</p>
                     */
                    bool m_mailerNotificationsPasswordChangedEnabled;
                    bool m_mailerNotificationsPasswordChangedEnabledHasBeenSet;

                    /**
                     * <p>启用邮箱已变更通知邮件(对齐Supabase MAILER_NOTIFICATIONS_EMAIL_CHANGED_ENABLED)</p>
                     */
                    bool m_mailerNotificationsEmailChangedEnabled;
                    bool m_mailerNotificationsEmailChangedEnabledHasBeenSet;

                    /**
                     * <p>启用手机号已变更通知邮件(对齐Supabase MAILER_NOTIFICATIONS_PHONE_CHANGED_ENABLED)</p>
                     */
                    bool m_mailerNotificationsPhoneChangedEnabled;
                    bool m_mailerNotificationsPhoneChangedEnabledHasBeenSet;

                    /**
                     * <p>启用身份已绑定通知邮件(对齐Supabase MAILER_NOTIFICATIONS_IDENTITY_LINKED_ENABLED)</p>
                     */
                    bool m_mailerNotificationsIdentityLinkedEnabled;
                    bool m_mailerNotificationsIdentityLinkedEnabledHasBeenSet;

                    /**
                     * <p>启用身份已解绑通知邮件(对齐Supabase MAILER_NOTIFICATIONS_IDENTITY_UNLINKED_ENABLED)</p>
                     */
                    bool m_mailerNotificationsIdentityUnLinkedEnabled;
                    bool m_mailerNotificationsIdentityUnLinkedEnabledHasBeenSet;

                    /**
                     * <p>启用MFA因子已绑定通知邮件(对齐Supabase MAILER_NOTIFICATIONS_MFA_FACTOR_ENROLLED_ENABLED)</p>
                     */
                    bool m_mailerNotificationsMfaFactorEnrolledEnabled;
                    bool m_mailerNotificationsMfaFactorEnrolledEnabledHasBeenSet;

                    /**
                     * <p>启用MFA因子已解绑通知邮件(对齐Supabase MAILER_NOTIFICATIONS_MFA_FACTOR_UNENROLLED_ENABLED)</p>
                     */
                    bool m_mailerNotificationsMfaFactorUnEnrolledEnabled;
                    bool m_mailerNotificationsMfaFactorUnEnrolledEnabledHasBeenSet;

                    /**
                     * <p>确认邮件回跳URL相对路径</p>
                     */
                    std::string m_mailerUrlPathsConfirmation;
                    bool m_mailerUrlPathsConfirmationHasBeenSet;

                    /**
                     * <p>邮箱变更邮件回跳URL相对路径</p>
                     */
                    std::string m_mailerUrlPathsEmailChange;
                    bool m_mailerUrlPathsEmailChangeHasBeenSet;

                    /**
                     * <p>邀请邮件回跳URL相对路径</p>
                     */
                    std::string m_mailerUrlPathsInvite;
                    bool m_mailerUrlPathsInviteHasBeenSet;

                    /**
                     * <p>密码恢复邮件回跳URL相对路径</p>
                     */
                    std::string m_mailerUrlPathsRecovery;
                    bool m_mailerUrlPathsRecoveryHasBeenSet;

                    /**
                     * <p>密码最短长度</p>
                     */
                    int64_t m_passwordMinLength;
                    bool m_passwordMinLengthHasBeenSet;

                    /**
                     * <p>密码必需字符类别</p>
                     */
                    std::string m_passwordRequiredCharacters;
                    bool m_passwordRequiredCharactersHasBeenSet;

                    /**
                     * <p>匿名用户请求上限</p>
                     */
                    int64_t m_rateLimitAnonymousUsers;
                    bool m_rateLimitAnonymousUsersHasBeenSet;

                    /**
                     * <p>每小时发信上限</p>
                     */
                    int64_t m_rateLimitEmailSent;
                    bool m_rateLimitEmailSentHasBeenSet;

                    /**
                     * <p>每小时OTP上限</p>
                     */
                    int64_t m_rateLimitOtp;
                    bool m_rateLimitOtpHasBeenSet;

                    /**
                     * <p>每小时发短信上限</p>
                     */
                    int64_t m_rateLimitSmsSent;
                    bool m_rateLimitSmsSentHasBeenSet;

                    /**
                     * <p>5分钟token refresh上限</p>
                     */
                    int64_t m_rateLimitTokenRefresh;
                    bool m_rateLimitTokenRefreshHasBeenSet;

                    /**
                     * <p>5分钟verify上限</p>
                     */
                    int64_t m_rateLimitVerify;
                    bool m_rateLimitVerifyHasBeenSet;

                    /**
                     * <p>允许加密断言</p>
                     */
                    bool m_samlAllowEncryptedAssertions;
                    bool m_samlAllowEncryptedAssertionsHasBeenSet;

                    /**
                     * <p>启用SAML</p>
                     */
                    bool m_samlEnabled;
                    bool m_samlEnabledHasBeenSet;

                    /**
                     * <p>SAML对外URL</p>
                     */
                    std::string m_samlExternalUrl;
                    bool m_samlExternalUrlHasBeenSet;

                    /**
                     * <p>启用CAPTCHA</p>
                     */
                    bool m_securityCaptchaEnabled;
                    bool m_securityCaptchaEnabledHasBeenSet;

                    /**
                     * <p>CAPTCHA提供商(hcaptcha/turnstile)</p>
                     */
                    std::string m_securityCaptchaProvider;
                    bool m_securityCaptchaProviderHasBeenSet;

                    /**
                     * <p>CAPTCHA密钥(敏感)</p>
                     */
                    std::string m_securityCaptchaSecret;
                    bool m_securityCaptchaSecretHasBeenSet;

                    /**
                     * <p>允许手动绑定identity</p>
                     */
                    bool m_securityManualLinkingEnabled;
                    bool m_securityManualLinkingEnabledHasBeenSet;

                    /**
                     * <p>refresh token复用窗口(秒)</p>
                     */
                    int64_t m_securityRefreshTokenReuseInterval;
                    bool m_securityRefreshTokenReuseIntervalHasBeenSet;

                    /**
                     * <p>SecurityUpdatePwdReAuth</p>
                     */
                    bool m_securityUpdatePwdReAuth;
                    bool m_securityUpdatePwdReAuthHasBeenSet;

                    /**
                     * <p>主站URL</p>
                     */
                    std::string m_siteUrl;
                    bool m_siteUrlHasBeenSet;

                    /**
                     * <p>是否免短信验证直接确认手机号</p>
                     */
                    bool m_smsAUTOCONFIRM;
                    bool m_smsAUTOCONFIRMHasBeenSet;

                    /**
                     * <p>同一手机号最短发信间隔(秒)</p>
                     */
                    int64_t m_smsMaxFrequency;
                    bool m_smsMaxFrequencyHasBeenSet;

                    /**
                     * <p>短信OTP过期时间(秒)</p>
                     */
                    int64_t m_smsOtpExp;
                    bool m_smsOtpExpHasBeenSet;

                    /**
                     * <p>短信OTP长度</p>
                     */
                    int64_t m_smsOtpLength;
                    bool m_smsOtpLengthHasBeenSet;

                    /**
                     * <p>短信服务商(twilio/messagebird/textlocal/vonage等)</p>
                     */
                    std::string m_smsProvider;
                    bool m_smsProviderHasBeenSet;

                    /**
                     * <p>测试用固定OTP(手机号:验证码,多个逗号分隔)</p>
                     */
                    std::string m_smsTestOtp;
                    bool m_smsTestOtpHasBeenSet;

                    /**
                     * <p>SMTP管理员邮箱</p>
                     */
                    std::string m_smtpAdminEmail;
                    bool m_smtpAdminEmailHasBeenSet;

                    /**
                     * <p>自定义SMTP头(JSON)</p>
                     */
                    std::string m_smtpHeaders;
                    bool m_smtpHeadersHasBeenSet;

                    /**
                     * <p>SMTP主机</p>
                     */
                    std::string m_smtpHost;
                    bool m_smtpHostHasBeenSet;

                    /**
                     * <p>SMTP日志</p>
                     */
                    bool m_smtpLoggingEnabled;
                    bool m_smtpLoggingEnabledHasBeenSet;

                    /**
                     * <p>最短发信间隔(秒)</p>
                     */
                    int64_t m_smtpMaxFrequency;
                    bool m_smtpMaxFrequencyHasBeenSet;

                    /**
                     * <p>SMTP密码(敏感)</p>
                     */
                    std::string m_smtpPass;
                    bool m_smtpPassHasBeenSet;

                    /**
                     * <p>SMTP端口</p>
                     */
                    int64_t m_smtpPort;
                    bool m_smtpPortHasBeenSet;

                    /**
                     * <p>发件人名称</p>
                     */
                    std::string m_smtpSenderName;
                    bool m_smtpSenderNameHasBeenSet;

                    /**
                     * <p>SMTP用户</p>
                     */
                    std::string m_smtpUser;
                    bool m_smtpUserHasBeenSet;

                    /**
                     * <p>重定向白名单(CSV)</p>
                     */
                    std::string m_uriAllowList;
                    bool m_uriAllowListHasBeenSet;

                    /**
                     * <p>更新时需要输入当前密码</p>
                     */
                    bool m_securityUpdatePwdCurrentPwd;
                    bool m_securityUpdatePwdCurrentPwdHasBeenSet;

                    /**
                     * <p>允许没有电子邮件地址的用户使用</p>
                     */
                    bool m_externalAppleEmailOptional;
                    bool m_externalAppleEmailOptionalHasBeenSet;

                    /**
                     * <p>测试OTP有效期截止时间</p>
                     */
                    std::string m_smsTestOtpValidUntil;
                    bool m_smsTestOtpValidUntilHasBeenSet;

                    /**
                     * <p>BYO短信授权方式(secret_key=自填密钥,默认;assume_role=CAM策略授权,仅腾讯云,发送时按envID取STS临时凭证,无需托管密钥)</p>
                     */
                    std::string m_smsBYOAuthType;
                    bool m_smsBYOAuthTypeHasBeenSet;

                    /**
                     * <p>BYO短信 SecretId(阿里云为AccessKey ID;auth_type=secret_key时必填,明文存储可回显)</p>
                     */
                    std::string m_smsBYOSecretId;
                    bool m_smsBYOSecretIdHasBeenSet;

                    /**
                     * <p>BYO短信 SecretKey(阿里云为AccessKey Secret;敏感,加密落库,回读掩码)</p>
                     */
                    std::string m_smsBYOSecretKey;
                    bool m_smsBYOSecretKeyHasBeenSet;

                    /**
                     * <p>BYO短信凭据keyID(凭据管理服务托管密钥的引用,与自填密钥二选一)</p>
                     */
                    std::string m_smsBYOCredentialKeyId;
                    bool m_smsBYOCredentialKeyIdHasBeenSet;

                    /**
                     * <p>腾讯云短信 SDK AppId(仅腾讯云;阿里云无需填写)</p>
                     */
                    std::string m_smsBYOSdkAppId;
                    bool m_smsBYOSdkAppIdHasBeenSet;

                    /**
                     * <p>短信签名(腾讯云/阿里云通用)</p>
                     */
                    std::string m_smsBYOSignName;
                    bool m_smsBYOSignNameHasBeenSet;

                    /**
                     * <p>短信模板ID(阿里云填模板CODE;模板变量固定为${code})</p>
                     */
                    std::string m_smsBYOTemplateId;
                    bool m_smsBYOTemplateIdHasBeenSet;

                    /**
                     * <p>短信SenderId(可选,仅腾讯云国际/港澳台短信,国内必须为空)</p>
                     */
                    std::string m_smsBYOSenderId;
                    bool m_smsBYOSenderIdHasBeenSet;

                    /**
                     * <p>当短信自定义模板含多个占位符时，平台只负责生成验证码值，其余占位符由调用方在此提供。  无需提供验证码对应的占位的值，验证码由云开发平台侧生成。 如果是命名占位的服务商的短信模板，这里的参数按照需要对应的占位的key和value，会按照对应的key和value在发送短信时，填充到模板中。 如果是序号占位的服务商的短信模板，这里的参数不需要key, 只需要填写对应的value, 会按照填写的顺序依次填充到模板中。</p><p>参数格式：必须是json类型的字符串</p>
                     */
                    std::string m_smsBYOTemplateExtendParam;
                    bool m_smsBYOTemplateExtendParamHasBeenSet;

                    /**
                     * <p>短信验证码发送通道类型。</p><p>枚举值：</p><ul><li>template： 自定义短信模板配置，需要配置对应的短信服务商使用<br>腾讯云 · 凭据管理服务托管（keyID(云开发平台-扩展功能-授权管理界面获取， 如果不填会默认创建一个key) + ak/sk）<br>&quot;Config&quot;: {<br>  &quot;SmsBYOType&quot;: &quot;template&quot;,<br>  &quot;SmsProvider&quot;: &quot;tencent&quot;,<br>  &quot;SmsBYOAuthType&quot;: &quot;secret_key&quot;,<br>  &quot;SmsBYOSdkAppId&quot;: &quot;1400000000&quot;,<br>  &quot;SmsBYOSignName&quot;: &quot;签名&quot;,<br>  &quot;SmsBYOTemplateId&quot;: &quot;123456&quot;,<br>  &quot;SmsBYOCredentialKeyId&quot;: &quot;smsLoginKey_tencent_cn&quot;,<br>  &quot;SmsBYOSecretId&quot;: &quot;AKID-xxx&quot;,<br>  &quot;SmsBYOSecretKey&quot;: &quot;sk-xxx&quot;<br>}<br>腾讯云 · CAM 策略授权（仅限同一个uin账号下）<br>&quot;Config&quot;: {<br>  &quot;SmsBYOType&quot;: &quot;template&quot;,<br>  &quot;SmsProvider&quot;: &quot;tencent&quot;,<br>  &quot;SmsBYOAuthType&quot;: &quot;assume_role&quot;,<br>  &quot;SmsBYOSdkAppId&quot;: &quot;1400000000&quot;,<br>  &quot;SmsBYOSignName&quot;: &quot;签名&quot;,<br>  &quot;SmsBYOTemplateId&quot;: &quot;123456&quot;<br>}</li><li>function： 使用云函数作为短信发送通道，需配合 CloudFunction 参数使用</li></ul>
                     */
                    std::string m_smsBYOType;
                    bool m_smsBYOTypeHasBeenSet;

                    /**
                     * <p>发送验证码的云函数名，当前仅支持 SendVerificationCode。</p><p>函数入参：</p><ul><li>Mobile：字符串（手机号，连续 E.164 格式，如 +8613800000000）</li><li>VerificationCode：字符串（验证码，如 123456）</li></ul><p>函数返回值：</p><ul><li>ErrorCode：int（0 表示成功，非 0 表示失败）</li><li>ErrorMessage：字符串（ErrorCode 非 0 时返回错误信息）</li></ul>
                     */
                    std::string m_smsBYOFunctionName;
                    bool m_smsBYOFunctionNameHasBeenSet;

                    /**
                     * <p>Google 登录总开关。默认 false。关闭后 /authorize?provider=google 与 signInWithIdToken（google issuer）均不可用</p>
                     */
                    bool m_externalGoogleEnabled;
                    bool m_externalGoogleEnabledHasBeenSet;

                    /**
                     * <p>Google Cloud Console 创建的 OAuth Client ID（通常是 xxx.apps.googleusercontent.com）。</p>
                     */
                    std::string m_externalGoogleClientId;
                    bool m_externalGoogleClientIdHasBeenSet;

                    /**
                     * <p>Google Client Id对应的Client Secret（GOCSPX- 前缀）。</p>
                     */
                    std::string m_externalGoogleSecret;
                    bool m_externalGoogleSecretHasBeenSet;

                    /**
                     * <p>Google附加的Client ID。<br>在主 Client ID 之外，追加该 provider 可接受的其他 Client ID，用于 id_token 的 aud 校验白名单。仅 grant_type=id_token 登录（原生 SDK 登录）；授权码流程只用主 Client ID。<br>使用场景：<br>Web / iOS / Android 在 Google Cloud Console 是三个独立 OAuth Client，client_id 各不相同。原生端用 Google SDK 登录拿到的 id_token，其 aud 是平台自己的 client_id，不是 Web 端的。不配则报 Unacceptable audience in id_token。</p>
                     */
                    std::string m_externalGoogleAdditionalClientIds;
                    bool m_externalGoogleAdditionalClientIdsHasBeenSet;

                    /**
                     * <p>Google跳过 OIDC id_token 的 nonce 校验。默认 false。仅当第三方端自身不回传 nonce 时才开，开启会削弱重放防护，生产不建议</p>
                     */
                    bool m_externalGoogleSkipNonceCheck;
                    bool m_externalGoogleSkipNonceCheckHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_AUTHCONFIG_H_
