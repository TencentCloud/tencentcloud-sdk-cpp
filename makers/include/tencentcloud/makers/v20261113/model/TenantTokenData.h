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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_TENANTTOKENDATA_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_TENANTTOKENDATA_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 子 API Token
                */
                class TenantTokenData : public AbstractModel
                {
                public:
                    TenantTokenData();
                    ~TenantTokenData() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Token ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TokenId <p>Token ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTokenId() const;

                    /**
                     * 设置<p>Token ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tokenId <p>Token ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTokenId(const std::string& _tokenId);

                    /**
                     * 判断参数 TokenId 是否已赋值
                     * @return TokenId 是否已赋值
                     * 
                     */
                    bool TokenIdHasBeenSet() const;

                    /**
                     * 获取<p>Token 明文。沙箱里的 CLI 用它调 Token 网关</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Token <p>Token 明文。沙箱里的 CLI 用它调 Token 网关</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetToken() const;

                    /**
                     * 设置<p>Token 明文。沙箱里的 CLI 用它调 Token 网关</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _token <p>Token 明文。沙箱里的 CLI 用它调 Token 网关</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetToken(const std::string& _token);

                    /**
                     * 判断参数 Token 是否已赋值
                     * @return Token 是否已赋值
                     * 
                     */
                    bool TokenHasBeenSet() const;

                    /**
                     * 获取<p>Token 名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Name <p>Token 名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Token 名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _name <p>Token 名称</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>Token 类型，恒为 tenant</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Type <p>Token 类型，恒为 tenant</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>Token 类型，恒为 tenant</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _type <p>Token 类型，恒为 tenant</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>最近活跃时间，Unix 秒。从未使用时为空</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Active <p>最近活跃时间，Unix 秒。从未使用时为空</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetActive() const;

                    /**
                     * 设置<p>最近活跃时间，Unix 秒。从未使用时为空</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _active <p>最近活跃时间，Unix 秒。从未使用时为空</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetActive(const int64_t& _active);

                    /**
                     * 判断参数 Active 是否已赋值
                     * @return Active 是否已赋值
                     * 
                     */
                    bool ActiveHasBeenSet() const;

                    /**
                     * 获取<p>过期时间，Unix 秒</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Expired <p>过期时间，Unix 秒</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetExpired() const;

                    /**
                     * 设置<p>过期时间，Unix 秒</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _expired <p>过期时间，Unix 秒</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetExpired(const int64_t& _expired);

                    /**
                     * 判断参数 Expired 是否已赋值
                     * @return Expired 是否已赋值
                     * 
                     */
                    bool ExpiredHasBeenSet() const;

                    /**
                     * 获取<p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreatedOn <p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCreatedOn() const;

                    /**
                     * 设置<p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _createdOn <p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCreatedOn(const std::string& _createdOn);

                    /**
                     * 判断参数 CreatedOn 是否已赋值
                     * @return CreatedOn 是否已赋值
                     * 
                     */
                    bool CreatedOnHasBeenSet() const;

                private:

                    /**
                     * <p>Token ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tokenId;
                    bool m_tokenIdHasBeenSet;

                    /**
                     * <p>Token 明文。沙箱里的 CLI 用它调 Token 网关</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_token;
                    bool m_tokenHasBeenSet;

                    /**
                     * <p>Token 名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Token 类型，恒为 tenant</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>最近活跃时间，Unix 秒。从未使用时为空</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_active;
                    bool m_activeHasBeenSet;

                    /**
                     * <p>过期时间，Unix 秒</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_expired;
                    bool m_expiredHasBeenSet;

                    /**
                     * <p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_createdOn;
                    bool m_createdOnHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_TENANTTOKENDATA_H_
