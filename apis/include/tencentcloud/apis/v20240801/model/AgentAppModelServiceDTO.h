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

#ifndef TENCENTCLOUD_APIS_V20240801_MODEL_AGENTAPPMODELSERVICEDTO_H_
#define TENCENTCLOUD_APIS_V20240801_MODEL_AGENTAPPMODELSERVICEDTO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/apis/v20240801/model/InvokeLimitConfigDTO.h>
#include <tencentcloud/apis/v20240801/model/TokenLimitConfigDTO.h>


namespace TencentCloud
{
    namespace Apis
    {
        namespace V20240801
        {
            namespace Model
            {
                /**
                * 应用绑定模型服务入参
                */
                class AgentAppModelServiceDTO : public AbstractModel
                {
                public:
                    AgentAppModelServiceDTO();
                    ~AgentAppModelServiceDTO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>模型服务ID</p>
                     * @return ID <p>模型服务ID</p>
                     * 
                     */
                    std::string GetID() const;

                    /**
                     * 设置<p>模型服务ID</p>
                     * @param _iD <p>模型服务ID</p>
                     * 
                     */
                    void SetID(const std::string& _iD);

                    /**
                     * 判断参数 ID 是否已赋值
                     * @return ID 是否已赋值
                     * 
                     */
                    bool IDHasBeenSet() const;

                    /**
                     * 获取<p>是否开启流量控制</p>
                     * @return InvokeLimitConfigStatus <p>是否开启流量控制</p>
                     * @deprecated
                     */
                    bool GetInvokeLimitConfigStatus() const;

                    /**
                     * 设置<p>是否开启流量控制</p>
                     * @param _invokeLimitConfigStatus <p>是否开启流量控制</p>
                     * @deprecated
                     */
                    void SetInvokeLimitConfigStatus(const bool& _invokeLimitConfigStatus);

                    /**
                     * 判断参数 InvokeLimitConfigStatus 是否已赋值
                     * @return InvokeLimitConfigStatus 是否已赋值
                     * @deprecated
                     */
                    bool InvokeLimitConfigStatusHasBeenSet() const;

                    /**
                     * 获取<p>流量控制</p>
                     * @return InvokeLimitConfig <p>流量控制</p>
                     * @deprecated
                     */
                    InvokeLimitConfigDTO GetInvokeLimitConfig() const;

                    /**
                     * 设置<p>流量控制</p>
                     * @param _invokeLimitConfig <p>流量控制</p>
                     * @deprecated
                     */
                    void SetInvokeLimitConfig(const InvokeLimitConfigDTO& _invokeLimitConfig);

                    /**
                     * 判断参数 InvokeLimitConfig 是否已赋值
                     * @return InvokeLimitConfig 是否已赋值
                     * @deprecated
                     */
                    bool InvokeLimitConfigHasBeenSet() const;

                    /**
                     * 获取<p>是否开启token控制</p>
                     * @return TokenLimitStatus <p>是否开启token控制</p>
                     * @deprecated
                     */
                    bool GetTokenLimitStatus() const;

                    /**
                     * 设置<p>是否开启token控制</p>
                     * @param _tokenLimitStatus <p>是否开启token控制</p>
                     * @deprecated
                     */
                    void SetTokenLimitStatus(const bool& _tokenLimitStatus);

                    /**
                     * 判断参数 TokenLimitStatus 是否已赋值
                     * @return TokenLimitStatus 是否已赋值
                     * @deprecated
                     */
                    bool TokenLimitStatusHasBeenSet() const;

                    /**
                     * 获取<p>token控制</p>
                     * @return TokenLimitConfig <p>token控制</p>
                     * @deprecated
                     */
                    TokenLimitConfigDTO GetTokenLimitConfig() const;

                    /**
                     * 设置<p>token控制</p>
                     * @param _tokenLimitConfig <p>token控制</p>
                     * @deprecated
                     */
                    void SetTokenLimitConfig(const TokenLimitConfigDTO& _tokenLimitConfig);

                    /**
                     * 判断参数 TokenLimitConfig 是否已赋值
                     * @return TokenLimitConfig 是否已赋值
                     * @deprecated
                     */
                    bool TokenLimitConfigHasBeenSet() const;

                    /**
                     * 获取<p>允许访问的模型列表</p>
                     * @return AllowedModels <p>允许访问的模型列表</p>
                     * 
                     */
                    std::vector<std::string> GetAllowedModels() const;

                    /**
                     * 设置<p>允许访问的模型列表</p>
                     * @param _allowedModels <p>允许访问的模型列表</p>
                     * 
                     */
                    void SetAllowedModels(const std::vector<std::string>& _allowedModels);

                    /**
                     * 判断参数 AllowedModels 是否已赋值
                     * @return AllowedModels 是否已赋值
                     * 
                     */
                    bool AllowedModelsHasBeenSet() const;

                    /**
                     * 获取<p>凭据ID</p>
                     * @return AgentCredentialID <p>凭据ID</p>
                     * 
                     */
                    std::string GetAgentCredentialID() const;

                    /**
                     * 设置<p>凭据ID</p>
                     * @param _agentCredentialID <p>凭据ID</p>
                     * 
                     */
                    void SetAgentCredentialID(const std::string& _agentCredentialID);

                    /**
                     * 判断参数 AgentCredentialID 是否已赋值
                     * @return AgentCredentialID 是否已赋值
                     * 
                     */
                    bool AgentCredentialIDHasBeenSet() const;

                private:

                    /**
                     * <p>模型服务ID</p>
                     */
                    std::string m_iD;
                    bool m_iDHasBeenSet;

                    /**
                     * <p>是否开启流量控制</p>
                     */
                    bool m_invokeLimitConfigStatus;
                    bool m_invokeLimitConfigStatusHasBeenSet;

                    /**
                     * <p>流量控制</p>
                     */
                    InvokeLimitConfigDTO m_invokeLimitConfig;
                    bool m_invokeLimitConfigHasBeenSet;

                    /**
                     * <p>是否开启token控制</p>
                     */
                    bool m_tokenLimitStatus;
                    bool m_tokenLimitStatusHasBeenSet;

                    /**
                     * <p>token控制</p>
                     */
                    TokenLimitConfigDTO m_tokenLimitConfig;
                    bool m_tokenLimitConfigHasBeenSet;

                    /**
                     * <p>允许访问的模型列表</p>
                     */
                    std::vector<std::string> m_allowedModels;
                    bool m_allowedModelsHasBeenSet;

                    /**
                     * <p>凭据ID</p>
                     */
                    std::string m_agentCredentialID;
                    bool m_agentCredentialIDHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_APIS_V20240801_MODEL_AGENTAPPMODELSERVICEDTO_H_
