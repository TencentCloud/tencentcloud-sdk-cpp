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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_REVEALDATABASECREDENTIALRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_REVEALDATABASECREDENTIALRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * RevealDatabaseCredential返回参数结构体
                */
                class RevealDatabaseCredentialResponse : public AbstractModel
                {
                public:
                    RevealDatabaseCredentialResponse();
                    ~RevealDatabaseCredentialResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>平台托管 PostgreSQL 的库 ID。</p><p>库 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatabaseId <p>平台托管 PostgreSQL 的库 ID。</p><p>库 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 判断参数 DatabaseId 是否已赋值
                     * @return DatabaseId 是否已赋值
                     * 
                     */
                    bool DatabaseIdHasBeenSet() const;

                    /**
                     * 获取<p>固定为 authenticator。</p><p>固定 authenticator</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Scope <p>固定为 authenticator。</p><p>固定 authenticator</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetScope() const;

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                    /**
                     * 获取<p>Data API 可公开密钥，以 pk_ 开头；没有时不返回。</p><p>pk_ 开头。台账里没有时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PublishableKey <p>Data API 可公开密钥，以 pk_ 开头；没有时不返回。</p><p>pk_ 开头。台账里没有时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPublishableKey() const;

                    /**
                     * 判断参数 PublishableKey 是否已赋值
                     * @return PublishableKey 是否已赋值
                     * 
                     */
                    bool PublishableKeyHasBeenSet() const;

                    /**
                     * 获取<p>只在服务端使用，以 sk_ 开头；没有时不返回。</p><p>sk_ 开头。只能放服务端。台账里没有时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SecretKey <p>只在服务端使用，以 sk_ 开头；没有时不返回。</p><p>sk_ 开头。只能放服务端。台账里没有时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSecretKey() const;

                    /**
                     * 判断参数 SecretKey 是否已赋值
                     * @return SecretKey 是否已赋值
                     * 
                     */
                    bool SecretKeyHasBeenSet() const;

                    /**
                     * 获取<p>Data API 主机名；不可用时不返回。</p><p>Data API 主机名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DataApiHost <p>Data API 主机名；不可用时不返回。</p><p>Data API 主机名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDataApiHost() const;

                    /**
                     * 判断参数 DataApiHost 是否已赋值
                     * @return DataApiHost 是否已赋值
                     * 
                     */
                    bool DataApiHostHasBeenSet() const;

                    /**
                     * 获取<p>Data API 地址；不可用时不返回。</p><p>https://{DataApiHost}/rest/v1</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DataApiUrl <p>Data API 地址；不可用时不返回。</p><p>https://{DataApiHost}/rest/v1</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDataApiUrl() const;

                    /**
                     * 判断参数 DataApiUrl 是否已赋值
                     * @return DataApiUrl 是否已赋值
                     * 
                     */
                    bool DataApiUrlHasBeenSet() const;

                private:

                    /**
                     * <p>平台托管 PostgreSQL 的库 ID。</p><p>库 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>固定为 authenticator。</p><p>固定 authenticator</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>Data API 可公开密钥，以 pk_ 开头；没有时不返回。</p><p>pk_ 开头。台账里没有时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_publishableKey;
                    bool m_publishableKeyHasBeenSet;

                    /**
                     * <p>只在服务端使用，以 sk_ 开头；没有时不返回。</p><p>sk_ 开头。只能放服务端。台账里没有时不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_secretKey;
                    bool m_secretKeyHasBeenSet;

                    /**
                     * <p>Data API 主机名；不可用时不返回。</p><p>Data API 主机名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dataApiHost;
                    bool m_dataApiHostHasBeenSet;

                    /**
                     * <p>Data API 地址；不可用时不返回。</p><p>https://{DataApiHost}/rest/v1</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dataApiUrl;
                    bool m_dataApiUrlHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_REVEALDATABASECREDENTIALRESPONSE_H_
