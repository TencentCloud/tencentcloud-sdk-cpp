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
                     * <p>启用手机号登录</p>
                     */
                    bool m_externalPhoneEnabled;
                    bool m_externalPhoneEnabledHasBeenSet;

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
                     * <p>是否免短信验证直接确认手机号</p>
                     */
                    bool m_smsAUTOCONFIRM;
                    bool m_smsAUTOCONFIRMHasBeenSet;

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
