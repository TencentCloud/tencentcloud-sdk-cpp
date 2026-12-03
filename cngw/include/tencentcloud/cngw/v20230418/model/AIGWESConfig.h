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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWESCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWESCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * ES的配置
                */
                class AIGWESConfig : public AbstractModel
                {
                public:
                    AIGWESConfig();
                    ~AIGWESConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>ip地址</p>
                     * @return Host <p>ip地址</p>
                     * 
                     */
                    std::string GetHost() const;

                    /**
                     * 设置<p>ip地址</p>
                     * @param _host <p>ip地址</p>
                     * 
                     */
                    void SetHost(const std::string& _host);

                    /**
                     * 判断参数 Host 是否已赋值
                     * @return Host 是否已赋值
                     * 
                     */
                    bool HostHasBeenSet() const;

                    /**
                     * 获取<p>端口</p>
                     * @return Port <p>端口</p>
                     * 
                     */
                    uint64_t GetPort() const;

                    /**
                     * 设置<p>端口</p>
                     * @param _port <p>端口</p>
                     * 
                     */
                    void SetPort(const uint64_t& _port);

                    /**
                     * 判断参数 Port 是否已赋值
                     * @return Port 是否已赋值
                     * 
                     */
                    bool PortHasBeenSet() const;

                    /**
                     * 获取<p>ES用户名</p>
                     * @return Username <p>ES用户名</p>
                     * 
                     */
                    std::string GetUsername() const;

                    /**
                     * 设置<p>ES用户名</p>
                     * @param _username <p>ES用户名</p>
                     * 
                     */
                    void SetUsername(const std::string& _username);

                    /**
                     * 判断参数 Username 是否已赋值
                     * @return Username 是否已赋值
                     * 
                     */
                    bool UsernameHasBeenSet() const;

                    /**
                     * 获取<p>ES密码</p>
                     * @return Password <p>ES密码</p>
                     * 
                     */
                    std::string GetPassword() const;

                    /**
                     * 设置<p>ES密码</p>
                     * @param _password <p>ES密码</p>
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
                     * 获取<p>ES推理模型Id</p>
                     * @return ModelId <p>ES推理模型Id</p>
                     * 
                     */
                    std::string GetModelId() const;

                    /**
                     * 设置<p>ES推理模型Id</p>
                     * @param _modelId <p>ES推理模型Id</p>
                     * 
                     */
                    void SetModelId(const std::string& _modelId);

                    /**
                     * 判断参数 ModelId 是否已赋值
                     * @return ModelId 是否已赋值
                     * 
                     */
                    bool ModelIdHasBeenSet() const;

                    /**
                     * 获取<p>ES 配置ID</p>
                     * @return ESConfigId <p>ES 配置ID</p>
                     * 
                     */
                    std::string GetESConfigId() const;

                    /**
                     * 设置<p>ES 配置ID</p>
                     * @param _eSConfigId <p>ES 配置ID</p>
                     * 
                     */
                    void SetESConfigId(const std::string& _eSConfigId);

                    /**
                     * 判断参数 ESConfigId 是否已赋值
                     * @return ESConfigId 是否已赋值
                     * 
                     */
                    bool ESConfigIdHasBeenSet() const;

                    /**
                     * 获取<p>ES 配置名称</p>
                     * @return ESConfigName <p>ES 配置名称</p>
                     * 
                     */
                    std::string GetESConfigName() const;

                    /**
                     * 设置<p>ES 配置名称</p>
                     * @param _eSConfigName <p>ES 配置名称</p>
                     * 
                     */
                    void SetESConfigName(const std::string& _eSConfigName);

                    /**
                     * 判断参数 ESConfigName 是否已赋值
                     * @return ESConfigName 是否已赋值
                     * 
                     */
                    bool ESConfigNameHasBeenSet() const;

                private:

                    /**
                     * <p>ip地址</p>
                     */
                    std::string m_host;
                    bool m_hostHasBeenSet;

                    /**
                     * <p>端口</p>
                     */
                    uint64_t m_port;
                    bool m_portHasBeenSet;

                    /**
                     * <p>ES用户名</p>
                     */
                    std::string m_username;
                    bool m_usernameHasBeenSet;

                    /**
                     * <p>ES密码</p>
                     */
                    std::string m_password;
                    bool m_passwordHasBeenSet;

                    /**
                     * <p>ES推理模型Id</p>
                     */
                    std::string m_modelId;
                    bool m_modelIdHasBeenSet;

                    /**
                     * <p>ES 配置ID</p>
                     */
                    std::string m_eSConfigId;
                    bool m_eSConfigIdHasBeenSet;

                    /**
                     * <p>ES 配置名称</p>
                     */
                    std::string m_eSConfigName;
                    bool m_eSConfigNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWESCONFIG_H_
