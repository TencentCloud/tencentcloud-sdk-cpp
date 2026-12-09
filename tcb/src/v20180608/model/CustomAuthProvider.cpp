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

#include <tencentcloud/tcb/v20180608/model/CustomAuthProvider.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcb::V20180608::Model;
using namespace std;

CustomAuthProvider::CustomAuthProvider() :
    m_idHasBeenSet(false),
    m_identifierHasBeenSet(false),
    m_providerTypeHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_clientIdHasBeenSet(false),
    m_acceptableClientIdsHasBeenSet(false),
    m_scopesHasBeenSet(false),
    m_attributeMappingHasBeenSet(false),
    m_authorizationParamsHasBeenSet(false),
    m_enabledHasBeenSet(false),
    m_emailOptionalHasBeenSet(false),
    m_issuerHasBeenSet(false),
    m_discoveryUrlHasBeenSet(false),
    m_skipNonceCheckHasBeenSet(false),
    m_authorizationUrlHasBeenSet(false),
    m_tokenUrlHasBeenSet(false),
    m_userInfoUrlHasBeenSet(false),
    m_jwksUriHasBeenSet(false),
    m_createdAtHasBeenSet(false),
    m_updatedAtHasBeenSet(false),
    m_samlHasBeenSet(false),
    m_nameAttributeHasBeenSet(false)
{
}

CoreInternalOutcome CustomAuthProvider::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("Identifier") && !value["Identifier"].IsNull())
    {
        if (!value["Identifier"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.Identifier` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_identifier = string(value["Identifier"].GetString());
        m_identifierHasBeenSet = true;
    }

    if (value.HasMember("ProviderType") && !value["ProviderType"].IsNull())
    {
        if (!value["ProviderType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.ProviderType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_providerType = string(value["ProviderType"].GetString());
        m_providerTypeHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("ClientId") && !value["ClientId"].IsNull())
    {
        if (!value["ClientId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.ClientId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_clientId = string(value["ClientId"].GetString());
        m_clientIdHasBeenSet = true;
    }

    if (value.HasMember("AcceptableClientIds") && !value["AcceptableClientIds"].IsNull())
    {
        if (!value["AcceptableClientIds"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.AcceptableClientIds` is not array type"));

        const rapidjson::Value &tmpValue = value["AcceptableClientIds"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_acceptableClientIds.push_back((*itr).GetString());
        }
        m_acceptableClientIdsHasBeenSet = true;
    }

    if (value.HasMember("Scopes") && !value["Scopes"].IsNull())
    {
        if (!value["Scopes"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.Scopes` is not array type"));

        const rapidjson::Value &tmpValue = value["Scopes"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_scopes.push_back((*itr).GetString());
        }
        m_scopesHasBeenSet = true;
    }

    if (value.HasMember("AttributeMapping") && !value["AttributeMapping"].IsNull())
    {
        if (!value["AttributeMapping"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.AttributeMapping` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_attributeMapping = string(value["AttributeMapping"].GetString());
        m_attributeMappingHasBeenSet = true;
    }

    if (value.HasMember("AuthorizationParams") && !value["AuthorizationParams"].IsNull())
    {
        if (!value["AuthorizationParams"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.AuthorizationParams` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_authorizationParams = string(value["AuthorizationParams"].GetString());
        m_authorizationParamsHasBeenSet = true;
    }

    if (value.HasMember("Enabled") && !value["Enabled"].IsNull())
    {
        if (!value["Enabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.Enabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enabled = value["Enabled"].GetBool();
        m_enabledHasBeenSet = true;
    }

    if (value.HasMember("EmailOptional") && !value["EmailOptional"].IsNull())
    {
        if (!value["EmailOptional"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.EmailOptional` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_emailOptional = value["EmailOptional"].GetBool();
        m_emailOptionalHasBeenSet = true;
    }

    if (value.HasMember("Issuer") && !value["Issuer"].IsNull())
    {
        if (!value["Issuer"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.Issuer` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_issuer = string(value["Issuer"].GetString());
        m_issuerHasBeenSet = true;
    }

    if (value.HasMember("DiscoveryUrl") && !value["DiscoveryUrl"].IsNull())
    {
        if (!value["DiscoveryUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.DiscoveryUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_discoveryUrl = string(value["DiscoveryUrl"].GetString());
        m_discoveryUrlHasBeenSet = true;
    }

    if (value.HasMember("SkipNonceCheck") && !value["SkipNonceCheck"].IsNull())
    {
        if (!value["SkipNonceCheck"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.SkipNonceCheck` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_skipNonceCheck = value["SkipNonceCheck"].GetBool();
        m_skipNonceCheckHasBeenSet = true;
    }

    if (value.HasMember("AuthorizationUrl") && !value["AuthorizationUrl"].IsNull())
    {
        if (!value["AuthorizationUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.AuthorizationUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_authorizationUrl = string(value["AuthorizationUrl"].GetString());
        m_authorizationUrlHasBeenSet = true;
    }

    if (value.HasMember("TokenUrl") && !value["TokenUrl"].IsNull())
    {
        if (!value["TokenUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.TokenUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tokenUrl = string(value["TokenUrl"].GetString());
        m_tokenUrlHasBeenSet = true;
    }

    if (value.HasMember("UserInfoUrl") && !value["UserInfoUrl"].IsNull())
    {
        if (!value["UserInfoUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.UserInfoUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_userInfoUrl = string(value["UserInfoUrl"].GetString());
        m_userInfoUrlHasBeenSet = true;
    }

    if (value.HasMember("JwksUri") && !value["JwksUri"].IsNull())
    {
        if (!value["JwksUri"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.JwksUri` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_jwksUri = string(value["JwksUri"].GetString());
        m_jwksUriHasBeenSet = true;
    }

    if (value.HasMember("CreatedAt") && !value["CreatedAt"].IsNull())
    {
        if (!value["CreatedAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.CreatedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdAt = string(value["CreatedAt"].GetString());
        m_createdAtHasBeenSet = true;
    }

    if (value.HasMember("UpdatedAt") && !value["UpdatedAt"].IsNull())
    {
        if (!value["UpdatedAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.UpdatedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updatedAt = string(value["UpdatedAt"].GetString());
        m_updatedAtHasBeenSet = true;
    }

    if (value.HasMember("Saml") && !value["Saml"].IsNull())
    {
        if (!value["Saml"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.Saml` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_saml.Deserialize(value["Saml"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_samlHasBeenSet = true;
    }

    if (value.HasMember("NameAttribute") && !value["NameAttribute"].IsNull())
    {
        if (!value["NameAttribute"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomAuthProvider.NameAttribute` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nameAttribute = string(value["NameAttribute"].GetString());
        m_nameAttributeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CustomAuthProvider::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
    }

    if (m_identifierHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Identifier";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_identifier.c_str(), allocator).Move(), allocator);
    }

    if (m_providerTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProviderType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_providerType.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_clientIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClientId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_clientId.c_str(), allocator).Move(), allocator);
    }

    if (m_acceptableClientIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AcceptableClientIds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_acceptableClientIds.begin(); itr != m_acceptableClientIds.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_scopesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Scopes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_scopes.begin(); itr != m_scopes.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_attributeMappingHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AttributeMapping";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_attributeMapping.c_str(), allocator).Move(), allocator);
    }

    if (m_authorizationParamsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AuthorizationParams";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_authorizationParams.c_str(), allocator).Move(), allocator);
    }

    if (m_enabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enabled, allocator);
    }

    if (m_emailOptionalHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EmailOptional";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_emailOptional, allocator);
    }

    if (m_issuerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Issuer";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_issuer.c_str(), allocator).Move(), allocator);
    }

    if (m_discoveryUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiscoveryUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_discoveryUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_skipNonceCheckHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SkipNonceCheck";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_skipNonceCheck, allocator);
    }

    if (m_authorizationUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AuthorizationUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_authorizationUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_tokenUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TokenUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tokenUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_userInfoUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserInfoUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_userInfoUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_jwksUriHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JwksUri";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_jwksUri.c_str(), allocator).Move(), allocator);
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

    if (m_samlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Saml";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_saml.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_nameAttributeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NameAttribute";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nameAttribute.c_str(), allocator).Move(), allocator);
    }

}


string CustomAuthProvider::GetId() const
{
    return m_id;
}

void CustomAuthProvider::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool CustomAuthProvider::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string CustomAuthProvider::GetIdentifier() const
{
    return m_identifier;
}

void CustomAuthProvider::SetIdentifier(const string& _identifier)
{
    m_identifier = _identifier;
    m_identifierHasBeenSet = true;
}

bool CustomAuthProvider::IdentifierHasBeenSet() const
{
    return m_identifierHasBeenSet;
}

string CustomAuthProvider::GetProviderType() const
{
    return m_providerType;
}

void CustomAuthProvider::SetProviderType(const string& _providerType)
{
    m_providerType = _providerType;
    m_providerTypeHasBeenSet = true;
}

bool CustomAuthProvider::ProviderTypeHasBeenSet() const
{
    return m_providerTypeHasBeenSet;
}

string CustomAuthProvider::GetName() const
{
    return m_name;
}

void CustomAuthProvider::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool CustomAuthProvider::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string CustomAuthProvider::GetClientId() const
{
    return m_clientId;
}

void CustomAuthProvider::SetClientId(const string& _clientId)
{
    m_clientId = _clientId;
    m_clientIdHasBeenSet = true;
}

bool CustomAuthProvider::ClientIdHasBeenSet() const
{
    return m_clientIdHasBeenSet;
}

vector<string> CustomAuthProvider::GetAcceptableClientIds() const
{
    return m_acceptableClientIds;
}

void CustomAuthProvider::SetAcceptableClientIds(const vector<string>& _acceptableClientIds)
{
    m_acceptableClientIds = _acceptableClientIds;
    m_acceptableClientIdsHasBeenSet = true;
}

bool CustomAuthProvider::AcceptableClientIdsHasBeenSet() const
{
    return m_acceptableClientIdsHasBeenSet;
}

vector<string> CustomAuthProvider::GetScopes() const
{
    return m_scopes;
}

void CustomAuthProvider::SetScopes(const vector<string>& _scopes)
{
    m_scopes = _scopes;
    m_scopesHasBeenSet = true;
}

bool CustomAuthProvider::ScopesHasBeenSet() const
{
    return m_scopesHasBeenSet;
}

string CustomAuthProvider::GetAttributeMapping() const
{
    return m_attributeMapping;
}

void CustomAuthProvider::SetAttributeMapping(const string& _attributeMapping)
{
    m_attributeMapping = _attributeMapping;
    m_attributeMappingHasBeenSet = true;
}

bool CustomAuthProvider::AttributeMappingHasBeenSet() const
{
    return m_attributeMappingHasBeenSet;
}

string CustomAuthProvider::GetAuthorizationParams() const
{
    return m_authorizationParams;
}

void CustomAuthProvider::SetAuthorizationParams(const string& _authorizationParams)
{
    m_authorizationParams = _authorizationParams;
    m_authorizationParamsHasBeenSet = true;
}

bool CustomAuthProvider::AuthorizationParamsHasBeenSet() const
{
    return m_authorizationParamsHasBeenSet;
}

bool CustomAuthProvider::GetEnabled() const
{
    return m_enabled;
}

void CustomAuthProvider::SetEnabled(const bool& _enabled)
{
    m_enabled = _enabled;
    m_enabledHasBeenSet = true;
}

bool CustomAuthProvider::EnabledHasBeenSet() const
{
    return m_enabledHasBeenSet;
}

bool CustomAuthProvider::GetEmailOptional() const
{
    return m_emailOptional;
}

void CustomAuthProvider::SetEmailOptional(const bool& _emailOptional)
{
    m_emailOptional = _emailOptional;
    m_emailOptionalHasBeenSet = true;
}

bool CustomAuthProvider::EmailOptionalHasBeenSet() const
{
    return m_emailOptionalHasBeenSet;
}

string CustomAuthProvider::GetIssuer() const
{
    return m_issuer;
}

void CustomAuthProvider::SetIssuer(const string& _issuer)
{
    m_issuer = _issuer;
    m_issuerHasBeenSet = true;
}

bool CustomAuthProvider::IssuerHasBeenSet() const
{
    return m_issuerHasBeenSet;
}

string CustomAuthProvider::GetDiscoveryUrl() const
{
    return m_discoveryUrl;
}

void CustomAuthProvider::SetDiscoveryUrl(const string& _discoveryUrl)
{
    m_discoveryUrl = _discoveryUrl;
    m_discoveryUrlHasBeenSet = true;
}

bool CustomAuthProvider::DiscoveryUrlHasBeenSet() const
{
    return m_discoveryUrlHasBeenSet;
}

bool CustomAuthProvider::GetSkipNonceCheck() const
{
    return m_skipNonceCheck;
}

void CustomAuthProvider::SetSkipNonceCheck(const bool& _skipNonceCheck)
{
    m_skipNonceCheck = _skipNonceCheck;
    m_skipNonceCheckHasBeenSet = true;
}

bool CustomAuthProvider::SkipNonceCheckHasBeenSet() const
{
    return m_skipNonceCheckHasBeenSet;
}

string CustomAuthProvider::GetAuthorizationUrl() const
{
    return m_authorizationUrl;
}

void CustomAuthProvider::SetAuthorizationUrl(const string& _authorizationUrl)
{
    m_authorizationUrl = _authorizationUrl;
    m_authorizationUrlHasBeenSet = true;
}

bool CustomAuthProvider::AuthorizationUrlHasBeenSet() const
{
    return m_authorizationUrlHasBeenSet;
}

string CustomAuthProvider::GetTokenUrl() const
{
    return m_tokenUrl;
}

void CustomAuthProvider::SetTokenUrl(const string& _tokenUrl)
{
    m_tokenUrl = _tokenUrl;
    m_tokenUrlHasBeenSet = true;
}

bool CustomAuthProvider::TokenUrlHasBeenSet() const
{
    return m_tokenUrlHasBeenSet;
}

string CustomAuthProvider::GetUserInfoUrl() const
{
    return m_userInfoUrl;
}

void CustomAuthProvider::SetUserInfoUrl(const string& _userInfoUrl)
{
    m_userInfoUrl = _userInfoUrl;
    m_userInfoUrlHasBeenSet = true;
}

bool CustomAuthProvider::UserInfoUrlHasBeenSet() const
{
    return m_userInfoUrlHasBeenSet;
}

string CustomAuthProvider::GetJwksUri() const
{
    return m_jwksUri;
}

void CustomAuthProvider::SetJwksUri(const string& _jwksUri)
{
    m_jwksUri = _jwksUri;
    m_jwksUriHasBeenSet = true;
}

bool CustomAuthProvider::JwksUriHasBeenSet() const
{
    return m_jwksUriHasBeenSet;
}

string CustomAuthProvider::GetCreatedAt() const
{
    return m_createdAt;
}

void CustomAuthProvider::SetCreatedAt(const string& _createdAt)
{
    m_createdAt = _createdAt;
    m_createdAtHasBeenSet = true;
}

bool CustomAuthProvider::CreatedAtHasBeenSet() const
{
    return m_createdAtHasBeenSet;
}

string CustomAuthProvider::GetUpdatedAt() const
{
    return m_updatedAt;
}

void CustomAuthProvider::SetUpdatedAt(const string& _updatedAt)
{
    m_updatedAt = _updatedAt;
    m_updatedAtHasBeenSet = true;
}

bool CustomAuthProvider::UpdatedAtHasBeenSet() const
{
    return m_updatedAtHasBeenSet;
}

CustomSamlProvider CustomAuthProvider::GetSaml() const
{
    return m_saml;
}

void CustomAuthProvider::SetSaml(const CustomSamlProvider& _saml)
{
    m_saml = _saml;
    m_samlHasBeenSet = true;
}

bool CustomAuthProvider::SamlHasBeenSet() const
{
    return m_samlHasBeenSet;
}

string CustomAuthProvider::GetNameAttribute() const
{
    return m_nameAttribute;
}

void CustomAuthProvider::SetNameAttribute(const string& _nameAttribute)
{
    m_nameAttribute = _nameAttribute;
    m_nameAttributeHasBeenSet = true;
}

bool CustomAuthProvider::NameAttributeHasBeenSet() const
{
    return m_nameAttributeHasBeenSet;
}

