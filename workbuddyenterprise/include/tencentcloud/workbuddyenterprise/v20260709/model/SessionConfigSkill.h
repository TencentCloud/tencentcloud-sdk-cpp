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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_SESSIONCONFIGSKILL_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_SESSIONCONFIGSKILL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * 一条会话级 Skill 声明
                */
                class SessionConfigSkill : public AbstractModel
                {
                public:
                    SessionConfigSkill();
                    ~SessionConfigSkill() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取资源来源：builtin（平台内置/市场）| custom（本企业自建）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Type 资源来源：builtin（平台内置/市场）| custom（本企业自建）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置资源来源：builtin（平台内置/市场）| custom（本企业自建）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _type 资源来源：builtin（平台内置/市场）| custom（本企业自建）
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
                     * 获取资源标识（必填）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Id 资源标识（必填）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置资源标识（必填）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _id 资源标识（必填）
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取期望版本（可选，空=最新可用）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Version 期望版本（可选，空=最新可用）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置期望版本（可选，空=最新可用）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _version 期望版本（可选，空=最新可用）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetVersion(const std::string& _version);

                    /**
                     * 判断参数 Version 是否已赋值
                     * @return Version 是否已赋值
                     * 
                     */
                    bool VersionHasBeenSet() const;

                    /**
                     * 获取授权方企业 ID（仅 authorized 使用，本期保留字段）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AuthEnterpriseId 授权方企业 ID（仅 authorized 使用，本期保留字段）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAuthEnterpriseId() const;

                    /**
                     * 设置授权方企业 ID（仅 authorized 使用，本期保留字段）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _authEnterpriseId 授权方企业 ID（仅 authorized 使用，本期保留字段）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAuthEnterpriseId(const std::string& _authEnterpriseId);

                    /**
                     * 判断参数 AuthEnterpriseId 是否已赋值
                     * @return AuthEnterpriseId 是否已赋值
                     * 
                     */
                    bool AuthEnterpriseIdHasBeenSet() const;

                private:

                    /**
                     * 资源来源：builtin（平台内置/市场）| custom（本企业自建）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * 资源标识（必填）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * 期望版本（可选，空=最新可用）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                    /**
                     * 授权方企业 ID（仅 authorized 使用，本期保留字段）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_authEnterpriseId;
                    bool m_authEnterpriseIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_SESSIONCONFIGSKILL_H_
