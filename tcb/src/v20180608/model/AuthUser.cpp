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

#include <tencentcloud/tcb/v20180608/model/AuthUser.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcb::V20180608::Model;
using namespace std;

AuthUser::AuthUser() :
    m_idHasBeenSet(false),
    m_aUDHasBeenSet(false),
    m_roleHasBeenSet(false),
    m_emailHasBeenSet(false),
    m_emailConfirmedAtHasBeenSet(false),
    m_phoneHasBeenSet(false),
    m_phoneConfirmedAtHasBeenSet(false),
    m_confirmedAtHasBeenSet(false),
    m_appMetadataHasBeenSet(false),
    m_userMetadataHasBeenSet(false),
    m_createdAtHasBeenSet(false),
    m_updatedAtHasBeenSet(false),
    m_identitiesHasBeenSet(false)
{
}

CoreInternalOutcome AuthUser::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthUser.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("AUD") && !value["AUD"].IsNull())
    {
        if (!value["AUD"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthUser.AUD` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_aUD = string(value["AUD"].GetString());
        m_aUDHasBeenSet = true;
    }

    if (value.HasMember("Role") && !value["Role"].IsNull())
    {
        if (!value["Role"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthUser.Role` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_role = string(value["Role"].GetString());
        m_roleHasBeenSet = true;
    }

    if (value.HasMember("Email") && !value["Email"].IsNull())
    {
        if (!value["Email"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthUser.Email` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_email = string(value["Email"].GetString());
        m_emailHasBeenSet = true;
    }

    if (value.HasMember("EmailConfirmedAt") && !value["EmailConfirmedAt"].IsNull())
    {
        if (!value["EmailConfirmedAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthUser.EmailConfirmedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_emailConfirmedAt = string(value["EmailConfirmedAt"].GetString());
        m_emailConfirmedAtHasBeenSet = true;
    }

    if (value.HasMember("Phone") && !value["Phone"].IsNull())
    {
        if (!value["Phone"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthUser.Phone` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_phone = string(value["Phone"].GetString());
        m_phoneHasBeenSet = true;
    }

    if (value.HasMember("PhoneConfirmedAt") && !value["PhoneConfirmedAt"].IsNull())
    {
        if (!value["PhoneConfirmedAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthUser.PhoneConfirmedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_phoneConfirmedAt = string(value["PhoneConfirmedAt"].GetString());
        m_phoneConfirmedAtHasBeenSet = true;
    }

    if (value.HasMember("ConfirmedAt") && !value["ConfirmedAt"].IsNull())
    {
        if (!value["ConfirmedAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthUser.ConfirmedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_confirmedAt = string(value["ConfirmedAt"].GetString());
        m_confirmedAtHasBeenSet = true;
    }

    if (value.HasMember("AppMetadata") && !value["AppMetadata"].IsNull())
    {
        if (!value["AppMetadata"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthUser.AppMetadata` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_appMetadata = string(value["AppMetadata"].GetString());
        m_appMetadataHasBeenSet = true;
    }

    if (value.HasMember("UserMetadata") && !value["UserMetadata"].IsNull())
    {
        if (!value["UserMetadata"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthUser.UserMetadata` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_userMetadata = string(value["UserMetadata"].GetString());
        m_userMetadataHasBeenSet = true;
    }

    if (value.HasMember("CreatedAt") && !value["CreatedAt"].IsNull())
    {
        if (!value["CreatedAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthUser.CreatedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdAt = string(value["CreatedAt"].GetString());
        m_createdAtHasBeenSet = true;
    }

    if (value.HasMember("UpdatedAt") && !value["UpdatedAt"].IsNull())
    {
        if (!value["UpdatedAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthUser.UpdatedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updatedAt = string(value["UpdatedAt"].GetString());
        m_updatedAtHasBeenSet = true;
    }

    if (value.HasMember("Identities") && !value["Identities"].IsNull())
    {
        if (!value["Identities"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AuthUser.Identities` is not array type"));

        const rapidjson::Value &tmpValue = value["Identities"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AuthIdentity item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_identities.push_back(item);
        }
        m_identitiesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AuthUser::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
    }

    if (m_aUDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AUD";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_aUD.c_str(), allocator).Move(), allocator);
    }

    if (m_roleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Role";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_role.c_str(), allocator).Move(), allocator);
    }

    if (m_emailHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Email";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_email.c_str(), allocator).Move(), allocator);
    }

    if (m_emailConfirmedAtHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EmailConfirmedAt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_emailConfirmedAt.c_str(), allocator).Move(), allocator);
    }

    if (m_phoneHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Phone";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_phone.c_str(), allocator).Move(), allocator);
    }

    if (m_phoneConfirmedAtHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PhoneConfirmedAt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_phoneConfirmedAt.c_str(), allocator).Move(), allocator);
    }

    if (m_confirmedAtHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConfirmedAt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_confirmedAt.c_str(), allocator).Move(), allocator);
    }

    if (m_appMetadataHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AppMetadata";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_appMetadata.c_str(), allocator).Move(), allocator);
    }

    if (m_userMetadataHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserMetadata";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_userMetadata.c_str(), allocator).Move(), allocator);
    }

    if (m_createdAtHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreatedAt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createdAt.c_str(), allocator).Move(), allocator);
    }

    if (m_updatedAtHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdatedAt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updatedAt.c_str(), allocator).Move(), allocator);
    }

    if (m_identitiesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Identities";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_identities.begin(); itr != m_identities.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string AuthUser::GetId() const
{
    return m_id;
}

void AuthUser::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool AuthUser::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string AuthUser::GetAUD() const
{
    return m_aUD;
}

void AuthUser::SetAUD(const string& _aUD)
{
    m_aUD = _aUD;
    m_aUDHasBeenSet = true;
}

bool AuthUser::AUDHasBeenSet() const
{
    return m_aUDHasBeenSet;
}

string AuthUser::GetRole() const
{
    return m_role;
}

void AuthUser::SetRole(const string& _role)
{
    m_role = _role;
    m_roleHasBeenSet = true;
}

bool AuthUser::RoleHasBeenSet() const
{
    return m_roleHasBeenSet;
}

string AuthUser::GetEmail() const
{
    return m_email;
}

void AuthUser::SetEmail(const string& _email)
{
    m_email = _email;
    m_emailHasBeenSet = true;
}

bool AuthUser::EmailHasBeenSet() const
{
    return m_emailHasBeenSet;
}

string AuthUser::GetEmailConfirmedAt() const
{
    return m_emailConfirmedAt;
}

void AuthUser::SetEmailConfirmedAt(const string& _emailConfirmedAt)
{
    m_emailConfirmedAt = _emailConfirmedAt;
    m_emailConfirmedAtHasBeenSet = true;
}

bool AuthUser::EmailConfirmedAtHasBeenSet() const
{
    return m_emailConfirmedAtHasBeenSet;
}

string AuthUser::GetPhone() const
{
    return m_phone;
}

void AuthUser::SetPhone(const string& _phone)
{
    m_phone = _phone;
    m_phoneHasBeenSet = true;
}

bool AuthUser::PhoneHasBeenSet() const
{
    return m_phoneHasBeenSet;
}

string AuthUser::GetPhoneConfirmedAt() const
{
    return m_phoneConfirmedAt;
}

void AuthUser::SetPhoneConfirmedAt(const string& _phoneConfirmedAt)
{
    m_phoneConfirmedAt = _phoneConfirmedAt;
    m_phoneConfirmedAtHasBeenSet = true;
}

bool AuthUser::PhoneConfirmedAtHasBeenSet() const
{
    return m_phoneConfirmedAtHasBeenSet;
}

string AuthUser::GetConfirmedAt() const
{
    return m_confirmedAt;
}

void AuthUser::SetConfirmedAt(const string& _confirmedAt)
{
    m_confirmedAt = _confirmedAt;
    m_confirmedAtHasBeenSet = true;
}

bool AuthUser::ConfirmedAtHasBeenSet() const
{
    return m_confirmedAtHasBeenSet;
}

string AuthUser::GetAppMetadata() const
{
    return m_appMetadata;
}

void AuthUser::SetAppMetadata(const string& _appMetadata)
{
    m_appMetadata = _appMetadata;
    m_appMetadataHasBeenSet = true;
}

bool AuthUser::AppMetadataHasBeenSet() const
{
    return m_appMetadataHasBeenSet;
}

string AuthUser::GetUserMetadata() const
{
    return m_userMetadata;
}

void AuthUser::SetUserMetadata(const string& _userMetadata)
{
    m_userMetadata = _userMetadata;
    m_userMetadataHasBeenSet = true;
}

bool AuthUser::UserMetadataHasBeenSet() const
{
    return m_userMetadataHasBeenSet;
}

string AuthUser::GetCreatedAt() const
{
    return m_createdAt;
}

void AuthUser::SetCreatedAt(const string& _createdAt)
{
    m_createdAt = _createdAt;
    m_createdAtHasBeenSet = true;
}

bool AuthUser::CreatedAtHasBeenSet() const
{
    return m_createdAtHasBeenSet;
}

string AuthUser::GetUpdatedAt() const
{
    return m_updatedAt;
}

void AuthUser::SetUpdatedAt(const string& _updatedAt)
{
    m_updatedAt = _updatedAt;
    m_updatedAtHasBeenSet = true;
}

bool AuthUser::UpdatedAtHasBeenSet() const
{
    return m_updatedAtHasBeenSet;
}

vector<AuthIdentity> AuthUser::GetIdentities() const
{
    return m_identities;
}

void AuthUser::SetIdentities(const vector<AuthIdentity>& _identities)
{
    m_identities = _identities;
    m_identitiesHasBeenSet = true;
}

bool AuthUser::IdentitiesHasBeenSet() const
{
    return m_identitiesHasBeenSet;
}

