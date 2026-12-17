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
    m_externalGithubClientIdHasBeenSet(false),
    m_externalGithubEnabledHasBeenSet(false),
    m_externalGithubSecretHasBeenSet(false),
    m_externalPhoneEnabledHasBeenSet(false),
    m_externalRedirectUrlHasBeenSet(false),
    m_jwtExpHasBeenSet(false),
    m_mailerAllowUnverifiedEmailSignInsHasBeenSet(false),
    m_mailerAUTOCONFIRMHasBeenSet(false),
    m_mailerOtpExpHasBeenSet(false),
    m_mailerOtpLengthHasBeenSet(false),
    m_mailerSecureEmailChangeEnabledHasBeenSet(false),
    m_mailerSubjectsConfirmationHasBeenSet(false),
    m_mailerSubjectsEmailChangeHasBeenSet(false),
    m_mailerSubjectsInviteHasBeenSet(false),
    m_mailerSubjectsMagicLinkHasBeenSet(false),
    m_mailerSubjectsREAUTHENTICATIONHasBeenSet(false),
    m_mailerSubjectsRecoveryHasBeenSet(false),
    m_mailerSubjectsPasswordChangedNotificationHasBeenSet(false),
    m_mailerSubjectsEmailChangedNotificationHasBeenSet(false),
    m_mailerSubjectsPhoneChangedNotificationHasBeenSet(false),
    m_mailerSubjectsIdentityLinkedNotificationHasBeenSet(false),
    m_mailerSubjectsIdentityUnLinkedNotificationHasBeenSet(false),
    m_mailerSubjectsMfaFactorEnrolledNotificationHasBeenSet(false),
    m_mailerSubjectsMfaFactorUnEnrolledNotificationHasBeenSet(false),
    m_mailerTemplatesConfirmationContentHasBeenSet(false),
    m_mailerTemplatesEmailChangeContentHasBeenSet(false),
    m_mailerTemplatesInviteContentHasBeenSet(false),
    m_mailerTemplatesMagicLinkContentHasBeenSet(false),
    m_mailerTemplatesREAUTHENTICATIONContentHasBeenSet(false),
    m_mailerTemplatesRecoveryContentHasBeenSet(false),
    m_mailerTemplatesPasswordChangedNotificationContentHasBeenSet(false),
    m_mailerTemplatesEmailChangedNotificationContentHasBeenSet(false),
    m_mailerTemplatesPhoneChangedNotificationContentHasBeenSet(false),
    m_mailerTemplatesIdentityLinkedNotificationContentHasBeenSet(false),
    m_mailerTemplatesIdentityUnLinkedNotificationContentHasBeenSet(false),
    m_mailerTemplatesMfaFactorEnrolledNotificationContentHasBeenSet(false),
    m_mailerTemplatesMfaFactorUnEnrolledNotificationContentHasBeenSet(false),
    m_mailerNotificationsPasswordChangedEnabledHasBeenSet(false),
    m_mailerNotificationsEmailChangedEnabledHasBeenSet(false),
    m_mailerNotificationsPhoneChangedEnabledHasBeenSet(false),
    m_mailerNotificationsIdentityLinkedEnabledHasBeenSet(false),
    m_mailerNotificationsIdentityUnLinkedEnabledHasBeenSet(false),
    m_mailerNotificationsMfaFactorEnrolledEnabledHasBeenSet(false),
    m_mailerNotificationsMfaFactorUnEnrolledEnabledHasBeenSet(false),
    m_mailerUrlPathsConfirmationHasBeenSet(false),
    m_mailerUrlPathsEmailChangeHasBeenSet(false),
    m_mailerUrlPathsInviteHasBeenSet(false),
    m_mailerUrlPathsRecoveryHasBeenSet(false),
    m_passwordMinLengthHasBeenSet(false),
    m_passwordRequiredCharactersHasBeenSet(false),
    m_rateLimitAnonymousUsersHasBeenSet(false),
    m_rateLimitEmailSentHasBeenSet(false),
    m_rateLimitOtpHasBeenSet(false),
    m_rateLimitSmsSentHasBeenSet(false),
    m_rateLimitTokenRefreshHasBeenSet(false),
    m_rateLimitVerifyHasBeenSet(false),
    m_samlAllowEncryptedAssertionsHasBeenSet(false),
    m_samlEnabledHasBeenSet(false),
    m_samlExternalUrlHasBeenSet(false),
    m_securityCaptchaEnabledHasBeenSet(false),
    m_securityCaptchaProviderHasBeenSet(false),
    m_securityCaptchaSecretHasBeenSet(false),
    m_securityManualLinkingEnabledHasBeenSet(false),
    m_securityRefreshTokenReuseIntervalHasBeenSet(false),
    m_securityUpdatePwdReAuthHasBeenSet(false),
    m_siteUrlHasBeenSet(false),
    m_smsAUTOCONFIRMHasBeenSet(false),
    m_smsMaxFrequencyHasBeenSet(false),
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

    if (value.HasMember("ExternalGithubClientId") && !value["ExternalGithubClientId"].IsNull())
    {
        if (!value["ExternalGithubClientId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalGithubClientId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_externalGithubClientId = string(value["ExternalGithubClientId"].GetString());
        m_externalGithubClientIdHasBeenSet = true;
    }

    if (value.HasMember("ExternalGithubEnabled") && !value["ExternalGithubEnabled"].IsNull())
    {
        if (!value["ExternalGithubEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalGithubEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_externalGithubEnabled = value["ExternalGithubEnabled"].GetBool();
        m_externalGithubEnabledHasBeenSet = true;
    }

    if (value.HasMember("ExternalGithubSecret") && !value["ExternalGithubSecret"].IsNull())
    {
        if (!value["ExternalGithubSecret"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalGithubSecret` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_externalGithubSecret = string(value["ExternalGithubSecret"].GetString());
        m_externalGithubSecretHasBeenSet = true;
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

    if (value.HasMember("ExternalRedirectUrl") && !value["ExternalRedirectUrl"].IsNull())
    {
        if (!value["ExternalRedirectUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.ExternalRedirectUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_externalRedirectUrl = string(value["ExternalRedirectUrl"].GetString());
        m_externalRedirectUrlHasBeenSet = true;
    }

    if (value.HasMember("JwtExp") && !value["JwtExp"].IsNull())
    {
        if (!value["JwtExp"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.JwtExp` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_jwtExp = value["JwtExp"].GetInt64();
        m_jwtExpHasBeenSet = true;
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

    if (value.HasMember("MailerSubjectsConfirmation") && !value["MailerSubjectsConfirmation"].IsNull())
    {
        if (!value["MailerSubjectsConfirmation"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerSubjectsConfirmation` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerSubjectsConfirmation = string(value["MailerSubjectsConfirmation"].GetString());
        m_mailerSubjectsConfirmationHasBeenSet = true;
    }

    if (value.HasMember("MailerSubjectsEmailChange") && !value["MailerSubjectsEmailChange"].IsNull())
    {
        if (!value["MailerSubjectsEmailChange"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerSubjectsEmailChange` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerSubjectsEmailChange = string(value["MailerSubjectsEmailChange"].GetString());
        m_mailerSubjectsEmailChangeHasBeenSet = true;
    }

    if (value.HasMember("MailerSubjectsInvite") && !value["MailerSubjectsInvite"].IsNull())
    {
        if (!value["MailerSubjectsInvite"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerSubjectsInvite` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerSubjectsInvite = string(value["MailerSubjectsInvite"].GetString());
        m_mailerSubjectsInviteHasBeenSet = true;
    }

    if (value.HasMember("MailerSubjectsMagicLink") && !value["MailerSubjectsMagicLink"].IsNull())
    {
        if (!value["MailerSubjectsMagicLink"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerSubjectsMagicLink` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerSubjectsMagicLink = string(value["MailerSubjectsMagicLink"].GetString());
        m_mailerSubjectsMagicLinkHasBeenSet = true;
    }

    if (value.HasMember("MailerSubjectsREAUTHENTICATION") && !value["MailerSubjectsREAUTHENTICATION"].IsNull())
    {
        if (!value["MailerSubjectsREAUTHENTICATION"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerSubjectsREAUTHENTICATION` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerSubjectsREAUTHENTICATION = string(value["MailerSubjectsREAUTHENTICATION"].GetString());
        m_mailerSubjectsREAUTHENTICATIONHasBeenSet = true;
    }

    if (value.HasMember("MailerSubjectsRecovery") && !value["MailerSubjectsRecovery"].IsNull())
    {
        if (!value["MailerSubjectsRecovery"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerSubjectsRecovery` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerSubjectsRecovery = string(value["MailerSubjectsRecovery"].GetString());
        m_mailerSubjectsRecoveryHasBeenSet = true;
    }

    if (value.HasMember("MailerSubjectsPasswordChangedNotification") && !value["MailerSubjectsPasswordChangedNotification"].IsNull())
    {
        if (!value["MailerSubjectsPasswordChangedNotification"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerSubjectsPasswordChangedNotification` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerSubjectsPasswordChangedNotification = string(value["MailerSubjectsPasswordChangedNotification"].GetString());
        m_mailerSubjectsPasswordChangedNotificationHasBeenSet = true;
    }

    if (value.HasMember("MailerSubjectsEmailChangedNotification") && !value["MailerSubjectsEmailChangedNotification"].IsNull())
    {
        if (!value["MailerSubjectsEmailChangedNotification"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerSubjectsEmailChangedNotification` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerSubjectsEmailChangedNotification = string(value["MailerSubjectsEmailChangedNotification"].GetString());
        m_mailerSubjectsEmailChangedNotificationHasBeenSet = true;
    }

    if (value.HasMember("MailerSubjectsPhoneChangedNotification") && !value["MailerSubjectsPhoneChangedNotification"].IsNull())
    {
        if (!value["MailerSubjectsPhoneChangedNotification"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerSubjectsPhoneChangedNotification` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerSubjectsPhoneChangedNotification = string(value["MailerSubjectsPhoneChangedNotification"].GetString());
        m_mailerSubjectsPhoneChangedNotificationHasBeenSet = true;
    }

    if (value.HasMember("MailerSubjectsIdentityLinkedNotification") && !value["MailerSubjectsIdentityLinkedNotification"].IsNull())
    {
        if (!value["MailerSubjectsIdentityLinkedNotification"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerSubjectsIdentityLinkedNotification` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerSubjectsIdentityLinkedNotification = string(value["MailerSubjectsIdentityLinkedNotification"].GetString());
        m_mailerSubjectsIdentityLinkedNotificationHasBeenSet = true;
    }

    if (value.HasMember("MailerSubjectsIdentityUnLinkedNotification") && !value["MailerSubjectsIdentityUnLinkedNotification"].IsNull())
    {
        if (!value["MailerSubjectsIdentityUnLinkedNotification"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerSubjectsIdentityUnLinkedNotification` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerSubjectsIdentityUnLinkedNotification = string(value["MailerSubjectsIdentityUnLinkedNotification"].GetString());
        m_mailerSubjectsIdentityUnLinkedNotificationHasBeenSet = true;
    }

    if (value.HasMember("MailerSubjectsMfaFactorEnrolledNotification") && !value["MailerSubjectsMfaFactorEnrolledNotification"].IsNull())
    {
        if (!value["MailerSubjectsMfaFactorEnrolledNotification"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerSubjectsMfaFactorEnrolledNotification` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerSubjectsMfaFactorEnrolledNotification = string(value["MailerSubjectsMfaFactorEnrolledNotification"].GetString());
        m_mailerSubjectsMfaFactorEnrolledNotificationHasBeenSet = true;
    }

    if (value.HasMember("MailerSubjectsMfaFactorUnEnrolledNotification") && !value["MailerSubjectsMfaFactorUnEnrolledNotification"].IsNull())
    {
        if (!value["MailerSubjectsMfaFactorUnEnrolledNotification"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerSubjectsMfaFactorUnEnrolledNotification` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerSubjectsMfaFactorUnEnrolledNotification = string(value["MailerSubjectsMfaFactorUnEnrolledNotification"].GetString());
        m_mailerSubjectsMfaFactorUnEnrolledNotificationHasBeenSet = true;
    }

    if (value.HasMember("MailerTemplatesConfirmationContent") && !value["MailerTemplatesConfirmationContent"].IsNull())
    {
        if (!value["MailerTemplatesConfirmationContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerTemplatesConfirmationContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerTemplatesConfirmationContent = string(value["MailerTemplatesConfirmationContent"].GetString());
        m_mailerTemplatesConfirmationContentHasBeenSet = true;
    }

    if (value.HasMember("MailerTemplatesEmailChangeContent") && !value["MailerTemplatesEmailChangeContent"].IsNull())
    {
        if (!value["MailerTemplatesEmailChangeContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerTemplatesEmailChangeContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerTemplatesEmailChangeContent = string(value["MailerTemplatesEmailChangeContent"].GetString());
        m_mailerTemplatesEmailChangeContentHasBeenSet = true;
    }

    if (value.HasMember("MailerTemplatesInviteContent") && !value["MailerTemplatesInviteContent"].IsNull())
    {
        if (!value["MailerTemplatesInviteContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerTemplatesInviteContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerTemplatesInviteContent = string(value["MailerTemplatesInviteContent"].GetString());
        m_mailerTemplatesInviteContentHasBeenSet = true;
    }

    if (value.HasMember("MailerTemplatesMagicLinkContent") && !value["MailerTemplatesMagicLinkContent"].IsNull())
    {
        if (!value["MailerTemplatesMagicLinkContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerTemplatesMagicLinkContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerTemplatesMagicLinkContent = string(value["MailerTemplatesMagicLinkContent"].GetString());
        m_mailerTemplatesMagicLinkContentHasBeenSet = true;
    }

    if (value.HasMember("MailerTemplatesREAUTHENTICATIONContent") && !value["MailerTemplatesREAUTHENTICATIONContent"].IsNull())
    {
        if (!value["MailerTemplatesREAUTHENTICATIONContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerTemplatesREAUTHENTICATIONContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerTemplatesREAUTHENTICATIONContent = string(value["MailerTemplatesREAUTHENTICATIONContent"].GetString());
        m_mailerTemplatesREAUTHENTICATIONContentHasBeenSet = true;
    }

    if (value.HasMember("MailerTemplatesRecoveryContent") && !value["MailerTemplatesRecoveryContent"].IsNull())
    {
        if (!value["MailerTemplatesRecoveryContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerTemplatesRecoveryContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerTemplatesRecoveryContent = string(value["MailerTemplatesRecoveryContent"].GetString());
        m_mailerTemplatesRecoveryContentHasBeenSet = true;
    }

    if (value.HasMember("MailerTemplatesPasswordChangedNotificationContent") && !value["MailerTemplatesPasswordChangedNotificationContent"].IsNull())
    {
        if (!value["MailerTemplatesPasswordChangedNotificationContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerTemplatesPasswordChangedNotificationContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerTemplatesPasswordChangedNotificationContent = string(value["MailerTemplatesPasswordChangedNotificationContent"].GetString());
        m_mailerTemplatesPasswordChangedNotificationContentHasBeenSet = true;
    }

    if (value.HasMember("MailerTemplatesEmailChangedNotificationContent") && !value["MailerTemplatesEmailChangedNotificationContent"].IsNull())
    {
        if (!value["MailerTemplatesEmailChangedNotificationContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerTemplatesEmailChangedNotificationContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerTemplatesEmailChangedNotificationContent = string(value["MailerTemplatesEmailChangedNotificationContent"].GetString());
        m_mailerTemplatesEmailChangedNotificationContentHasBeenSet = true;
    }

    if (value.HasMember("MailerTemplatesPhoneChangedNotificationContent") && !value["MailerTemplatesPhoneChangedNotificationContent"].IsNull())
    {
        if (!value["MailerTemplatesPhoneChangedNotificationContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerTemplatesPhoneChangedNotificationContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerTemplatesPhoneChangedNotificationContent = string(value["MailerTemplatesPhoneChangedNotificationContent"].GetString());
        m_mailerTemplatesPhoneChangedNotificationContentHasBeenSet = true;
    }

    if (value.HasMember("MailerTemplatesIdentityLinkedNotificationContent") && !value["MailerTemplatesIdentityLinkedNotificationContent"].IsNull())
    {
        if (!value["MailerTemplatesIdentityLinkedNotificationContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerTemplatesIdentityLinkedNotificationContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerTemplatesIdentityLinkedNotificationContent = string(value["MailerTemplatesIdentityLinkedNotificationContent"].GetString());
        m_mailerTemplatesIdentityLinkedNotificationContentHasBeenSet = true;
    }

    if (value.HasMember("MailerTemplatesIdentityUnLinkedNotificationContent") && !value["MailerTemplatesIdentityUnLinkedNotificationContent"].IsNull())
    {
        if (!value["MailerTemplatesIdentityUnLinkedNotificationContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerTemplatesIdentityUnLinkedNotificationContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerTemplatesIdentityUnLinkedNotificationContent = string(value["MailerTemplatesIdentityUnLinkedNotificationContent"].GetString());
        m_mailerTemplatesIdentityUnLinkedNotificationContentHasBeenSet = true;
    }

    if (value.HasMember("MailerTemplatesMfaFactorEnrolledNotificationContent") && !value["MailerTemplatesMfaFactorEnrolledNotificationContent"].IsNull())
    {
        if (!value["MailerTemplatesMfaFactorEnrolledNotificationContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerTemplatesMfaFactorEnrolledNotificationContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerTemplatesMfaFactorEnrolledNotificationContent = string(value["MailerTemplatesMfaFactorEnrolledNotificationContent"].GetString());
        m_mailerTemplatesMfaFactorEnrolledNotificationContentHasBeenSet = true;
    }

    if (value.HasMember("MailerTemplatesMfaFactorUnEnrolledNotificationContent") && !value["MailerTemplatesMfaFactorUnEnrolledNotificationContent"].IsNull())
    {
        if (!value["MailerTemplatesMfaFactorUnEnrolledNotificationContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerTemplatesMfaFactorUnEnrolledNotificationContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerTemplatesMfaFactorUnEnrolledNotificationContent = string(value["MailerTemplatesMfaFactorUnEnrolledNotificationContent"].GetString());
        m_mailerTemplatesMfaFactorUnEnrolledNotificationContentHasBeenSet = true;
    }

    if (value.HasMember("MailerNotificationsPasswordChangedEnabled") && !value["MailerNotificationsPasswordChangedEnabled"].IsNull())
    {
        if (!value["MailerNotificationsPasswordChangedEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerNotificationsPasswordChangedEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_mailerNotificationsPasswordChangedEnabled = value["MailerNotificationsPasswordChangedEnabled"].GetBool();
        m_mailerNotificationsPasswordChangedEnabledHasBeenSet = true;
    }

    if (value.HasMember("MailerNotificationsEmailChangedEnabled") && !value["MailerNotificationsEmailChangedEnabled"].IsNull())
    {
        if (!value["MailerNotificationsEmailChangedEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerNotificationsEmailChangedEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_mailerNotificationsEmailChangedEnabled = value["MailerNotificationsEmailChangedEnabled"].GetBool();
        m_mailerNotificationsEmailChangedEnabledHasBeenSet = true;
    }

    if (value.HasMember("MailerNotificationsPhoneChangedEnabled") && !value["MailerNotificationsPhoneChangedEnabled"].IsNull())
    {
        if (!value["MailerNotificationsPhoneChangedEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerNotificationsPhoneChangedEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_mailerNotificationsPhoneChangedEnabled = value["MailerNotificationsPhoneChangedEnabled"].GetBool();
        m_mailerNotificationsPhoneChangedEnabledHasBeenSet = true;
    }

    if (value.HasMember("MailerNotificationsIdentityLinkedEnabled") && !value["MailerNotificationsIdentityLinkedEnabled"].IsNull())
    {
        if (!value["MailerNotificationsIdentityLinkedEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerNotificationsIdentityLinkedEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_mailerNotificationsIdentityLinkedEnabled = value["MailerNotificationsIdentityLinkedEnabled"].GetBool();
        m_mailerNotificationsIdentityLinkedEnabledHasBeenSet = true;
    }

    if (value.HasMember("MailerNotificationsIdentityUnLinkedEnabled") && !value["MailerNotificationsIdentityUnLinkedEnabled"].IsNull())
    {
        if (!value["MailerNotificationsIdentityUnLinkedEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerNotificationsIdentityUnLinkedEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_mailerNotificationsIdentityUnLinkedEnabled = value["MailerNotificationsIdentityUnLinkedEnabled"].GetBool();
        m_mailerNotificationsIdentityUnLinkedEnabledHasBeenSet = true;
    }

    if (value.HasMember("MailerNotificationsMfaFactorEnrolledEnabled") && !value["MailerNotificationsMfaFactorEnrolledEnabled"].IsNull())
    {
        if (!value["MailerNotificationsMfaFactorEnrolledEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerNotificationsMfaFactorEnrolledEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_mailerNotificationsMfaFactorEnrolledEnabled = value["MailerNotificationsMfaFactorEnrolledEnabled"].GetBool();
        m_mailerNotificationsMfaFactorEnrolledEnabledHasBeenSet = true;
    }

    if (value.HasMember("MailerNotificationsMfaFactorUnEnrolledEnabled") && !value["MailerNotificationsMfaFactorUnEnrolledEnabled"].IsNull())
    {
        if (!value["MailerNotificationsMfaFactorUnEnrolledEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerNotificationsMfaFactorUnEnrolledEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_mailerNotificationsMfaFactorUnEnrolledEnabled = value["MailerNotificationsMfaFactorUnEnrolledEnabled"].GetBool();
        m_mailerNotificationsMfaFactorUnEnrolledEnabledHasBeenSet = true;
    }

    if (value.HasMember("MailerUrlPathsConfirmation") && !value["MailerUrlPathsConfirmation"].IsNull())
    {
        if (!value["MailerUrlPathsConfirmation"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerUrlPathsConfirmation` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerUrlPathsConfirmation = string(value["MailerUrlPathsConfirmation"].GetString());
        m_mailerUrlPathsConfirmationHasBeenSet = true;
    }

    if (value.HasMember("MailerUrlPathsEmailChange") && !value["MailerUrlPathsEmailChange"].IsNull())
    {
        if (!value["MailerUrlPathsEmailChange"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerUrlPathsEmailChange` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerUrlPathsEmailChange = string(value["MailerUrlPathsEmailChange"].GetString());
        m_mailerUrlPathsEmailChangeHasBeenSet = true;
    }

    if (value.HasMember("MailerUrlPathsInvite") && !value["MailerUrlPathsInvite"].IsNull())
    {
        if (!value["MailerUrlPathsInvite"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerUrlPathsInvite` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerUrlPathsInvite = string(value["MailerUrlPathsInvite"].GetString());
        m_mailerUrlPathsInviteHasBeenSet = true;
    }

    if (value.HasMember("MailerUrlPathsRecovery") && !value["MailerUrlPathsRecovery"].IsNull())
    {
        if (!value["MailerUrlPathsRecovery"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.MailerUrlPathsRecovery` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mailerUrlPathsRecovery = string(value["MailerUrlPathsRecovery"].GetString());
        m_mailerUrlPathsRecoveryHasBeenSet = true;
    }

    if (value.HasMember("PasswordMinLength") && !value["PasswordMinLength"].IsNull())
    {
        if (!value["PasswordMinLength"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.PasswordMinLength` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_passwordMinLength = value["PasswordMinLength"].GetInt64();
        m_passwordMinLengthHasBeenSet = true;
    }

    if (value.HasMember("PasswordRequiredCharacters") && !value["PasswordRequiredCharacters"].IsNull())
    {
        if (!value["PasswordRequiredCharacters"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.PasswordRequiredCharacters` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_passwordRequiredCharacters = string(value["PasswordRequiredCharacters"].GetString());
        m_passwordRequiredCharactersHasBeenSet = true;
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

    if (value.HasMember("SamlAllowEncryptedAssertions") && !value["SamlAllowEncryptedAssertions"].IsNull())
    {
        if (!value["SamlAllowEncryptedAssertions"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SamlAllowEncryptedAssertions` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_samlAllowEncryptedAssertions = value["SamlAllowEncryptedAssertions"].GetBool();
        m_samlAllowEncryptedAssertionsHasBeenSet = true;
    }

    if (value.HasMember("SamlEnabled") && !value["SamlEnabled"].IsNull())
    {
        if (!value["SamlEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SamlEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_samlEnabled = value["SamlEnabled"].GetBool();
        m_samlEnabledHasBeenSet = true;
    }

    if (value.HasMember("SamlExternalUrl") && !value["SamlExternalUrl"].IsNull())
    {
        if (!value["SamlExternalUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SamlExternalUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_samlExternalUrl = string(value["SamlExternalUrl"].GetString());
        m_samlExternalUrlHasBeenSet = true;
    }

    if (value.HasMember("SecurityCaptchaEnabled") && !value["SecurityCaptchaEnabled"].IsNull())
    {
        if (!value["SecurityCaptchaEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SecurityCaptchaEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_securityCaptchaEnabled = value["SecurityCaptchaEnabled"].GetBool();
        m_securityCaptchaEnabledHasBeenSet = true;
    }

    if (value.HasMember("SecurityCaptchaProvider") && !value["SecurityCaptchaProvider"].IsNull())
    {
        if (!value["SecurityCaptchaProvider"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SecurityCaptchaProvider` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_securityCaptchaProvider = string(value["SecurityCaptchaProvider"].GetString());
        m_securityCaptchaProviderHasBeenSet = true;
    }

    if (value.HasMember("SecurityCaptchaSecret") && !value["SecurityCaptchaSecret"].IsNull())
    {
        if (!value["SecurityCaptchaSecret"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SecurityCaptchaSecret` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_securityCaptchaSecret = string(value["SecurityCaptchaSecret"].GetString());
        m_securityCaptchaSecretHasBeenSet = true;
    }

    if (value.HasMember("SecurityManualLinkingEnabled") && !value["SecurityManualLinkingEnabled"].IsNull())
    {
        if (!value["SecurityManualLinkingEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SecurityManualLinkingEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_securityManualLinkingEnabled = value["SecurityManualLinkingEnabled"].GetBool();
        m_securityManualLinkingEnabledHasBeenSet = true;
    }

    if (value.HasMember("SecurityRefreshTokenReuseInterval") && !value["SecurityRefreshTokenReuseInterval"].IsNull())
    {
        if (!value["SecurityRefreshTokenReuseInterval"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SecurityRefreshTokenReuseInterval` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_securityRefreshTokenReuseInterval = value["SecurityRefreshTokenReuseInterval"].GetInt64();
        m_securityRefreshTokenReuseIntervalHasBeenSet = true;
    }

    if (value.HasMember("SecurityUpdatePwdReAuth") && !value["SecurityUpdatePwdReAuth"].IsNull())
    {
        if (!value["SecurityUpdatePwdReAuth"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SecurityUpdatePwdReAuth` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_securityUpdatePwdReAuth = value["SecurityUpdatePwdReAuth"].GetBool();
        m_securityUpdatePwdReAuthHasBeenSet = true;
    }

    if (value.HasMember("SiteUrl") && !value["SiteUrl"].IsNull())
    {
        if (!value["SiteUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SiteUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_siteUrl = string(value["SiteUrl"].GetString());
        m_siteUrlHasBeenSet = true;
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

    if (value.HasMember("SmsMaxFrequency") && !value["SmsMaxFrequency"].IsNull())
    {
        if (!value["SmsMaxFrequency"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AuthConfig.SmsMaxFrequency` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_smsMaxFrequency = value["SmsMaxFrequency"].GetInt64();
        m_smsMaxFrequencyHasBeenSet = true;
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

    if (m_externalGithubClientIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalGithubClientId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_externalGithubClientId.c_str(), allocator).Move(), allocator);
    }

    if (m_externalGithubEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalGithubEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_externalGithubEnabled, allocator);
    }

    if (m_externalGithubSecretHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalGithubSecret";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_externalGithubSecret.c_str(), allocator).Move(), allocator);
    }

    if (m_externalPhoneEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalPhoneEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_externalPhoneEnabled, allocator);
    }

    if (m_externalRedirectUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExternalRedirectUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_externalRedirectUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_jwtExpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JwtExp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_jwtExp, allocator);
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

    if (m_mailerSubjectsConfirmationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerSubjectsConfirmation";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerSubjectsConfirmation.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerSubjectsEmailChangeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerSubjectsEmailChange";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerSubjectsEmailChange.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerSubjectsInviteHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerSubjectsInvite";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerSubjectsInvite.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerSubjectsMagicLinkHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerSubjectsMagicLink";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerSubjectsMagicLink.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerSubjectsREAUTHENTICATIONHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerSubjectsREAUTHENTICATION";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerSubjectsREAUTHENTICATION.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerSubjectsRecoveryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerSubjectsRecovery";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerSubjectsRecovery.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerSubjectsPasswordChangedNotificationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerSubjectsPasswordChangedNotification";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerSubjectsPasswordChangedNotification.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerSubjectsEmailChangedNotificationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerSubjectsEmailChangedNotification";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerSubjectsEmailChangedNotification.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerSubjectsPhoneChangedNotificationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerSubjectsPhoneChangedNotification";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerSubjectsPhoneChangedNotification.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerSubjectsIdentityLinkedNotificationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerSubjectsIdentityLinkedNotification";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerSubjectsIdentityLinkedNotification.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerSubjectsIdentityUnLinkedNotificationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerSubjectsIdentityUnLinkedNotification";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerSubjectsIdentityUnLinkedNotification.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerSubjectsMfaFactorEnrolledNotificationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerSubjectsMfaFactorEnrolledNotification";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerSubjectsMfaFactorEnrolledNotification.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerSubjectsMfaFactorUnEnrolledNotificationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerSubjectsMfaFactorUnEnrolledNotification";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerSubjectsMfaFactorUnEnrolledNotification.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerTemplatesConfirmationContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerTemplatesConfirmationContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerTemplatesConfirmationContent.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerTemplatesEmailChangeContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerTemplatesEmailChangeContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerTemplatesEmailChangeContent.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerTemplatesInviteContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerTemplatesInviteContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerTemplatesInviteContent.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerTemplatesMagicLinkContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerTemplatesMagicLinkContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerTemplatesMagicLinkContent.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerTemplatesREAUTHENTICATIONContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerTemplatesREAUTHENTICATIONContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerTemplatesREAUTHENTICATIONContent.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerTemplatesRecoveryContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerTemplatesRecoveryContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerTemplatesRecoveryContent.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerTemplatesPasswordChangedNotificationContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerTemplatesPasswordChangedNotificationContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerTemplatesPasswordChangedNotificationContent.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerTemplatesEmailChangedNotificationContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerTemplatesEmailChangedNotificationContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerTemplatesEmailChangedNotificationContent.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerTemplatesPhoneChangedNotificationContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerTemplatesPhoneChangedNotificationContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerTemplatesPhoneChangedNotificationContent.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerTemplatesIdentityLinkedNotificationContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerTemplatesIdentityLinkedNotificationContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerTemplatesIdentityLinkedNotificationContent.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerTemplatesIdentityUnLinkedNotificationContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerTemplatesIdentityUnLinkedNotificationContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerTemplatesIdentityUnLinkedNotificationContent.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerTemplatesMfaFactorEnrolledNotificationContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerTemplatesMfaFactorEnrolledNotificationContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerTemplatesMfaFactorEnrolledNotificationContent.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerTemplatesMfaFactorUnEnrolledNotificationContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerTemplatesMfaFactorUnEnrolledNotificationContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerTemplatesMfaFactorUnEnrolledNotificationContent.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerNotificationsPasswordChangedEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerNotificationsPasswordChangedEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mailerNotificationsPasswordChangedEnabled, allocator);
    }

    if (m_mailerNotificationsEmailChangedEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerNotificationsEmailChangedEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mailerNotificationsEmailChangedEnabled, allocator);
    }

    if (m_mailerNotificationsPhoneChangedEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerNotificationsPhoneChangedEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mailerNotificationsPhoneChangedEnabled, allocator);
    }

    if (m_mailerNotificationsIdentityLinkedEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerNotificationsIdentityLinkedEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mailerNotificationsIdentityLinkedEnabled, allocator);
    }

    if (m_mailerNotificationsIdentityUnLinkedEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerNotificationsIdentityUnLinkedEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mailerNotificationsIdentityUnLinkedEnabled, allocator);
    }

    if (m_mailerNotificationsMfaFactorEnrolledEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerNotificationsMfaFactorEnrolledEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mailerNotificationsMfaFactorEnrolledEnabled, allocator);
    }

    if (m_mailerNotificationsMfaFactorUnEnrolledEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerNotificationsMfaFactorUnEnrolledEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mailerNotificationsMfaFactorUnEnrolledEnabled, allocator);
    }

    if (m_mailerUrlPathsConfirmationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerUrlPathsConfirmation";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerUrlPathsConfirmation.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerUrlPathsEmailChangeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerUrlPathsEmailChange";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerUrlPathsEmailChange.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerUrlPathsInviteHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerUrlPathsInvite";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerUrlPathsInvite.c_str(), allocator).Move(), allocator);
    }

    if (m_mailerUrlPathsRecoveryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MailerUrlPathsRecovery";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mailerUrlPathsRecovery.c_str(), allocator).Move(), allocator);
    }

    if (m_passwordMinLengthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PasswordMinLength";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_passwordMinLength, allocator);
    }

    if (m_passwordRequiredCharactersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PasswordRequiredCharacters";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_passwordRequiredCharacters.c_str(), allocator).Move(), allocator);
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

    if (m_samlAllowEncryptedAssertionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SamlAllowEncryptedAssertions";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_samlAllowEncryptedAssertions, allocator);
    }

    if (m_samlEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SamlEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_samlEnabled, allocator);
    }

    if (m_samlExternalUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SamlExternalUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_samlExternalUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_securityCaptchaEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecurityCaptchaEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_securityCaptchaEnabled, allocator);
    }

    if (m_securityCaptchaProviderHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecurityCaptchaProvider";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_securityCaptchaProvider.c_str(), allocator).Move(), allocator);
    }

    if (m_securityCaptchaSecretHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecurityCaptchaSecret";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_securityCaptchaSecret.c_str(), allocator).Move(), allocator);
    }

    if (m_securityManualLinkingEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecurityManualLinkingEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_securityManualLinkingEnabled, allocator);
    }

    if (m_securityRefreshTokenReuseIntervalHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecurityRefreshTokenReuseInterval";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_securityRefreshTokenReuseInterval, allocator);
    }

    if (m_securityUpdatePwdReAuthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecurityUpdatePwdReAuth";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_securityUpdatePwdReAuth, allocator);
    }

    if (m_siteUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SiteUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_siteUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_smsAUTOCONFIRMHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsAUTOCONFIRM";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_smsAUTOCONFIRM, allocator);
    }

    if (m_smsMaxFrequencyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SmsMaxFrequency";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_smsMaxFrequency, allocator);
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

string AuthConfig::GetExternalGithubClientId() const
{
    return m_externalGithubClientId;
}

void AuthConfig::SetExternalGithubClientId(const string& _externalGithubClientId)
{
    m_externalGithubClientId = _externalGithubClientId;
    m_externalGithubClientIdHasBeenSet = true;
}

bool AuthConfig::ExternalGithubClientIdHasBeenSet() const
{
    return m_externalGithubClientIdHasBeenSet;
}

bool AuthConfig::GetExternalGithubEnabled() const
{
    return m_externalGithubEnabled;
}

void AuthConfig::SetExternalGithubEnabled(const bool& _externalGithubEnabled)
{
    m_externalGithubEnabled = _externalGithubEnabled;
    m_externalGithubEnabledHasBeenSet = true;
}

bool AuthConfig::ExternalGithubEnabledHasBeenSet() const
{
    return m_externalGithubEnabledHasBeenSet;
}

string AuthConfig::GetExternalGithubSecret() const
{
    return m_externalGithubSecret;
}

void AuthConfig::SetExternalGithubSecret(const string& _externalGithubSecret)
{
    m_externalGithubSecret = _externalGithubSecret;
    m_externalGithubSecretHasBeenSet = true;
}

bool AuthConfig::ExternalGithubSecretHasBeenSet() const
{
    return m_externalGithubSecretHasBeenSet;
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

string AuthConfig::GetExternalRedirectUrl() const
{
    return m_externalRedirectUrl;
}

void AuthConfig::SetExternalRedirectUrl(const string& _externalRedirectUrl)
{
    m_externalRedirectUrl = _externalRedirectUrl;
    m_externalRedirectUrlHasBeenSet = true;
}

bool AuthConfig::ExternalRedirectUrlHasBeenSet() const
{
    return m_externalRedirectUrlHasBeenSet;
}

int64_t AuthConfig::GetJwtExp() const
{
    return m_jwtExp;
}

void AuthConfig::SetJwtExp(const int64_t& _jwtExp)
{
    m_jwtExp = _jwtExp;
    m_jwtExpHasBeenSet = true;
}

bool AuthConfig::JwtExpHasBeenSet() const
{
    return m_jwtExpHasBeenSet;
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

string AuthConfig::GetMailerSubjectsConfirmation() const
{
    return m_mailerSubjectsConfirmation;
}

void AuthConfig::SetMailerSubjectsConfirmation(const string& _mailerSubjectsConfirmation)
{
    m_mailerSubjectsConfirmation = _mailerSubjectsConfirmation;
    m_mailerSubjectsConfirmationHasBeenSet = true;
}

bool AuthConfig::MailerSubjectsConfirmationHasBeenSet() const
{
    return m_mailerSubjectsConfirmationHasBeenSet;
}

string AuthConfig::GetMailerSubjectsEmailChange() const
{
    return m_mailerSubjectsEmailChange;
}

void AuthConfig::SetMailerSubjectsEmailChange(const string& _mailerSubjectsEmailChange)
{
    m_mailerSubjectsEmailChange = _mailerSubjectsEmailChange;
    m_mailerSubjectsEmailChangeHasBeenSet = true;
}

bool AuthConfig::MailerSubjectsEmailChangeHasBeenSet() const
{
    return m_mailerSubjectsEmailChangeHasBeenSet;
}

string AuthConfig::GetMailerSubjectsInvite() const
{
    return m_mailerSubjectsInvite;
}

void AuthConfig::SetMailerSubjectsInvite(const string& _mailerSubjectsInvite)
{
    m_mailerSubjectsInvite = _mailerSubjectsInvite;
    m_mailerSubjectsInviteHasBeenSet = true;
}

bool AuthConfig::MailerSubjectsInviteHasBeenSet() const
{
    return m_mailerSubjectsInviteHasBeenSet;
}

string AuthConfig::GetMailerSubjectsMagicLink() const
{
    return m_mailerSubjectsMagicLink;
}

void AuthConfig::SetMailerSubjectsMagicLink(const string& _mailerSubjectsMagicLink)
{
    m_mailerSubjectsMagicLink = _mailerSubjectsMagicLink;
    m_mailerSubjectsMagicLinkHasBeenSet = true;
}

bool AuthConfig::MailerSubjectsMagicLinkHasBeenSet() const
{
    return m_mailerSubjectsMagicLinkHasBeenSet;
}

string AuthConfig::GetMailerSubjectsREAUTHENTICATION() const
{
    return m_mailerSubjectsREAUTHENTICATION;
}

void AuthConfig::SetMailerSubjectsREAUTHENTICATION(const string& _mailerSubjectsREAUTHENTICATION)
{
    m_mailerSubjectsREAUTHENTICATION = _mailerSubjectsREAUTHENTICATION;
    m_mailerSubjectsREAUTHENTICATIONHasBeenSet = true;
}

bool AuthConfig::MailerSubjectsREAUTHENTICATIONHasBeenSet() const
{
    return m_mailerSubjectsREAUTHENTICATIONHasBeenSet;
}

string AuthConfig::GetMailerSubjectsRecovery() const
{
    return m_mailerSubjectsRecovery;
}

void AuthConfig::SetMailerSubjectsRecovery(const string& _mailerSubjectsRecovery)
{
    m_mailerSubjectsRecovery = _mailerSubjectsRecovery;
    m_mailerSubjectsRecoveryHasBeenSet = true;
}

bool AuthConfig::MailerSubjectsRecoveryHasBeenSet() const
{
    return m_mailerSubjectsRecoveryHasBeenSet;
}

string AuthConfig::GetMailerSubjectsPasswordChangedNotification() const
{
    return m_mailerSubjectsPasswordChangedNotification;
}

void AuthConfig::SetMailerSubjectsPasswordChangedNotification(const string& _mailerSubjectsPasswordChangedNotification)
{
    m_mailerSubjectsPasswordChangedNotification = _mailerSubjectsPasswordChangedNotification;
    m_mailerSubjectsPasswordChangedNotificationHasBeenSet = true;
}

bool AuthConfig::MailerSubjectsPasswordChangedNotificationHasBeenSet() const
{
    return m_mailerSubjectsPasswordChangedNotificationHasBeenSet;
}

string AuthConfig::GetMailerSubjectsEmailChangedNotification() const
{
    return m_mailerSubjectsEmailChangedNotification;
}

void AuthConfig::SetMailerSubjectsEmailChangedNotification(const string& _mailerSubjectsEmailChangedNotification)
{
    m_mailerSubjectsEmailChangedNotification = _mailerSubjectsEmailChangedNotification;
    m_mailerSubjectsEmailChangedNotificationHasBeenSet = true;
}

bool AuthConfig::MailerSubjectsEmailChangedNotificationHasBeenSet() const
{
    return m_mailerSubjectsEmailChangedNotificationHasBeenSet;
}

string AuthConfig::GetMailerSubjectsPhoneChangedNotification() const
{
    return m_mailerSubjectsPhoneChangedNotification;
}

void AuthConfig::SetMailerSubjectsPhoneChangedNotification(const string& _mailerSubjectsPhoneChangedNotification)
{
    m_mailerSubjectsPhoneChangedNotification = _mailerSubjectsPhoneChangedNotification;
    m_mailerSubjectsPhoneChangedNotificationHasBeenSet = true;
}

bool AuthConfig::MailerSubjectsPhoneChangedNotificationHasBeenSet() const
{
    return m_mailerSubjectsPhoneChangedNotificationHasBeenSet;
}

string AuthConfig::GetMailerSubjectsIdentityLinkedNotification() const
{
    return m_mailerSubjectsIdentityLinkedNotification;
}

void AuthConfig::SetMailerSubjectsIdentityLinkedNotification(const string& _mailerSubjectsIdentityLinkedNotification)
{
    m_mailerSubjectsIdentityLinkedNotification = _mailerSubjectsIdentityLinkedNotification;
    m_mailerSubjectsIdentityLinkedNotificationHasBeenSet = true;
}

bool AuthConfig::MailerSubjectsIdentityLinkedNotificationHasBeenSet() const
{
    return m_mailerSubjectsIdentityLinkedNotificationHasBeenSet;
}

string AuthConfig::GetMailerSubjectsIdentityUnLinkedNotification() const
{
    return m_mailerSubjectsIdentityUnLinkedNotification;
}

void AuthConfig::SetMailerSubjectsIdentityUnLinkedNotification(const string& _mailerSubjectsIdentityUnLinkedNotification)
{
    m_mailerSubjectsIdentityUnLinkedNotification = _mailerSubjectsIdentityUnLinkedNotification;
    m_mailerSubjectsIdentityUnLinkedNotificationHasBeenSet = true;
}

bool AuthConfig::MailerSubjectsIdentityUnLinkedNotificationHasBeenSet() const
{
    return m_mailerSubjectsIdentityUnLinkedNotificationHasBeenSet;
}

string AuthConfig::GetMailerSubjectsMfaFactorEnrolledNotification() const
{
    return m_mailerSubjectsMfaFactorEnrolledNotification;
}

void AuthConfig::SetMailerSubjectsMfaFactorEnrolledNotification(const string& _mailerSubjectsMfaFactorEnrolledNotification)
{
    m_mailerSubjectsMfaFactorEnrolledNotification = _mailerSubjectsMfaFactorEnrolledNotification;
    m_mailerSubjectsMfaFactorEnrolledNotificationHasBeenSet = true;
}

bool AuthConfig::MailerSubjectsMfaFactorEnrolledNotificationHasBeenSet() const
{
    return m_mailerSubjectsMfaFactorEnrolledNotificationHasBeenSet;
}

string AuthConfig::GetMailerSubjectsMfaFactorUnEnrolledNotification() const
{
    return m_mailerSubjectsMfaFactorUnEnrolledNotification;
}

void AuthConfig::SetMailerSubjectsMfaFactorUnEnrolledNotification(const string& _mailerSubjectsMfaFactorUnEnrolledNotification)
{
    m_mailerSubjectsMfaFactorUnEnrolledNotification = _mailerSubjectsMfaFactorUnEnrolledNotification;
    m_mailerSubjectsMfaFactorUnEnrolledNotificationHasBeenSet = true;
}

bool AuthConfig::MailerSubjectsMfaFactorUnEnrolledNotificationHasBeenSet() const
{
    return m_mailerSubjectsMfaFactorUnEnrolledNotificationHasBeenSet;
}

string AuthConfig::GetMailerTemplatesConfirmationContent() const
{
    return m_mailerTemplatesConfirmationContent;
}

void AuthConfig::SetMailerTemplatesConfirmationContent(const string& _mailerTemplatesConfirmationContent)
{
    m_mailerTemplatesConfirmationContent = _mailerTemplatesConfirmationContent;
    m_mailerTemplatesConfirmationContentHasBeenSet = true;
}

bool AuthConfig::MailerTemplatesConfirmationContentHasBeenSet() const
{
    return m_mailerTemplatesConfirmationContentHasBeenSet;
}

string AuthConfig::GetMailerTemplatesEmailChangeContent() const
{
    return m_mailerTemplatesEmailChangeContent;
}

void AuthConfig::SetMailerTemplatesEmailChangeContent(const string& _mailerTemplatesEmailChangeContent)
{
    m_mailerTemplatesEmailChangeContent = _mailerTemplatesEmailChangeContent;
    m_mailerTemplatesEmailChangeContentHasBeenSet = true;
}

bool AuthConfig::MailerTemplatesEmailChangeContentHasBeenSet() const
{
    return m_mailerTemplatesEmailChangeContentHasBeenSet;
}

string AuthConfig::GetMailerTemplatesInviteContent() const
{
    return m_mailerTemplatesInviteContent;
}

void AuthConfig::SetMailerTemplatesInviteContent(const string& _mailerTemplatesInviteContent)
{
    m_mailerTemplatesInviteContent = _mailerTemplatesInviteContent;
    m_mailerTemplatesInviteContentHasBeenSet = true;
}

bool AuthConfig::MailerTemplatesInviteContentHasBeenSet() const
{
    return m_mailerTemplatesInviteContentHasBeenSet;
}

string AuthConfig::GetMailerTemplatesMagicLinkContent() const
{
    return m_mailerTemplatesMagicLinkContent;
}

void AuthConfig::SetMailerTemplatesMagicLinkContent(const string& _mailerTemplatesMagicLinkContent)
{
    m_mailerTemplatesMagicLinkContent = _mailerTemplatesMagicLinkContent;
    m_mailerTemplatesMagicLinkContentHasBeenSet = true;
}

bool AuthConfig::MailerTemplatesMagicLinkContentHasBeenSet() const
{
    return m_mailerTemplatesMagicLinkContentHasBeenSet;
}

string AuthConfig::GetMailerTemplatesREAUTHENTICATIONContent() const
{
    return m_mailerTemplatesREAUTHENTICATIONContent;
}

void AuthConfig::SetMailerTemplatesREAUTHENTICATIONContent(const string& _mailerTemplatesREAUTHENTICATIONContent)
{
    m_mailerTemplatesREAUTHENTICATIONContent = _mailerTemplatesREAUTHENTICATIONContent;
    m_mailerTemplatesREAUTHENTICATIONContentHasBeenSet = true;
}

bool AuthConfig::MailerTemplatesREAUTHENTICATIONContentHasBeenSet() const
{
    return m_mailerTemplatesREAUTHENTICATIONContentHasBeenSet;
}

string AuthConfig::GetMailerTemplatesRecoveryContent() const
{
    return m_mailerTemplatesRecoveryContent;
}

void AuthConfig::SetMailerTemplatesRecoveryContent(const string& _mailerTemplatesRecoveryContent)
{
    m_mailerTemplatesRecoveryContent = _mailerTemplatesRecoveryContent;
    m_mailerTemplatesRecoveryContentHasBeenSet = true;
}

bool AuthConfig::MailerTemplatesRecoveryContentHasBeenSet() const
{
    return m_mailerTemplatesRecoveryContentHasBeenSet;
}

string AuthConfig::GetMailerTemplatesPasswordChangedNotificationContent() const
{
    return m_mailerTemplatesPasswordChangedNotificationContent;
}

void AuthConfig::SetMailerTemplatesPasswordChangedNotificationContent(const string& _mailerTemplatesPasswordChangedNotificationContent)
{
    m_mailerTemplatesPasswordChangedNotificationContent = _mailerTemplatesPasswordChangedNotificationContent;
    m_mailerTemplatesPasswordChangedNotificationContentHasBeenSet = true;
}

bool AuthConfig::MailerTemplatesPasswordChangedNotificationContentHasBeenSet() const
{
    return m_mailerTemplatesPasswordChangedNotificationContentHasBeenSet;
}

string AuthConfig::GetMailerTemplatesEmailChangedNotificationContent() const
{
    return m_mailerTemplatesEmailChangedNotificationContent;
}

void AuthConfig::SetMailerTemplatesEmailChangedNotificationContent(const string& _mailerTemplatesEmailChangedNotificationContent)
{
    m_mailerTemplatesEmailChangedNotificationContent = _mailerTemplatesEmailChangedNotificationContent;
    m_mailerTemplatesEmailChangedNotificationContentHasBeenSet = true;
}

bool AuthConfig::MailerTemplatesEmailChangedNotificationContentHasBeenSet() const
{
    return m_mailerTemplatesEmailChangedNotificationContentHasBeenSet;
}

string AuthConfig::GetMailerTemplatesPhoneChangedNotificationContent() const
{
    return m_mailerTemplatesPhoneChangedNotificationContent;
}

void AuthConfig::SetMailerTemplatesPhoneChangedNotificationContent(const string& _mailerTemplatesPhoneChangedNotificationContent)
{
    m_mailerTemplatesPhoneChangedNotificationContent = _mailerTemplatesPhoneChangedNotificationContent;
    m_mailerTemplatesPhoneChangedNotificationContentHasBeenSet = true;
}

bool AuthConfig::MailerTemplatesPhoneChangedNotificationContentHasBeenSet() const
{
    return m_mailerTemplatesPhoneChangedNotificationContentHasBeenSet;
}

string AuthConfig::GetMailerTemplatesIdentityLinkedNotificationContent() const
{
    return m_mailerTemplatesIdentityLinkedNotificationContent;
}

void AuthConfig::SetMailerTemplatesIdentityLinkedNotificationContent(const string& _mailerTemplatesIdentityLinkedNotificationContent)
{
    m_mailerTemplatesIdentityLinkedNotificationContent = _mailerTemplatesIdentityLinkedNotificationContent;
    m_mailerTemplatesIdentityLinkedNotificationContentHasBeenSet = true;
}

bool AuthConfig::MailerTemplatesIdentityLinkedNotificationContentHasBeenSet() const
{
    return m_mailerTemplatesIdentityLinkedNotificationContentHasBeenSet;
}

string AuthConfig::GetMailerTemplatesIdentityUnLinkedNotificationContent() const
{
    return m_mailerTemplatesIdentityUnLinkedNotificationContent;
}

void AuthConfig::SetMailerTemplatesIdentityUnLinkedNotificationContent(const string& _mailerTemplatesIdentityUnLinkedNotificationContent)
{
    m_mailerTemplatesIdentityUnLinkedNotificationContent = _mailerTemplatesIdentityUnLinkedNotificationContent;
    m_mailerTemplatesIdentityUnLinkedNotificationContentHasBeenSet = true;
}

bool AuthConfig::MailerTemplatesIdentityUnLinkedNotificationContentHasBeenSet() const
{
    return m_mailerTemplatesIdentityUnLinkedNotificationContentHasBeenSet;
}

string AuthConfig::GetMailerTemplatesMfaFactorEnrolledNotificationContent() const
{
    return m_mailerTemplatesMfaFactorEnrolledNotificationContent;
}

void AuthConfig::SetMailerTemplatesMfaFactorEnrolledNotificationContent(const string& _mailerTemplatesMfaFactorEnrolledNotificationContent)
{
    m_mailerTemplatesMfaFactorEnrolledNotificationContent = _mailerTemplatesMfaFactorEnrolledNotificationContent;
    m_mailerTemplatesMfaFactorEnrolledNotificationContentHasBeenSet = true;
}

bool AuthConfig::MailerTemplatesMfaFactorEnrolledNotificationContentHasBeenSet() const
{
    return m_mailerTemplatesMfaFactorEnrolledNotificationContentHasBeenSet;
}

string AuthConfig::GetMailerTemplatesMfaFactorUnEnrolledNotificationContent() const
{
    return m_mailerTemplatesMfaFactorUnEnrolledNotificationContent;
}

void AuthConfig::SetMailerTemplatesMfaFactorUnEnrolledNotificationContent(const string& _mailerTemplatesMfaFactorUnEnrolledNotificationContent)
{
    m_mailerTemplatesMfaFactorUnEnrolledNotificationContent = _mailerTemplatesMfaFactorUnEnrolledNotificationContent;
    m_mailerTemplatesMfaFactorUnEnrolledNotificationContentHasBeenSet = true;
}

bool AuthConfig::MailerTemplatesMfaFactorUnEnrolledNotificationContentHasBeenSet() const
{
    return m_mailerTemplatesMfaFactorUnEnrolledNotificationContentHasBeenSet;
}

bool AuthConfig::GetMailerNotificationsPasswordChangedEnabled() const
{
    return m_mailerNotificationsPasswordChangedEnabled;
}

void AuthConfig::SetMailerNotificationsPasswordChangedEnabled(const bool& _mailerNotificationsPasswordChangedEnabled)
{
    m_mailerNotificationsPasswordChangedEnabled = _mailerNotificationsPasswordChangedEnabled;
    m_mailerNotificationsPasswordChangedEnabledHasBeenSet = true;
}

bool AuthConfig::MailerNotificationsPasswordChangedEnabledHasBeenSet() const
{
    return m_mailerNotificationsPasswordChangedEnabledHasBeenSet;
}

bool AuthConfig::GetMailerNotificationsEmailChangedEnabled() const
{
    return m_mailerNotificationsEmailChangedEnabled;
}

void AuthConfig::SetMailerNotificationsEmailChangedEnabled(const bool& _mailerNotificationsEmailChangedEnabled)
{
    m_mailerNotificationsEmailChangedEnabled = _mailerNotificationsEmailChangedEnabled;
    m_mailerNotificationsEmailChangedEnabledHasBeenSet = true;
}

bool AuthConfig::MailerNotificationsEmailChangedEnabledHasBeenSet() const
{
    return m_mailerNotificationsEmailChangedEnabledHasBeenSet;
}

bool AuthConfig::GetMailerNotificationsPhoneChangedEnabled() const
{
    return m_mailerNotificationsPhoneChangedEnabled;
}

void AuthConfig::SetMailerNotificationsPhoneChangedEnabled(const bool& _mailerNotificationsPhoneChangedEnabled)
{
    m_mailerNotificationsPhoneChangedEnabled = _mailerNotificationsPhoneChangedEnabled;
    m_mailerNotificationsPhoneChangedEnabledHasBeenSet = true;
}

bool AuthConfig::MailerNotificationsPhoneChangedEnabledHasBeenSet() const
{
    return m_mailerNotificationsPhoneChangedEnabledHasBeenSet;
}

bool AuthConfig::GetMailerNotificationsIdentityLinkedEnabled() const
{
    return m_mailerNotificationsIdentityLinkedEnabled;
}

void AuthConfig::SetMailerNotificationsIdentityLinkedEnabled(const bool& _mailerNotificationsIdentityLinkedEnabled)
{
    m_mailerNotificationsIdentityLinkedEnabled = _mailerNotificationsIdentityLinkedEnabled;
    m_mailerNotificationsIdentityLinkedEnabledHasBeenSet = true;
}

bool AuthConfig::MailerNotificationsIdentityLinkedEnabledHasBeenSet() const
{
    return m_mailerNotificationsIdentityLinkedEnabledHasBeenSet;
}

bool AuthConfig::GetMailerNotificationsIdentityUnLinkedEnabled() const
{
    return m_mailerNotificationsIdentityUnLinkedEnabled;
}

void AuthConfig::SetMailerNotificationsIdentityUnLinkedEnabled(const bool& _mailerNotificationsIdentityUnLinkedEnabled)
{
    m_mailerNotificationsIdentityUnLinkedEnabled = _mailerNotificationsIdentityUnLinkedEnabled;
    m_mailerNotificationsIdentityUnLinkedEnabledHasBeenSet = true;
}

bool AuthConfig::MailerNotificationsIdentityUnLinkedEnabledHasBeenSet() const
{
    return m_mailerNotificationsIdentityUnLinkedEnabledHasBeenSet;
}

bool AuthConfig::GetMailerNotificationsMfaFactorEnrolledEnabled() const
{
    return m_mailerNotificationsMfaFactorEnrolledEnabled;
}

void AuthConfig::SetMailerNotificationsMfaFactorEnrolledEnabled(const bool& _mailerNotificationsMfaFactorEnrolledEnabled)
{
    m_mailerNotificationsMfaFactorEnrolledEnabled = _mailerNotificationsMfaFactorEnrolledEnabled;
    m_mailerNotificationsMfaFactorEnrolledEnabledHasBeenSet = true;
}

bool AuthConfig::MailerNotificationsMfaFactorEnrolledEnabledHasBeenSet() const
{
    return m_mailerNotificationsMfaFactorEnrolledEnabledHasBeenSet;
}

bool AuthConfig::GetMailerNotificationsMfaFactorUnEnrolledEnabled() const
{
    return m_mailerNotificationsMfaFactorUnEnrolledEnabled;
}

void AuthConfig::SetMailerNotificationsMfaFactorUnEnrolledEnabled(const bool& _mailerNotificationsMfaFactorUnEnrolledEnabled)
{
    m_mailerNotificationsMfaFactorUnEnrolledEnabled = _mailerNotificationsMfaFactorUnEnrolledEnabled;
    m_mailerNotificationsMfaFactorUnEnrolledEnabledHasBeenSet = true;
}

bool AuthConfig::MailerNotificationsMfaFactorUnEnrolledEnabledHasBeenSet() const
{
    return m_mailerNotificationsMfaFactorUnEnrolledEnabledHasBeenSet;
}

string AuthConfig::GetMailerUrlPathsConfirmation() const
{
    return m_mailerUrlPathsConfirmation;
}

void AuthConfig::SetMailerUrlPathsConfirmation(const string& _mailerUrlPathsConfirmation)
{
    m_mailerUrlPathsConfirmation = _mailerUrlPathsConfirmation;
    m_mailerUrlPathsConfirmationHasBeenSet = true;
}

bool AuthConfig::MailerUrlPathsConfirmationHasBeenSet() const
{
    return m_mailerUrlPathsConfirmationHasBeenSet;
}

string AuthConfig::GetMailerUrlPathsEmailChange() const
{
    return m_mailerUrlPathsEmailChange;
}

void AuthConfig::SetMailerUrlPathsEmailChange(const string& _mailerUrlPathsEmailChange)
{
    m_mailerUrlPathsEmailChange = _mailerUrlPathsEmailChange;
    m_mailerUrlPathsEmailChangeHasBeenSet = true;
}

bool AuthConfig::MailerUrlPathsEmailChangeHasBeenSet() const
{
    return m_mailerUrlPathsEmailChangeHasBeenSet;
}

string AuthConfig::GetMailerUrlPathsInvite() const
{
    return m_mailerUrlPathsInvite;
}

void AuthConfig::SetMailerUrlPathsInvite(const string& _mailerUrlPathsInvite)
{
    m_mailerUrlPathsInvite = _mailerUrlPathsInvite;
    m_mailerUrlPathsInviteHasBeenSet = true;
}

bool AuthConfig::MailerUrlPathsInviteHasBeenSet() const
{
    return m_mailerUrlPathsInviteHasBeenSet;
}

string AuthConfig::GetMailerUrlPathsRecovery() const
{
    return m_mailerUrlPathsRecovery;
}

void AuthConfig::SetMailerUrlPathsRecovery(const string& _mailerUrlPathsRecovery)
{
    m_mailerUrlPathsRecovery = _mailerUrlPathsRecovery;
    m_mailerUrlPathsRecoveryHasBeenSet = true;
}

bool AuthConfig::MailerUrlPathsRecoveryHasBeenSet() const
{
    return m_mailerUrlPathsRecoveryHasBeenSet;
}

int64_t AuthConfig::GetPasswordMinLength() const
{
    return m_passwordMinLength;
}

void AuthConfig::SetPasswordMinLength(const int64_t& _passwordMinLength)
{
    m_passwordMinLength = _passwordMinLength;
    m_passwordMinLengthHasBeenSet = true;
}

bool AuthConfig::PasswordMinLengthHasBeenSet() const
{
    return m_passwordMinLengthHasBeenSet;
}

string AuthConfig::GetPasswordRequiredCharacters() const
{
    return m_passwordRequiredCharacters;
}

void AuthConfig::SetPasswordRequiredCharacters(const string& _passwordRequiredCharacters)
{
    m_passwordRequiredCharacters = _passwordRequiredCharacters;
    m_passwordRequiredCharactersHasBeenSet = true;
}

bool AuthConfig::PasswordRequiredCharactersHasBeenSet() const
{
    return m_passwordRequiredCharactersHasBeenSet;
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

bool AuthConfig::GetSamlAllowEncryptedAssertions() const
{
    return m_samlAllowEncryptedAssertions;
}

void AuthConfig::SetSamlAllowEncryptedAssertions(const bool& _samlAllowEncryptedAssertions)
{
    m_samlAllowEncryptedAssertions = _samlAllowEncryptedAssertions;
    m_samlAllowEncryptedAssertionsHasBeenSet = true;
}

bool AuthConfig::SamlAllowEncryptedAssertionsHasBeenSet() const
{
    return m_samlAllowEncryptedAssertionsHasBeenSet;
}

bool AuthConfig::GetSamlEnabled() const
{
    return m_samlEnabled;
}

void AuthConfig::SetSamlEnabled(const bool& _samlEnabled)
{
    m_samlEnabled = _samlEnabled;
    m_samlEnabledHasBeenSet = true;
}

bool AuthConfig::SamlEnabledHasBeenSet() const
{
    return m_samlEnabledHasBeenSet;
}

string AuthConfig::GetSamlExternalUrl() const
{
    return m_samlExternalUrl;
}

void AuthConfig::SetSamlExternalUrl(const string& _samlExternalUrl)
{
    m_samlExternalUrl = _samlExternalUrl;
    m_samlExternalUrlHasBeenSet = true;
}

bool AuthConfig::SamlExternalUrlHasBeenSet() const
{
    return m_samlExternalUrlHasBeenSet;
}

bool AuthConfig::GetSecurityCaptchaEnabled() const
{
    return m_securityCaptchaEnabled;
}

void AuthConfig::SetSecurityCaptchaEnabled(const bool& _securityCaptchaEnabled)
{
    m_securityCaptchaEnabled = _securityCaptchaEnabled;
    m_securityCaptchaEnabledHasBeenSet = true;
}

bool AuthConfig::SecurityCaptchaEnabledHasBeenSet() const
{
    return m_securityCaptchaEnabledHasBeenSet;
}

string AuthConfig::GetSecurityCaptchaProvider() const
{
    return m_securityCaptchaProvider;
}

void AuthConfig::SetSecurityCaptchaProvider(const string& _securityCaptchaProvider)
{
    m_securityCaptchaProvider = _securityCaptchaProvider;
    m_securityCaptchaProviderHasBeenSet = true;
}

bool AuthConfig::SecurityCaptchaProviderHasBeenSet() const
{
    return m_securityCaptchaProviderHasBeenSet;
}

string AuthConfig::GetSecurityCaptchaSecret() const
{
    return m_securityCaptchaSecret;
}

void AuthConfig::SetSecurityCaptchaSecret(const string& _securityCaptchaSecret)
{
    m_securityCaptchaSecret = _securityCaptchaSecret;
    m_securityCaptchaSecretHasBeenSet = true;
}

bool AuthConfig::SecurityCaptchaSecretHasBeenSet() const
{
    return m_securityCaptchaSecretHasBeenSet;
}

bool AuthConfig::GetSecurityManualLinkingEnabled() const
{
    return m_securityManualLinkingEnabled;
}

void AuthConfig::SetSecurityManualLinkingEnabled(const bool& _securityManualLinkingEnabled)
{
    m_securityManualLinkingEnabled = _securityManualLinkingEnabled;
    m_securityManualLinkingEnabledHasBeenSet = true;
}

bool AuthConfig::SecurityManualLinkingEnabledHasBeenSet() const
{
    return m_securityManualLinkingEnabledHasBeenSet;
}

int64_t AuthConfig::GetSecurityRefreshTokenReuseInterval() const
{
    return m_securityRefreshTokenReuseInterval;
}

void AuthConfig::SetSecurityRefreshTokenReuseInterval(const int64_t& _securityRefreshTokenReuseInterval)
{
    m_securityRefreshTokenReuseInterval = _securityRefreshTokenReuseInterval;
    m_securityRefreshTokenReuseIntervalHasBeenSet = true;
}

bool AuthConfig::SecurityRefreshTokenReuseIntervalHasBeenSet() const
{
    return m_securityRefreshTokenReuseIntervalHasBeenSet;
}

bool AuthConfig::GetSecurityUpdatePwdReAuth() const
{
    return m_securityUpdatePwdReAuth;
}

void AuthConfig::SetSecurityUpdatePwdReAuth(const bool& _securityUpdatePwdReAuth)
{
    m_securityUpdatePwdReAuth = _securityUpdatePwdReAuth;
    m_securityUpdatePwdReAuthHasBeenSet = true;
}

bool AuthConfig::SecurityUpdatePwdReAuthHasBeenSet() const
{
    return m_securityUpdatePwdReAuthHasBeenSet;
}

string AuthConfig::GetSiteUrl() const
{
    return m_siteUrl;
}

void AuthConfig::SetSiteUrl(const string& _siteUrl)
{
    m_siteUrl = _siteUrl;
    m_siteUrlHasBeenSet = true;
}

bool AuthConfig::SiteUrlHasBeenSet() const
{
    return m_siteUrlHasBeenSet;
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

int64_t AuthConfig::GetSmsMaxFrequency() const
{
    return m_smsMaxFrequency;
}

void AuthConfig::SetSmsMaxFrequency(const int64_t& _smsMaxFrequency)
{
    m_smsMaxFrequency = _smsMaxFrequency;
    m_smsMaxFrequencyHasBeenSet = true;
}

bool AuthConfig::SmsMaxFrequencyHasBeenSet() const
{
    return m_smsMaxFrequencyHasBeenSet;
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

