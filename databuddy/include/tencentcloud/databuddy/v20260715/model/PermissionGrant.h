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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONGRANT_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONGRANT_H_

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
                * PermissionGrant 权限授予（OpenAPI 规范字段），对齐 OpenAPI 权限 Grant 标准化格式
                */
                class PermissionGrant : public AbstractModel
                {
                public:
                    PermissionGrant();
                    ~PermissionGrant() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取用户UIN或用户组ID
                     * @return PrincipalUin 用户UIN或用户组ID
                     * 
                     */
                    std::string GetPrincipalUin() const;

                    /**
                     * 设置用户UIN或用户组ID
                     * @param _principalUin 用户UIN或用户组ID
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
                     * 获取参考 web_standard_enum.proto -> PrincipalType（User / Group / Owner）
                     * @return PrincipalType 参考 web_standard_enum.proto -> PrincipalType（User / Group / Owner）
                     * 
                     */
                    std::string GetPrincipalType() const;

                    /**
                     * 设置参考 web_standard_enum.proto -> PrincipalType（User / Group / Owner）
                     * @param _principalType 参考 web_standard_enum.proto -> PrincipalType（User / Group / Owner）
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
                     * 获取用户名或用户组名
                     * @return PrincipalName 用户名或用户组名
                     * 
                     */
                    std::string GetPrincipalName() const;

                    /**
                     * 设置用户名或用户组名
                     * @param _principalName 用户名或用户组名
                     * 
                     */
                    void SetPrincipalName(const std::string& _principalName);

                    /**
                     * 判断参数 PrincipalName 是否已赋值
                     * @return PrincipalName 是否已赋值
                     * 
                     */
                    bool PrincipalNameHasBeenSet() const;

                    /**
                     * 获取参考 web_standard_enum.proto -> PermissionType（MANAGE / EDIT / RUN / VIEW / USE）
                     * @return Permission 参考 web_standard_enum.proto -> PermissionType（MANAGE / EDIT / RUN / VIEW / USE）
                     * 
                     */
                    std::string GetPermission() const;

                    /**
                     * 设置参考 web_standard_enum.proto -> PermissionType（MANAGE / EDIT / RUN / VIEW / USE）
                     * @param _permission 参考 web_standard_enum.proto -> PermissionType（MANAGE / EDIT / RUN / VIEW / USE）
                     * 
                     */
                    void SetPermission(const std::string& _permission);

                    /**
                     * 判断参数 Permission 是否已赋值
                     * @return Permission 是否已赋值
                     * 
                     */
                    bool PermissionHasBeenSet() const;

                    /**
                     * 获取是否继承自父级
                     * @return IsInherit 是否继承自父级
                     * 
                     */
                    bool GetIsInherit() const;

                    /**
                     * 设置是否继承自父级
                     * @param _isInherit 是否继承自父级
                     * 
                     */
                    void SetIsInherit(const bool& _isInherit);

                    /**
                     * 判断参数 IsInherit 是否已赋值
                     * @return IsInherit 是否已赋值
                     * 
                     */
                    bool IsInheritHasBeenSet() const;

                    /**
                     * 获取是否是实体拥有者
                     * @return IsOwner 是否是实体拥有者
                     * 
                     */
                    bool GetIsOwner() const;

                    /**
                     * 设置是否是实体拥有者
                     * @param _isOwner 是否是实体拥有者
                     * 
                     */
                    void SetIsOwner(const bool& _isOwner);

                    /**
                     * 判断参数 IsOwner 是否已赋值
                     * @return IsOwner 是否已赋值
                     * 
                     */
                    bool IsOwnerHasBeenSet() const;

                    /**
                     * 获取是否是系统管理员
                     * @return IsAdmin 是否是系统管理员
                     * 
                     */
                    bool GetIsAdmin() const;

                    /**
                     * 设置是否是系统管理员
                     * @param _isAdmin 是否是系统管理员
                     * 
                     */
                    void SetIsAdmin(const bool& _isAdmin);

                    /**
                     * 判断参数 IsAdmin 是否已赋值
                     * @return IsAdmin 是否已赋值
                     * 
                     */
                    bool IsAdminHasBeenSet() const;

                private:

                    /**
                     * 用户UIN或用户组ID
                     */
                    std::string m_principalUin;
                    bool m_principalUinHasBeenSet;

                    /**
                     * 参考 web_standard_enum.proto -> PrincipalType（User / Group / Owner）
                     */
                    std::string m_principalType;
                    bool m_principalTypeHasBeenSet;

                    /**
                     * 用户名或用户组名
                     */
                    std::string m_principalName;
                    bool m_principalNameHasBeenSet;

                    /**
                     * 参考 web_standard_enum.proto -> PermissionType（MANAGE / EDIT / RUN / VIEW / USE）
                     */
                    std::string m_permission;
                    bool m_permissionHasBeenSet;

                    /**
                     * 是否继承自父级
                     */
                    bool m_isInherit;
                    bool m_isInheritHasBeenSet;

                    /**
                     * 是否是实体拥有者
                     */
                    bool m_isOwner;
                    bool m_isOwnerHasBeenSet;

                    /**
                     * 是否是系统管理员
                     */
                    bool m_isAdmin;
                    bool m_isAdminHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONGRANT_H_
