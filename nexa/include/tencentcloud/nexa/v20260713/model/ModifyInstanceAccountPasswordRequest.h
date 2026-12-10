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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_MODIFYINSTANCEACCOUNTPASSWORDREQUEST_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_MODIFYINSTANCEACCOUNTPASSWORDREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Nexa
    {
        namespace V20260713
        {
            namespace Model
            {
                /**
                * ModifyInstanceAccountPassword请求参数结构体
                */
                class ModifyInstanceAccountPasswordRequest : public AbstractModel
                {
                public:
                    ModifyInstanceAccountPasswordRequest();
                    ~ModifyInstanceAccountPasswordRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>实例ID</p>
                     * @return InstanceId <p>实例ID</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>实例ID</p>
                     * @param _instanceId <p>实例ID</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>账号名，长度 1-32 个字符。内置 root 账号不允许修改</p>
                     * @return Name <p>账号名，长度 1-32 个字符。内置 root 账号不允许修改</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>账号名，长度 1-32 个字符。内置 root 账号不允许修改</p>
                     * @param _name <p>账号名，长度 1-32 个字符。内置 root 账号不允许修改</p>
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
                     * 获取<p>新密码，长度 8-64 个字符。复杂度不做前置校验，由引擎的密码策略决定，不合规时返回 FailedOperation.DownstreamError</p>
                     * @return Password <p>新密码，长度 8-64 个字符。复杂度不做前置校验，由引擎的密码策略决定，不合规时返回 FailedOperation.DownstreamError</p>
                     * 
                     */
                    std::string GetPassword() const;

                    /**
                     * 设置<p>新密码，长度 8-64 个字符。复杂度不做前置校验，由引擎的密码策略决定，不合规时返回 FailedOperation.DownstreamError</p>
                     * @param _password <p>新密码，长度 8-64 个字符。复杂度不做前置校验，由引擎的密码策略决定，不合规时返回 FailedOperation.DownstreamError</p>
                     * 
                     */
                    void SetPassword(const std::string& _password);

                    /**
                     * 判断参数 Password 是否已赋值
                     * @return Password 是否已赋值
                     * 
                     */
                    bool PasswordHasBeenSet() const;

                    /**
                     * 获取<p>可登录主机，默认 %（不限制来源），需与创建账号时的 Host 一致，否则定位不到账号</p>
                     * @return Host <p>可登录主机，默认 %（不限制来源），需与创建账号时的 Host 一致，否则定位不到账号</p>
                     * 
                     */
                    std::string GetHost() const;

                    /**
                     * 设置<p>可登录主机，默认 %（不限制来源），需与创建账号时的 Host 一致，否则定位不到账号</p>
                     * @param _host <p>可登录主机，默认 %（不限制来源），需与创建账号时的 Host 一致，否则定位不到账号</p>
                     * 
                     */
                    void SetHost(const std::string& _host);

                    /**
                     * 判断参数 Host 是否已赋值
                     * @return Host 是否已赋值
                     * 
                     */
                    bool HostHasBeenSet() const;

                private:

                    /**
                     * <p>实例ID</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>账号名，长度 1-32 个字符。内置 root 账号不允许修改</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>新密码，长度 8-64 个字符。复杂度不做前置校验，由引擎的密码策略决定，不合规时返回 FailedOperation.DownstreamError</p>
                     */
                    std::string m_password;
                    bool m_passwordHasBeenSet;

                    /**
                     * <p>可登录主机，默认 %（不限制来源），需与创建账号时的 Host 一致，否则定位不到账号</p>
                     */
                    std::string m_host;
                    bool m_hostHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_MODIFYINSTANCEACCOUNTPASSWORDREQUEST_H_
