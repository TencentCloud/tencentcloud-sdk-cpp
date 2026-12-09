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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYSECRETKEYREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYSECRETKEYREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWJWTCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWOAuthCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWOIDCCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAKSKCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWCAMCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWBearerTokenCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWCustomHeaderCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWQueryParamCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWBasicCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/APIKeyValidity.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * CreateCloudNativeAPIGatewaySecretKey请求参数结构体
                */
                class CreateCloudNativeAPIGatewaySecretKeyRequest : public AbstractModel
                {
                public:
                    CreateCloudNativeAPIGatewaySecretKeyRequest();
                    ~CreateCloudNativeAPIGatewaySecretKeyRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>实例 ID</p>
                     * @return GatewayId <p>实例 ID</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>实例 ID</p>
                     * @param _gatewayId <p>实例 ID</p>
                     * 
                     */
                    void SetGatewayId(const std::string& _gatewayId);

                    /**
                     * 判断参数 GatewayId 是否已赋值
                     * @return GatewayId 是否已赋值
                     * 
                     */
                    bool GatewayIdHasBeenSet() const;

                    /**
                     * 获取<p>密钥生成方式。</p><p>枚举值：</p><ul><li>System：系统自动生成</li><li>Custom：用户自定义（需传 SecretValue）</li><li>KMS：使用 KMS 密钥（需传 KmsKeyName 与 KmsKeyVersion）</li></ul>
                     * @return GenerateType <p>密钥生成方式。</p><p>枚举值：</p><ul><li>System：系统自动生成</li><li>Custom：用户自定义（需传 SecretValue）</li><li>KMS：使用 KMS 密钥（需传 KmsKeyName 与 KmsKeyVersion）</li></ul>
                     * 
                     */
                    std::string GetGenerateType() const;

                    /**
                     * 设置<p>密钥生成方式。</p><p>枚举值：</p><ul><li>System：系统自动生成</li><li>Custom：用户自定义（需传 SecretValue）</li><li>KMS：使用 KMS 密钥（需传 KmsKeyName 与 KmsKeyVersion）</li></ul>
                     * @param _generateType <p>密钥生成方式。</p><p>枚举值：</p><ul><li>System：系统自动生成</li><li>Custom：用户自定义（需传 SecretValue）</li><li>KMS：使用 KMS 密钥（需传 KmsKeyName 与 KmsKeyVersion）</li></ul>
                     * 
                     */
                    void SetGenerateType(const std::string& _generateType);

                    /**
                     * 判断参数 GenerateType 是否已赋值
                     * @return GenerateType 是否已赋值
                     * 
                     */
                    bool GenerateTypeHasBeenSet() const;

                    /**
                     * 获取<p>密钥名称，2-60 字符。</p>
                     * @return Name <p>密钥名称，2-60 字符。</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>密钥名称，2-60 字符。</p>
                     * @param _name <p>密钥名称，2-60 字符。</p>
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
                     * 获取<p>密钥归属资源类型。</p><p>枚举值：</p><ul><li>Consumer：消费者</li><li>ModelService：模型服务</li></ul>
                     * @return ResourceType <p>密钥归属资源类型。</p><p>枚举值：</p><ul><li>Consumer：消费者</li><li>ModelService：模型服务</li></ul>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>密钥归属资源类型。</p><p>枚举值：</p><ul><li>Consumer：消费者</li><li>ModelService：模型服务</li></ul>
                     * @param _resourceType <p>密钥归属资源类型。</p><p>枚举值：</p><ul><li>Consumer：消费者</li><li>ModelService：模型服务</li></ul>
                     * 
                     */
                    void SetResourceType(const std::string& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>密钥协议类型。</p><p>枚举值：</p><ul><li>ApiKey</li><li>Basic</li><li>Hmac</li><li>OAuth2</li><li>JWT</li></ul>
                     * @return SecretType <p>密钥协议类型。</p><p>枚举值：</p><ul><li>ApiKey</li><li>Basic</li><li>Hmac</li><li>OAuth2</li><li>JWT</li></ul>
                     * 
                     */
                    std::string GetSecretType() const;

                    /**
                     * 设置<p>密钥协议类型。</p><p>枚举值：</p><ul><li>ApiKey</li><li>Basic</li><li>Hmac</li><li>OAuth2</li><li>JWT</li></ul>
                     * @param _secretType <p>密钥协议类型。</p><p>枚举值：</p><ul><li>ApiKey</li><li>Basic</li><li>Hmac</li><li>OAuth2</li><li>JWT</li></ul>
                     * 
                     */
                    void SetSecretType(const std::string& _secretType);

                    /**
                     * 判断参数 SecretType 是否已赋值
                     * @return SecretType 是否已赋值
                     * 
                     */
                    bool SecretTypeHasBeenSet() const;

                    /**
                     * 获取<p>密钥描述。最长 200 字符。</p>
                     * @return Description <p>密钥描述。最长 200 字符。</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>密钥描述。最长 200 字符。</p>
                     * @param _description <p>密钥描述。最长 200 字符。</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>JWT凭证配置</p>
                     * @return JWTCredentialConfig <p>JWT凭证配置</p>
                     * 
                     */
                    AIGWJWTCredentialConfig GetJWTCredentialConfig() const;

                    /**
                     * 设置<p>JWT凭证配置</p>
                     * @param _jWTCredentialConfig <p>JWT凭证配置</p>
                     * 
                     */
                    void SetJWTCredentialConfig(const AIGWJWTCredentialConfig& _jWTCredentialConfig);

                    /**
                     * 判断参数 JWTCredentialConfig 是否已赋值
                     * @return JWTCredentialConfig 是否已赋值
                     * 
                     */
                    bool JWTCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>KMS 密钥名称。GenerateType=KMS 时必填。</p>
                     * @return KmsKeyName <p>KMS 密钥名称。GenerateType=KMS 时必填。</p>
                     * 
                     */
                    std::string GetKmsKeyName() const;

                    /**
                     * 设置<p>KMS 密钥名称。GenerateType=KMS 时必填。</p>
                     * @param _kmsKeyName <p>KMS 密钥名称。GenerateType=KMS 时必填。</p>
                     * 
                     */
                    void SetKmsKeyName(const std::string& _kmsKeyName);

                    /**
                     * 判断参数 KmsKeyName 是否已赋值
                     * @return KmsKeyName 是否已赋值
                     * 
                     */
                    bool KmsKeyNameHasBeenSet() const;

                    /**
                     * 获取<p>KMS 密钥版本。GenerateType=KMS 时必填。</p>
                     * @return KmsKeyVersion <p>KMS 密钥版本。GenerateType=KMS 时必填。</p>
                     * 
                     */
                    std::string GetKmsKeyVersion() const;

                    /**
                     * 设置<p>KMS 密钥版本。GenerateType=KMS 时必填。</p>
                     * @param _kmsKeyVersion <p>KMS 密钥版本。GenerateType=KMS 时必填。</p>
                     * 
                     */
                    void SetKmsKeyVersion(const std::string& _kmsKeyVersion);

                    /**
                     * 判断参数 KmsKeyVersion 是否已赋值
                     * @return KmsKeyVersion 是否已赋值
                     * 
                     */
                    bool KmsKeyVersionHasBeenSet() const;

                    /**
                     * 获取<p>OAuth2.0凭证配置</p>
                     * @return OAuthCredentialConfig <p>OAuth2.0凭证配置</p>
                     * 
                     */
                    AIGWOAuthCredentialConfig GetOAuthCredentialConfig() const;

                    /**
                     * 设置<p>OAuth2.0凭证配置</p>
                     * @param _oAuthCredentialConfig <p>OAuth2.0凭证配置</p>
                     * 
                     */
                    void SetOAuthCredentialConfig(const AIGWOAuthCredentialConfig& _oAuthCredentialConfig);

                    /**
                     * 判断参数 OAuthCredentialConfig 是否已赋值
                     * @return OAuthCredentialConfig 是否已赋值
                     * 
                     */
                    bool OAuthCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>OIDC凭证配置</p>
                     * @return OIDCCredentialConfig <p>OIDC凭证配置</p>
                     * 
                     */
                    AIGWOIDCCredentialConfig GetOIDCCredentialConfig() const;

                    /**
                     * 设置<p>OIDC凭证配置</p>
                     * @param _oIDCCredentialConfig <p>OIDC凭证配置</p>
                     * 
                     */
                    void SetOIDCCredentialConfig(const AIGWOIDCCredentialConfig& _oIDCCredentialConfig);

                    /**
                     * 判断参数 OIDCCredentialConfig 是否已赋值
                     * @return OIDCCredentialConfig 是否已赋值
                     * 
                     */
                    bool OIDCCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>第三方平台类型</p><p>枚举值：</p><ul><li>Dify： Dify平台</li></ul>
                     * @return Provider <p>第三方平台类型</p><p>枚举值：</p><ul><li>Dify： Dify平台</li></ul>
                     * 
                     */
                    std::string GetProvider() const;

                    /**
                     * 设置<p>第三方平台类型</p><p>枚举值：</p><ul><li>Dify： Dify平台</li></ul>
                     * @param _provider <p>第三方平台类型</p><p>枚举值：</p><ul><li>Dify： Dify平台</li></ul>
                     * 
                     */
                    void SetProvider(const std::string& _provider);

                    /**
                     * 判断参数 Provider 是否已赋值
                     * @return Provider 是否已赋值
                     * 
                     */
                    bool ProviderHasBeenSet() const;

                    /**
                     * 获取<p>密钥值，长度 8-256。GenerateType=Custom 时必填。</p>
                     * @return SecretValue <p>密钥值，长度 8-256。GenerateType=Custom 时必填。</p>
                     * 
                     */
                    std::string GetSecretValue() const;

                    /**
                     * 设置<p>密钥值，长度 8-256。GenerateType=Custom 时必填。</p>
                     * @param _secretValue <p>密钥值，长度 8-256。GenerateType=Custom 时必填。</p>
                     * 
                     */
                    void SetSecretValue(const std::string& _secretValue);

                    /**
                     * 判断参数 SecretValue 是否已赋值
                     * @return SecretValue 是否已赋值
                     * 
                     */
                    bool SecretValueHasBeenSet() const;

                    /**
                     * 获取<p>AK/SK凭证配置</p>
                     * @return AKSKCredentialConfig <p>AK/SK凭证配置</p>
                     * 
                     */
                    AIGWAKSKCredentialConfig GetAKSKCredentialConfig() const;

                    /**
                     * 设置<p>AK/SK凭证配置</p>
                     * @param _aKSKCredentialConfig <p>AK/SK凭证配置</p>
                     * 
                     */
                    void SetAKSKCredentialConfig(const AIGWAKSKCredentialConfig& _aKSKCredentialConfig);

                    /**
                     * 判断参数 AKSKCredentialConfig 是否已赋值
                     * @return AKSKCredentialConfig 是否已赋值
                     * 
                     */
                    bool AKSKCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>CAM凭证配置</p>
                     * @return CAMCredentialConfig <p>CAM凭证配置</p>
                     * 
                     */
                    AIGWCAMCredentialConfig GetCAMCredentialConfig() const;

                    /**
                     * 设置<p>CAM凭证配置</p>
                     * @param _cAMCredentialConfig <p>CAM凭证配置</p>
                     * 
                     */
                    void SetCAMCredentialConfig(const AIGWCAMCredentialConfig& _cAMCredentialConfig);

                    /**
                     * 判断参数 CAMCredentialConfig 是否已赋值
                     * @return CAMCredentialConfig 是否已赋值
                     * 
                     */
                    bool CAMCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>Bearer Token凭证配置</p>
                     * @return BearerTokenCredentialConfig <p>Bearer Token凭证配置</p>
                     * 
                     */
                    AIGWBearerTokenCredentialConfig GetBearerTokenCredentialConfig() const;

                    /**
                     * 设置<p>Bearer Token凭证配置</p>
                     * @param _bearerTokenCredentialConfig <p>Bearer Token凭证配置</p>
                     * 
                     */
                    void SetBearerTokenCredentialConfig(const AIGWBearerTokenCredentialConfig& _bearerTokenCredentialConfig);

                    /**
                     * 判断参数 BearerTokenCredentialConfig 是否已赋值
                     * @return BearerTokenCredentialConfig 是否已赋值
                     * 
                     */
                    bool BearerTokenCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>自定义Header凭证配置</p>
                     * @return CustomHeaderCredentialConfig <p>自定义Header凭证配置</p>
                     * 
                     */
                    AIGWCustomHeaderCredentialConfig GetCustomHeaderCredentialConfig() const;

                    /**
                     * 设置<p>自定义Header凭证配置</p>
                     * @param _customHeaderCredentialConfig <p>自定义Header凭证配置</p>
                     * 
                     */
                    void SetCustomHeaderCredentialConfig(const AIGWCustomHeaderCredentialConfig& _customHeaderCredentialConfig);

                    /**
                     * 判断参数 CustomHeaderCredentialConfig 是否已赋值
                     * @return CustomHeaderCredentialConfig 是否已赋值
                     * 
                     */
                    bool CustomHeaderCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>自定义Query参数凭证配置</p>
                     * @return QueryParamCredentialConfig <p>自定义Query参数凭证配置</p>
                     * 
                     */
                    AIGWQueryParamCredentialConfig GetQueryParamCredentialConfig() const;

                    /**
                     * 设置<p>自定义Query参数凭证配置</p>
                     * @param _queryParamCredentialConfig <p>自定义Query参数凭证配置</p>
                     * 
                     */
                    void SetQueryParamCredentialConfig(const AIGWQueryParamCredentialConfig& _queryParamCredentialConfig);

                    /**
                     * 判断参数 QueryParamCredentialConfig 是否已赋值
                     * @return QueryParamCredentialConfig 是否已赋值
                     * 
                     */
                    bool QueryParamCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>Basic Auth凭证配置</p>
                     * @return BasicCredentialConfig <p>Basic Auth凭证配置</p>
                     * 
                     */
                    AIGWBasicCredentialConfig GetBasicCredentialConfig() const;

                    /**
                     * 设置<p>Basic Auth凭证配置</p>
                     * @param _basicCredentialConfig <p>Basic Auth凭证配置</p>
                     * 
                     */
                    void SetBasicCredentialConfig(const AIGWBasicCredentialConfig& _basicCredentialConfig);

                    /**
                     * 判断参数 BasicCredentialConfig 是否已赋值
                     * @return BasicCredentialConfig 是否已赋值
                     * 
                     */
                    bool BasicCredentialConfigHasBeenSet() const;

                    /**
                     * 获取<p>消费者私有 API Key 有效期配置，仅网关版本 &gt;= 3.9.9 支持。省略时默认 90 天、Asia/Shanghai（可受服务端策略限制）；旧版本省略仍为永久，显式传入则拒绝。不可为 null；不接受客户端过期时间戳。 仅 ResourceType=Consumer 且 SecretType=ApiKey 可配置；KMS 有限期受服务端同步能力限制。</p>
                     * @return Validity <p>消费者私有 API Key 有效期配置，仅网关版本 &gt;= 3.9.9 支持。省略时默认 90 天、Asia/Shanghai（可受服务端策略限制）；旧版本省略仍为永久，显式传入则拒绝。不可为 null；不接受客户端过期时间戳。 仅 ResourceType=Consumer 且 SecretType=ApiKey 可配置；KMS 有限期受服务端同步能力限制。</p>
                     * 
                     */
                    APIKeyValidity GetValidity() const;

                    /**
                     * 设置<p>消费者私有 API Key 有效期配置，仅网关版本 &gt;= 3.9.9 支持。省略时默认 90 天、Asia/Shanghai（可受服务端策略限制）；旧版本省略仍为永久，显式传入则拒绝。不可为 null；不接受客户端过期时间戳。 仅 ResourceType=Consumer 且 SecretType=ApiKey 可配置；KMS 有限期受服务端同步能力限制。</p>
                     * @param _validity <p>消费者私有 API Key 有效期配置，仅网关版本 &gt;= 3.9.9 支持。省略时默认 90 天、Asia/Shanghai（可受服务端策略限制）；旧版本省略仍为永久，显式传入则拒绝。不可为 null；不接受客户端过期时间戳。 仅 ResourceType=Consumer 且 SecretType=ApiKey 可配置；KMS 有限期受服务端同步能力限制。</p>
                     * 
                     */
                    void SetValidity(const APIKeyValidity& _validity);

                    /**
                     * 判断参数 Validity 是否已赋值
                     * @return Validity 是否已赋值
                     * 
                     */
                    bool ValidityHasBeenSet() const;

                private:

                    /**
                     * <p>实例 ID</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>密钥生成方式。</p><p>枚举值：</p><ul><li>System：系统自动生成</li><li>Custom：用户自定义（需传 SecretValue）</li><li>KMS：使用 KMS 密钥（需传 KmsKeyName 与 KmsKeyVersion）</li></ul>
                     */
                    std::string m_generateType;
                    bool m_generateTypeHasBeenSet;

                    /**
                     * <p>密钥名称，2-60 字符。</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>密钥归属资源类型。</p><p>枚举值：</p><ul><li>Consumer：消费者</li><li>ModelService：模型服务</li></ul>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>密钥协议类型。</p><p>枚举值：</p><ul><li>ApiKey</li><li>Basic</li><li>Hmac</li><li>OAuth2</li><li>JWT</li></ul>
                     */
                    std::string m_secretType;
                    bool m_secretTypeHasBeenSet;

                    /**
                     * <p>密钥描述。最长 200 字符。</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>JWT凭证配置</p>
                     */
                    AIGWJWTCredentialConfig m_jWTCredentialConfig;
                    bool m_jWTCredentialConfigHasBeenSet;

                    /**
                     * <p>KMS 密钥名称。GenerateType=KMS 时必填。</p>
                     */
                    std::string m_kmsKeyName;
                    bool m_kmsKeyNameHasBeenSet;

                    /**
                     * <p>KMS 密钥版本。GenerateType=KMS 时必填。</p>
                     */
                    std::string m_kmsKeyVersion;
                    bool m_kmsKeyVersionHasBeenSet;

                    /**
                     * <p>OAuth2.0凭证配置</p>
                     */
                    AIGWOAuthCredentialConfig m_oAuthCredentialConfig;
                    bool m_oAuthCredentialConfigHasBeenSet;

                    /**
                     * <p>OIDC凭证配置</p>
                     */
                    AIGWOIDCCredentialConfig m_oIDCCredentialConfig;
                    bool m_oIDCCredentialConfigHasBeenSet;

                    /**
                     * <p>第三方平台类型</p><p>枚举值：</p><ul><li>Dify： Dify平台</li></ul>
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

                    /**
                     * <p>密钥值，长度 8-256。GenerateType=Custom 时必填。</p>
                     */
                    std::string m_secretValue;
                    bool m_secretValueHasBeenSet;

                    /**
                     * <p>AK/SK凭证配置</p>
                     */
                    AIGWAKSKCredentialConfig m_aKSKCredentialConfig;
                    bool m_aKSKCredentialConfigHasBeenSet;

                    /**
                     * <p>CAM凭证配置</p>
                     */
                    AIGWCAMCredentialConfig m_cAMCredentialConfig;
                    bool m_cAMCredentialConfigHasBeenSet;

                    /**
                     * <p>Bearer Token凭证配置</p>
                     */
                    AIGWBearerTokenCredentialConfig m_bearerTokenCredentialConfig;
                    bool m_bearerTokenCredentialConfigHasBeenSet;

                    /**
                     * <p>自定义Header凭证配置</p>
                     */
                    AIGWCustomHeaderCredentialConfig m_customHeaderCredentialConfig;
                    bool m_customHeaderCredentialConfigHasBeenSet;

                    /**
                     * <p>自定义Query参数凭证配置</p>
                     */
                    AIGWQueryParamCredentialConfig m_queryParamCredentialConfig;
                    bool m_queryParamCredentialConfigHasBeenSet;

                    /**
                     * <p>Basic Auth凭证配置</p>
                     */
                    AIGWBasicCredentialConfig m_basicCredentialConfig;
                    bool m_basicCredentialConfigHasBeenSet;

                    /**
                     * <p>消费者私有 API Key 有效期配置，仅网关版本 &gt;= 3.9.9 支持。省略时默认 90 天、Asia/Shanghai（可受服务端策略限制）；旧版本省略仍为永久，显式传入则拒绝。不可为 null；不接受客户端过期时间戳。 仅 ResourceType=Consumer 且 SecretType=ApiKey 可配置；KMS 有限期受服务端同步能力限制。</p>
                     */
                    APIKeyValidity m_validity;
                    bool m_validityHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYSECRETKEYREQUEST_H_
