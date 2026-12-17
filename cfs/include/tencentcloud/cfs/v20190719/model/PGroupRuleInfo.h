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

#ifndef TENCENTCLOUD_CFS_V20190719_MODEL_PGROUPRULEINFO_H_
#define TENCENTCLOUD_CFS_V20190719_MODEL_PGROUPRULEINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cfs
    {
        namespace V20190719
        {
            namespace Model
            {
                /**
                * 权限组规则列表
                */
                class PGroupRuleInfo : public AbstractModel
                {
                public:
                    PGroupRuleInfo();
                    ~PGroupRuleInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>规则ID</p>
                     * @return RuleId <p>规则ID</p>
                     * 
                     */
                    std::string GetRuleId() const;

                    /**
                     * 设置<p>规则ID</p>
                     * @param _ruleId <p>规则ID</p>
                     * 
                     */
                    void SetRuleId(const std::string& _ruleId);

                    /**
                     * 判断参数 RuleId 是否已赋值
                     * @return RuleId 是否已赋值
                     * 
                     */
                    bool RuleIdHasBeenSet() const;

                    /**
                     * 获取<p>允许访问的客户端IP</p>
                     * @return AuthClientIp <p>允许访问的客户端IP</p>
                     * 
                     */
                    std::string GetAuthClientIp() const;

                    /**
                     * 设置<p>允许访问的客户端IP</p>
                     * @param _authClientIp <p>允许访问的客户端IP</p>
                     * 
                     */
                    void SetAuthClientIp(const std::string& _authClientIp);

                    /**
                     * 判断参数 AuthClientIp 是否已赋值
                     * @return AuthClientIp 是否已赋值
                     * 
                     */
                    bool AuthClientIpHasBeenSet() const;

                    /**
                     * 获取<p>读写权限, ro为只读，rw为读写</p>
                     * @return RWPermission <p>读写权限, ro为只读，rw为读写</p>
                     * 
                     */
                    std::string GetRWPermission() const;

                    /**
                     * 设置<p>读写权限, ro为只读，rw为读写</p>
                     * @param _rWPermission <p>读写权限, ro为只读，rw为读写</p>
                     * 
                     */
                    void SetRWPermission(const std::string& _rWPermission);

                    /**
                     * 判断参数 RWPermission 是否已赋值
                     * @return RWPermission 是否已赋值
                     * 
                     */
                    bool RWPermissionHasBeenSet() const;

                    /**
                     * 获取<p>all_squash：所有访问用户（含 root 用户）都会被映射为匿名用户或用户组。<br>no_all_squash：所有访问用户（含 root 用户）均保持原有的 UID/GID 信息。<br>root_squash：将来访的 root 用户映射为匿名用户或用户组，非 root 用户保持原有的 UID/GID 信息。<br>no_root_squash：与 no_all_squash 效果一致，所有访问用户（含 root 用户）均保持原有的 UID/GID 信息</p>
                     * @return UserPermission <p>all_squash：所有访问用户（含 root 用户）都会被映射为匿名用户或用户组。<br>no_all_squash：所有访问用户（含 root 用户）均保持原有的 UID/GID 信息。<br>root_squash：将来访的 root 用户映射为匿名用户或用户组，非 root 用户保持原有的 UID/GID 信息。<br>no_root_squash：与 no_all_squash 效果一致，所有访问用户（含 root 用户）均保持原有的 UID/GID 信息</p>
                     * 
                     */
                    std::string GetUserPermission() const;

                    /**
                     * 设置<p>all_squash：所有访问用户（含 root 用户）都会被映射为匿名用户或用户组。<br>no_all_squash：所有访问用户（含 root 用户）均保持原有的 UID/GID 信息。<br>root_squash：将来访的 root 用户映射为匿名用户或用户组，非 root 用户保持原有的 UID/GID 信息。<br>no_root_squash：与 no_all_squash 效果一致，所有访问用户（含 root 用户）均保持原有的 UID/GID 信息</p>
                     * @param _userPermission <p>all_squash：所有访问用户（含 root 用户）都会被映射为匿名用户或用户组。<br>no_all_squash：所有访问用户（含 root 用户）均保持原有的 UID/GID 信息。<br>root_squash：将来访的 root 用户映射为匿名用户或用户组，非 root 用户保持原有的 UID/GID 信息。<br>no_root_squash：与 no_all_squash 效果一致，所有访问用户（含 root 用户）均保持原有的 UID/GID 信息</p>
                     * 
                     */
                    void SetUserPermission(const std::string& _userPermission);

                    /**
                     * 判断参数 UserPermission 是否已赋值
                     * @return UserPermission 是否已赋值
                     * 
                     */
                    bool UserPermissionHasBeenSet() const;

                    /**
                     * 获取<p>规则优先级，1-100。 其中 1 为最高，100为最低</p>
                     * @return Priority <p>规则优先级，1-100。 其中 1 为最高，100为最低</p>
                     * 
                     */
                    int64_t GetPriority() const;

                    /**
                     * 设置<p>规则优先级，1-100。 其中 1 为最高，100为最低</p>
                     * @param _priority <p>规则优先级，1-100。 其中 1 为最高，100为最低</p>
                     * 
                     */
                    void SetPriority(const int64_t& _priority);

                    /**
                     * 判断参数 Priority 是否已赋值
                     * @return Priority 是否已赋值
                     * 
                     */
                    bool PriorityHasBeenSet() const;

                    /**
                     * 获取<p>权限组规则备注描述</p><p>参数格式：1-255个字符</p>
                     * @return RuleDescription <p>权限组规则备注描述</p><p>参数格式：1-255个字符</p>
                     * 
                     */
                    std::string GetRuleDescription() const;

                    /**
                     * 设置<p>权限组规则备注描述</p><p>参数格式：1-255个字符</p>
                     * @param _ruleDescription <p>权限组规则备注描述</p><p>参数格式：1-255个字符</p>
                     * 
                     */
                    void SetRuleDescription(const std::string& _ruleDescription);

                    /**
                     * 判断参数 RuleDescription 是否已赋值
                     * @return RuleDescription 是否已赋值
                     * 
                     */
                    bool RuleDescriptionHasBeenSet() const;

                private:

                    /**
                     * <p>规则ID</p>
                     */
                    std::string m_ruleId;
                    bool m_ruleIdHasBeenSet;

                    /**
                     * <p>允许访问的客户端IP</p>
                     */
                    std::string m_authClientIp;
                    bool m_authClientIpHasBeenSet;

                    /**
                     * <p>读写权限, ro为只读，rw为读写</p>
                     */
                    std::string m_rWPermission;
                    bool m_rWPermissionHasBeenSet;

                    /**
                     * <p>all_squash：所有访问用户（含 root 用户）都会被映射为匿名用户或用户组。<br>no_all_squash：所有访问用户（含 root 用户）均保持原有的 UID/GID 信息。<br>root_squash：将来访的 root 用户映射为匿名用户或用户组，非 root 用户保持原有的 UID/GID 信息。<br>no_root_squash：与 no_all_squash 效果一致，所有访问用户（含 root 用户）均保持原有的 UID/GID 信息</p>
                     */
                    std::string m_userPermission;
                    bool m_userPermissionHasBeenSet;

                    /**
                     * <p>规则优先级，1-100。 其中 1 为最高，100为最低</p>
                     */
                    int64_t m_priority;
                    bool m_priorityHasBeenSet;

                    /**
                     * <p>权限组规则备注描述</p><p>参数格式：1-255个字符</p>
                     */
                    std::string m_ruleDescription;
                    bool m_ruleDescriptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CFS_V20190719_MODEL_PGROUPRULEINFO_H_
