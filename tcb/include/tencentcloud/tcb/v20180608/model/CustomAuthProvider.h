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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_CUSTOMAUTHPROVIDER_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_CUSTOMAUTHPROVIDER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tcb/v20180608/model/CustomSamlProvider.h>


namespace TencentCloud
{
    namespace Tcb
    {
        namespace V20180608
        {
            namespace Model
            {
                /**
                * 自定义OAuth Provider
                */
                class CustomAuthProvider : public AbstractModel
                {
                public:
                    CustomAuthProvider();
                    ~CustomAuthProvider() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Provider主键(UUID)</p>
                     * @return Id <p>Provider主键(UUID)</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>Provider主键(UUID)</p>
                     * @param _id <p>Provider主键(UUID)</p>
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>Provider标识(以custom:开头)</p>
                     * @return Identifier <p>Provider标识(以custom:开头)</p>
                     * 
                     */
                    std::string GetIdentifier() const;

                    /**
                     * 设置<p>Provider标识(以custom:开头)</p>
                     * @param _identifier <p>Provider标识(以custom:开头)</p>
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
                     * 获取<p>展示名</p>
                     * @return Name <p>展示名</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>展示名</p>
                     * @param _name <p>展示名</p>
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
                     * 获取<p>OIDC Issuer(仅oidc)</p>
                     * @return Issuer <p>OIDC Issuer(仅oidc)</p>
                     * 
                     */
                    std::string GetIssuer() const;

                    /**
                     * 设置<p>OIDC Issuer(仅oidc)</p>
                     * @param _issuer <p>OIDC Issuer(仅oidc)</p>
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
                     * 获取<p>OIDC Discovery URL(仅oidc)</p>
                     * @return DiscoveryUrl <p>OIDC Discovery URL(仅oidc)</p>
                     * 
                     */
                    std::string GetDiscoveryUrl() const;

                    /**
                     * 设置<p>OIDC Discovery URL(仅oidc)</p>
                     * @param _discoveryUrl <p>OIDC Discovery URL(仅oidc)</p>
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
                     * 获取<p>授权端点(仅oauth2)</p>
                     * @return AuthorizationUrl <p>授权端点(仅oauth2)</p>
                     * 
                     */
                    std::string GetAuthorizationUrl() const;

                    /**
                     * 设置<p>授权端点(仅oauth2)</p>
                     * @param _authorizationUrl <p>授权端点(仅oauth2)</p>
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
                     * 获取<p>查询用户端点</p>
                     * @return UserInfoUrl <p>查询用户端点</p>
                     * 
                     */
                    std::string GetUserInfoUrl() const;

                    /**
                     * 设置<p>查询用户端点</p>
                     * @param _userInfoUrl <p>查询用户端点</p>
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
                     * 获取<p>JWKS URI(仅oauth2)</p>
                     * @return JwksUri <p>JWKS URI(仅oauth2)</p>
                     * 
                     */
                    std::string GetJwksUri() const;

                    /**
                     * 设置<p>JWKS URI(仅oauth2)</p>
                     * @param _jwksUri <p>JWKS URI(仅oauth2)</p>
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
                     * 获取<p>创建时间(RFC3339)(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @return CreatedAt <p>创建时间(RFC3339)(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    std::string GetCreatedAt() const;

                    /**
                     * 设置<p>创建时间(RFC3339)(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @param _createdAt <p>创建时间(RFC3339)(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    void SetCreatedAt(const std::string& _createdAt);

                    /**
                     * 判断参数 CreatedAt 是否已赋值
                     * @return CreatedAt 是否已赋值
                     * 
                     */
                    bool CreatedAtHasBeenSet() const;

                    /**
                     * 获取<p>更新时间(RFC3339)(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @return UpdatedAt <p>更新时间(RFC3339)(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    std::string GetUpdatedAt() const;

                    /**
                     * 设置<p>更新时间(RFC3339)(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @param _updatedAt <p>更新时间(RFC3339)(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    void SetUpdatedAt(const std::string& _updatedAt);

                    /**
                     * 判断参数 UpdatedAt 是否已赋值
                     * @return UpdatedAt 是否已赋值
                     * 
                     */
                    bool UpdatedAtHasBeenSet() const;

                    /**
                     * 获取<p>SAML 协议的专属配置对象，即该身份源对接的 IdP 元数据与断言解析规则。仅当身份源类型为 SAML（ProviderType=saml）时返回；OAuth/OIDC、CAS 身份源的响应中不含该字段</p>
                     * @return Saml <p>SAML 协议的专属配置对象，即该身份源对接的 IdP 元数据与断言解析规则。仅当身份源类型为 SAML（ProviderType=saml）时返回；OAuth/OIDC、CAS 身份源的响应中不含该字段</p>
                     * 
                     */
                    CustomSamlProvider GetSaml() const;

                    /**
                     * 设置<p>SAML 协议的专属配置对象，即该身份源对接的 IdP 元数据与断言解析规则。仅当身份源类型为 SAML（ProviderType=saml）时返回；OAuth/OIDC、CAS 身份源的响应中不含该字段</p>
                     * @param _saml <p>SAML 协议的专属配置对象，即该身份源对接的 IdP 元数据与断言解析规则。仅当身份源类型为 SAML（ProviderType=saml）时返回；OAuth/OIDC、CAS 身份源的响应中不含该字段</p>
                     * 
                     */
                    void SetSaml(const CustomSamlProvider& _saml);

                    /**
                     * 判断参数 Saml 是否已赋值
                     * @return Saml 是否已赋值
                     * 
                     */
                    bool SamlHasBeenSet() const;

                    /**
                     * 获取<p>可选，CAS 专属，ProviderType=cas 时生效。<br>CAS IdP serviceValidate 响应中用户名属性的取值键，即从认证成功报文里提取用户唯一标识的字段名。未配置时数据面按 “user”取值。支持点路径下钻嵌套结构，如 attributes.uid</p><p>默认值：user</p>
                     * @return NameAttribute <p>可选，CAS 专属，ProviderType=cas 时生效。<br>CAS IdP serviceValidate 响应中用户名属性的取值键，即从认证成功报文里提取用户唯一标识的字段名。未配置时数据面按 “user”取值。支持点路径下钻嵌套结构，如 attributes.uid</p><p>默认值：user</p>
                     * 
                     */
                    std::string GetNameAttribute() const;

                    /**
                     * 设置<p>可选，CAS 专属，ProviderType=cas 时生效。<br>CAS IdP serviceValidate 响应中用户名属性的取值键，即从认证成功报文里提取用户唯一标识的字段名。未配置时数据面按 “user”取值。支持点路径下钻嵌套结构，如 attributes.uid</p><p>默认值：user</p>
                     * @param _nameAttribute <p>可选，CAS 专属，ProviderType=cas 时生效。<br>CAS IdP serviceValidate 响应中用户名属性的取值键，即从认证成功报文里提取用户唯一标识的字段名。未配置时数据面按 “user”取值。支持点路径下钻嵌套结构，如 attributes.uid</p><p>默认值：user</p>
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
                     * <p>Provider主键(UUID)</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>Provider标识(以custom:开头)</p>
                     */
                    std::string m_identifier;
                    bool m_identifierHasBeenSet;

                    /**
                     * <p>身份源类型，创建后不可改。最大 256 字符。</p><p>枚举值：</p><ul><li>oauth2： oauth2类型</li><li>oidc： oidc类型</li><li>saml： saml类型</li><li>cas： cas类型</li></ul>
                     */
                    std::string m_providerType;
                    bool m_providerTypeHasBeenSet;

                    /**
                     * <p>展示名</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>OAuth client id</p>
                     */
                    std::string m_clientId;
                    bool m_clientIdHasBeenSet;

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
                     * <p>用户属性映射规则。因云API不支持对象类型，此处传 JSON 字符串，如 {&quot;email&quot;:&quot;$.email&quot;}</p>
                     */
                    std::string m_attributeMapping;
                    bool m_attributeMappingHasBeenSet;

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
                     * <p>OIDC Issuer(仅oidc)</p>
                     */
                    std::string m_issuer;
                    bool m_issuerHasBeenSet;

                    /**
                     * <p>OIDC Discovery URL(仅oidc)</p>
                     */
                    std::string m_discoveryUrl;
                    bool m_discoveryUrlHasBeenSet;

                    /**
                     * <p>跳过nonce校验(仅oidc)</p>
                     */
                    bool m_skipNonceCheck;
                    bool m_skipNonceCheckHasBeenSet;

                    /**
                     * <p>授权端点(仅oauth2)</p>
                     */
                    std::string m_authorizationUrl;
                    bool m_authorizationUrlHasBeenSet;

                    /**
                     * <p>Token端点(仅oauth2)</p>
                     */
                    std::string m_tokenUrl;
                    bool m_tokenUrlHasBeenSet;

                    /**
                     * <p>查询用户端点</p>
                     */
                    std::string m_userInfoUrl;
                    bool m_userInfoUrlHasBeenSet;

                    /**
                     * <p>JWKS URI(仅oauth2)</p>
                     */
                    std::string m_jwksUri;
                    bool m_jwksUriHasBeenSet;

                    /**
                     * <p>创建时间(RFC3339)(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     */
                    std::string m_createdAt;
                    bool m_createdAtHasBeenSet;

                    /**
                     * <p>更新时间(RFC3339)(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     */
                    std::string m_updatedAt;
                    bool m_updatedAtHasBeenSet;

                    /**
                     * <p>SAML 协议的专属配置对象，即该身份源对接的 IdP 元数据与断言解析规则。仅当身份源类型为 SAML（ProviderType=saml）时返回；OAuth/OIDC、CAS 身份源的响应中不含该字段</p>
                     */
                    CustomSamlProvider m_saml;
                    bool m_samlHasBeenSet;

                    /**
                     * <p>可选，CAS 专属，ProviderType=cas 时生效。<br>CAS IdP serviceValidate 响应中用户名属性的取值键，即从认证成功报文里提取用户唯一标识的字段名。未配置时数据面按 “user”取值。支持点路径下钻嵌套结构，如 attributes.uid</p><p>默认值：user</p>
                     */
                    std::string m_nameAttribute;
                    bool m_nameAttributeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_CUSTOMAUTHPROVIDER_H_
