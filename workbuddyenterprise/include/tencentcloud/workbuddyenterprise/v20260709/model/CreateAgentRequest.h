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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CREATEAGENTREQUEST_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CREATEAGENTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/ConnectorRefInput.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CapabilityIntro.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * CreateAgent请求参数结构体
                */
                class CreateAgentRequest : public AbstractModel
                {
                public:
                    CreateAgentRequest();
                    ~CreateAgentRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Agent 名称</p>
                     * @return AgentName <p>Agent 名称</p>
                     * 
                     */
                    std::string GetAgentName() const;

                    /**
                     * 设置<p>Agent 名称</p>
                     * @param _agentName <p>Agent 名称</p>
                     * 
                     */
                    void SetAgentName(const std::string& _agentName);

                    /**
                     * 判断参数 AgentName 是否已赋值
                     * @return AgentName 是否已赋值
                     * 
                     */
                    bool AgentNameHasBeenSet() const;

                    /**
                     * 获取<p>Agent 描述</p>
                     * @return Description <p>Agent 描述</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Agent 描述</p>
                     * @param _description <p>Agent 描述</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>头像 URL</p>
                     * @return AvatarUrl <p>头像 URL</p>
                     * 
                     */
                    std::string GetAvatarUrl() const;

                    /**
                     * 设置<p>头像 URL</p>
                     * @param _avatarUrl <p>头像 URL</p>
                     * 
                     */
                    void SetAvatarUrl(const std::string& _avatarUrl);

                    /**
                     * 判断参数 AvatarUrl 是否已赋值
                     * @return AvatarUrl 是否已赋值
                     * 
                     */
                    bool AvatarUrlHasBeenSet() const;

                    /**
                     * 获取<p>模型标识</p>
                     * @return Model <p>模型标识</p>
                     * 
                     */
                    std::string GetModel() const;

                    /**
                     * 设置<p>模型标识</p>
                     * @param _model <p>模型标识</p>
                     * 
                     */
                    void SetModel(const std::string& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取<p>Manifest v2.0 原文（JSON 字符串），作为 default 版本初始内容。ConnectorSet 非空时 Manifest 不可为空，否则返回 InvalidParameter</p>
                     * @return Manifest <p>Manifest v2.0 原文（JSON 字符串），作为 default 版本初始内容。ConnectorSet 非空时 Manifest 不可为空，否则返回 InvalidParameter</p>
                     * 
                     */
                    std::string GetManifest() const;

                    /**
                     * 设置<p>Manifest v2.0 原文（JSON 字符串），作为 default 版本初始内容。ConnectorSet 非空时 Manifest 不可为空，否则返回 InvalidParameter</p>
                     * @param _manifest <p>Manifest v2.0 原文（JSON 字符串），作为 default 版本初始内容。ConnectorSet 非空时 Manifest 不可为空，否则返回 InvalidParameter</p>
                     * 
                     */
                    void SetManifest(const std::string& _manifest);

                    /**
                     * 判断参数 Manifest 是否已赋值
                     * @return Manifest 是否已赋值
                     * 
                     */
                    bool ManifestHasBeenSet() const;

                    /**
                     * 获取<p>该 Agent 最终绑定的连接器集合（全量覆盖语义）：缺省 = 不绑定连接器；非空 = 物化为 manifest v2 mcp_servers 网关条目。ConnectorSet 非空时 Manifest 不可为空，否则返回 InvalidParameter</p>
                     * @return ConnectorSet <p>该 Agent 最终绑定的连接器集合（全量覆盖语义）：缺省 = 不绑定连接器；非空 = 物化为 manifest v2 mcp_servers 网关条目。ConnectorSet 非空时 Manifest 不可为空，否则返回 InvalidParameter</p>
                     * 
                     */
                    std::vector<ConnectorRefInput> GetConnectorSet() const;

                    /**
                     * 设置<p>该 Agent 最终绑定的连接器集合（全量覆盖语义）：缺省 = 不绑定连接器；非空 = 物化为 manifest v2 mcp_servers 网关条目。ConnectorSet 非空时 Manifest 不可为空，否则返回 InvalidParameter</p>
                     * @param _connectorSet <p>该 Agent 最终绑定的连接器集合（全量覆盖语义）：缺省 = 不绑定连接器；非空 = 物化为 manifest v2 mcp_servers 网关条目。ConnectorSet 非空时 Manifest 不可为空，否则返回 InvalidParameter</p>
                     * 
                     */
                    void SetConnectorSet(const std::vector<ConnectorRefInput>& _connectorSet);

                    /**
                     * 判断参数 ConnectorSet 是否已赋值
                     * @return ConnectorSet 是否已赋值
                     * 
                     */
                    bool ConnectorSetHasBeenSet() const;

                    /**
                     * 获取<p>绑定的 OneID 企业账号 ID。非空时必须是当前主账号已在企业授权表（t_managed_agent_enterprise_authorization）中授权的租户，否则返回 UnauthorizedOperation.AccountNotAuthorized。绑定后不可修改。TrimSpace 后长度 1~64 字符</p>
                     * @return AccountId <p>绑定的 OneID 企业账号 ID。非空时必须是当前主账号已在企业授权表（t_managed_agent_enterprise_authorization）中授权的租户，否则返回 UnauthorizedOperation.AccountNotAuthorized。绑定后不可修改。TrimSpace 后长度 1~64 字符</p>
                     * 
                     */
                    std::string GetAccountId() const;

                    /**
                     * 设置<p>绑定的 OneID 企业账号 ID。非空时必须是当前主账号已在企业授权表（t_managed_agent_enterprise_authorization）中授权的租户，否则返回 UnauthorizedOperation.AccountNotAuthorized。绑定后不可修改。TrimSpace 后长度 1~64 字符</p>
                     * @param _accountId <p>绑定的 OneID 企业账号 ID。非空时必须是当前主账号已在企业授权表（t_managed_agent_enterprise_authorization）中授权的租户，否则返回 UnauthorizedOperation.AccountNotAuthorized。绑定后不可修改。TrimSpace 后长度 1~64 字符</p>
                     * 
                     */
                    void SetAccountId(const std::string& _accountId);

                    /**
                     * 判断参数 AccountId 是否已赋值
                     * @return AccountId 是否已赋值
                     * 
                     */
                    bool AccountIdHasBeenSet() const;

                    /**
                     * 获取<p>记忆开关</p>
                     * @return MemoryEnabled <p>记忆开关</p>
                     * 
                     */
                    bool GetMemoryEnabled() const;

                    /**
                     * 设置<p>记忆开关</p>
                     * @param _memoryEnabled <p>记忆开关</p>
                     * 
                     */
                    void SetMemoryEnabled(const bool& _memoryEnabled);

                    /**
                     * 判断参数 MemoryEnabled 是否已赋值
                     * @return MemoryEnabled 是否已赋值
                     * 
                     */
                    bool MemoryEnabledHasBeenSet() const;

                    /**
                     * 获取<p>能力介绍（Agent 级属性，不跟版本）。结构为有序块数组 {Blocks:[...]}；缺省 / null / Blocks 为空数组 = 未配置，读侧回退 Description。最多 8 块、图片块 ≤6、视频块 ≤1、序列化后 ≤32 KB；图片/视频地址必须是 DescribeUploadCredential（Kind=PUBLIC）返回的 PublicUrl 前缀下的 http(s) 地址，否则返回 InvalidParameter.CapabilityIntro</p>
                     * @return CapabilityIntro <p>能力介绍（Agent 级属性，不跟版本）。结构为有序块数组 {Blocks:[...]}；缺省 / null / Blocks 为空数组 = 未配置，读侧回退 Description。最多 8 块、图片块 ≤6、视频块 ≤1、序列化后 ≤32 KB；图片/视频地址必须是 DescribeUploadCredential（Kind=PUBLIC）返回的 PublicUrl 前缀下的 http(s) 地址，否则返回 InvalidParameter.CapabilityIntro</p>
                     * 
                     */
                    CapabilityIntro GetCapabilityIntro() const;

                    /**
                     * 设置<p>能力介绍（Agent 级属性，不跟版本）。结构为有序块数组 {Blocks:[...]}；缺省 / null / Blocks 为空数组 = 未配置，读侧回退 Description。最多 8 块、图片块 ≤6、视频块 ≤1、序列化后 ≤32 KB；图片/视频地址必须是 DescribeUploadCredential（Kind=PUBLIC）返回的 PublicUrl 前缀下的 http(s) 地址，否则返回 InvalidParameter.CapabilityIntro</p>
                     * @param _capabilityIntro <p>能力介绍（Agent 级属性，不跟版本）。结构为有序块数组 {Blocks:[...]}；缺省 / null / Blocks 为空数组 = 未配置，读侧回退 Description。最多 8 块、图片块 ≤6、视频块 ≤1、序列化后 ≤32 KB；图片/视频地址必须是 DescribeUploadCredential（Kind=PUBLIC）返回的 PublicUrl 前缀下的 http(s) 地址，否则返回 InvalidParameter.CapabilityIntro</p>
                     * 
                     */
                    void SetCapabilityIntro(const CapabilityIntro& _capabilityIntro);

                    /**
                     * 判断参数 CapabilityIntro 是否已赋值
                     * @return CapabilityIntro 是否已赋值
                     * 
                     */
                    bool CapabilityIntroHasBeenSet() const;

                private:

                    /**
                     * <p>Agent 名称</p>
                     */
                    std::string m_agentName;
                    bool m_agentNameHasBeenSet;

                    /**
                     * <p>Agent 描述</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>头像 URL</p>
                     */
                    std::string m_avatarUrl;
                    bool m_avatarUrlHasBeenSet;

                    /**
                     * <p>模型标识</p>
                     */
                    std::string m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * <p>Manifest v2.0 原文（JSON 字符串），作为 default 版本初始内容。ConnectorSet 非空时 Manifest 不可为空，否则返回 InvalidParameter</p>
                     */
                    std::string m_manifest;
                    bool m_manifestHasBeenSet;

                    /**
                     * <p>该 Agent 最终绑定的连接器集合（全量覆盖语义）：缺省 = 不绑定连接器；非空 = 物化为 manifest v2 mcp_servers 网关条目。ConnectorSet 非空时 Manifest 不可为空，否则返回 InvalidParameter</p>
                     */
                    std::vector<ConnectorRefInput> m_connectorSet;
                    bool m_connectorSetHasBeenSet;

                    /**
                     * <p>绑定的 OneID 企业账号 ID。非空时必须是当前主账号已在企业授权表（t_managed_agent_enterprise_authorization）中授权的租户，否则返回 UnauthorizedOperation.AccountNotAuthorized。绑定后不可修改。TrimSpace 后长度 1~64 字符</p>
                     */
                    std::string m_accountId;
                    bool m_accountIdHasBeenSet;

                    /**
                     * <p>记忆开关</p>
                     */
                    bool m_memoryEnabled;
                    bool m_memoryEnabledHasBeenSet;

                    /**
                     * <p>能力介绍（Agent 级属性，不跟版本）。结构为有序块数组 {Blocks:[...]}；缺省 / null / Blocks 为空数组 = 未配置，读侧回退 Description。最多 8 块、图片块 ≤6、视频块 ≤1、序列化后 ≤32 KB；图片/视频地址必须是 DescribeUploadCredential（Kind=PUBLIC）返回的 PublicUrl 前缀下的 http(s) 地址，否则返回 InvalidParameter.CapabilityIntro</p>
                     */
                    CapabilityIntro m_capabilityIntro;
                    bool m_capabilityIntroHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CREATEAGENTREQUEST_H_
