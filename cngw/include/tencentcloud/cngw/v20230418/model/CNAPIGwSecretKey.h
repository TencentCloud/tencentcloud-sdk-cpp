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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWSECRETKEY_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWSECRETKEY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWJWTCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWOAuthCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWOIDCCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAKSKCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWCAMCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWBearerTokenCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWBasicCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWCustomHeaderCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWQueryParamCredentialConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWSimpleSecretKey.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 密钥信息
                */
                class CNAPIGwSecretKey : public AbstractModel
                {
                public:
                    CNAPIGwSecretKey();
                    ~CNAPIGwSecretKey() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>绑定数</p>
                     * @return BindCount <p>绑定数</p>
                     * 
                     */
                    uint64_t GetBindCount() const;

                    /**
                     * 设置<p>绑定数</p>
                     * @param _bindCount <p>绑定数</p>
                     * 
                     */
                    void SetBindCount(const uint64_t& _bindCount);

                    /**
                     * 判断参数 BindCount 是否已赋值
                     * @return BindCount 是否已赋值
                     * 
                     */
                    bool BindCountHasBeenSet() const;

                    /**
                     * 获取<p>是否可以绑定</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CanBind <p>是否可以绑定</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetCanBind() const;

                    /**
                     * 设置<p>是否可以绑定</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _canBind <p>是否可以绑定</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCanBind(const bool& _canBind);

                    /**
                     * 判断参数 CanBind 是否已赋值
                     * @return CanBind 是否已赋值
                     * 
                     */
                    bool CanBindHasBeenSet() const;

                    /**
                     * 获取<p>创建时间</p>
                     * @return CreateTime <p>创建时间</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>创建时间</p>
                     * @param _createTime <p>创建时间</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Description <p>描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _description <p>描述</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>密钥生成方式。</p><p>枚举值：</p><ul><li>System： 系统自动生成</li><li>Custom： 用户自定义</li><li>KMS： 使用 KMS 密钥</li></ul>
                     * @return GenerateType <p>密钥生成方式。</p><p>枚举值：</p><ul><li>System： 系统自动生成</li><li>Custom： 用户自定义</li><li>KMS： 使用 KMS 密钥</li></ul>
                     * 
                     */
                    std::string GetGenerateType() const;

                    /**
                     * 设置<p>密钥生成方式。</p><p>枚举值：</p><ul><li>System： 系统自动生成</li><li>Custom： 用户自定义</li><li>KMS： 使用 KMS 密钥</li></ul>
                     * @param _generateType <p>密钥生成方式。</p><p>枚举值：</p><ul><li>System： 系统自动生成</li><li>Custom： 用户自定义</li><li>KMS： 使用 KMS 密钥</li></ul>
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
                     * 获取<p>KMS凭证名字</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return KmsKeyName <p>KMS凭证名字</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetKmsKeyName() const;

                    /**
                     * 设置<p>KMS凭证名字</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _kmsKeyName <p>KMS凭证名字</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>KMS凭证版本</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return KmsKeyVersion <p>KMS凭证版本</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetKmsKeyVersion() const;

                    /**
                     * 设置<p>KMS凭证版本</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _kmsKeyVersion <p>KMS凭证版本</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>修改时间</p>
                     * @return ModifyTime <p>修改时间</p>
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>修改时间</p>
                     * @param _modifyTime <p>修改时间</p>
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                    /**
                     * 获取<p>密钥名字</p>
                     * @return Name <p>密钥名字</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>密钥名字</p>
                     * @param _name <p>密钥名字</p>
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
                     * 获取<p>OAuth2凭证配置</p>
                     * @return OAuthCredentialConfig <p>OAuth2凭证配置</p>
                     * 
                     */
                    AIGWOAuthCredentialConfig GetOAuthCredentialConfig() const;

                    /**
                     * 设置<p>OAuth2凭证配置</p>
                     * @param _oAuthCredentialConfig <p>OAuth2凭证配置</p>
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
                     * 获取<p>Agent 密钥类型</p>
                     * @return Provider <p>Agent 密钥类型</p>
                     * 
                     */
                    std::string GetProvider() const;

                    /**
                     * 设置<p>Agent 密钥类型</p>
                     * @param _provider <p>Agent 密钥类型</p>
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
                     * 获取<p>密钥归属资源类型。</p><p>枚举值：</p><ul><li>Consumer： 消费者</li><li>ModelService： 模型服务</li></ul>
                     * @return ResourceType <p>密钥归属资源类型。</p><p>枚举值：</p><ul><li>Consumer： 消费者</li><li>ModelService： 模型服务</li></ul>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>密钥归属资源类型。</p><p>枚举值：</p><ul><li>Consumer： 消费者</li><li>ModelService： 模型服务</li></ul>
                     * @param _resourceType <p>密钥归属资源类型。</p><p>枚举值：</p><ul><li>Consumer： 消费者</li><li>ModelService： 模型服务</li></ul>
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
                     * 获取<p>密钥id</p>
                     * @return SecretKeyId <p>密钥id</p>
                     * 
                     */
                    std::string GetSecretKeyId() const;

                    /**
                     * 设置<p>密钥id</p>
                     * @param _secretKeyId <p>密钥id</p>
                     * 
                     */
                    void SetSecretKeyId(const std::string& _secretKeyId);

                    /**
                     * 判断参数 SecretKeyId 是否已赋值
                     * @return SecretKeyId 是否已赋值
                     * 
                     */
                    bool SecretKeyIdHasBeenSet() const;

                    /**
                     * 获取<p>密钥协议类型。</p>
                     * @return SecretType <p>密钥协议类型。</p>
                     * 
                     */
                    std::string GetSecretType() const;

                    /**
                     * 设置<p>密钥协议类型。</p>
                     * @param _secretType <p>密钥协议类型。</p>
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
                     * 获取<p>密钥明文</p>
                     * @return SecretValue <p>密钥明文</p>
                     * 
                     */
                    std::string GetSecretValue() const;

                    /**
                     * 设置<p>密钥明文</p>
                     * @param _secretValue <p>密钥明文</p>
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
                     * 获取<p>状态。</p><p>枚举值：</p><ul><li>Enable： 启用</li><li>Disable： 禁用</li></ul>
                     * @return Status <p>状态。</p><p>枚举值：</p><ul><li>Enable： 启用</li><li>Disable： 禁用</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>状态。</p><p>枚举值：</p><ul><li>Enable： 启用</li><li>Disable： 禁用</li></ul>
                     * @param _status <p>状态。</p><p>枚举值：</p><ul><li>Enable： 启用</li><li>Disable： 禁用</li></ul>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>同步状态</p><p>枚举值：</p><ul><li>Fail： 失败</li><li>Success： 成功</li></ul>
                     * @return SyncStatus <p>同步状态</p><p>枚举值：</p><ul><li>Fail： 失败</li><li>Success： 成功</li></ul>
                     * 
                     */
                    std::string GetSyncStatus() const;

                    /**
                     * 设置<p>同步状态</p><p>枚举值：</p><ul><li>Fail： 失败</li><li>Success： 成功</li></ul>
                     * @param _syncStatus <p>同步状态</p><p>枚举值：</p><ul><li>Fail： 失败</li><li>Success： 成功</li></ul>
                     * 
                     */
                    void SetSyncStatus(const std::string& _syncStatus);

                    /**
                     * 判断参数 SyncStatus 是否已赋值
                     * @return SyncStatus 是否已赋值
                     * 
                     */
                    bool SyncStatusHasBeenSet() const;

                    /**
                     * 获取<p>资源类型</p><p>枚举值：</p><ul><li>Public： 公共</li><li>Private： 私有</li><li>SourceDeleted： 资源删除</li></ul>
                     * @return SourceType <p>资源类型</p><p>枚举值：</p><ul><li>Public： 公共</li><li>Private： 私有</li><li>SourceDeleted： 资源删除</li></ul>
                     * 
                     */
                    std::string GetSourceType() const;

                    /**
                     * 设置<p>资源类型</p><p>枚举值：</p><ul><li>Public： 公共</li><li>Private： 私有</li><li>SourceDeleted： 资源删除</li></ul>
                     * @param _sourceType <p>资源类型</p><p>枚举值：</p><ul><li>Public： 公共</li><li>Private： 私有</li><li>SourceDeleted： 资源删除</li></ul>
                     * 
                     */
                    void SetSourceType(const std::string& _sourceType);

                    /**
                     * 判断参数 SourceType 是否已赋值
                     * @return SourceType 是否已赋值
                     * 
                     */
                    bool SourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>同步版本</p>
                     * @return SyncedVersion <p>同步版本</p>
                     * 
                     */
                    std::string GetSyncedVersion() const;

                    /**
                     * 设置<p>同步版本</p>
                     * @param _syncedVersion <p>同步版本</p>
                     * 
                     */
                    void SetSyncedVersion(const std::string& _syncedVersion);

                    /**
                     * 判断参数 SyncedVersion 是否已赋值
                     * @return SyncedVersion 是否已赋值
                     * 
                     */
                    bool SyncedVersionHasBeenSet() const;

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
                     * 获取<p>该消费者密钥绑定的模型密钥列表</p>
                     * @return BoundModelSecretKeys <p>该消费者密钥绑定的模型密钥列表</p>
                     * 
                     */
                    std::vector<AIGWSimpleSecretKey> GetBoundModelSecretKeys() const;

                    /**
                     * 设置<p>该消费者密钥绑定的模型密钥列表</p>
                     * @param _boundModelSecretKeys <p>该消费者密钥绑定的模型密钥列表</p>
                     * 
                     */
                    void SetBoundModelSecretKeys(const std::vector<AIGWSimpleSecretKey>& _boundModelSecretKeys);

                    /**
                     * 判断参数 BoundModelSecretKeys 是否已赋值
                     * @return BoundModelSecretKeys 是否已赋值
                     * 
                     */
                    bool BoundModelSecretKeysHasBeenSet() const;

                    /**
                     * 获取<p>绑定了该模型密钥的消费者密钥列表</p>
                     * @return BoundConsumerSecretKeys <p>绑定了该模型密钥的消费者密钥列表</p>
                     * 
                     */
                    std::vector<AIGWSimpleSecretKey> GetBoundConsumerSecretKeys() const;

                    /**
                     * 设置<p>绑定了该模型密钥的消费者密钥列表</p>
                     * @param _boundConsumerSecretKeys <p>绑定了该模型密钥的消费者密钥列表</p>
                     * 
                     */
                    void SetBoundConsumerSecretKeys(const std::vector<AIGWSimpleSecretKey>& _boundConsumerSecretKeys);

                    /**
                     * 判断参数 BoundConsumerSecretKeys 是否已赋值
                     * @return BoundConsumerSecretKeys 是否已赋值
                     * 
                     */
                    bool BoundConsumerSecretKeysHasBeenSet() const;

                    /**
                     * 获取<p>可选返回字段，仅 IncludeCreationInfo=true 且 ResourceType=Consumer 时存在。凭证内容生成方式：System 自动生成、Custom 自定义、KMS。旧 GenerateType=AutoWithConsumer 映射为 System；其他值保持原 GenerateType，未知值由前端显示“未知”。不改写原 GenerateType。</p>
                     * @return CredentialGenerateType <p>可选返回字段，仅 IncludeCreationInfo=true 且 ResourceType=Consumer 时存在。凭证内容生成方式：System 自动生成、Custom 自定义、KMS。旧 GenerateType=AutoWithConsumer 映射为 System；其他值保持原 GenerateType，未知值由前端显示“未知”。不改写原 GenerateType。</p>
                     * 
                     */
                    std::string GetCredentialGenerateType() const;

                    /**
                     * 设置<p>可选返回字段，仅 IncludeCreationInfo=true 且 ResourceType=Consumer 时存在。凭证内容生成方式：System 自动生成、Custom 自定义、KMS。旧 GenerateType=AutoWithConsumer 映射为 System；其他值保持原 GenerateType，未知值由前端显示“未知”。不改写原 GenerateType。</p>
                     * @param _credentialGenerateType <p>可选返回字段，仅 IncludeCreationInfo=true 且 ResourceType=Consumer 时存在。凭证内容生成方式：System 自动生成、Custom 自定义、KMS。旧 GenerateType=AutoWithConsumer 映射为 System；其他值保持原 GenerateType，未知值由前端显示“未知”。不改写原 GenerateType。</p>
                     * 
                     */
                    void SetCredentialGenerateType(const std::string& _credentialGenerateType);

                    /**
                     * 判断参数 CredentialGenerateType 是否已赋值
                     * @return CredentialGenerateType 是否已赋值
                     * 
                     */
                    bool CredentialGenerateTypeHasBeenSet() const;

                    /**
                     * 获取<p>可选返回字段，仅 IncludeCreationInfo=true 且 ResourceType=Consumer 时存在。创建来源：Manual 手动新建、AutoWithConsumer 随消费者自动新建、Batch 批量新建。按持久化 BatchId 和原 GenerateType 判定，不按名称前缀猜测。</p>
                     * @return CreationSource <p>可选返回字段，仅 IncludeCreationInfo=true 且 ResourceType=Consumer 时存在。创建来源：Manual 手动新建、AutoWithConsumer 随消费者自动新建、Batch 批量新建。按持久化 BatchId 和原 GenerateType 判定，不按名称前缀猜测。</p>
                     * 
                     */
                    std::string GetCreationSource() const;

                    /**
                     * 设置<p>可选返回字段，仅 IncludeCreationInfo=true 且 ResourceType=Consumer 时存在。创建来源：Manual 手动新建、AutoWithConsumer 随消费者自动新建、Batch 批量新建。按持久化 BatchId 和原 GenerateType 判定，不按名称前缀猜测。</p>
                     * @param _creationSource <p>可选返回字段，仅 IncludeCreationInfo=true 且 ResourceType=Consumer 时存在。创建来源：Manual 手动新建、AutoWithConsumer 随消费者自动新建、Batch 批量新建。按持久化 BatchId 和原 GenerateType 判定，不按名称前缀猜测。</p>
                     * 
                     */
                    void SetCreationSource(const std::string& _creationSource);

                    /**
                     * 判断参数 CreationSource 是否已赋值
                     * @return CreationSource 是否已赋值
                     * 
                     */
                    bool CreationSourceHasBeenSet() const;

                    /**
                     * 获取<p>可选返回字段，仅 IncludeCreationInfo=true 且 ResourceType=Consumer 时存在。批量创建填原批次 ID，非批量为空字符串。来源关联随密钥保留，不因批次结果过期而消失；此字段不表示批次结果或明文仍可读取。</p>
                     * @return BatchId <p>可选返回字段，仅 IncludeCreationInfo=true 且 ResourceType=Consumer 时存在。批量创建填原批次 ID，非批量为空字符串。来源关联随密钥保留，不因批次结果过期而消失；此字段不表示批次结果或明文仍可读取。</p>
                     * 
                     */
                    std::string GetBatchId() const;

                    /**
                     * 设置<p>可选返回字段，仅 IncludeCreationInfo=true 且 ResourceType=Consumer 时存在。批量创建填原批次 ID，非批量为空字符串。来源关联随密钥保留，不因批次结果过期而消失；此字段不表示批次结果或明文仍可读取。</p>
                     * @param _batchId <p>可选返回字段，仅 IncludeCreationInfo=true 且 ResourceType=Consumer 时存在。批量创建填原批次 ID，非批量为空字符串。来源关联随密钥保留，不因批次结果过期而消失；此字段不表示批次结果或明文仍可读取。</p>
                     * 
                     */
                    void SetBatchId(const std::string& _batchId);

                    /**
                     * 判断参数 BatchId 是否已赋值
                     * @return BatchId 是否已赋值
                     * 
                     */
                    bool BatchIdHasBeenSet() const;

                    /**
                     * 获取<p>最后一个有效整数秒，UTC RFC3339；其后一秒起到期。永久或不适用时为空字符串。</p>
                     * @return ExpireTime <p>最后一个有效整数秒，UTC RFC3339；其后一秒起到期。永久或不适用时为空字符串。</p>
                     * 
                     */
                    std::string GetExpireTime() const;

                    /**
                     * 设置<p>最后一个有效整数秒，UTC RFC3339；其后一秒起到期。永久或不适用时为空字符串。</p>
                     * @param _expireTime <p>最后一个有效整数秒，UTC RFC3339；其后一秒起到期。永久或不适用时为空字符串。</p>
                     * 
                     */
                    void SetExpireTime(const std::string& _expireTime);

                    /**
                     * 判断参数 ExpireTime 是否已赋值
                     * @return ExpireTime 是否已赋值
                     * 
                     */
                    bool ExpireTimeHasBeenSet() const;

                    /**
                     * 获取<p>到期日，按 ExpireTimeZone 返回 YYYY-MM-DD；永久或不适用时为空字符串。</p>
                     * @return ExpireDate <p>到期日，按 ExpireTimeZone 返回 YYYY-MM-DD；永久或不适用时为空字符串。</p>
                     * 
                     */
                    std::string GetExpireDate() const;

                    /**
                     * 设置<p>到期日，按 ExpireTimeZone 返回 YYYY-MM-DD；永久或不适用时为空字符串。</p>
                     * @param _expireDate <p>到期日，按 ExpireTimeZone 返回 YYYY-MM-DD；永久或不适用时为空字符串。</p>
                     * 
                     */
                    void SetExpireDate(const std::string& _expireDate);

                    /**
                     * 判断参数 ExpireDate 是否已赋值
                     * @return ExpireDate 是否已赋值
                     * 
                     */
                    bool ExpireDateHasBeenSet() const;

                    /**
                     * 获取<p>到期时间的 IANA 时区，如 Asia/Shanghai；永久或不适用时为空字符串。</p>
                     * @return ExpireTimeZone <p>到期时间的 IANA 时区，如 Asia/Shanghai；永久或不适用时为空字符串。</p>
                     * 
                     */
                    std::string GetExpireTimeZone() const;

                    /**
                     * 设置<p>到期时间的 IANA 时区，如 Asia/Shanghai；永久或不适用时为空字符串。</p>
                     * @param _expireTimeZone <p>到期时间的 IANA 时区，如 Asia/Shanghai；永久或不适用时为空字符串。</p>
                     * 
                     */
                    void SetExpireTimeZone(const std::string& _expireTimeZone);

                    /**
                     * 判断参数 ExpireTimeZone 是否已赋值
                     * @return ExpireTimeZone 是否已赋值
                     * 
                     */
                    bool ExpireTimeZoneHasBeenSet() const;

                    /**
                     * 获取<p>到期前提醒天数，降序排列；无提醒、永久或不适用时为空数组。</p>
                     * @return ReminderDays <p>到期前提醒天数，降序排列；无提醒、永久或不适用时为空数组。</p>
                     * 
                     */
                    std::vector<int64_t> GetReminderDays() const;

                    /**
                     * 设置<p>到期前提醒天数，降序排列；无提醒、永久或不适用时为空数组。</p>
                     * @param _reminderDays <p>到期前提醒天数，降序排列；无提醒、永久或不适用时为空数组。</p>
                     * 
                     */
                    void SetReminderDays(const std::vector<int64_t>& _reminderDays);

                    /**
                     * 判断参数 ReminderDays 是否已赋值
                     * @return ReminderDays 是否已赋值
                     * 
                     */
                    bool ReminderDaysHasBeenSet() const;

                    /**
                     * 获取<p>有效期乐观锁版本，修改时作为 ExpectedExpireVersion 传回；不适用时为 0。</p>
                     * @return ExpireVersion <p>有效期乐观锁版本，修改时作为 ExpectedExpireVersion 传回；不适用时为 0。</p>
                     * 
                     */
                    int64_t GetExpireVersion() const;

                    /**
                     * 设置<p>有效期乐观锁版本，修改时作为 ExpectedExpireVersion 传回；不适用时为 0。</p>
                     * @param _expireVersion <p>有效期乐观锁版本，修改时作为 ExpectedExpireVersion 传回；不适用时为 0。</p>
                     * 
                     */
                    void SetExpireVersion(const int64_t& _expireVersion);

                    /**
                     * 判断参数 ExpireVersion 是否已赋值
                     * @return ExpireVersion 是否已赋值
                     * 
                     */
                    bool ExpireVersionHasBeenSet() const;

                    /**
                     * 获取<p>有效期状态：NotApplicable、Permanent、Valid、ExpiringSoon、Expired；ExpiringSoon 表示剩余有效期不超过 7 天。</p>
                     * @return ExpirationStatus <p>有效期状态：NotApplicable、Permanent、Valid、ExpiringSoon、Expired；ExpiringSoon 表示剩余有效期不超过 7 天。</p>
                     * 
                     */
                    std::string GetExpirationStatus() const;

                    /**
                     * 设置<p>有效期状态：NotApplicable、Permanent、Valid、ExpiringSoon、Expired；ExpiringSoon 表示剩余有效期不超过 7 天。</p>
                     * @param _expirationStatus <p>有效期状态：NotApplicable、Permanent、Valid、ExpiringSoon、Expired；ExpiringSoon 表示剩余有效期不超过 7 天。</p>
                     * 
                     */
                    void SetExpirationStatus(const std::string& _expirationStatus);

                    /**
                     * 判断参数 ExpirationStatus 是否已赋值
                     * @return ExpirationStatus 是否已赋值
                     * 
                     */
                    bool ExpirationStatusHasBeenSet() const;

                    /**
                     * 获取<p>有效期配置同步状态：NotApplicable、Pending、CPApplied、Failed。CPApplied 表示控制面应用完成，不代表全部数据面已确认。</p>
                     * @return ExpirationSyncStatus <p>有效期配置同步状态：NotApplicable、Pending、CPApplied、Failed。CPApplied 表示控制面应用完成，不代表全部数据面已确认。</p>
                     * 
                     */
                    std::string GetExpirationSyncStatus() const;

                    /**
                     * 设置<p>有效期配置同步状态：NotApplicable、Pending、CPApplied、Failed。CPApplied 表示控制面应用完成，不代表全部数据面已确认。</p>
                     * @param _expirationSyncStatus <p>有效期配置同步状态：NotApplicable、Pending、CPApplied、Failed。CPApplied 表示控制面应用完成，不代表全部数据面已确认。</p>
                     * 
                     */
                    void SetExpirationSyncStatus(const std::string& _expirationSyncStatus);

                    /**
                     * 判断参数 ExpirationSyncStatus 是否已赋值
                     * @return ExpirationSyncStatus 是否已赋值
                     * 
                     */
                    bool ExpirationSyncStatusHasBeenSet() const;

                    /**
                     * 获取<p>禁用原因：空字符串、Manual、Expired、Unknown。</p>
                     * @return DisableReason <p>禁用原因：空字符串、Manual、Expired、Unknown。</p>
                     * 
                     */
                    std::string GetDisableReason() const;

                    /**
                     * 设置<p>禁用原因：空字符串、Manual、Expired、Unknown。</p>
                     * @param _disableReason <p>禁用原因：空字符串、Manual、Expired、Unknown。</p>
                     * 
                     */
                    void SetDisableReason(const std::string& _disableReason);

                    /**
                     * 判断参数 DisableReason 是否已赋值
                     * @return DisableReason 是否已赋值
                     * 
                     */
                    bool DisableReasonHasBeenSet() const;

                    /**
                     * 获取<p>恢复启用时间，UTC RFC3339；无记录或不适用时为空字符串。</p>
                     * @return RecoveryTime <p>恢复启用时间，UTC RFC3339；无记录或不适用时为空字符串。</p>
                     * 
                     */
                    std::string GetRecoveryTime() const;

                    /**
                     * 设置<p>恢复启用时间，UTC RFC3339；无记录或不适用时为空字符串。</p>
                     * @param _recoveryTime <p>恢复启用时间，UTC RFC3339；无记录或不适用时为空字符串。</p>
                     * 
                     */
                    void SetRecoveryTime(const std::string& _recoveryTime);

                    /**
                     * 判断参数 RecoveryTime 是否已赋值
                     * @return RecoveryTime 是否已赋值
                     * 
                     */
                    bool RecoveryTimeHasBeenSet() const;

                    /**
                     * 获取<p>是否允许通过专用查看接口读取 API Key 明文；综合密钥状态、到期状态与当前调用方权限判断。</p>
                     * @return CanRevealSecretValue <p>是否允许通过专用查看接口读取 API Key 明文；综合密钥状态、到期状态与当前调用方权限判断。</p>
                     * 
                     */
                    bool GetCanRevealSecretValue() const;

                    /**
                     * 设置<p>是否允许通过专用查看接口读取 API Key 明文；综合密钥状态、到期状态与当前调用方权限判断。</p>
                     * @param _canRevealSecretValue <p>是否允许通过专用查看接口读取 API Key 明文；综合密钥状态、到期状态与当前调用方权限判断。</p>
                     * 
                     */
                    void SetCanRevealSecretValue(const bool& _canRevealSecretValue);

                    /**
                     * 判断参数 CanRevealSecretValue 是否已赋值
                     * @return CanRevealSecretValue 是否已赋值
                     * 
                     */
                    bool CanRevealSecretValueHasBeenSet() const;

                private:

                    /**
                     * <p>绑定数</p>
                     */
                    uint64_t m_bindCount;
                    bool m_bindCountHasBeenSet;

                    /**
                     * <p>是否可以绑定</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_canBind;
                    bool m_canBindHasBeenSet;

                    /**
                     * <p>创建时间</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>密钥生成方式。</p><p>枚举值：</p><ul><li>System： 系统自动生成</li><li>Custom： 用户自定义</li><li>KMS： 使用 KMS 密钥</li></ul>
                     */
                    std::string m_generateType;
                    bool m_generateTypeHasBeenSet;

                    /**
                     * <p>JWT凭证配置</p>
                     */
                    AIGWJWTCredentialConfig m_jWTCredentialConfig;
                    bool m_jWTCredentialConfigHasBeenSet;

                    /**
                     * <p>KMS凭证名字</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_kmsKeyName;
                    bool m_kmsKeyNameHasBeenSet;

                    /**
                     * <p>KMS凭证版本</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_kmsKeyVersion;
                    bool m_kmsKeyVersionHasBeenSet;

                    /**
                     * <p>修改时间</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * <p>密钥名字</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>OAuth2凭证配置</p>
                     */
                    AIGWOAuthCredentialConfig m_oAuthCredentialConfig;
                    bool m_oAuthCredentialConfigHasBeenSet;

                    /**
                     * <p>OIDC凭证配置</p>
                     */
                    AIGWOIDCCredentialConfig m_oIDCCredentialConfig;
                    bool m_oIDCCredentialConfigHasBeenSet;

                    /**
                     * <p>Agent 密钥类型</p>
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

                    /**
                     * <p>密钥归属资源类型。</p><p>枚举值：</p><ul><li>Consumer： 消费者</li><li>ModelService： 模型服务</li></ul>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>密钥id</p>
                     */
                    std::string m_secretKeyId;
                    bool m_secretKeyIdHasBeenSet;

                    /**
                     * <p>密钥协议类型。</p>
                     */
                    std::string m_secretType;
                    bool m_secretTypeHasBeenSet;

                    /**
                     * <p>密钥明文</p>
                     */
                    std::string m_secretValue;
                    bool m_secretValueHasBeenSet;

                    /**
                     * <p>状态。</p><p>枚举值：</p><ul><li>Enable： 启用</li><li>Disable： 禁用</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>同步状态</p><p>枚举值：</p><ul><li>Fail： 失败</li><li>Success： 成功</li></ul>
                     */
                    std::string m_syncStatus;
                    bool m_syncStatusHasBeenSet;

                    /**
                     * <p>资源类型</p><p>枚举值：</p><ul><li>Public： 公共</li><li>Private： 私有</li><li>SourceDeleted： 资源删除</li></ul>
                     */
                    std::string m_sourceType;
                    bool m_sourceTypeHasBeenSet;

                    /**
                     * <p>同步版本</p>
                     */
                    std::string m_syncedVersion;
                    bool m_syncedVersionHasBeenSet;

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
                     * <p>Basic Auth凭证配置</p>
                     */
                    AIGWBasicCredentialConfig m_basicCredentialConfig;
                    bool m_basicCredentialConfigHasBeenSet;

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
                     * <p>该消费者密钥绑定的模型密钥列表</p>
                     */
                    std::vector<AIGWSimpleSecretKey> m_boundModelSecretKeys;
                    bool m_boundModelSecretKeysHasBeenSet;

                    /**
                     * <p>绑定了该模型密钥的消费者密钥列表</p>
                     */
                    std::vector<AIGWSimpleSecretKey> m_boundConsumerSecretKeys;
                    bool m_boundConsumerSecretKeysHasBeenSet;

                    /**
                     * <p>可选返回字段，仅 IncludeCreationInfo=true 且 ResourceType=Consumer 时存在。凭证内容生成方式：System 自动生成、Custom 自定义、KMS。旧 GenerateType=AutoWithConsumer 映射为 System；其他值保持原 GenerateType，未知值由前端显示“未知”。不改写原 GenerateType。</p>
                     */
                    std::string m_credentialGenerateType;
                    bool m_credentialGenerateTypeHasBeenSet;

                    /**
                     * <p>可选返回字段，仅 IncludeCreationInfo=true 且 ResourceType=Consumer 时存在。创建来源：Manual 手动新建、AutoWithConsumer 随消费者自动新建、Batch 批量新建。按持久化 BatchId 和原 GenerateType 判定，不按名称前缀猜测。</p>
                     */
                    std::string m_creationSource;
                    bool m_creationSourceHasBeenSet;

                    /**
                     * <p>可选返回字段，仅 IncludeCreationInfo=true 且 ResourceType=Consumer 时存在。批量创建填原批次 ID，非批量为空字符串。来源关联随密钥保留，不因批次结果过期而消失；此字段不表示批次结果或明文仍可读取。</p>
                     */
                    std::string m_batchId;
                    bool m_batchIdHasBeenSet;

                    /**
                     * <p>最后一个有效整数秒，UTC RFC3339；其后一秒起到期。永久或不适用时为空字符串。</p>
                     */
                    std::string m_expireTime;
                    bool m_expireTimeHasBeenSet;

                    /**
                     * <p>到期日，按 ExpireTimeZone 返回 YYYY-MM-DD；永久或不适用时为空字符串。</p>
                     */
                    std::string m_expireDate;
                    bool m_expireDateHasBeenSet;

                    /**
                     * <p>到期时间的 IANA 时区，如 Asia/Shanghai；永久或不适用时为空字符串。</p>
                     */
                    std::string m_expireTimeZone;
                    bool m_expireTimeZoneHasBeenSet;

                    /**
                     * <p>到期前提醒天数，降序排列；无提醒、永久或不适用时为空数组。</p>
                     */
                    std::vector<int64_t> m_reminderDays;
                    bool m_reminderDaysHasBeenSet;

                    /**
                     * <p>有效期乐观锁版本，修改时作为 ExpectedExpireVersion 传回；不适用时为 0。</p>
                     */
                    int64_t m_expireVersion;
                    bool m_expireVersionHasBeenSet;

                    /**
                     * <p>有效期状态：NotApplicable、Permanent、Valid、ExpiringSoon、Expired；ExpiringSoon 表示剩余有效期不超过 7 天。</p>
                     */
                    std::string m_expirationStatus;
                    bool m_expirationStatusHasBeenSet;

                    /**
                     * <p>有效期配置同步状态：NotApplicable、Pending、CPApplied、Failed。CPApplied 表示控制面应用完成，不代表全部数据面已确认。</p>
                     */
                    std::string m_expirationSyncStatus;
                    bool m_expirationSyncStatusHasBeenSet;

                    /**
                     * <p>禁用原因：空字符串、Manual、Expired、Unknown。</p>
                     */
                    std::string m_disableReason;
                    bool m_disableReasonHasBeenSet;

                    /**
                     * <p>恢复启用时间，UTC RFC3339；无记录或不适用时为空字符串。</p>
                     */
                    std::string m_recoveryTime;
                    bool m_recoveryTimeHasBeenSet;

                    /**
                     * <p>是否允许通过专用查看接口读取 API Key 明文；综合密钥状态、到期状态与当前调用方权限判断。</p>
                     */
                    bool m_canRevealSecretValue;
                    bool m_canRevealSecretValueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWSECRETKEY_H_
