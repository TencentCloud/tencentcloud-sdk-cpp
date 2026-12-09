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

#include <tencentcloud/tcb/v20180608/model/CreateCustomAuthProviderRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tcb::V20180608::Model;
using namespace std;

CreateCustomAuthProviderRequest::CreateCustomAuthProviderRequest() :
    m_envIdHasBeenSet(false),
    m_providerTypeHasBeenSet(false),
    m_identifierHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_clientIdHasBeenSet(false),
    m_clientSecretHasBeenSet(false),
    m_acceptableClientIdsHasBeenSet(false),
    m_scopesHasBeenSet(false),
    m_attributeMappingHasBeenSet(false),
    m_customClaimsAllowListHasBeenSet(false),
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
    m_metadataXmlHasBeenSet(false),
    m_metadataUrlHasBeenSet(false),
    m_nameIdFormatHasBeenSet(false),
    m_nameAttributeHasBeenSet(false)
{
}

string CreateCustomAuthProviderRequest::ToJsonString() const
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

    if (m_providerTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProviderType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_providerType.c_str(), allocator).Move(), allocator);
    }

    if (m_identifierHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Identifier";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_identifier.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_clientIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClientId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_clientId.c_str(), allocator).Move(), allocator);
    }

    if (m_clientSecretHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClientSecret";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_clientSecret.c_str(), allocator).Move(), allocator);
    }

    if (m_acceptableClientIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AcceptableClientIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_acceptableClientIds.begin(); itr != m_acceptableClientIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_scopesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Scopes";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_scopes.begin(); itr != m_scopes.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_attributeMappingHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AttributeMapping";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_attributeMapping.c_str(), allocator).Move(), allocator);
    }

    if (m_customClaimsAllowListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomClaimsAllowList";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_customClaimsAllowList.begin(); itr != m_customClaimsAllowList.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_authorizationParamsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AuthorizationParams";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_authorizationParams.c_str(), allocator).Move(), allocator);
    }

    if (m_enabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enabled";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_enabled, allocator);
    }

    if (m_emailOptionalHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EmailOptional";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_emailOptional, allocator);
    }

    if (m_issuerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Issuer";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_issuer.c_str(), allocator).Move(), allocator);
    }

    if (m_discoveryUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiscoveryUrl";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_discoveryUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_skipNonceCheckHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SkipNonceCheck";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_skipNonceCheck, allocator);
    }

    if (m_authorizationUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AuthorizationUrl";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_authorizationUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_tokenUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TokenUrl";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_tokenUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_userInfoUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserInfoUrl";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_userInfoUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_jwksUriHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JwksUri";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_jwksUri.c_str(), allocator).Move(), allocator);
    }

    if (m_metadataXmlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetadataXml";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_metadataXml.c_str(), allocator).Move(), allocator);
    }

    if (m_metadataUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetadataUrl";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_metadataUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_nameIdFormatHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NameIdFormat";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_nameIdFormat.c_str(), allocator).Move(), allocator);
    }

    if (m_nameAttributeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NameAttribute";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_nameAttribute.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateCustomAuthProviderRequest::GetEnvId() const
{
    return m_envId;
}

void CreateCustomAuthProviderRequest::SetEnvId(const string& _envId)
{
    m_envId = _envId;
    m_envIdHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::EnvIdHasBeenSet() const
{
    return m_envIdHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetProviderType() const
{
    return m_providerType;
}

void CreateCustomAuthProviderRequest::SetProviderType(const string& _providerType)
{
    m_providerType = _providerType;
    m_providerTypeHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::ProviderTypeHasBeenSet() const
{
    return m_providerTypeHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetIdentifier() const
{
    return m_identifier;
}

void CreateCustomAuthProviderRequest::SetIdentifier(const string& _identifier)
{
    m_identifier = _identifier;
    m_identifierHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::IdentifierHasBeenSet() const
{
    return m_identifierHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetName() const
{
    return m_name;
}

void CreateCustomAuthProviderRequest::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetClientId() const
{
    return m_clientId;
}

void CreateCustomAuthProviderRequest::SetClientId(const string& _clientId)
{
    m_clientId = _clientId;
    m_clientIdHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::ClientIdHasBeenSet() const
{
    return m_clientIdHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetClientSecret() const
{
    return m_clientSecret;
}

void CreateCustomAuthProviderRequest::SetClientSecret(const string& _clientSecret)
{
    m_clientSecret = _clientSecret;
    m_clientSecretHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::ClientSecretHasBeenSet() const
{
    return m_clientSecretHasBeenSet;
}

vector<string> CreateCustomAuthProviderRequest::GetAcceptableClientIds() const
{
    return m_acceptableClientIds;
}

void CreateCustomAuthProviderRequest::SetAcceptableClientIds(const vector<string>& _acceptableClientIds)
{
    m_acceptableClientIds = _acceptableClientIds;
    m_acceptableClientIdsHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::AcceptableClientIdsHasBeenSet() const
{
    return m_acceptableClientIdsHasBeenSet;
}

vector<string> CreateCustomAuthProviderRequest::GetScopes() const
{
    return m_scopes;
}

void CreateCustomAuthProviderRequest::SetScopes(const vector<string>& _scopes)
{
    m_scopes = _scopes;
    m_scopesHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::ScopesHasBeenSet() const
{
    return m_scopesHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetAttributeMapping() const
{
    return m_attributeMapping;
}

void CreateCustomAuthProviderRequest::SetAttributeMapping(const string& _attributeMapping)
{
    m_attributeMapping = _attributeMapping;
    m_attributeMappingHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::AttributeMappingHasBeenSet() const
{
    return m_attributeMappingHasBeenSet;
}

vector<string> CreateCustomAuthProviderRequest::GetCustomClaimsAllowList() const
{
    return m_customClaimsAllowList;
}

void CreateCustomAuthProviderRequest::SetCustomClaimsAllowList(const vector<string>& _customClaimsAllowList)
{
    m_customClaimsAllowList = _customClaimsAllowList;
    m_customClaimsAllowListHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::CustomClaimsAllowListHasBeenSet() const
{
    return m_customClaimsAllowListHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetAuthorizationParams() const
{
    return m_authorizationParams;
}

void CreateCustomAuthProviderRequest::SetAuthorizationParams(const string& _authorizationParams)
{
    m_authorizationParams = _authorizationParams;
    m_authorizationParamsHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::AuthorizationParamsHasBeenSet() const
{
    return m_authorizationParamsHasBeenSet;
}

bool CreateCustomAuthProviderRequest::GetEnabled() const
{
    return m_enabled;
}

void CreateCustomAuthProviderRequest::SetEnabled(const bool& _enabled)
{
    m_enabled = _enabled;
    m_enabledHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::EnabledHasBeenSet() const
{
    return m_enabledHasBeenSet;
}

bool CreateCustomAuthProviderRequest::GetEmailOptional() const
{
    return m_emailOptional;
}

void CreateCustomAuthProviderRequest::SetEmailOptional(const bool& _emailOptional)
{
    m_emailOptional = _emailOptional;
    m_emailOptionalHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::EmailOptionalHasBeenSet() const
{
    return m_emailOptionalHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetIssuer() const
{
    return m_issuer;
}

void CreateCustomAuthProviderRequest::SetIssuer(const string& _issuer)
{
    m_issuer = _issuer;
    m_issuerHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::IssuerHasBeenSet() const
{
    return m_issuerHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetDiscoveryUrl() const
{
    return m_discoveryUrl;
}

void CreateCustomAuthProviderRequest::SetDiscoveryUrl(const string& _discoveryUrl)
{
    m_discoveryUrl = _discoveryUrl;
    m_discoveryUrlHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::DiscoveryUrlHasBeenSet() const
{
    return m_discoveryUrlHasBeenSet;
}

bool CreateCustomAuthProviderRequest::GetSkipNonceCheck() const
{
    return m_skipNonceCheck;
}

void CreateCustomAuthProviderRequest::SetSkipNonceCheck(const bool& _skipNonceCheck)
{
    m_skipNonceCheck = _skipNonceCheck;
    m_skipNonceCheckHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::SkipNonceCheckHasBeenSet() const
{
    return m_skipNonceCheckHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetAuthorizationUrl() const
{
    return m_authorizationUrl;
}

void CreateCustomAuthProviderRequest::SetAuthorizationUrl(const string& _authorizationUrl)
{
    m_authorizationUrl = _authorizationUrl;
    m_authorizationUrlHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::AuthorizationUrlHasBeenSet() const
{
    return m_authorizationUrlHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetTokenUrl() const
{
    return m_tokenUrl;
}

void CreateCustomAuthProviderRequest::SetTokenUrl(const string& _tokenUrl)
{
    m_tokenUrl = _tokenUrl;
    m_tokenUrlHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::TokenUrlHasBeenSet() const
{
    return m_tokenUrlHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetUserInfoUrl() const
{
    return m_userInfoUrl;
}

void CreateCustomAuthProviderRequest::SetUserInfoUrl(const string& _userInfoUrl)
{
    m_userInfoUrl = _userInfoUrl;
    m_userInfoUrlHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::UserInfoUrlHasBeenSet() const
{
    return m_userInfoUrlHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetJwksUri() const
{
    return m_jwksUri;
}

void CreateCustomAuthProviderRequest::SetJwksUri(const string& _jwksUri)
{
    m_jwksUri = _jwksUri;
    m_jwksUriHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::JwksUriHasBeenSet() const
{
    return m_jwksUriHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetMetadataXml() const
{
    return m_metadataXml;
}

void CreateCustomAuthProviderRequest::SetMetadataXml(const string& _metadataXml)
{
    m_metadataXml = _metadataXml;
    m_metadataXmlHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::MetadataXmlHasBeenSet() const
{
    return m_metadataXmlHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetMetadataUrl() const
{
    return m_metadataUrl;
}

void CreateCustomAuthProviderRequest::SetMetadataUrl(const string& _metadataUrl)
{
    m_metadataUrl = _metadataUrl;
    m_metadataUrlHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::MetadataUrlHasBeenSet() const
{
    return m_metadataUrlHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetNameIdFormat() const
{
    return m_nameIdFormat;
}

void CreateCustomAuthProviderRequest::SetNameIdFormat(const string& _nameIdFormat)
{
    m_nameIdFormat = _nameIdFormat;
    m_nameIdFormatHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::NameIdFormatHasBeenSet() const
{
    return m_nameIdFormatHasBeenSet;
}

string CreateCustomAuthProviderRequest::GetNameAttribute() const
{
    return m_nameAttribute;
}

void CreateCustomAuthProviderRequest::SetNameAttribute(const string& _nameAttribute)
{
    m_nameAttribute = _nameAttribute;
    m_nameAttributeHasBeenSet = true;
}

bool CreateCustomAuthProviderRequest::NameAttributeHasBeenSet() const
{
    return m_nameAttributeHasBeenSet;
}


