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

#include <tencentcloud/makers/v20261113/model/TenantTokenData.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

TenantTokenData::TenantTokenData() :
    m_tokenIdHasBeenSet(false),
    m_tokenHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_activeHasBeenSet(false),
    m_expiredHasBeenSet(false),
    m_createdOnHasBeenSet(false)
{
}

CoreInternalOutcome TenantTokenData::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TokenId") && !value["TokenId"].IsNull())
    {
        if (!value["TokenId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TenantTokenData.TokenId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tokenId = string(value["TokenId"].GetString());
        m_tokenIdHasBeenSet = true;
    }

    if (value.HasMember("Token") && !value["Token"].IsNull())
    {
        if (!value["Token"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TenantTokenData.Token` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_token = string(value["Token"].GetString());
        m_tokenHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TenantTokenData.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TenantTokenData.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("Active") && !value["Active"].IsNull())
    {
        if (!value["Active"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TenantTokenData.Active` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_active = value["Active"].GetInt64();
        m_activeHasBeenSet = true;
    }

    if (value.HasMember("Expired") && !value["Expired"].IsNull())
    {
        if (!value["Expired"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TenantTokenData.Expired` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_expired = value["Expired"].GetInt64();
        m_expiredHasBeenSet = true;
    }

    if (value.HasMember("CreatedOn") && !value["CreatedOn"].IsNull())
    {
        if (!value["CreatedOn"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TenantTokenData.CreatedOn` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdOn = string(value["CreatedOn"].GetString());
        m_createdOnHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void TenantTokenData::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_tokenIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TokenId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tokenId.c_str(), allocator).Move(), allocator);
    }

    if (m_tokenHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Token";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_token.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_activeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Active";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_active, allocator);
    }

    if (m_expiredHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Expired";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_expired, allocator);
    }

    if (m_createdOnHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreatedOn";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createdOn.c_str(), allocator).Move(), allocator);
    }

}


string TenantTokenData::GetTokenId() const
{
    return m_tokenId;
}

void TenantTokenData::SetTokenId(const string& _tokenId)
{
    m_tokenId = _tokenId;
    m_tokenIdHasBeenSet = true;
}

bool TenantTokenData::TokenIdHasBeenSet() const
{
    return m_tokenIdHasBeenSet;
}

string TenantTokenData::GetToken() const
{
    return m_token;
}

void TenantTokenData::SetToken(const string& _token)
{
    m_token = _token;
    m_tokenHasBeenSet = true;
}

bool TenantTokenData::TokenHasBeenSet() const
{
    return m_tokenHasBeenSet;
}

string TenantTokenData::GetName() const
{
    return m_name;
}

void TenantTokenData::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool TenantTokenData::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string TenantTokenData::GetType() const
{
    return m_type;
}

void TenantTokenData::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool TenantTokenData::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

int64_t TenantTokenData::GetActive() const
{
    return m_active;
}

void TenantTokenData::SetActive(const int64_t& _active)
{
    m_active = _active;
    m_activeHasBeenSet = true;
}

bool TenantTokenData::ActiveHasBeenSet() const
{
    return m_activeHasBeenSet;
}

int64_t TenantTokenData::GetExpired() const
{
    return m_expired;
}

void TenantTokenData::SetExpired(const int64_t& _expired)
{
    m_expired = _expired;
    m_expiredHasBeenSet = true;
}

bool TenantTokenData::ExpiredHasBeenSet() const
{
    return m_expiredHasBeenSet;
}

string TenantTokenData::GetCreatedOn() const
{
    return m_createdOn;
}

void TenantTokenData::SetCreatedOn(const string& _createdOn)
{
    m_createdOn = _createdOn;
    m_createdOnHasBeenSet = true;
}

bool TenantTokenData::CreatedOnHasBeenSet() const
{
    return m_createdOnHasBeenSet;
}

