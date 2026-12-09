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

#include <tencentcloud/tcb/v20180608/model/ModifyAuthUserRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tcb::V20180608::Model;
using namespace std;

ModifyAuthUserRequest::ModifyAuthUserRequest() :
    m_envIdHasBeenSet(false),
    m_idHasBeenSet(false),
    m_emailHasBeenSet(false),
    m_phoneHasBeenSet(false),
    m_passwordHasBeenSet(false),
    m_emailConfirmHasBeenSet(false),
    m_phoneConfirmHasBeenSet(false),
    m_userMetadataHasBeenSet(false),
    m_appMetadataHasBeenSet(false),
    m_banDurationHasBeenSet(false)
{
}

string ModifyAuthUserRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_envIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnvId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_envId.c_str(), allocator).Move(), allocator);
    }

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
    }

    if (m_emailHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Email";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_email.c_str(), allocator).Move(), allocator);
    }

    if (m_phoneHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Phone";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_phone.c_str(), allocator).Move(), allocator);
    }

    if (m_passwordHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Password";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_password.c_str(), allocator).Move(), allocator);
    }

    if (m_emailConfirmHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EmailConfirm";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_emailConfirm, allocator);
    }

    if (m_phoneConfirmHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PhoneConfirm";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_phoneConfirm, allocator);
    }

    if (m_userMetadataHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserMetadata";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_userMetadata.c_str(), allocator).Move(), allocator);
    }

    if (m_appMetadataHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AppMetadata";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_appMetadata.c_str(), allocator).Move(), allocator);
    }

    if (m_banDurationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BanDuration";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_banDuration.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ModifyAuthUserRequest::GetEnvId() const
{
    return m_envId;
}

void ModifyAuthUserRequest::SetEnvId(const string& _envId)
{
    m_envId = _envId;
    m_envIdHasBeenSet = true;
}

bool ModifyAuthUserRequest::EnvIdHasBeenSet() const
{
    return m_envIdHasBeenSet;
}

string ModifyAuthUserRequest::GetId() const
{
    return m_id;
}

void ModifyAuthUserRequest::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool ModifyAuthUserRequest::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string ModifyAuthUserRequest::GetEmail() const
{
    return m_email;
}

void ModifyAuthUserRequest::SetEmail(const string& _email)
{
    m_email = _email;
    m_emailHasBeenSet = true;
}

bool ModifyAuthUserRequest::EmailHasBeenSet() const
{
    return m_emailHasBeenSet;
}

string ModifyAuthUserRequest::GetPhone() const
{
    return m_phone;
}

void ModifyAuthUserRequest::SetPhone(const string& _phone)
{
    m_phone = _phone;
    m_phoneHasBeenSet = true;
}

bool ModifyAuthUserRequest::PhoneHasBeenSet() const
{
    return m_phoneHasBeenSet;
}

string ModifyAuthUserRequest::GetPassword() const
{
    return m_password;
}

void ModifyAuthUserRequest::SetPassword(const string& _password)
{
    m_password = _password;
    m_passwordHasBeenSet = true;
}

bool ModifyAuthUserRequest::PasswordHasBeenSet() const
{
    return m_passwordHasBeenSet;
}

bool ModifyAuthUserRequest::GetEmailConfirm() const
{
    return m_emailConfirm;
}

void ModifyAuthUserRequest::SetEmailConfirm(const bool& _emailConfirm)
{
    m_emailConfirm = _emailConfirm;
    m_emailConfirmHasBeenSet = true;
}

bool ModifyAuthUserRequest::EmailConfirmHasBeenSet() const
{
    return m_emailConfirmHasBeenSet;
}

bool ModifyAuthUserRequest::GetPhoneConfirm() const
{
    return m_phoneConfirm;
}

void ModifyAuthUserRequest::SetPhoneConfirm(const bool& _phoneConfirm)
{
    m_phoneConfirm = _phoneConfirm;
    m_phoneConfirmHasBeenSet = true;
}

bool ModifyAuthUserRequest::PhoneConfirmHasBeenSet() const
{
    return m_phoneConfirmHasBeenSet;
}

string ModifyAuthUserRequest::GetUserMetadata() const
{
    return m_userMetadata;
}

void ModifyAuthUserRequest::SetUserMetadata(const string& _userMetadata)
{
    m_userMetadata = _userMetadata;
    m_userMetadataHasBeenSet = true;
}

bool ModifyAuthUserRequest::UserMetadataHasBeenSet() const
{
    return m_userMetadataHasBeenSet;
}

string ModifyAuthUserRequest::GetAppMetadata() const
{
    return m_appMetadata;
}

void ModifyAuthUserRequest::SetAppMetadata(const string& _appMetadata)
{
    m_appMetadata = _appMetadata;
    m_appMetadataHasBeenSet = true;
}

bool ModifyAuthUserRequest::AppMetadataHasBeenSet() const
{
    return m_appMetadataHasBeenSet;
}

string ModifyAuthUserRequest::GetBanDuration() const
{
    return m_banDuration;
}

void ModifyAuthUserRequest::SetBanDuration(const string& _banDuration)
{
    m_banDuration = _banDuration;
    m_banDurationHasBeenSet = true;
}

bool ModifyAuthUserRequest::BanDurationHasBeenSet() const
{
    return m_banDurationHasBeenSet;
}


