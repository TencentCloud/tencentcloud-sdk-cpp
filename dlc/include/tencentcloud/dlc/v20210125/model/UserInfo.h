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

#ifndef TENCENTCLOUD_DLC_V20210125_MODEL_USERINFO_H_
#define TENCENTCLOUD_DLC_V20210125_MODEL_USERINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dlc/v20210125/model/Policy.h>
#include <tencentcloud/dlc/v20210125/model/WorkGroupMessage.h>


namespace TencentCloud
{
    namespace Dlc
    {
        namespace V20210125
        {
            namespace Model
            {
                /**
                * 授权用户信息
                */
                class UserInfo : public AbstractModel
                {
                public:
                    UserInfo();
                    ~UserInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>用户Id，和子用户uin相同</p>
                     * @return UserId <p>用户Id，和子用户uin相同</p>
                     * 
                     */
                    std::string GetUserId() const;

                    /**
                     * 设置<p>用户Id，和子用户uin相同</p>
                     * @param _userId <p>用户Id，和子用户uin相同</p>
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
                     * 获取<p>用户描述信息，方便区分不同用户</p>
                     * @return UserDescription <p>用户描述信息，方便区分不同用户</p>
                     * 
                     */
                    std::string GetUserDescription() const;

                    /**
                     * 设置<p>用户描述信息，方便区分不同用户</p>
                     * @param _userDescription <p>用户描述信息，方便区分不同用户</p>
                     * 
                     */
                    void SetUserDescription(const std::string& _userDescription);

                    /**
                     * 判断参数 UserDescription 是否已赋值
                     * @return UserDescription 是否已赋值
                     * 
                     */
                    bool UserDescriptionHasBeenSet() const;

                    /**
                     * 获取<p>单独给用户绑定的权限集合</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PolicySet <p>单独给用户绑定的权限集合</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<Policy> GetPolicySet() const;

                    /**
                     * 设置<p>单独给用户绑定的权限集合</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _policySet <p>单独给用户绑定的权限集合</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPolicySet(const std::vector<Policy>& _policySet);

                    /**
                     * 判断参数 PolicySet 是否已赋值
                     * @return PolicySet 是否已赋值
                     * 
                     */
                    bool PolicySetHasBeenSet() const;

                    /**
                     * 获取<p>当前用户的创建者</p>
                     * @return Creator <p>当前用户的创建者</p>
                     * 
                     */
                    std::string GetCreator() const;

                    /**
                     * 设置<p>当前用户的创建者</p>
                     * @param _creator <p>当前用户的创建者</p>
                     * 
                     */
                    void SetCreator(const std::string& _creator);

                    /**
                     * 判断参数 Creator 是否已赋值
                     * @return Creator 是否已赋值
                     * 
                     */
                    bool CreatorHasBeenSet() const;

                    /**
                     * 获取<p>创建时间，格式如2021-07-28 16:19:32</p>
                     * @return CreateTime <p>创建时间，格式如2021-07-28 16:19:32</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>创建时间，格式如2021-07-28 16:19:32</p>
                     * @param _createTime <p>创建时间，格式如2021-07-28 16:19:32</p>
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
                     * 获取<p>关联的工作组集合</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return WorkGroupSet <p>关联的工作组集合</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<WorkGroupMessage> GetWorkGroupSet() const;

                    /**
                     * 设置<p>关联的工作组集合</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _workGroupSet <p>关联的工作组集合</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetWorkGroupSet(const std::vector<WorkGroupMessage>& _workGroupSet);

                    /**
                     * 判断参数 WorkGroupSet 是否已赋值
                     * @return WorkGroupSet 是否已赋值
                     * 
                     */
                    bool WorkGroupSetHasBeenSet() const;

                    /**
                     * 获取<p>是否是主账号</p>
                     * @return IsOwner <p>是否是主账号</p>
                     * 
                     */
                    bool GetIsOwner() const;

                    /**
                     * 设置<p>是否是主账号</p>
                     * @param _isOwner <p>是否是主账号</p>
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
                     * 获取<p>用户类型。ADMIN：管理员 COMMON：普通用户。</p>
                     * @return UserType <p>用户类型。ADMIN：管理员 COMMON：普通用户。</p>
                     * 
                     */
                    std::string GetUserType() const;

                    /**
                     * 设置<p>用户类型。ADMIN：管理员 COMMON：普通用户。</p>
                     * @param _userType <p>用户类型。ADMIN：管理员 COMMON：普通用户。</p>
                     * 
                     */
                    void SetUserType(const std::string& _userType);

                    /**
                     * 判断参数 UserType 是否已赋值
                     * @return UserType 是否已赋值
                     * 
                     */
                    bool UserTypeHasBeenSet() const;

                    /**
                     * 获取<p>用户别名</p>
                     * @return UserAlias <p>用户别名</p>
                     * 
                     */
                    std::string GetUserAlias() const;

                    /**
                     * 设置<p>用户别名</p>
                     * @param _userAlias <p>用户别名</p>
                     * 
                     */
                    void SetUserAlias(const std::string& _userAlias);

                    /**
                     * 判断参数 UserAlias 是否已赋值
                     * @return UserAlias 是否已赋值
                     * 
                     */
                    bool UserAliasHasBeenSet() const;

                    /**
                     * 获取<p>账号类型</p>
                     * @return AccountType <p>账号类型</p>
                     * 
                     */
                    std::string GetAccountType() const;

                    /**
                     * 设置<p>账号类型</p>
                     * @param _accountType <p>账号类型</p>
                     * 
                     */
                    void SetAccountType(const std::string& _accountType);

                    /**
                     * 判断参数 AccountType 是否已赋值
                     * @return AccountType 是否已赋值
                     * 
                     */
                    bool AccountTypeHasBeenSet() const;

                    /**
                     * 获取<p>policy集合长度</p><p>单位：个</p><p>默认值：1</p>
                     * @return PolicySetLength <p>policy集合长度</p><p>单位：个</p><p>默认值：1</p>
                     * 
                     */
                    uint64_t GetPolicySetLength() const;

                    /**
                     * 设置<p>policy集合长度</p><p>单位：个</p><p>默认值：1</p>
                     * @param _policySetLength <p>policy集合长度</p><p>单位：个</p><p>默认值：1</p>
                     * 
                     */
                    void SetPolicySetLength(const uint64_t& _policySetLength);

                    /**
                     * 判断参数 PolicySetLength 是否已赋值
                     * @return PolicySetLength 是否已赋值
                     * 
                     */
                    bool PolicySetLengthHasBeenSet() const;

                    /**
                     * 获取<p>workgroup集合长度</p><p>单位：个</p><p>默认值：1</p>
                     * @return WorkGroupSetLength <p>workgroup集合长度</p><p>单位：个</p><p>默认值：1</p>
                     * 
                     */
                    uint64_t GetWorkGroupSetLength() const;

                    /**
                     * 设置<p>workgroup集合长度</p><p>单位：个</p><p>默认值：1</p>
                     * @param _workGroupSetLength <p>workgroup集合长度</p><p>单位：个</p><p>默认值：1</p>
                     * 
                     */
                    void SetWorkGroupSetLength(const uint64_t& _workGroupSetLength);

                    /**
                     * 判断参数 WorkGroupSetLength 是否已赋值
                     * @return WorkGroupSetLength 是否已赋值
                     * 
                     */
                    bool WorkGroupSetLengthHasBeenSet() const;

                private:

                    /**
                     * <p>用户Id，和子用户uin相同</p>
                     */
                    std::string m_userId;
                    bool m_userIdHasBeenSet;

                    /**
                     * <p>用户描述信息，方便区分不同用户</p>
                     */
                    std::string m_userDescription;
                    bool m_userDescriptionHasBeenSet;

                    /**
                     * <p>单独给用户绑定的权限集合</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<Policy> m_policySet;
                    bool m_policySetHasBeenSet;

                    /**
                     * <p>当前用户的创建者</p>
                     */
                    std::string m_creator;
                    bool m_creatorHasBeenSet;

                    /**
                     * <p>创建时间，格式如2021-07-28 16:19:32</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>关联的工作组集合</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<WorkGroupMessage> m_workGroupSet;
                    bool m_workGroupSetHasBeenSet;

                    /**
                     * <p>是否是主账号</p>
                     */
                    bool m_isOwner;
                    bool m_isOwnerHasBeenSet;

                    /**
                     * <p>用户类型。ADMIN：管理员 COMMON：普通用户。</p>
                     */
                    std::string m_userType;
                    bool m_userTypeHasBeenSet;

                    /**
                     * <p>用户别名</p>
                     */
                    std::string m_userAlias;
                    bool m_userAliasHasBeenSet;

                    /**
                     * <p>账号类型</p>
                     */
                    std::string m_accountType;
                    bool m_accountTypeHasBeenSet;

                    /**
                     * <p>policy集合长度</p><p>单位：个</p><p>默认值：1</p>
                     */
                    uint64_t m_policySetLength;
                    bool m_policySetLengthHasBeenSet;

                    /**
                     * <p>workgroup集合长度</p><p>单位：个</p><p>默认值：1</p>
                     */
                    uint64_t m_workGroupSetLength;
                    bool m_workGroupSetLengthHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DLC_V20210125_MODEL_USERINFO_H_
