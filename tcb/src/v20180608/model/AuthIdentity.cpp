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

#include <tencentcloud/tcb/v20180608/model/AuthIdentity.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcb::V20180608::Model;
using namespace std;

AuthIdentity::AuthIdentity() :
    m_identityIdHasBeenSet(false),
    m_idHasBeenSet(false),
    m_userIdHasBeenSet(false),
    m_providerHasBeenSet(false),
    m_identityDataHasBeenSet(false),
    m_emailHasBeenSet(false),
    m_lastSignInAtHasBeenSet(false),
    m_createdAtHasBeenSet(false),
    m_updatedAtHasBeenSet(false)
{
}

CoreInternalOutcome AuthIdentity::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("IdentityId") && !value["IdentityId"].IsNull())
    {
        if (!value["IdentityId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthIdentity.IdentityId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_identityId = string(value["IdentityId"].GetString());
        m_identityIdHasBeenSet = true;
    }

    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthIdentity.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("UserId") && !value["UserId"].IsNull())
    {
        if (!value["UserId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthIdentity.UserId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_userId = string(value["UserId"].GetString());
        m_userIdHasBeenSet = true;
    }

    if (value.HasMember("Provider") && !value["Provider"].IsNull())
    {
        if (!value["Provider"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthIdentity.Provider` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_provider = string(value["Provider"].GetString());
        m_providerHasBeenSet = true;
    }

    if (value.HasMember("IdentityData") && !value["IdentityData"].IsNull())
    {
        if (!value["IdentityData"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthIdentity.IdentityData` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_identityData = string(value["IdentityData"].GetString());
        m_identityDataHasBeenSet = true;
    }

    if (value.HasMember("Email") && !value["Email"].IsNull())
    {
        if (!value["Email"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthIdentity.Email` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_email = string(value["Email"].GetString());
        m_emailHasBeenSet = true;
    }

    if (value.HasMember("LastSignInAt") && !value["LastSignInAt"].IsNull())
    {
        if (!value["LastSignInAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthIdentity.LastSignInAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_lastSignInAt = string(value["LastSignInAt"].GetString());
        m_lastSignInAtHasBeenSet = true;
    }

    if (value.HasMember("CreatedAt") && !value["CreatedAt"].IsNull())
    {
        if (!value["CreatedAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthIdentity.CreatedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdAt = string(value["CreatedAt"].GetString());
        m_createdAtHasBeenSet = true;
    }

    if (value.HasMember("UpdatedAt") && !value["UpdatedAt"].IsNull())
    {
        if (!value["UpdatedAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AuthIdentity.UpdatedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updatedAt = string(value["UpdatedAt"].GetString());
        m_updatedAtHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AuthIdentity::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_identityIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IdentityId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_identityId.c_str(), allocator).Move(), allocator);
    }

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
    }

    if (m_userIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_userId.c_str(), allocator).Move(), allocator);
    }

    if (m_providerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Provider";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_provider.c_str(), allocator).Move(), allocator);
    }

    if (m_identityDataHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IdentityData";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_identityData.c_str(), allocator).Move(), allocator);
    }

    if (m_emailHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Email";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_email.c_str(), allocator).Move(), allocator);
    }

    if (m_lastSignInAtHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LastSignInAt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_lastSignInAt.c_str(), allocator).Move(), allocator);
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

}


string AuthIdentity::GetIdentityId() const
{
    return m_identityId;
}

void AuthIdentity::SetIdentityId(const string& _identityId)
{
    m_identityId = _identityId;
    m_identityIdHasBeenSet = true;
}

bool AuthIdentity::IdentityIdHasBeenSet() const
{
    return m_identityIdHasBeenSet;
}

string AuthIdentity::GetId() const
{
    return m_id;
}

void AuthIdentity::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool AuthIdentity::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string AuthIdentity::GetUserId() const
{
    return m_userId;
}

void AuthIdentity::SetUserId(const string& _userId)
{
    m_userId = _userId;
    m_userIdHasBeenSet = true;
}

bool AuthIdentity::UserIdHasBeenSet() const
{
    return m_userIdHasBeenSet;
}

string AuthIdentity::GetProvider() const
{
    return m_provider;
}

void AuthIdentity::SetProvider(const string& _provider)
{
    m_provider = _provider;
    m_providerHasBeenSet = true;
}

bool AuthIdentity::ProviderHasBeenSet() const
{
    return m_providerHasBeenSet;
}

string AuthIdentity::GetIdentityData() const
{
    return m_identityData;
}

void AuthIdentity::SetIdentityData(const string& _identityData)
{
    m_identityData = _identityData;
    m_identityDataHasBeenSet = true;
}

bool AuthIdentity::IdentityDataHasBeenSet() const
{
    return m_identityDataHasBeenSet;
}

string AuthIdentity::GetEmail() const
{
    return m_email;
}

void AuthIdentity::SetEmail(const string& _email)
{
    m_email = _email;
    m_emailHasBeenSet = true;
}

bool AuthIdentity::EmailHasBeenSet() const
{
    return m_emailHasBeenSet;
}

string AuthIdentity::GetLastSignInAt() const
{
    return m_lastSignInAt;
}

void AuthIdentity::SetLastSignInAt(const string& _lastSignInAt)
{
    m_lastSignInAt = _lastSignInAt;
    m_lastSignInAtHasBeenSet = true;
}

bool AuthIdentity::LastSignInAtHasBeenSet() const
{
    return m_lastSignInAtHasBeenSet;
}

string AuthIdentity::GetCreatedAt() const
{
    return m_createdAt;
}

void AuthIdentity::SetCreatedAt(const string& _createdAt)
{
    m_createdAt = _createdAt;
    m_createdAtHasBeenSet = true;
}

bool AuthIdentity::CreatedAtHasBeenSet() const
{
    return m_createdAtHasBeenSet;
}

string AuthIdentity::GetUpdatedAt() const
{
    return m_updatedAt;
}

void AuthIdentity::SetUpdatedAt(const string& _updatedAt)
{
    m_updatedAt = _updatedAt;
    m_updatedAtHasBeenSet = true;
}

bool AuthIdentity::UpdatedAtHasBeenSet() const
{
    return m_updatedAtHasBeenSet;
}

