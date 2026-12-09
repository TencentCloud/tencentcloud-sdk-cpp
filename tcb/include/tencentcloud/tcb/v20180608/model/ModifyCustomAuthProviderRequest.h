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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_MODIFYCUSTOMAUTHPROVIDERREQUEST_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_MODIFYCUSTOMAUTHPROVIDERREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * ModifyCustomAuthProvider请求参数结构体
                */
                class ModifyCustomAuthProviderRequest : public AbstractModel
                {
                public:
                    ModifyCustomAuthProviderRequest();
                    ~ModifyCustomAuthProviderRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>环境id</p>
                     * @return EnvId <p>环境id</p>
                     * 
                     */
                    std::string GetEnvId() const;

                    /**
                     * 设置<p>环境id</p>
                     * @param _envId <p>环境id</p>
                     * 
                     */
                    void SetEnvId(const std::string& _envId);

                    /**
                     * 判断参数 EnvId 是否已赋值
                     * @return EnvId 是否已赋值
                     * 
                     */
                    bool EnvIdHasBeenSet() const;

                    /**
                     * 获取<p>Provider标识，oautha2或者oidc类型必须以custom:开头。最大 128 字符。SAML 创建时建议始终传 Identifier，如果不传，删除SAML类型只能拿 Id（UUID）去删，如果SAMLIdentifier这样响应有、回传可删，形成闭环。</p>
                     * @return Identifier <p>Provider标识，oautha2或者oidc类型必须以custom:开头。最大 128 字符。SAML 创建时建议始终传 Identifier，如果不传，删除SAML类型只能拿 Id（UUID）去删，如果SAMLIdentifier这样响应有、回传可删，形成闭环。</p>
                     * 
                     */
                    std::string GetIdentifier() const;

                    /**
                     * 设置<p>Provider标识，oautha2或者oidc类型必须以custom:开头。最大 128 字符。SAML 创建时建议始终传 Identifier，如果不传，删除SAML类型只能拿 Id（UUID）去删，如果SAMLIdentifier这样响应有、回传可删，形成闭环。</p>
                     * @param _identifier <p>Provider标识，oautha2或者oidc类型必须以custom:开头。最大 128 字符。SAML 创建时建议始终传 Identifier，如果不传，删除SAML类型只能拿 Id（UUID）去删，如果SAMLIdentifier这样响应有、回传可删，形成闭环。</p>
                     * 
                     */
                    void SetIdentifier(const std::string& _identifier);

                    /**
                     * 判断参数 Identifier 是否已赋值
                     * @return Identifier 是否已赋值
                     * 
                     */
                    bool IdentifierHasBeenSet() const;

                    /**
                     * 获取<p>展示名。最大 128 字符。</p>
                     * @return Name <p>展示名。最大 128 字符。</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>展示名。最大 128 字符。</p>
                     * @param _name <p>展示名。最大 128 字符。</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>OAuth client id</p>
                     * @return ClientId <p>OAuth client id</p>
                     * 
                     */
                    std::string GetClientId() const;

                    /**
                     * 设置<p>OAuth client id</p>
                     * @param _clientId <p>OAuth client id</p>
                     * 
                     */
                    void SetClientId(const std::string& _clientId);

                    /**
                     * 判断参数 ClientId 是否已赋值
                     * @return ClientId 是否已赋值
                     * 
                     */
                    bool ClientIdHasBeenSet() const;

                    /**
                     * 获取<p>OAuth client secret(明文；响应中永不出现)。最大 512 字符。</p>
                     * @return ClientSecret <p>OAuth client secret(明文；响应中永不出现)。最大 512 字符。</p>
                     * 
                     */
                    std::string GetClientSecret() const;

                    /**
                     * 设置<p>OAuth client secret(明文；响应中永不出现)。最大 512 字符。</p>
                     * @param _clientSecret <p>OAuth client secret(明文；响应中永不出现)。最大 512 字符。</p>
                     * 
                     */
                    void SetClientSecret(const std::string& _clientSecret);

                    /**
                     * 判断参数 ClientSecret 是否已赋值
                     * @return ClientSecret 是否已赋值
                     * 
                     */
                    bool ClientSecretHasBeenSet() const;

                    /**
                     * 获取<p>OIDC多audience。最多支持 100 个。</p>
                     * @return AcceptableClientIds <p>OIDC多audience。最多支持 100 个。</p>
                     * 
                     */
                    std::vector<std::string> GetAcceptableClientIds() const;

                    /**
                     * 设置<p>OIDC多audience。最多支持 100 个。</p>
                     * @param _acceptableClientIds <p>OIDC多audience。最多支持 100 个。</p>
                     * 
                     */
                    void SetAcceptableClientIds(const std::vector<std::string>& _acceptableClientIds);

                    /**
                     * 判断参数 AcceptableClientIds 是否已赋值
                     * @return AcceptableClientIds 是否已赋值
                     * 
                     */
                    bool AcceptableClientIdsHasBeenSet() const;

                    /**
                     * 获取<p>请求scope</p>
                     * @return Scopes <p>请求scope</p>
                     * 
                     */
                    std::vector<std::string> GetScopes() const;

                    /**
                     * 设置<p>请求scope</p>
                     * @param _scopes <p>请求scope</p>
                     * 
                     */
                    void SetScopes(const std::vector<std::string>& _scopes);

                    /**
                     * 判断参数 Scopes 是否已赋值
                     * @return Scopes 是否已赋值
                     * 
                     */
                    bool ScopesHasBeenSet() const;

                    /**
                     * 获取<p>PKCEEnabled</p>
                     * @return PKCEEnabled <p>PKCEEnabled</p>
                     * 
                     */
                    bool GetPKCEEnabled() const;

                    /**
                     * 设置<p>PKCEEnabled</p>
                     * @param _pKCEEnabled <p>PKCEEnabled</p>
                     * 
                     */
                    void SetPKCEEnabled(const bool& _pKCEEnabled);

                    /**
                     * 判断参数 PKCEEnabled 是否已赋值
                     * @return PKCEEnabled 是否已赋值
                     * 
                     */
                    bool PKCEEnabledHasBeenSet() const;

                    /**
                     * 获取<p>用户属性映射规则。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;email&quot;:&quot;$.email&quot;}</p>
                     * @return AttributeMapping <p>用户属性映射规则。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;email&quot;:&quot;$.email&quot;}</p>
                     * 
                     */
                    std::string GetAttributeMapping() const;

                    /**
                     * 设置<p>用户属性映射规则。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;email&quot;:&quot;$.email&quot;}</p>
                     * @param _attributeMapping <p>用户属性映射规则。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;email&quot;:&quot;$.email&quot;}</p>
                     * 
                     */
                    void SetAttributeMapping(const std::string& _attributeMapping);

                    /**
                     * 判断参数 AttributeMapping 是否已赋值
                     * @return AttributeMapping 是否已赋值
                     * 
                     */
                    bool AttributeMappingHasBeenSet() const;

                    /**
                     * 获取<p>把指定 claim 透传进 JWT 的 custom_claims，供 RLS 策略使用</p>
                     * @return CustomClaimsAllowList <p>把指定 claim 透传进 JWT 的 custom_claims，供 RLS 策略使用</p>
                     * 
                     */
                    std::vector<std::string> GetCustomClaimsAllowList() const;

                    /**
                     * 设置<p>把指定 claim 透传进 JWT 的 custom_claims，供 RLS 策略使用</p>
                     * @param _customClaimsAllowList <p>把指定 claim 透传进 JWT 的 custom_claims，供 RLS 策略使用</p>
                     * 
                     */
                    void SetCustomClaimsAllowList(const std::vector<std::string>& _customClaimsAllowList);

                    /**
                     * 判断参数 CustomClaimsAllowList 是否已赋值
                     * @return CustomClaimsAllowList 是否已赋值
                     * 
                     */
                    bool CustomClaimsAllowListHasBeenSet() const;

                    /**
                     * 获取<p>额外授权查询参数。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;prompt&quot;:&quot;consent&quot;}</p>
                     * @return AuthorizationParams <p>额外授权查询参数。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;prompt&quot;:&quot;consent&quot;}</p>
                     * 
                     */
                    std::string GetAuthorizationParams() const;

                    /**
                     * 设置<p>额外授权查询参数。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;prompt&quot;:&quot;consent&quot;}</p>
                     * @param _authorizationParams <p>额外授权查询参数。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;prompt&quot;:&quot;consent&quot;}</p>
                     * 
                     */
                    void SetAuthorizationParams(const std::string& _authorizationParams);

                    /**
                     * 判断参数 AuthorizationParams 是否已赋值
                     * @return AuthorizationParams 是否已赋值
                     * 
                     */
                    bool AuthorizationParamsHasBeenSet() const;

                    /**
                     * 获取<p>启停开关</p>
                     * @return Enabled <p>启停开关</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>启停开关</p>
                     * @param _enabled <p>启停开关</p>
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取<p>允许不返回email</p>
                     * @return EmailOptional <p>允许不返回email</p>
                     * 
                     */
                    bool GetEmailOptional() const;

                    /**
                     * 设置<p>允许不返回email</p>
                     * @param _emailOptional <p>允许不返回email</p>
                     * 
                     */
                    void SetEmailOptional(const bool& _emailOptional);

                    /**
                     * 判断参数 EmailOptional 是否已赋值
                     * @return EmailOptional 是否已赋值
                     * 
                     */
                    bool EmailOptionalHasBeenSet() const;

                    /**
                     * 获取<p>OIDC Issuer(仅oidc)。最大 512 字符。</p>
                     * @return Issuer <p>OIDC Issuer(仅oidc)。最大 512 字符。</p>
                     * 
                     */
                    std::string GetIssuer() const;

                    /**
                     * 设置<p>OIDC Issuer(仅oidc)。最大 512 字符。</p>
                     * @param _issuer <p>OIDC Issuer(仅oidc)。最大 512 字符。</p>
                     * 
                     */
                    void SetIssuer(const std::string& _issuer);

                    /**
                     * 判断参数 Issuer 是否已赋值
                     * @return Issuer 是否已赋值
                     * 
                     */
                    bool IssuerHasBeenSet() const;

                    /**
                     * 获取<p>OIDC Discovery URL(仅oidc)。最大 1024 字符。</p>
                     * @return DiscoveryUrl <p>OIDC Discovery URL(仅oidc)。最大 1024 字符。</p>
                     * 
                     */
                    std::string GetDiscoveryUrl() const;

                    /**
                     * 设置<p>OIDC Discovery URL(仅oidc)。最大 1024 字符。</p>
                     * @param _discoveryUrl <p>OIDC Discovery URL(仅oidc)。最大 1024 字符。</p>
                     * 
                     */
                    void SetDiscoveryUrl(const std::string& _discoveryUrl);

                    /**
                     * 判断参数 DiscoveryUrl 是否已赋值
                     * @return DiscoveryUrl 是否已赋值
                     * 
                     */
                    bool DiscoveryUrlHasBeenSet() const;

                    /**
                     * 获取<p>跳过nonce校验(仅oidc)</p>
                     * @return SkipNonceCheck <p>跳过nonce校验(仅oidc)</p>
                     * 
                     */
                    bool GetSkipNonceCheck() const;

                    /**
                     * 设置<p>跳过nonce校验(仅oidc)</p>
                     * @param _skipNonceCheck <p>跳过nonce校验(仅oidc)</p>
                     * 
                     */
                    void SetSkipNonceCheck(const bool& _skipNonceCheck);

                    /**
                     * 判断参数 SkipNonceCheck 是否已赋值
                     * @return SkipNonceCheck 是否已赋值
                     * 
                     */
                    bool SkipNonceCheckHasBeenSet() const;

                    /**
                     * 获取<p>授权端点(仅oauth2)。最大 1024 字符。</p>
                     * @return AuthorizationUrl <p>授权端点(仅oauth2)。最大 1024 字符。</p>
                     * 
                     */
                    std::string GetAuthorizationUrl() const;

                    /**
                     * 设置<p>授权端点(仅oauth2)。最大 1024 字符。</p>
                     * @param _authorizationUrl <p>授权端点(仅oauth2)。最大 1024 字符。</p>
                     * 
                     */
                    void SetAuthorizationUrl(const std::string& _authorizationUrl);

                    /**
                     * 判断参数 AuthorizationUrl 是否已赋值
                     * @return AuthorizationUrl 是否已赋值
                     * 
                     */
                    bool AuthorizationUrlHasBeenSet() const;

                    /**
                     * 获取<p>Token端点(仅oauth2)</p>
                     * @return TokenUrl <p>Token端点(仅oauth2)</p>
                     * 
                     */
                    std::string GetTokenUrl() const;

                    /**
                     * 设置<p>Token端点(仅oauth2)</p>
                     * @param _tokenUrl <p>Token端点(仅oauth2)</p>
                     * 
                     */
                    void SetTokenUrl(const std::string& _tokenUrl);

                    /**
                     * 判断参数 TokenUrl 是否已赋值
                     * @return TokenUrl 是否已赋值
                     * 
                     */
                    bool TokenUrlHasBeenSet() const;

                    /**
                     * 获取<p>查询用户信息端点</p>
                     * @return UserInfoUrl <p>查询用户信息端点</p>
                     * 
                     */
                    std::string GetUserInfoUrl() const;

                    /**
                     * 设置<p>查询用户信息端点</p>
                     * @param _userInfoUrl <p>查询用户信息端点</p>
                     * 
                     */
                    void SetUserInfoUrl(const std::string& _userInfoUrl);

                    /**
                     * 判断参数 UserInfoUrl 是否已赋值
                     * @return UserInfoUrl 是否已赋值
                     * 
                     */
                    bool UserInfoUrlHasBeenSet() const;

                    /**
                     * 获取<p>JWKS URI(仅oauth2)。最大 1024 字符。</p>
                     * @return JwksUri <p>JWKS URI(仅oauth2)。最大 1024 字符。</p>
                     * 
                     */
                    std::string GetJwksUri() const;

                    /**
                     * 设置<p>JWKS URI(仅oauth2)。最大 1024 字符。</p>
                     * @param _jwksUri <p>JWKS URI(仅oauth2)。最大 1024 字符。</p>
                     * 
                     */
                    void SetJwksUri(const std::string& _jwksUri);

                    /**
                     * 判断参数 JwksUri 是否已赋值
                     * @return JwksUri 是否已赋值
                     * 
                     */
                    bool JwksUriHasBeenSet() const;

                    /**
                     * 获取<p>IdP 在内网/无发布地址，管理员从 IdP 控制台导出 XML 粘贴</p>
                     * @return MetadataXml <p>IdP 在内网/无发布地址，管理员从 IdP 控制台导出 XML 粘贴</p>
                     * 
                     */
                    std::string GetMetadataXml() const;

                    /**
                     * 设置<p>IdP 在内网/无发布地址，管理员从 IdP 控制台导出 XML 粘贴</p>
                     * @param _metadataXml <p>IdP 在内网/无发布地址，管理员从 IdP 控制台导出 XML 粘贴</p>
                     * 
                     */
                    void SetMetadataXml(const std::string& _metadataXml);

                    /**
                     * 判断参数 MetadataXml 是否已赋值
                     * @return MetadataXml 是否已赋值
                     * 
                     */
                    bool MetadataXmlHasBeenSet() const;

                    /**
                     * 获取<p>IdP 有公网可达的元数据发布地址（Okta、Entra ID、Keycloak 都有），证书轮换时无需人工更新</p>
                     * @return MetadataUrl <p>IdP 有公网可达的元数据发布地址（Okta、Entra ID、Keycloak 都有），证书轮换时无需人工更新</p>
                     * 
                     */
                    std::string GetMetadataUrl() const;

                    /**
                     * 设置<p>IdP 有公网可达的元数据发布地址（Okta、Entra ID、Keycloak 都有），证书轮换时无需人工更新</p>
                     * @param _metadataUrl <p>IdP 有公网可达的元数据发布地址（Okta、Entra ID、Keycloak 都有），证书轮换时无需人工更新</p>
                     * 
                     */
                    void SetMetadataUrl(const std::string& _metadataUrl);

                    /**
                     * 判断参数 MetadataUrl 是否已赋值
                     * @return MetadataUrl 是否已赋值
                     * 
                     */
                    bool MetadataUrlHasBeenSet() const;

                    /**
                     * 获取<p>控制 SP 发起认证请求时 AuthnRequest.NameIDPolicy.Format 的值，即「要求 IdP 用什么形式标识用户」。影响登录后拿到的用户 ID 形态。</p><p>枚举值：</p><ul><li>不传： 用户ID以SP 元数据声明 persistent，大多数 IdP，可以获取到稳定不透明 ID（如 UUID）。</li><li>urn:oasis:names:tc:SAML:1.1:nameid-format:emailAddress： 用户 ID 即邮箱（会转小写，同时回填 email），IdP 用邮箱做主体，或你希望 SAML 用户与邮箱账户打通。</li><li>urn:oasis:names:tc:SAML:2.0:nameid-format:persistent： 显式要求持久 ID，某些 IdP 要求显式声明。</li><li>urn:oasis:names:tc:SAML:2.0:nameid-format:transient： 每次断言都变的临时 ID，基本别用：无法识别同一用户（代码注释明确说它不能用于标识用户）。</li><li>urn:oasis:names:tc:SAML:1.1:nameid-format:unspecified： SP不指定，由 IdP 决定，IdP 不接受任何 format 要求时的兜底。</li></ul>
                     * @return NameIdFormat <p>控制 SP 发起认证请求时 AuthnRequest.NameIDPolicy.Format 的值，即「要求 IdP 用什么形式标识用户」。影响登录后拿到的用户 ID 形态。</p><p>枚举值：</p><ul><li>不传： 用户ID以SP 元数据声明 persistent，大多数 IdP，可以获取到稳定不透明 ID（如 UUID）。</li><li>urn:oasis:names:tc:SAML:1.1:nameid-format:emailAddress： 用户 ID 即邮箱（会转小写，同时回填 email），IdP 用邮箱做主体，或你希望 SAML 用户与邮箱账户打通。</li><li>urn:oasis:names:tc:SAML:2.0:nameid-format:persistent： 显式要求持久 ID，某些 IdP 要求显式声明。</li><li>urn:oasis:names:tc:SAML:2.0:nameid-format:transient： 每次断言都变的临时 ID，基本别用：无法识别同一用户（代码注释明确说它不能用于标识用户）。</li><li>urn:oasis:names:tc:SAML:1.1:nameid-format:unspecified： SP不指定，由 IdP 决定，IdP 不接受任何 format 要求时的兜底。</li></ul>
                     * 
                     */
                    std::string GetNameIdFormat() const;

                    /**
                     * 设置<p>控制 SP 发起认证请求时 AuthnRequest.NameIDPolicy.Format 的值，即「要求 IdP 用什么形式标识用户」。影响登录后拿到的用户 ID 形态。</p><p>枚举值：</p><ul><li>不传： 用户ID以SP 元数据声明 persistent，大多数 IdP，可以获取到稳定不透明 ID（如 UUID）。</li><li>urn:oasis:names:tc:SAML:1.1:nameid-format:emailAddress： 用户 ID 即邮箱（会转小写，同时回填 email），IdP 用邮箱做主体，或你希望 SAML 用户与邮箱账户打通。</li><li>urn:oasis:names:tc:SAML:2.0:nameid-format:persistent： 显式要求持久 ID，某些 IdP 要求显式声明。</li><li>urn:oasis:names:tc:SAML:2.0:nameid-format:transient： 每次断言都变的临时 ID，基本别用：无法识别同一用户（代码注释明确说它不能用于标识用户）。</li><li>urn:oasis:names:tc:SAML:1.1:nameid-format:unspecified： SP不指定，由 IdP 决定，IdP 不接受任何 format 要求时的兜底。</li></ul>
                     * @param _nameIdFormat <p>控制 SP 发起认证请求时 AuthnRequest.NameIDPolicy.Format 的值，即「要求 IdP 用什么形式标识用户」。影响登录后拿到的用户 ID 形态。</p><p>枚举值：</p><ul><li>不传： 用户ID以SP 元数据声明 persistent，大多数 IdP，可以获取到稳定不透明 ID（如 UUID）。</li><li>urn:oasis:names:tc:SAML:1.1:nameid-format:emailAddress： 用户 ID 即邮箱（会转小写，同时回填 email），IdP 用邮箱做主体，或你希望 SAML 用户与邮箱账户打通。</li><li>urn:oasis:names:tc:SAML:2.0:nameid-format:persistent： 显式要求持久 ID，某些 IdP 要求显式声明。</li><li>urn:oasis:names:tc:SAML:2.0:nameid-format:transient： 每次断言都变的临时 ID，基本别用：无法识别同一用户（代码注释明确说它不能用于标识用户）。</li><li>urn:oasis:names:tc:SAML:1.1:nameid-format:unspecified： SP不指定，由 IdP 决定，IdP 不接受任何 format 要求时的兜底。</li></ul>
                     * 
                     */
                    void SetNameIdFormat(const std::string& _nameIdFormat);

                    /**
                     * 判断参数 NameIdFormat 是否已赋值
                     * @return NameIdFormat 是否已赋值
                     * 
                     */
                    bool NameIdFormatHasBeenSet() const;

                    /**
                     * 获取<p>身份源类型，创建后不可改。最大 256 字符。</p><p>枚举值：</p><ul><li>oauth2： oauth2类型</li><li>oidc： oidc类型</li><li>saml： saml类型</li><li>cas： cas类型</li></ul>
                     * @return ProviderType <p>身份源类型，创建后不可改。最大 256 字符。</p><p>枚举值：</p><ul><li>oauth2： oauth2类型</li><li>oidc： oidc类型</li><li>saml： saml类型</li><li>cas： cas类型</li></ul>
                     * 
                     */
                    std::string GetProviderType() const;

                    /**
                     * 设置<p>身份源类型，创建后不可改。最大 256 字符。</p><p>枚举值：</p><ul><li>oauth2： oauth2类型</li><li>oidc： oidc类型</li><li>saml： saml类型</li><li>cas： cas类型</li></ul>
                     * @param _providerType <p>身份源类型，创建后不可改。最大 256 字符。</p><p>枚举值：</p><ul><li>oauth2： oauth2类型</li><li>oidc： oidc类型</li><li>saml： saml类型</li><li>cas： cas类型</li></ul>
                     * 
                     */
                    void SetProviderType(const std::string& _providerType);

                    /**
                     * 判断参数 ProviderType 是否已赋值
                     * @return ProviderType 是否已赋值
                     * 
                     */
                    bool ProviderTypeHasBeenSet() const;

                    /**
                     * 获取<p>可选，CAS 专属，ProviderType=cas 时生效。CAS IdP serviceValidate 响应中用户名属性的取值键，即从认证成功报文里提取用户唯一标识的字段名。未配置时数据面按 “user”取值。支持点路径下钻嵌套结构，如 attributes.uid</p><p>默认值：user</p>
                     * @return NameAttribute <p>可选，CAS 专属，ProviderType=cas 时生效。CAS IdP serviceValidate 响应中用户名属性的取值键，即从认证成功报文里提取用户唯一标识的字段名。未配置时数据面按 “user”取值。支持点路径下钻嵌套结构，如 attributes.uid</p><p>默认值：user</p>
                     * 
                     */
                    std::string GetNameAttribute() const;

                    /**
                     * 设置<p>可选，CAS 专属，ProviderType=cas 时生效。CAS IdP serviceValidate 响应中用户名属性的取值键，即从认证成功报文里提取用户唯一标识的字段名。未配置时数据面按 “user”取值。支持点路径下钻嵌套结构，如 attributes.uid</p><p>默认值：user</p>
                     * @param _nameAttribute <p>可选，CAS 专属，ProviderType=cas 时生效。CAS IdP serviceValidate 响应中用户名属性的取值键，即从认证成功报文里提取用户唯一标识的字段名。未配置时数据面按 “user”取值。支持点路径下钻嵌套结构，如 attributes.uid</p><p>默认值：user</p>
                     * 
                     */
                    void SetNameAttribute(const std::string& _nameAttribute);

                    /**
                     * 判断参数 NameAttribute 是否已赋值
                     * @return NameAttribute 是否已赋值
                     * 
                     */
                    bool NameAttributeHasBeenSet() const;

                private:

                    /**
                     * <p>环境id</p>
                     */
                    std::string m_envId;
                    bool m_envIdHasBeenSet;

                    /**
                     * <p>Provider标识，oautha2或者oidc类型必须以custom:开头。最大 128 字符。SAML 创建时建议始终传 Identifier，如果不传，删除SAML类型只能拿 Id（UUID）去删，如果SAMLIdentifier这样响应有、回传可删，形成闭环。</p>
                     */
                    std::string m_identifier;
                    bool m_identifierHasBeenSet;

                    /**
                     * <p>展示名。最大 128 字符。</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>OAuth client id</p>
                     */
                    std::string m_clientId;
                    bool m_clientIdHasBeenSet;

                    /**
                     * <p>OAuth client secret(明文；响应中永不出现)。最大 512 字符。</p>
                     */
                    std::string m_clientSecret;
                    bool m_clientSecretHasBeenSet;

                    /**
                     * <p>OIDC多audience。最多支持 100 个。</p>
                     */
                    std::vector<std::string> m_acceptableClientIds;
                    bool m_acceptableClientIdsHasBeenSet;

                    /**
                     * <p>请求scope</p>
                     */
                    std::vector<std::string> m_scopes;
                    bool m_scopesHasBeenSet;

                    /**
                     * <p>PKCEEnabled</p>
                     */
                    bool m_pKCEEnabled;
                    bool m_pKCEEnabledHasBeenSet;

                    /**
                     * <p>用户属性映射规则。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;email&quot;:&quot;$.email&quot;}</p>
                     */
                    std::string m_attributeMapping;
                    bool m_attributeMappingHasBeenSet;

                    /**
                     * <p>把指定 claim 透传进 JWT 的 custom_claims，供 RLS 策略使用</p>
                     */
                    std::vector<std::string> m_customClaimsAllowList;
                    bool m_customClaimsAllowListHasBeenSet;

                    /**
                     * <p>额外授权查询参数。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;prompt&quot;:&quot;consent&quot;}</p>
                     */
                    std::string m_authorizationParams;
                    bool m_authorizationParamsHasBeenSet;

                    /**
                     * <p>启停开关</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>允许不返回email</p>
                     */
                    bool m_emailOptional;
                    bool m_emailOptionalHasBeenSet;

                    /**
                     * <p>OIDC Issuer(仅oidc)。最大 512 字符。</p>
                     */
                    std::string m_issuer;
                    bool m_issuerHasBeenSet;

                    /**
                     * <p>OIDC Discovery URL(仅oidc)。最大 1024 字符。</p>
                     */
                    std::string m_discoveryUrl;
                    bool m_discoveryUrlHasBeenSet;

                    /**
                     * <p>跳过nonce校验(仅oidc)</p>
                     */
                    bool m_skipNonceCheck;
                    bool m_skipNonceCheckHasBeenSet;

                    /**
                     * <p>授权端点(仅oauth2)。最大 1024 字符。</p>
                     */
                    std::string m_authorizationUrl;
                    bool m_authorizationUrlHasBeenSet;

                    /**
                     * <p>Token端点(仅oauth2)</p>
                     */
                    std::string m_tokenUrl;
                    bool m_tokenUrlHasBeenSet;

                    /**
                     * <p>查询用户信息端点</p>
                     */
                    std::string m_userInfoUrl;
                    bool m_userInfoUrlHasBeenSet;

                    /**
                     * <p>JWKS URI(仅oauth2)。最大 1024 字符。</p>
                     */
                    std::string m_jwksUri;
                    bool m_jwksUriHasBeenSet;

                    /**
                     * <p>IdP 在内网/无发布地址，管理员从 IdP 控制台导出 XML 粘贴</p>
                     */
                    std::string m_metadataXml;
                    bool m_metadataXmlHasBeenSet;

                    /**
                     * <p>IdP 有公网可达的元数据发布地址（Okta、Entra ID、Keycloak 都有），证书轮换时无需人工更新</p>
                     */
                    std::string m_metadataUrl;
                    bool m_metadataUrlHasBeenSet;

                    /**
                     * <p>控制 SP 发起认证请求时 AuthnRequest.NameIDPolicy.Format 的值，即「要求 IdP 用什么形式标识用户」。影响登录后拿到的用户 ID 形态。</p><p>枚举值：</p><ul><li>不传： 用户ID以SP 元数据声明 persistent，大多数 IdP，可以获取到稳定不透明 ID（如 UUID）。</li><li>urn:oasis:names:tc:SAML:1.1:nameid-format:emailAddress： 用户 ID 即邮箱（会转小写，同时回填 email），IdP 用邮箱做主体，或你希望 SAML 用户与邮箱账户打通。</li><li>urn:oasis:names:tc:SAML:2.0:nameid-format:persistent： 显式要求持久 ID，某些 IdP 要求显式声明。</li><li>urn:oasis:names:tc:SAML:2.0:nameid-format:transient： 每次断言都变的临时 ID，基本别用：无法识别同一用户（代码注释明确说它不能用于标识用户）。</li><li>urn:oasis:names:tc:SAML:1.1:nameid-format:unspecified： SP不指定，由 IdP 决定，IdP 不接受任何 format 要求时的兜底。</li></ul>
                     */
                    std::string m_nameIdFormat;
                    bool m_nameIdFormatHasBeenSet;

                    /**
                     * <p>身份源类型，创建后不可改。最大 256 字符。</p><p>枚举值：</p><ul><li>oauth2： oauth2类型</li><li>oidc： oidc类型</li><li>saml： saml类型</li><li>cas： cas类型</li></ul>
                     */
                    std::string m_providerType;
                    bool m_providerTypeHasBeenSet;

                    /**
                     * <p>可选，CAS 专属，ProviderType=cas 时生效。CAS IdP serviceValidate 响应中用户名属性的取值键，即从认证成功报文里提取用户唯一标识的字段名。未配置时数据面按 “user”取值。支持点路径下钻嵌套结构，如 attributes.uid</p><p>默认值：user</p>
                     */
                    std::string m_nameAttribute;
                    bool m_nameAttributeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_MODIFYCUSTOMAUTHPROVIDERREQUEST_H_
