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

#include <tencentcloud/tcb/v20180608/model/AuthConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcb::V20180608::Model;
using namespace std;

AuthConfig::AuthConfig() :
    m_customOauthEnabledHasBeenSet(false),
    m_disableSignupHasBeenSet(false),
    m_externalAnonymousUsersEnabledHasBeenSet(false),
    m_externalAppleAdditionalClientIdsHasBeenSet(false),
    m_externalAppleClientIdHasBeenSet(false),
    m_externalAppleEnabledHasBeenSet(false),
    m_externalAppleSecretHasBeenSet(false),
    m_externalEmailEnabledHasBeenSet(false),
    m_externalEmailMagicLinkEnabledHasBeenSet(false),
    m_externalPhoneEnabledHasBeenSet(false),
    m_mailerAllowUnverifiedEmailSignInsHasBeenSet(false),
    m_mailerAUTOCONFIRMHasBeenSet(false),
    m_mailerOtpExpHasBeenSet(false),
    m_mailerOtpLengthHasBeenSet(false),
    m_mailerSecureEmailChangeEnabledHasBeenSet(false),
    m_rateLimitAnonymousUsersHasBeenSet(false),
    m_rateLimitEmailSentHasBeenSet(false),
    m_rateLimitOtpHasBeenSet(false),
    m_rateLimitSmsSentHasBeenSet(false),
    m_rateLimitTokenRefreshHasBeenSet(false),
    m_rateLimitVerifyHasBeenSet(false),
    m_smsAUTOCONFIRMHasBeenSet(false),
    m_smsOtpExpHasBeenSet(false),
    m_smsOtpLengthHasBeenSet(false),
    m_smsProviderHasBeenSet(false),
    m_smsTestOtpHasBeenSet(false),
    m_smtpAdminEmailHasBeenSet(false),
    m_smtpHeadersHasBeenSet(false),
    m_smtpHostHasBeenSet(false),
    m_smtpLoggingEnabledHasBeenSet(false),
    m_smtpMaxFrequencyHasBeenSet(false),
    m_smtpPassHasBeenSet(false),
    m_smtpPortHasBeenSet(false),
    m_smtpSenderNameHasBeenSet(false),
    m_smtpUserHasBeenSet(false),
    m_uriAllowListHasBeenSet(false),
    m_securityUpdatePwdCurrentPwdHasBeenSet(false),
    m_externalAppleEmailOptionalHasBeenSet(false),
    m_smsTestOtpValidUntilHasBeenSet(false),
    m_smsBYOAuthTypeHasBeenSet(false),
    m_smsBYOSecretIdHasBeenSet(false),
    m_smsBYOSecretKeyHasBeenSet(false),
    m_smsBYOCredentialKeyIdHasBeenSet(false),
    m_smsBYOSdkAppIdHasBeenSet(false),
    m_smsBYOSignNameHasBeenSet(false),
    m_smsBYOTemplateIdHasBeenSet(false),
    m_smsBYOSenderIdHasBeenSet(false),
    m_smsBYOTemplateExtendParamHasBeenSet(false),
    m_smsBYOTypeHasBeenSet(false),
    m_smsBYOFunctionNameHasBeenSet(false),
    m_externalGoogleEnabledHasBeenSet(false),
    m_externalGoogleClientIdHasBeenSet(false),
    m_externalGoogleSecretHasBeenSet(false),
    m_externalGoogleAdditionalClientIdsHasBeenSet(false),
    m_externalGoogleSkipNonceCheckHasBeenSet(false)
{
}

CoreInternalOutcome AuthConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("CustomOauthEnabled") && !value["CustomOauthEnabled"].IsNull())
    {
        if (!value["CustomOauthEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.CustomOauthEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_customOauthEnabled = value["CustomOauthEnabled"].GetBool();
        m_customOauthEnabledHasBeenSet = true;
    }

    if (value.HasMember("DisableSignup") && !value["DisableSignup"].IsNull())
    {
        if (!value["DisableSignup"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.DisableSignup` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_disableSignup = value["DisableSignup"].GetBool();
        m_disableSignupHasBeenSet = true;
    }

    if (value.HasMember("ExternalAnonymousUsersEnabled") && !value["ExternalAnonymousUsersEnabled"].IsNull())
    {
        if (!value["ExternalAnonymousUsersEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalAnonymousUsersEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_externalAnonymousUsersEnabled = value["ExternalAnonymousUsersEnabled"].GetBool();
        m_externalAnonymousUsersEnabledHasBeenSet = true;
    }

    if (value.HasMember("ExternalAppleAdditionalClientIds") && !value["ExternalAppleAdditionalClientIds"].IsNull())
    {
        if (!value["ExternalAppleAdditionalClientIds"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalAppleAdditionalClientIds` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_externalAppleAdditionalClientIds = string(value["ExternalAppleAdditionalClientIds"].GetString());
        m_externalAppleAdditionalClientIdsHasBeenSet = true;
    }

    if (value.HasMember("ExternalAppleClientId") && !value["ExternalAppleClientId"].IsNull())
    {
        if (!value["ExternalAppleClientId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalAppleClientId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_externalAppleClientId = string(value["ExternalAppleClientId"].GetString());
        m_externalAppleClientIdHasBeenSet = true;
    }

    if (value.HasMember("ExternalAppleEnabled") && !value["ExternalAppleEnabled"].IsNull())
    {
        if (!value["ExternalAppleEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalAppleEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_externalAppleEnabled = value["ExternalAppleEnabled"].GetBool();
        m_externalAppleEnabledHasBeenSet = true;
    }

    if (value.HasMember("ExternalAppleSecret") && !value["ExternalAppleSecret"].IsNull())
    {
        if (!value["ExternalAppleSecret"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalAppleSecret` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_externalAppleSecret = string(value["ExternalAppleSecret"].GetString());
        m_externalAppleSecretHasBeenSet = true;
    }

    if (value.HasMember("ExternalEmailEnabled") && !value["ExternalEmailEnabled"].IsNull())
    {
        if (!value["ExternalEmailEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalEmailEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_externalEmailEnabled = value["ExternalEmailEnabled"].GetBool();
        m_externalEmailEnabledHasBeenSet = true;
    }

    if (value.HasMember("ExternalEmailMagicLinkEnabled") && !value["ExternalEmailMagicLinkEnabled"].IsNull())
    {
        if (!value["ExternalEmailMagicLinkEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalEmailMagicLinkEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_externalEmailMagicLinkEnabled = value["ExternalEmailMagicLinkEnabled"].GetBool();
        m_externalEmailMagicLinkEnabledHasBeenSet = true;
    }

    if (value.HasMember("ExternalPhoneEnabled") && !value["ExternalPhoneEnabled"].IsNull())
    {
        if (!value["ExternalPhoneEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalPhoneEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_externalPhoneEnabled = value["ExternalPhoneEnabled"].GetBool();
        m_externalPhoneEnabledHasBeenSet = true;
    }

    if (value.HasMember("MailerAllowUnverifiedEmailSignIns") && !value["MailerAllowUnverifiedEmailSignIns"].IsNull())
    {
        if (!value["MailerAllowUnverifiedEmailSignIns"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerAllowUnverifiedEmailSignIns` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_mailerAllowUnverifiedEmailSignIns = value["MailerAllowUnverifiedEmailSignIns"].GetBool();
        m_mailerAllowUnverifiedEmailSignInsHasBeenSet = true;
    }

    if (value.HasMember("MailerAUTOCONFIRM") && !value["MailerAUTOCONFIRM"].IsNull())
    {
        if (!value["MailerAUTOCONFIRM"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerAUTOCONFIRM` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_mailerAUTOCONFIRM = value["MailerAUTOCONFIRM"].GetBool();
        m_mailerAUTOCONFIRMHasBeenSet = true;
    }

    if (value.HasMember("MailerOtpExp") && !value["MailerOtpExp"].IsNull())
    {
        if (!value["MailerOtpExp"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerOtpExp` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_mailerOtpExp = value["MailerOtpExp"].GetInt64();
        m_mailerOtpExpHasBeenSet = true;
    }

    if (value.HasMember("MailerOtpLength") && !value["MailerOtpLength"].IsNull())
    {
        if (!value["MailerOtpLength"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerOtpLength` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_mailerOtpLength = value["MailerOtpLength"].GetInt64();
        m_mailerOtpLengthHasBeenSet = true;
    }

    if (value.HasMember("MailerSecureEmailChangeEnabled") && !value["MailerSecureEmailChangeEnabled"].IsNull())
    {
        if (!value["MailerSecureEmailChangeEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerSecureEmailChangeEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_mailerSecureEmailChangeEnabled = value["MailerSecureEmailChangeEnabled"].GetBool();
        m_mailerSecureEmailChangeEnabledHasBeenSet = true;
    }

    if (value.HasMember("RateLimitAnonymousUsers") && !value["RateLimitAnonymousUsers"].IsNull())
    {
        if (!value["RateLimitAnonymousUsers"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.RateLimitAnonymousUsers` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_rateLimitAnonymousUsers = value["RateLimitAnonymousUsers"].GetInt64();
        m_rateLimitAnonymousUsersHasBeenSet = true;
    }

    if (value.HasMember("RateLimitEmailSent") && !value["RateLimitEmailSent"].IsNull())
    {
        if (!value["RateLimitEmailSent"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.RateLimitEmailSent` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_rateLimitEmailSent = value["RateLimitEmailSent"].GetInt64();
        m_rateLimitEmailSentHasBeenSet = true;
    }

    if (value.HasMember("RateLimitOtp") && !value["RateLimitOtp"].IsNull())
    {
        if (!value["RateLimitOtp"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.RateLimitOtp` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_rateLimitOtp = value["RateLimitOtp"].GetInt64();
        m_rateLimitOtpHasBeenSet = true;
    }

    if (value.HasMember("RateLimitSmsSent") && !value["RateLimitSmsSent"].IsNull())
    {
        if (!value["RateLimitSmsSent"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.RateLimitSmsSent` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_rateLimitSmsSent = value["RateLimitSmsSent"].GetInt64();
        m_rateLimitSmsSentHasBeenSet = true;
    }

    if (value.HasMember("RateLimitTokenRefresh") && !value["RateLimitTokenRefresh"].IsNull())
    {
        if (!value["RateLimitTokenRefresh"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.RateLimitTokenRefresh` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_rateLimitTokenRefresh = value["RateLimitTokenRefresh"].GetInt64();
        m_rateLimitTokenRefreshHasBeenSet = true;
    }

    if (value.HasMember("RateLimitVerify") && !value["RateLimitVerify"].IsNull())
    {
        if (!value["RateLimitVerify"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.RateLimitVerify` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_rateLimitVerify = value["RateLimitVerify"].GetInt64();
        m_rateLimitVerifyHasBeenSet = true;
    }

    if (value.HasMember("SmsAUTOCONFIRM") && !value["SmsAUTOCONFIRM"].IsNull())
    {
        if (!value["SmsAUTOCONFIRM"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsAUTOCONFIRM` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_smsAUTOCONFIRM = value["SmsAUTOCONFIRM"].GetBool();
        m_smsAUTOCONFIRMHasBeenSet = true;
    }

    if (value.HasMember("SmsOtpExp") && !value["SmsOtpExp"].IsNull())
    {
        if (!value["SmsOtpExp"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsOtpExp` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_smsOtpExp = value["SmsOtpExp"].GetInt64();
        m_smsOtpExpHasBeenSet = true;
    }

    if (value.HasMember("SmsOtpLength") && !value["SmsOtpLength"].IsNull())
    {
        if (!value["SmsOtpLength"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsOtpLength` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_smsOtpLength = value["SmsOtpLength"].GetInt64();
        m_smsOtpLengthHasBeenSet = true;
    }

    if (value.HasMember("SmsProvider") && !value["SmsProvider"].IsNull())
    {
        if (!value["SmsProvider"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsProvider` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smsProvider = string(value["SmsProvider"].GetString());
        m_smsProviderHasBeenSet = true;
    }

    if (value.HasMember("SmsTestOtp") && !value["SmsTestOtp"].IsNull())
    {
        if (!value["SmsTestOtp"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsTestOtp` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smsTestOtp = string(value["SmsTestOtp"].GetString());
        m_smsTestOtpHasBeenSet = true;
    }

    if (value.HasMember("SmtpAdminEmail") && !value["SmtpAdminEmail"].IsNull())
    {
        if (!value["SmtpAdminEmail"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmtpAdminEmail` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smtpAdminEmail = string(value["SmtpAdminEmail"].GetString());
        m_smtpAdminEmailHasBeenSet = true;
    }

    if (value.HasMember("SmtpHeaders") && !value["SmtpHeaders"].IsNull())
    {
        if (!value["SmtpHeaders"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmtpHeaders` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smtpHeaders = string(value["SmtpHeaders"].GetString());
        m_smtpHeadersHasBeenSet = true;
    }

    if (value.HasMember("SmtpHost") && !value["SmtpHost"].IsNull())
    {
        if (!value["SmtpHost"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmtpHost` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smtpHost = string(value["SmtpHost"].GetString());
        m_smtpHostHasBeenSet = true;
    }

    if (value.HasMember("SmtpLoggingEnabled") && !value["SmtpLoggingEnabled"].IsNull())
    {
        if (!value["SmtpLoggingEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmtpLoggingEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_smtpLoggingEnabled = value["SmtpLoggingEnabled"].GetBool();
        m_smtpLoggingEnabledHasBeenSet = true;
    }

    if (value.HasMember("SmtpMaxFrequency") && !value["SmtpMaxFrequency"].IsNull())
    {
        if (!value["SmtpMaxFrequency"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmtpMaxFrequency` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_smtpMaxFrequency = value["SmtpMaxFrequency"].GetInt64();
        m_smtpMaxFrequencyHasBeenSet = true;
    }

    if (value.HasMember("SmtpPass") && !value["SmtpPass"].IsNull())
    {
        if (!value["SmtpPass"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmtpPass` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smtpPass = string(value["SmtpPass"].GetString());
        m_smtpPassHasBeenSet = true;
    }

    if (value.HasMember("SmtpPort") && !value["SmtpPort"].IsNull())
    {
        if (!value["SmtpPort"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmtpPort` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_smtpPort = value["SmtpPort"].GetInt64();
        m_smtpPortHasBeenSet = true;
    }

    if (value.HasMember("SmtpSenderName") && !value["SmtpSenderName"].IsNull())
    {
        if (!value["SmtpSenderName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmtpSenderName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smtpSenderName = string(value["SmtpSenderName"].GetString());
        m_smtpSenderNameHasBeenSet = true;
    }

    if (value.HasMember("SmtpUser") && !value["SmtpUser"].IsNull())
    {
        if (!value["SmtpUser"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmtpUser` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smtpUser = string(value["SmtpUser"].GetString());
        m_smtpUserHasBeenSet = true;
    }

    if (value.HasMember("UriAllowList") && !value["UriAllowList"].IsNull())
    {
        if (!value["UriAllowList"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.UriAllowList` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uriAllowList = string(value["UriAllowList"].GetString());
        m_uriAllowListHasBeenSet = true;
    }

    if (value.HasMember("SecurityUpdatePwdCurrentPwd") && !value["SecurityUpdatePwdCurrentPwd"].IsNull())
    {
        if (!value["SecurityUpdatePwdCurrentPwd"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SecurityUpdatePwdCurrentPwd` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_securityUpdatePwdCurrentPwd = value["SecurityUpdatePwdCurrentPwd"].GetBool();
        m_securityUpdatePwdCurrentPwdHasBeenSet = true;
    }

    if (value.HasMember("ExternalAppleEmailOptional") && !value["ExternalAppleEmailOptional"].IsNull())
    {
        if (!value["ExternalAppleEmailOptional"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalAppleEmailOptional` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_externalAppleEmailOptional = value["ExternalAppleEmailOptional"].GetBool();
        m_externalAppleEmailOptionalHasBeenSet = true;
    }

    if (value.HasMember("SmsTestOtpValidUntil") && !value["SmsTestOtpValidUntil"].IsNull())
    {
        if (!value["SmsTestOtpValidUntil"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsTestOtpValidUntil` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smsTestOtpValidUntil = string(value["SmsTestOtpValidUntil"].GetString());
        m_smsTestOtpValidUntilHasBeenSet = true;
    }

    if (value.HasMember("SmsBYOAuthType") && !value["SmsBYOAuthType"].IsNull())
    {
        if (!value["SmsBYOAuthType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsBYOAuthType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smsBYOAuthType = string(value["SmsBYOAuthType"].GetString());
        m_smsBYOAuthTypeHasBeenSet = true;
    }

    if (value.HasMember("SmsBYOSecretId") && !value["SmsBYOSecretId"].IsNull())
    {
        if (!value["SmsBYOSecretId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsBYOSecretId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smsBYOSecretId = string(value["SmsBYOSecretId"].GetString());
        m_smsBYOSecretIdHasBeenSet = true;
    }

    if (value.HasMember("SmsBYOSecretKey") && !value["SmsBYOSecretKey"].IsNull())
    {
        if (!value["SmsBYOSecretKey"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsBYOSecretKey` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smsBYOSecretKey = string(value["SmsBYOSecretKey"].GetString());
        m_smsBYOSecretKeyHasBeenSet = true;
    }

    if (value.HasMember("SmsBYOCredentialKeyId") && !value["SmsBYOCredentialKeyId"].IsNull())
    {
        if (!value["SmsBYOCredentialKeyId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsBYOCredentialKeyId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smsBYOCredentialKeyId = string(value["SmsBYOCredentialKeyId"].GetString());
        m_smsBYOCredentialKeyIdHasBeenSet = true;
    }

    if (value.HasMember("SmsBYOSdkAppId") && !value["SmsBYOSdkAppId"].IsNull())
    {
        if (!value["SmsBYOSdkAppId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsBYOSdkAppId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smsBYOSdkAppId = string(value["SmsBYOSdkAppId"].GetString());
        m_smsBYOSdkAppIdHasBeenSet = true;
    }

    if (value.HasMember("SmsBYOSignName") && !value["SmsBYOSignName"].IsNull())
    {
        if (!value["SmsBYOSignName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsBYOSignName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smsBYOSignName = string(value["SmsBYOSignName"].GetString());
        m_smsBYOSignNameHasBeenSet = true;
    }

    if (value.HasMember("SmsBYOTemplateId") && !value["SmsBYOTemplateId"].IsNull())
    {
        if (!value["SmsBYOTemplateId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsBYOTemplateId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smsBYOTemplateId = string(value["SmsBYOTemplateId"].GetString());
        m_smsBYOTemplateIdHasBeenSet = true;
    }

    if (value.HasMember("SmsBYOSenderId") && !value["SmsBYOSenderId"].IsNull())
    {
        if (!value["SmsBYOSenderId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsBYOSenderId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smsBYOSenderId = string(value["SmsBYOSenderId"].GetString());
        m_smsBYOSenderIdHasBeenSet = true;
    }

    if (value.HasMember("SmsBYOTemplateExtendParam") && !value["SmsBYOTemplateExtendParam"].IsNull())
    {
        if (!value["SmsBYOTemplateExtendParam"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsBYOTemplateExtendParam` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smsBYOTemplateExtendParam = string(value["SmsBYOTemplateExtendParam"].GetString());
        m_smsBYOTemplateExtendParamHasBeenSet = true;
    }

    if (value.HasMember("SmsBYOType") && !value["SmsBYOType"].IsNull())
    {
        if (!value["SmsBYOType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsBYOType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smsBYOType = string(value["SmsBYOType"].GetString());
        m_smsBYOTypeHasBeenSet = true;
    }

    if (value.HasMember("SmsBYOFunctionName") && !value["SmsBYOFunctionName"].IsNull())
    {
        if (!value["SmsBYOFunctionName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsBYOFunctionName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_smsBYOFunctionName = string(value["SmsBYOFunctionName"].GetString());
        m_smsBYOFunctionNameHasBeenSet = true;
    }

    if (value.HasMember("ExternalGoogleEnabled") && !value["ExternalGoogleEnabled"].IsNull())
    {
        if (!value["ExternalGoogleEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalGoogleEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_externalGoogleEnabled = value["ExternalGoogleEnabled"].GetBool();
        m_externalGoogleEnabledHasBeenSet = true;
    }

    if (value.HasMember("ExternalGoogleClientId") && !value["ExternalGoogleClientId"].IsNull())
    {
        if (!value["ExternalGoogleClientId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalGoogleClientId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_externalGoogleClientId = string(value["ExternalGoogleClientId"].GetString());
        m_externalGoogleClientIdHasBeenSet = true;
    }

    if (value.HasMember("ExternalGoogleSecret") && !value["ExternalGoogleSecret"].IsNull())
    {
        if (!value["ExternalGoogleSecret"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalGoogleSecret` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_externalGoogleSecret = string(value["ExternalGoogleSecret"].GetString());
        m_externalGoogleSecretHasBeenSet = true;
    }

    if (value.HasMember("ExternalGoogleAdditionalClientIds") && !value["ExternalGoogleAdditionalClientIds"].IsNull())
    {
        if (!value["ExternalGoogleAdditionalClientIds"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalGoogleAdditionalClientIds` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_externalGoogleAdditionalClientIds = string(value["ExternalGoogleAdditionalClientIds"].GetString());
        m_externalGoogleAdditionalClientIdsHasBeenSet = true;
    }

    if (value.HasMember("ExternalGoogleSkipNonceCheck") && !value["ExternalGoogleSkipNonceCheck"].IsNull())
    {
        if (!value["ExternalGoogleSkipNonceCheck"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalGoogleSkipNonceCheck` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_externalGoogleSkipNonceCheck = value["ExternalGoogleSkipNonceCheck"].GetBool();
        m_externalGoogleSkipNonceCheckHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AuthConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_customOauthEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomOauthEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_customOauthEnabled, allocator);
    }

    if (m_disableSignupHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DisableSignup";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_disableSignup, allocator);
    }

    if (m_externalAnonymousUsersEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalAnonymousUsersEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_externalAnonymousUsersEnabled, allocator);
    }

    if (m_externalAppleAdditionalClientIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalAppleAdditionalClientIds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_externalAppleAdditionalClientIds.c_str(), allocator).Move(), allocator);
    }

    if (m_externalAppleClientIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalAppleClientId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_externalAppleClientId.c_str(), allocator).Move(), allocator);
    }

    if (m_externalAppleEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalAppleEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_externalAppleEnabled, allocator);
    }

    if (m_externalAppleSecretHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalAppleSecret";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_externalAppleSecret.c_str(), allocator).Move(), allocator);
    }

    if (m_externalEmailEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalEmailEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_externalEmailEnabled, allocator);
    }

    if (m_externalEmailMagicLinkEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalEmailMagicLinkEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_externalEmailMagicLinkEnabled, allocator);
    }

    if (m_externalPhoneEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalPhoneEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_externalPhoneEnabled, allocator);
    }

    if (m_mailerAllowUnverifiedEmailSignInsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerAllowUnverifiedEmailSignIns";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mailerAllowUnverifiedEmailSignIns, allocator);
    }

    if (m_mailerAUTOCONFIRMHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerAUTOCONFIRM";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mailerAUTOCONFIRM, allocator);
    }

    if (m_mailerOtpExpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerOtpExp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mailerOtpExp, allocator);
    }

    if (m_mailerOtpLengthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerOtpLength";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mailerOtpLength, allocator);
    }

    if (m_mailerSecureEmailChangeEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerSecureEmailChangeEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mailerSecureEmailChangeEnabled, allocator);
    }

    if (m_rateLimitAnonymousUsersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RateLimitAnonymousUsers";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_rateLimitAnonymousUsers, allocator);
    }

    if (m_rateLimitEmailSentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RateLimitEmailSent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_rateLimitEmailSent, allocator);
    }

    if (m_rateLimitOtpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RateLimitOtp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_rateLimitOtp, allocator);
    }

    if (m_rateLimitSmsSentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RateLimitSmsSent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_rateLimitSmsSent, allocator);
    }

    if (m_rateLimitTokenRefreshHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RateLimitTokenRefresh";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_rateLimitTokenRefresh, allocator);
    }

    if (m_rateLimitVerifyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RateLimitVerify";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_rateLimitVerify, allocator);
    }

    if (m_smsAUTOCONFIRMHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsAUTOCONFIRM";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_smsAUTOCONFIRM, allocator);
    }

    if (m_smsOtpExpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsOtpExp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_smsOtpExp, allocator);
    }

    if (m_smsOtpLengthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsOtpLength";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_smsOtpLength, allocator);
    }

    if (m_smsProviderHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsProvider";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smsProvider.c_str(), allocator).Move(), allocator);
    }

    if (m_smsTestOtpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsTestOtp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smsTestOtp.c_str(), allocator).Move(), allocator);
    }

    if (m_smtpAdminEmailHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmtpAdminEmail";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smtpAdminEmail.c_str(), allocator).Move(), allocator);
    }

    if (m_smtpHeadersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmtpHeaders";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smtpHeaders.c_str(), allocator).Move(), allocator);
    }

    if (m_smtpHostHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmtpHost";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smtpHost.c_str(), allocator).Move(), allocator);
    }

    if (m_smtpLoggingEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmtpLoggingEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_smtpLoggingEnabled, allocator);
    }

    if (m_smtpMaxFrequencyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmtpMaxFrequency";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_smtpMaxFrequency, allocator);
    }

    if (m_smtpPassHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmtpPass";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smtpPass.c_str(), allocator).Move(), allocator);
    }

    if (m_smtpPortHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmtpPort";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_smtpPort, allocator);
    }

    if (m_smtpSenderNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmtpSenderName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smtpSenderName.c_str(), allocator).Move(), allocator);
    }

    if (m_smtpUserHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmtpUser";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smtpUser.c_str(), allocator).Move(), allocator);
    }

    if (m_uriAllowListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UriAllowList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_uriAllowList.c_str(), allocator).Move(), allocator);
    }

    if (m_securityUpdatePwdCurrentPwdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecurityUpdatePwdCurrentPwd";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_securityUpdatePwdCurrentPwd, allocator);
    }

    if (m_externalAppleEmailOptionalHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalAppleEmailOptional";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_externalAppleEmailOptional, allocator);
    }

    if (m_smsTestOtpValidUntilHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsTestOtpValidUntil";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smsTestOtpValidUntil.c_str(), allocator).Move(), allocator);
    }

    if (m_smsBYOAuthTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsBYOAuthType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smsBYOAuthType.c_str(), allocator).Move(), allocator);
    }

    if (m_smsBYOSecretIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsBYOSecretId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smsBYOSecretId.c_str(), allocator).Move(), allocator);
    }

    if (m_smsBYOSecretKeyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsBYOSecretKey";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smsBYOSecretKey.c_str(), allocator).Move(), allocator);
    }

    if (m_smsBYOCredentialKeyIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsBYOCredentialKeyId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smsBYOCredentialKeyId.c_str(), allocator).Move(), allocator);
    }

    if (m_smsBYOSdkAppIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsBYOSdkAppId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smsBYOSdkAppId.c_str(), allocator).Move(), allocator);
    }

    if (m_smsBYOSignNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsBYOSignName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smsBYOSignName.c_str(), allocator).Move(), allocator);
    }

    if (m_smsBYOTemplateIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsBYOTemplateId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smsBYOTemplateId.c_str(), allocator).Move(), allocator);
    }

    if (m_smsBYOSenderIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsBYOSenderId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smsBYOSenderId.c_str(), allocator).Move(), allocator);
    }

    if (m_smsBYOTemplateExtendParamHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsBYOTemplateExtendParam";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smsBYOTemplateExtendParam.c_str(), allocator).Move(), allocator);
    }

    if (m_smsBYOTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsBYOType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smsBYOType.c_str(), allocator).Move(), allocator);
    }

    if (m_smsBYOFunctionNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsBYOFunctionName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_smsBYOFunctionName.c_str(), allocator).Move(), allocator);
    }

    if (m_externalGoogleEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalGoogleEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_externalGoogleEnabled, allocator);
    }

    if (m_externalGoogleClientIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalGoogleClientId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_externalGoogleClientId.c_str(), allocator).Move(), allocator);
    }

    if (m_externalGoogleSecretHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalGoogleSecret";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_externalGoogleSecret.c_str(), allocator).Move(), allocator);
    }

    if (m_externalGoogleAdditionalClientIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalGoogleAdditionalClientIds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_externalGoogleAdditionalClientIds.c_str(), allocator).Move(), allocator);
    }

    if (m_externalGoogleSkipNonceCheckHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalGoogleSkipNonceCheck";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_externalGoogleSkipNonceCheck, allocator);
    }

}


bool AuthConfig::GetCustomOauthEnabled() const
{
    return m_customOauthEnabled;
}

void AuthConfig::SetCustomOauthEnabled(const bool& _customOauthEnabled)
{
    m_customOauthEnabled = _customOauthEnabled;
    m_customOauthEnabledHasBeenSet = true;
}

bool AuthConfig::CustomOauthEnabledHasBeenSet() const
{
    return m_customOauthEnabledHasBeenSet;
}

bool AuthConfig::GetDisableSignup() const
{
    return m_disableSignup;
}

void AuthConfig::SetDisableSignup(const bool& _disableSignup)
{
    m_disableSignup = _disableSignup;
    m_disableSignupHasBeenSet = true;
}

bool AuthConfig::DisableSignupHasBeenSet() const
{
    return m_disableSignupHasBeenSet;
}

bool AuthConfig::GetExternalAnonymousUsersEnabled() const
{
    return m_externalAnonymousUsersEnabled;
}

void AuthConfig::SetExternalAnonymousUsersEnabled(const bool& _externalAnonymousUsersEnabled)
{
    m_externalAnonymousUsersEnabled = _externalAnonymousUsersEnabled;
    m_externalAnonymousUsersEnabledHasBeenSet = true;
}

bool AuthConfig::ExternalAnonymousUsersEnabledHasBeenSet() const
{
    return m_externalAnonymousUsersEnabledHasBeenSet;
}

string AuthConfig::GetExternalAppleAdditionalClientIds() const
{
    return m_externalAppleAdditionalClientIds;
}

void AuthConfig::SetExternalAppleAdditionalClientIds(const string& _externalAppleAdditionalClientIds)
{
    m_externalAppleAdditionalClientIds = _externalAppleAdditionalClientIds;
    m_externalAppleAdditionalClientIdsHasBeenSet = true;
}

bool AuthConfig::ExternalAppleAdditionalClientIdsHasBeenSet() const
{
    return m_externalAppleAdditionalClientIdsHasBeenSet;
}

string AuthConfig::GetExternalAppleClientId() const
{
    return m_externalAppleClientId;
}

void AuthConfig::SetExternalAppleClientId(const string& _externalAppleClientId)
{
    m_externalAppleClientId = _externalAppleClientId;
    m_externalAppleClientIdHasBeenSet = true;
}

bool AuthConfig::ExternalAppleClientIdHasBeenSet() const
{
    return m_externalAppleClientIdHasBeenSet;
}

bool AuthConfig::GetExternalAppleEnabled() const
{
    return m_externalAppleEnabled;
}

void AuthConfig::SetExternalAppleEnabled(const bool& _externalAppleEnabled)
{
    m_externalAppleEnabled = _externalAppleEnabled;
    m_externalAppleEnabledHasBeenSet = true;
}

bool AuthConfig::ExternalAppleEnabledHasBeenSet() const
{
    return m_externalAppleEnabledHasBeenSet;
}

string AuthConfig::GetExternalAppleSecret() const
{
    return m_externalAppleSecret;
}

void AuthConfig::SetExternalAppleSecret(const string& _externalAppleSecret)
{
    m_externalAppleSecret = _externalAppleSecret;
    m_externalAppleSecretHasBeenSet = true;
}

bool AuthConfig::ExternalAppleSecretHasBeenSet() const
{
    return m_externalAppleSecretHasBeenSet;
}

bool AuthConfig::GetExternalEmailEnabled() const
{
    return m_externalEmailEnabled;
}

void AuthConfig::SetExternalEmailEnabled(const bool& _externalEmailEnabled)
{
    m_externalEmailEnabled = _externalEmailEnabled;
    m_externalEmailEnabledHasBeenSet = true;
}

bool AuthConfig::ExternalEmailEnabledHasBeenSet() const
{
    return m_externalEmailEnabledHasBeenSet;
}

bool AuthConfig::GetExternalEmailMagicLinkEnabled() const
{
    return m_externalEmailMagicLinkEnabled;
}

void AuthConfig::SetExternalEmailMagicLinkEnabled(const bool& _externalEmailMagicLinkEnabled)
{
    m_externalEmailMagicLinkEnabled = _externalEmailMagicLinkEnabled;
    m_externalEmailMagicLinkEnabledHasBeenSet = true;
}

bool AuthConfig::ExternalEmailMagicLinkEnabledHasBeenSet() const
{
    return m_externalEmailMagicLinkEnabledHasBeenSet;
}

bool AuthConfig::GetExternalPhoneEnabled() const
{
    return m_externalPhoneEnabled;
}

void AuthConfig::SetExternalPhoneEnabled(const bool& _externalPhoneEnabled)
{
    m_externalPhoneEnabled = _externalPhoneEnabled;
    m_externalPhoneEnabledHasBeenSet = true;
}

bool AuthConfig::ExternalPhoneEnabledHasBeenSet() const
{
    return m_externalPhoneEnabledHasBeenSet;
}

bool AuthConfig::GetMailerAllowUnverifiedEmailSignIns() const
{
    return m_mailerAllowUnverifiedEmailSignIns;
}

void AuthConfig::SetMailerAllowUnverifiedEmailSignIns(const bool& _mailerAllowUnverifiedEmailSignIns)
{
    m_mailerAllowUnverifiedEmailSignIns = _mailerAllowUnverifiedEmailSignIns;
    m_mailerAllowUnverifiedEmailSignInsHasBeenSet = true;
}

bool AuthConfig::MailerAllowUnverifiedEmailSignInsHasBeenSet() const
{
    return m_mailerAllowUnverifiedEmailSignInsHasBeenSet;
}

bool AuthConfig::GetMailerAUTOCONFIRM() const
{
    return m_mailerAUTOCONFIRM;
}

void AuthConfig::SetMailerAUTOCONFIRM(const bool& _mailerAUTOCONFIRM)
{
    m_mailerAUTOCONFIRM = _mailerAUTOCONFIRM;
    m_mailerAUTOCONFIRMHasBeenSet = true;
}

bool AuthConfig::MailerAUTOCONFIRMHasBeenSet() const
{
    return m_mailerAUTOCONFIRMHasBeenSet;
}

int64_t AuthConfig::GetMailerOtpExp() const
{
    return m_mailerOtpExp;
}

void AuthConfig::SetMailerOtpExp(const int64_t& _mailerOtpExp)
{
    m_mailerOtpExp = _mailerOtpExp;
    m_mailerOtpExpHasBeenSet = true;
}

bool AuthConfig::MailerOtpExpHasBeenSet() const
{
    return m_mailerOtpExpHasBeenSet;
}

int64_t AuthConfig::GetMailerOtpLength() const
{
    return m_mailerOtpLength;
}

void AuthConfig::SetMailerOtpLength(const int64_t& _mailerOtpLength)
{
    m_mailerOtpLength = _mailerOtpLength;
    m_mailerOtpLengthHasBeenSet = true;
}

bool AuthConfig::MailerOtpLengthHasBeenSet() const
{
    return m_mailerOtpLengthHasBeenSet;
}

bool AuthConfig::GetMailerSecureEmailChangeEnabled() const
{
    return m_mailerSecureEmailChangeEnabled;
}

void AuthConfig::SetMailerSecureEmailChangeEnabled(const bool& _mailerSecureEmailChangeEnabled)
{
    m_mailerSecureEmailChangeEnabled = _mailerSecureEmailChangeEnabled;
    m_mailerSecureEmailChangeEnabledHasBeenSet = true;
}

bool AuthConfig::MailerSecureEmailChangeEnabledHasBeenSet() const
{
    return m_mailerSecureEmailChangeEnabledHasBeenSet;
}

int64_t AuthConfig::GetRateLimitAnonymousUsers() const
{
    return m_rateLimitAnonymousUsers;
}

void AuthConfig::SetRateLimitAnonymousUsers(const int64_t& _rateLimitAnonymousUsers)
{
    m_rateLimitAnonymousUsers = _rateLimitAnonymousUsers;
    m_rateLimitAnonymousUsersHasBeenSet = true;
}

bool AuthConfig::RateLimitAnonymousUsersHasBeenSet() const
{
    return m_rateLimitAnonymousUsersHasBeenSet;
}

int64_t AuthConfig::GetRateLimitEmailSent() const
{
    return m_rateLimitEmailSent;
}

void AuthConfig::SetRateLimitEmailSent(const int64_t& _rateLimitEmailSent)
{
    m_rateLimitEmailSent = _rateLimitEmailSent;
    m_rateLimitEmailSentHasBeenSet = true;
}

bool AuthConfig::RateLimitEmailSentHasBeenSet() const
{
    return m_rateLimitEmailSentHasBeenSet;
}

int64_t AuthConfig::GetRateLimitOtp() const
{
    return m_rateLimitOtp;
}

void AuthConfig::SetRateLimitOtp(const int64_t& _rateLimitOtp)
{
    m_rateLimitOtp = _rateLimitOtp;
    m_rateLimitOtpHasBeenSet = true;
}

bool AuthConfig::RateLimitOtpHasBeenSet() const
{
    return m_rateLimitOtpHasBeenSet;
}

int64_t AuthConfig::GetRateLimitSmsSent() const
{
    return m_rateLimitSmsSent;
}

void AuthConfig::SetRateLimitSmsSent(const int64_t& _rateLimitSmsSent)
{
    m_rateLimitSmsSent = _rateLimitSmsSent;
    m_rateLimitSmsSentHasBeenSet = true;
}

bool AuthConfig::RateLimitSmsSentHasBeenSet() const
{
    return m_rateLimitSmsSentHasBeenSet;
}

int64_t AuthConfig::GetRateLimitTokenRefresh() const
{
    return m_rateLimitTokenRefresh;
}

void AuthConfig::SetRateLimitTokenRefresh(const int64_t& _rateLimitTokenRefresh)
{
    m_rateLimitTokenRefresh = _rateLimitTokenRefresh;
    m_rateLimitTokenRefreshHasBeenSet = true;
}

bool AuthConfig::RateLimitTokenRefreshHasBeenSet() const
{
    return m_rateLimitTokenRefreshHasBeenSet;
}

int64_t AuthConfig::GetRateLimitVerify() const
{
    return m_rateLimitVerify;
}

void AuthConfig::SetRateLimitVerify(const int64_t& _rateLimitVerify)
{
    m_rateLimitVerify = _rateLimitVerify;
    m_rateLimitVerifyHasBeenSet = true;
}

bool AuthConfig::RateLimitVerifyHasBeenSet() const
{
    return m_rateLimitVerifyHasBeenSet;
}

bool AuthConfig::GetSmsAUTOCONFIRM() const
{
    return m_smsAUTOCONFIRM;
}

void AuthConfig::SetSmsAUTOCONFIRM(const bool& _smsAUTOCONFIRM)
{
    m_smsAUTOCONFIRM = _smsAUTOCONFIRM;
    m_smsAUTOCONFIRMHasBeenSet = true;
}

bool AuthConfig::SmsAUTOCONFIRMHasBeenSet() const
{
    return m_smsAUTOCONFIRMHasBeenSet;
}

int64_t AuthConfig::GetSmsOtpExp() const
{
    return m_smsOtpExp;
}

void AuthConfig::SetSmsOtpExp(const int64_t& _smsOtpExp)
{
    m_smsOtpExp = _smsOtpExp;
    m_smsOtpExpHasBeenSet = true;
}

bool AuthConfig::SmsOtpExpHasBeenSet() const
{
    return m_smsOtpExpHasBeenSet;
}

int64_t AuthConfig::GetSmsOtpLength() const
{
    return m_smsOtpLength;
}

void AuthConfig::SetSmsOtpLength(const int64_t& _smsOtpLength)
{
    m_smsOtpLength = _smsOtpLength;
    m_smsOtpLengthHasBeenSet = true;
}

bool AuthConfig::SmsOtpLengthHasBeenSet() const
{
    return m_smsOtpLengthHasBeenSet;
}

string AuthConfig::GetSmsProvider() const
{
    return m_smsProvider;
}

void AuthConfig::SetSmsProvider(const string& _smsProvider)
{
    m_smsProvider = _smsProvider;
    m_smsProviderHasBeenSet = true;
}

bool AuthConfig::SmsProviderHasBeenSet() const
{
    return m_smsProviderHasBeenSet;
}

string AuthConfig::GetSmsTestOtp() const
{
    return m_smsTestOtp;
}

void AuthConfig::SetSmsTestOtp(const string& _smsTestOtp)
{
    m_smsTestOtp = _smsTestOtp;
    m_smsTestOtpHasBeenSet = true;
}

bool AuthConfig::SmsTestOtpHasBeenSet() const
{
    return m_smsTestOtpHasBeenSet;
}

string AuthConfig::GetSmtpAdminEmail() const
{
    return m_smtpAdminEmail;
}

void AuthConfig::SetSmtpAdminEmail(const string& _smtpAdminEmail)
{
    m_smtpAdminEmail = _smtpAdminEmail;
    m_smtpAdminEmailHasBeenSet = true;
}

bool AuthConfig::SmtpAdminEmailHasBeenSet() const
{
    return m_smtpAdminEmailHasBeenSet;
}

string AuthConfig::GetSmtpHeaders() const
{
    return m_smtpHeaders;
}

void AuthConfig::SetSmtpHeaders(const string& _smtpHeaders)
{
    m_smtpHeaders = _smtpHeaders;
    m_smtpHeadersHasBeenSet = true;
}

bool AuthConfig::SmtpHeadersHasBeenSet() const
{
    return m_smtpHeadersHasBeenSet;
}

string AuthConfig::GetSmtpHost() const
{
    return m_smtpHost;
}

void AuthConfig::SetSmtpHost(const string& _smtpHost)
{
    m_smtpHost = _smtpHost;
    m_smtpHostHasBeenSet = true;
}

bool AuthConfig::SmtpHostHasBeenSet() const
{
    return m_smtpHostHasBeenSet;
}

bool AuthConfig::GetSmtpLoggingEnabled() const
{
    return m_smtpLoggingEnabled;
}

void AuthConfig::SetSmtpLoggingEnabled(const bool& _smtpLoggingEnabled)
{
    m_smtpLoggingEnabled = _smtpLoggingEnabled;
    m_smtpLoggingEnabledHasBeenSet = true;
}

bool AuthConfig::SmtpLoggingEnabledHasBeenSet() const
{
    return m_smtpLoggingEnabledHasBeenSet;
}

int64_t AuthConfig::GetSmtpMaxFrequency() const
{
    return m_smtpMaxFrequency;
}

void AuthConfig::SetSmtpMaxFrequency(const int64_t& _smtpMaxFrequency)
{
    m_smtpMaxFrequency = _smtpMaxFrequency;
    m_smtpMaxFrequencyHasBeenSet = true;
}

bool AuthConfig::SmtpMaxFrequencyHasBeenSet() const
{
    return m_smtpMaxFrequencyHasBeenSet;
}

string AuthConfig::GetSmtpPass() const
{
    return m_smtpPass;
}

void AuthConfig::SetSmtpPass(const string& _smtpPass)
{
    m_smtpPass = _smtpPass;
    m_smtpPassHasBeenSet = true;
}

bool AuthConfig::SmtpPassHasBeenSet() const
{
    return m_smtpPassHasBeenSet;
}

int64_t AuthConfig::GetSmtpPort() const
{
    return m_smtpPort;
}

void AuthConfig::SetSmtpPort(const int64_t& _smtpPort)
{
    m_smtpPort = _smtpPort;
    m_smtpPortHasBeenSet = true;
}

bool AuthConfig::SmtpPortHasBeenSet() const
{
    return m_smtpPortHasBeenSet;
}

string AuthConfig::GetSmtpSenderName() const
{
    return m_smtpSenderName;
}

void AuthConfig::SetSmtpSenderName(const string& _smtpSenderName)
{
    m_smtpSenderName = _smtpSenderName;
    m_smtpSenderNameHasBeenSet = true;
}

bool AuthConfig::SmtpSenderNameHasBeenSet() const
{
    return m_smtpSenderNameHasBeenSet;
}

string AuthConfig::GetSmtpUser() const
{
    return m_smtpUser;
}

void AuthConfig::SetSmtpUser(const string& _smtpUser)
{
    m_smtpUser = _smtpUser;
    m_smtpUserHasBeenSet = true;
}

bool AuthConfig::SmtpUserHasBeenSet() const
{
    return m_smtpUserHasBeenSet;
}

string AuthConfig::GetUriAllowList() const
{
    return m_uriAllowList;
}

void AuthConfig::SetUriAllowList(const string& _uriAllowList)
{
    m_uriAllowList = _uriAllowList;
    m_uriAllowListHasBeenSet = true;
}

bool AuthConfig::UriAllowListHasBeenSet() const
{
    return m_uriAllowListHasBeenSet;
}

bool AuthConfig::GetSecurityUpdatePwdCurrentPwd() const
{
    return m_securityUpdatePwdCurrentPwd;
}

void AuthConfig::SetSecurityUpdatePwdCurrentPwd(const bool& _securityUpdatePwdCurrentPwd)
{
    m_securityUpdatePwdCurrentPwd = _securityUpdatePwdCurrentPwd;
    m_securityUpdatePwdCurrentPwdHasBeenSet = true;
}

bool AuthConfig::SecurityUpdatePwdCurrentPwdHasBeenSet() const
{
    return m_securityUpdatePwdCurrentPwdHasBeenSet;
}

bool AuthConfig::GetExternalAppleEmailOptional() const
{
    return m_externalAppleEmailOptional;
}

void AuthConfig::SetExternalAppleEmailOptional(const bool& _externalAppleEmailOptional)
{
    m_externalAppleEmailOptional = _externalAppleEmailOptional;
    m_externalAppleEmailOptionalHasBeenSet = true;
}

bool AuthConfig::ExternalAppleEmailOptionalHasBeenSet() const
{
    return m_externalAppleEmailOptionalHasBeenSet;
}

string AuthConfig::GetSmsTestOtpValidUntil() const
{
    return m_smsTestOtpValidUntil;
}

void AuthConfig::SetSmsTestOtpValidUntil(const string& _smsTestOtpValidUntil)
{
    m_smsTestOtpValidUntil = _smsTestOtpValidUntil;
    m_smsTestOtpValidUntilHasBeenSet = true;
}

bool AuthConfig::SmsTestOtpValidUntilHasBeenSet() const
{
    return m_smsTestOtpValidUntilHasBeenSet;
}

string AuthConfig::GetSmsBYOAuthType() const
{
    return m_smsBYOAuthType;
}

void AuthConfig::SetSmsBYOAuthType(const string& _smsBYOAuthType)
{
    m_smsBYOAuthType = _smsBYOAuthType;
    m_smsBYOAuthTypeHasBeenSet = true;
}

bool AuthConfig::SmsBYOAuthTypeHasBeenSet() const
{
    return m_smsBYOAuthTypeHasBeenSet;
}

string AuthConfig::GetSmsBYOSecretId() const
{
    return m_smsBYOSecretId;
}

void AuthConfig::SetSmsBYOSecretId(const string& _smsBYOSecretId)
{
    m_smsBYOSecretId = _smsBYOSecretId;
    m_smsBYOSecretIdHasBeenSet = true;
}

bool AuthConfig::SmsBYOSecretIdHasBeenSet() const
{
    return m_smsBYOSecretIdHasBeenSet;
}

string AuthConfig::GetSmsBYOSecretKey() const
{
    return m_smsBYOSecretKey;
}

void AuthConfig::SetSmsBYOSecretKey(const string& _smsBYOSecretKey)
{
    m_smsBYOSecretKey = _smsBYOSecretKey;
    m_smsBYOSecretKeyHasBeenSet = true;
}

bool AuthConfig::SmsBYOSecretKeyHasBeenSet() const
{
    return m_smsBYOSecretKeyHasBeenSet;
}

string AuthConfig::GetSmsBYOCredentialKeyId() const
{
    return m_smsBYOCredentialKeyId;
}

void AuthConfig::SetSmsBYOCredentialKeyId(const string& _smsBYOCredentialKeyId)
{
    m_smsBYOCredentialKeyId = _smsBYOCredentialKeyId;
    m_smsBYOCredentialKeyIdHasBeenSet = true;
}

bool AuthConfig::SmsBYOCredentialKeyIdHasBeenSet() const
{
    return m_smsBYOCredentialKeyIdHasBeenSet;
}

string AuthConfig::GetSmsBYOSdkAppId() const
{
    return m_smsBYOSdkAppId;
}

void AuthConfig::SetSmsBYOSdkAppId(const string& _smsBYOSdkAppId)
{
    m_smsBYOSdkAppId = _smsBYOSdkAppId;
    m_smsBYOSdkAppIdHasBeenSet = true;
}

bool AuthConfig::SmsBYOSdkAppIdHasBeenSet() const
{
    return m_smsBYOSdkAppIdHasBeenSet;
}

string AuthConfig::GetSmsBYOSignName() const
{
    return m_smsBYOSignName;
}

void AuthConfig::SetSmsBYOSignName(const string& _smsBYOSignName)
{
    m_smsBYOSignName = _smsBYOSignName;
    m_smsBYOSignNameHasBeenSet = true;
}

bool AuthConfig::SmsBYOSignNameHasBeenSet() const
{
    return m_smsBYOSignNameHasBeenSet;
}

string AuthConfig::GetSmsBYOTemplateId() const
{
    return m_smsBYOTemplateId;
}

void AuthConfig::SetSmsBYOTemplateId(const string& _smsBYOTemplateId)
{
    m_smsBYOTemplateId = _smsBYOTemplateId;
    m_smsBYOTemplateIdHasBeenSet = true;
}

bool AuthConfig::SmsBYOTemplateIdHasBeenSet() const
{
    return m_smsBYOTemplateIdHasBeenSet;
}

string AuthConfig::GetSmsBYOSenderId() const
{
    return m_smsBYOSenderId;
}

void AuthConfig::SetSmsBYOSenderId(const string& _smsBYOSenderId)
{
    m_smsBYOSenderId = _smsBYOSenderId;
    m_smsBYOSenderIdHasBeenSet = true;
}

bool AuthConfig::SmsBYOSenderIdHasBeenSet() const
{
    return m_smsBYOSenderIdHasBeenSet;
}

string AuthConfig::GetSmsBYOTemplateExtendParam() const
{
    return m_smsBYOTemplateExtendParam;
}

void AuthConfig::SetSmsBYOTemplateExtendParam(const string& _smsBYOTemplateExtendParam)
{
    m_smsBYOTemplateExtendParam = _smsBYOTemplateExtendParam;
    m_smsBYOTemplateExtendParamHasBeenSet = true;
}

bool AuthConfig::SmsBYOTemplateExtendParamHasBeenSet() const
{
    return m_smsBYOTemplateExtendParamHasBeenSet;
}

string AuthConfig::GetSmsBYOType() const
{
    return m_smsBYOType;
}

void AuthConfig::SetSmsBYOType(const string& _smsBYOType)
{
    m_smsBYOType = _smsBYOType;
    m_smsBYOTypeHasBeenSet = true;
}

bool AuthConfig::SmsBYOTypeHasBeenSet() const
{
    return m_smsBYOTypeHasBeenSet;
}

string AuthConfig::GetSmsBYOFunctionName() const
{
    return m_smsBYOFunctionName;
}

void AuthConfig::SetSmsBYOFunctionName(const string& _smsBYOFunctionName)
{
    m_smsBYOFunctionName = _smsBYOFunctionName;
    m_smsBYOFunctionNameHasBeenSet = true;
}

bool AuthConfig::SmsBYOFunctionNameHasBeenSet() const
{
    return m_smsBYOFunctionNameHasBeenSet;
}

bool AuthConfig::GetExternalGoogleEnabled() const
{
    return m_externalGoogleEnabled;
}

void AuthConfig::SetExternalGoogleEnabled(const bool& _externalGoogleEnabled)
{
    m_externalGoogleEnabled = _externalGoogleEnabled;
    m_externalGoogleEnabledHasBeenSet = true;
}

bool AuthConfig::ExternalGoogleEnabledHasBeenSet() const
{
    return m_externalGoogleEnabledHasBeenSet;
}

string AuthConfig::GetExternalGoogleClientId() const
{
    return m_externalGoogleClientId;
}

void AuthConfig::SetExternalGoogleClientId(const string& _externalGoogleClientId)
{
    m_externalGoogleClientId = _externalGoogleClientId;
    m_externalGoogleClientIdHasBeenSet = true;
}

bool AuthConfig::ExternalGoogleClientIdHasBeenSet() const
{
    return m_externalGoogleClientIdHasBeenSet;
}

string AuthConfig::GetExternalGoogleSecret() const
{
    return m_externalGoogleSecret;
}

void AuthConfig::SetExternalGoogleSecret(const string& _externalGoogleSecret)
{
    m_externalGoogleSecret = _externalGoogleSecret;
    m_externalGoogleSecretHasBeenSet = true;
}

bool AuthConfig::ExternalGoogleSecretHasBeenSet() const
{
    return m_externalGoogleSecretHasBeenSet;
}

string AuthConfig::GetExternalGoogleAdditionalClientIds() const
{
    return m_externalGoogleAdditionalClientIds;
}

void AuthConfig::SetExternalGoogleAdditionalClientIds(const string& _externalGoogleAdditionalClientIds)
{
    m_externalGoogleAdditionalClientIds = _externalGoogleAdditionalClientIds;
    m_externalGoogleAdditionalClientIdsHasBeenSet = true;
}

bool AuthConfig::ExternalGoogleAdditionalClientIdsHasBeenSet() const
{
    return m_externalGoogleAdditionalClientIdsHasBeenSet;
}

bool AuthConfig::GetExternalGoogleSkipNonceCheck() const
{
    return m_externalGoogleSkipNonceCheck;
}

void AuthConfig::SetExternalGoogleSkipNonceCheck(const bool& _externalGoogleSkipNonceCheck)
{
    m_externalGoogleSkipNonceCheck = _externalGoogleSkipNonceCheck;
    m_externalGoogleSkipNonceCheckHasBeenSet = true;
}

bool AuthConfig::ExternalGoogleSkipNonceCheckHasBeenSet() const
{
    return m_externalGoogleSkipNonceCheckHasBeenSet;
}

