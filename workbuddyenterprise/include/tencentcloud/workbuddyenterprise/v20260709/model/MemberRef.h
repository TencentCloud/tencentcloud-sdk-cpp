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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMBERREF_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMBERREF_H_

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
                * 记忆接口里的用户标识
                */
                class MemberRef : public AbstractModel
                {
                public:
                    MemberRef();
                    ~MemberRef() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取用户 ID：云上为子账号 Uin，云下为 WB 用户 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UserId 用户 ID：云上为子账号 Uin，云下为 WB 用户 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUserId() const;

                    /**
                     * 设置用户 ID：云上为子账号 Uin，云下为 WB 用户 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _userId 用户 ID：云上为子账号 Uin，云下为 WB 用户 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUserId(const std::string& _userId);

                    /**
                     * 判断参数 UserId 是否已赋值
                     * @return UserId 是否已赋值
                     * 
                     */
                    bool UserIdHasBeenSet() const;

                    /**
                     * 获取用户 ID 类型：TENCENTCLOUD（云上子账号 Uin）/ UID（云下 WB 用户 ID）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UserIdType 用户 ID 类型：TENCENTCLOUD（云上子账号 Uin）/ UID（云下 WB 用户 ID）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUserIdType() const;

                    /**
                     * 设置用户 ID 类型：TENCENTCLOUD（云上子账号 Uin）/ UID（云下 WB 用户 ID）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _userIdType 用户 ID 类型：TENCENTCLOUD（云上子账号 Uin）/ UID（云下 WB 用户 ID）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUserIdType(const std::string& _userIdType);

                    /**
                     * 判断参数 UserIdType 是否已赋值
                     * @return UserIdType 是否已赋值
                     * 
                     */
                    bool UserIdTypeHasBeenSet() const;

                    /**
                     * 获取展示名。仅云下 REST 返回（创建操作时快照）；云上不返回，由前端按用户 ID 反查
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DisplayName 展示名。仅云下 REST 返回（创建操作时快照）；云上不返回，由前端按用户 ID 反查
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置展示名。仅云下 REST 返回（创建操作时快照）；云上不返回，由前端按用户 ID 反查
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _displayName 展示名。仅云下 REST 返回（创建操作时快照）；云上不返回，由前端按用户 ID 反查
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDisplayName(const std::string& _displayName);

                    /**
                     * 判断参数 DisplayName 是否已赋值
                     * @return DisplayName 是否已赋值
                     * 
                     */
                    bool DisplayNameHasBeenSet() const;

                private:

                    /**
                     * 用户 ID：云上为子账号 Uin，云下为 WB 用户 ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_userId;
                    bool m_userIdHasBeenSet;

                    /**
                     * 用户 ID 类型：TENCENTCLOUD（云上子账号 Uin）/ UID（云下 WB 用户 ID）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_userIdType;
                    bool m_userIdTypeHasBeenSet;

                    /**
                     * 展示名。仅云下 REST 返回（创建操作时快照）；云上不返回，由前端按用户 ID 反查
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMBERREF_H_
