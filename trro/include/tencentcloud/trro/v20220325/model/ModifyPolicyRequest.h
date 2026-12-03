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

#ifndef TENCENTCLOUD_TRRO_V20220325_MODEL_MODIFYPOLICYREQUEST_H_
#define TENCENTCLOUD_TRRO_V20220325_MODEL_MODIFYPOLICYREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Trro
    {
        namespace V20220325
        {
            namespace Model
            {
                /**
                * ModifyPolicy请求参数结构体
                */
                class ModifyPolicyRequest : public AbstractModel
                {
                public:
                    ModifyPolicyRequest();
                    ~ModifyPolicyRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>修改权限配置的项目ID</p>
                     * @return ProjectId <p>修改权限配置的项目ID</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>修改权限配置的项目ID</p>
                     * @param _projectId <p>修改权限配置的项目ID</p>
                     * 
                     */
                    void SetProjectId(const std::string& _projectId);

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>修改权限配置的远端设备ID</p>
                     * @return RemoteDeviceId <p>修改权限配置的远端设备ID</p>
                     * 
                     */
                    std::string GetRemoteDeviceId() const;

                    /**
                     * 设置<p>修改权限配置的远端设备ID</p>
                     * @param _remoteDeviceId <p>修改权限配置的远端设备ID</p>
                     * 
                     */
                    void SetRemoteDeviceId(const std::string& _remoteDeviceId);

                    /**
                     * 判断参数 RemoteDeviceId 是否已赋值
                     * @return RemoteDeviceId 是否已赋值
                     * 
                     */
                    bool RemoteDeviceIdHasBeenSet() const;

                    /**
                     * 获取<p>权限修改涉及的现场设备ID数组</p>
                     * @return FieldDeviceIds <p>权限修改涉及的现场设备ID数组</p>
                     * 
                     */
                    std::vector<std::string> GetFieldDeviceIds() const;

                    /**
                     * 设置<p>权限修改涉及的现场设备ID数组</p>
                     * @param _fieldDeviceIds <p>权限修改涉及的现场设备ID数组</p>
                     * 
                     */
                    void SetFieldDeviceIds(const std::vector<std::string>& _fieldDeviceIds);

                    /**
                     * 判断参数 FieldDeviceIds 是否已赋值
                     * @return FieldDeviceIds 是否已赋值
                     * 
                     */
                    bool FieldDeviceIdsHasBeenSet() const;

                    /**
                     * 获取<p>修改的目标权限模式，black为黑名单，white为白名单</p>
                     * @return PolicyMode <p>修改的目标权限模式，black为黑名单，white为白名单</p>
                     * 
                     */
                    std::string GetPolicyMode() const;

                    /**
                     * 设置<p>修改的目标权限模式，black为黑名单，white为白名单</p>
                     * @param _policyMode <p>修改的目标权限模式，black为黑名单，white为白名单</p>
                     * 
                     */
                    void SetPolicyMode(const std::string& _policyMode);

                    /**
                     * 判断参数 PolicyMode 是否已赋值
                     * @return PolicyMode 是否已赋值
                     * 
                     */
                    bool PolicyModeHasBeenSet() const;

                    /**
                     * 获取<p>修改模式</p><p>枚举值：</p><ul><li>add： 新增（添加现场设备关联）</li><li>remove： 删除（解除现场设备关联）</li><li>set： 更新（更新现场设备关联）</li></ul>
                     * @return ModifyMode <p>修改模式</p><p>枚举值：</p><ul><li>add： 新增（添加现场设备关联）</li><li>remove： 删除（解除现场设备关联）</li><li>set： 更新（更新现场设备关联）</li></ul>
                     * 
                     */
                    std::string GetModifyMode() const;

                    /**
                     * 设置<p>修改模式</p><p>枚举值：</p><ul><li>add： 新增（添加现场设备关联）</li><li>remove： 删除（解除现场设备关联）</li><li>set： 更新（更新现场设备关联）</li></ul>
                     * @param _modifyMode <p>修改模式</p><p>枚举值：</p><ul><li>add： 新增（添加现场设备关联）</li><li>remove： 删除（解除现场设备关联）</li><li>set： 更新（更新现场设备关联）</li></ul>
                     * 
                     */
                    void SetModifyMode(const std::string& _modifyMode);

                    /**
                     * 判断参数 ModifyMode 是否已赋值
                     * @return ModifyMode 是否已赋值
                     * 
                     */
                    bool ModifyModeHasBeenSet() const;

                private:

                    /**
                     * <p>修改权限配置的项目ID</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>修改权限配置的远端设备ID</p>
                     */
                    std::string m_remoteDeviceId;
                    bool m_remoteDeviceIdHasBeenSet;

                    /**
                     * <p>权限修改涉及的现场设备ID数组</p>
                     */
                    std::vector<std::string> m_fieldDeviceIds;
                    bool m_fieldDeviceIdsHasBeenSet;

                    /**
                     * <p>修改的目标权限模式，black为黑名单，white为白名单</p>
                     */
                    std::string m_policyMode;
                    bool m_policyModeHasBeenSet;

                    /**
                     * <p>修改模式</p><p>枚举值：</p><ul><li>add： 新增（添加现场设备关联）</li><li>remove： 删除（解除现场设备关联）</li><li>set： 更新（更新现场设备关联）</li></ul>
                     */
                    std::string m_modifyMode;
                    bool m_modifyModeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TRRO_V20220325_MODEL_MODIFYPOLICYREQUEST_H_
