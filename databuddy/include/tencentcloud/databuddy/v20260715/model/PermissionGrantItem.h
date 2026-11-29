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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONGRANTITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONGRANTITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 权限授予项（对齐 platform_business.UserEntityPermission{Subject + Entity + Permission}）
                */
                class PermissionGrantItem : public AbstractModel
                {
                public:
                    PermissionGrantItem();
                    ~PermissionGrantItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取必填，用户UIN或用户组ID，max_len=64
                     * @return PrincipalUin 必填，用户UIN或用户组ID，max_len=64
                     * 
                     */
                    std::string GetPrincipalUin() const;

                    /**
                     * 设置必填，用户UIN或用户组ID，max_len=64
                     * @param _principalUin 必填，用户UIN或用户组ID，max_len=64
                     * 
                     */
                    void SetPrincipalUin(const std::string& _principalUin);

                    /**
                     * 判断参数 PrincipalUin 是否已赋值
                     * @return PrincipalUin 是否已赋值
                     * 
                     */
                    bool PrincipalUinHasBeenSet() const;

                    /**
                     * 获取必填，参考 web_standard_enum.proto -> PrincipalType（User / Group / Owner）
                     * @return PrincipalType 必填，参考 web_standard_enum.proto -> PrincipalType（User / Group / Owner）
                     * 
                     */
                    std::string GetPrincipalType() const;

                    /**
                     * 设置必填，参考 web_standard_enum.proto -> PrincipalType（User / Group / Owner）
                     * @param _principalType 必填，参考 web_standard_enum.proto -> PrincipalType（User / Group / Owner）
                     * 
                     */
                    void SetPrincipalType(const std::string& _principalType);

                    /**
                     * 判断参数 PrincipalType 是否已赋值
                     * @return PrincipalType 是否已赋值
                     * 
                     */
                    bool PrincipalTypeHasBeenSet() const;

                    /**
                     * 获取必填，实体ID，max_len=128
                     * @return EntityId 必填，实体ID，max_len=128
                     * 
                     */
                    std::string GetEntityId() const;

                    /**
                     * 设置必填，实体ID，max_len=128
                     * @param _entityId 必填，实体ID，max_len=128
                     * 
                     */
                    void SetEntityId(const std::string& _entityId);

                    /**
                     * 判断参数 EntityId 是否已赋值
                     * @return EntityId 是否已赋值
                     * 
                     */
                    bool EntityIdHasBeenSet() const;

                    /**
                     * 获取必填，实体类型，参考 ListEntityTypeMetas 返回值为准
                     * @return EntityType 必填，实体类型，参考 ListEntityTypeMetas 返回值为准
                     * 
                     */
                    std::string GetEntityType() const;

                    /**
                     * 设置必填，实体类型，参考 ListEntityTypeMetas 返回值为准
                     * @param _entityType 必填，实体类型，参考 ListEntityTypeMetas 返回值为准
                     * 
                     */
                    void SetEntityType(const std::string& _entityType);

                    /**
                     * 判断参数 EntityType 是否已赋值
                     * @return EntityType 是否已赋值
                     * 
                     */
                    bool EntityTypeHasBeenSet() const;

                    /**
                     * 获取必填，参考 web_standard_enum.proto -> PermissionType（MANAGE / EDIT / RUN / VIEW / USE）
                     * @return Permission 必填，参考 web_standard_enum.proto -> PermissionType（MANAGE / EDIT / RUN / VIEW / USE）
                     * 
                     */
                    std::string GetPermission() const;

                    /**
                     * 设置必填，参考 web_standard_enum.proto -> PermissionType（MANAGE / EDIT / RUN / VIEW / USE）
                     * @param _permission 必填，参考 web_standard_enum.proto -> PermissionType（MANAGE / EDIT / RUN / VIEW / USE）
                     * 
                     */
                    void SetPermission(const std::string& _permission);

                    /**
                     * 判断参数 Permission 是否已赋值
                     * @return Permission 是否已赋值
                     * 
                     */
                    bool PermissionHasBeenSet() const;

                private:

                    /**
                     * 必填，用户UIN或用户组ID，max_len=64
                     */
                    std::string m_principalUin;
                    bool m_principalUinHasBeenSet;

                    /**
                     * 必填，参考 web_standard_enum.proto -> PrincipalType（User / Group / Owner）
                     */
                    std::string m_principalType;
                    bool m_principalTypeHasBeenSet;

                    /**
                     * 必填，实体ID，max_len=128
                     */
                    std::string m_entityId;
                    bool m_entityIdHasBeenSet;

                    /**
                     * 必填，实体类型，参考 ListEntityTypeMetas 返回值为准
                     */
                    std::string m_entityType;
                    bool m_entityTypeHasBeenSet;

                    /**
                     * 必填，参考 web_standard_enum.proto -> PermissionType（MANAGE / EDIT / RUN / VIEW / USE）
                     */
                    std::string m_permission;
                    bool m_permissionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONGRANTITEM_H_
