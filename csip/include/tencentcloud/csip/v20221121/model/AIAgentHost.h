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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTHOST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTHOST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/AIAgentAgentInfo.h>
#include <tencentcloud/csip/v20221121/model/AIAgentHostSandbox.h>
#include <tencentcloud/csip/v20221121/model/SkillHostStat.h>
#include <tencentcloud/csip/v20221121/model/AIAgentMachineInfo.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * AI Agent 主机信息
                */
                class AIAgentHost : public AbstractModel
                {
                public:
                    AIAgentHost();
                    ~AIAgentHost() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>主机 UUID</p>
                     * @return UUID <p>主机 UUID</p>
                     * 
                     */
                    std::string GetUUID() const;

                    /**
                     * 设置<p>主机 UUID</p>
                     * @param _uUID <p>主机 UUID</p>
                     * 
                     */
                    void SetUUID(const std::string& _uUID);

                    /**
                     * 判断参数 UUID 是否已赋值
                     * @return UUID 是否已赋值
                     * 
                     */
                    bool UUIDHasBeenSet() const;

                    /**
                     * 获取<p>实例 ID</p>
                     * @return InstanceID <p>实例 ID</p>
                     * 
                     */
                    std::string GetInstanceID() const;

                    /**
                     * 设置<p>实例 ID</p>
                     * @param _instanceID <p>实例 ID</p>
                     * 
                     */
                    void SetInstanceID(const std::string& _instanceID);

                    /**
                     * 判断参数 InstanceID 是否已赋值
                     * @return InstanceID 是否已赋值
                     * 
                     */
                    bool InstanceIDHasBeenSet() const;

                    /**
                     * 获取<p>实例名称</p>
                     * @return InstanceName <p>实例名称</p>
                     * 
                     */
                    std::string GetInstanceName() const;

                    /**
                     * 设置<p>实例名称</p>
                     * @param _instanceName <p>实例名称</p>
                     * 
                     */
                    void SetInstanceName(const std::string& _instanceName);

                    /**
                     * 判断参数 InstanceName 是否已赋值
                     * @return InstanceName 是否已赋值
                     * 
                     */
                    bool InstanceNameHasBeenSet() const;

                    /**
                     * 获取<p>该主机上的 AI Agent 列表</p>
                     * @return AgentList <p>该主机上的 AI Agent 列表</p>
                     * 
                     */
                    std::vector<AIAgentAgentInfo> GetAgentList() const;

                    /**
                     * 设置<p>该主机上的 AI Agent 列表</p>
                     * @param _agentList <p>该主机上的 AI Agent 列表</p>
                     * 
                     */
                    void SetAgentList(const std::vector<AIAgentAgentInfo>& _agentList);

                    /**
                     * 判断参数 AgentList 是否已赋值
                     * @return AgentList 是否已赋值
                     * 
                     */
                    bool AgentListHasBeenSet() const;

                    /**
                     * 获取<p>主机元数据风险列表，主机上任一 Agent 命中即计入</p><p>枚举值：</p><ul><li>AK_TMP：元数据可获取临时密钥</li><li>USER_DATA：元数据可获取用户数据</li></ul>
                     * @return MetadataRiskList <p>主机元数据风险列表，主机上任一 Agent 命中即计入</p><p>枚举值：</p><ul><li>AK_TMP：元数据可获取临时密钥</li><li>USER_DATA：元数据可获取用户数据</li></ul>
                     * 
                     */
                    std::vector<std::string> GetMetadataRiskList() const;

                    /**
                     * 设置<p>主机元数据风险列表，主机上任一 Agent 命中即计入</p><p>枚举值：</p><ul><li>AK_TMP：元数据可获取临时密钥</li><li>USER_DATA：元数据可获取用户数据</li></ul>
                     * @param _metadataRiskList <p>主机元数据风险列表，主机上任一 Agent 命中即计入</p><p>枚举值：</p><ul><li>AK_TMP：元数据可获取临时密钥</li><li>USER_DATA：元数据可获取用户数据</li></ul>
                     * 
                     */
                    void SetMetadataRiskList(const std::vector<std::string>& _metadataRiskList);

                    /**
                     * 判断参数 MetadataRiskList 是否已赋值
                     * @return MetadataRiskList 是否已赋值
                     * 
                     */
                    bool MetadataRiskListHasBeenSet() const;

                    /**
                     * 获取<p>首次识别时间</p>
                     * @return IdentityTimeFirst <p>首次识别时间</p>
                     * 
                     */
                    std::string GetIdentityTimeFirst() const;

                    /**
                     * 设置<p>首次识别时间</p>
                     * @param _identityTimeFirst <p>首次识别时间</p>
                     * 
                     */
                    void SetIdentityTimeFirst(const std::string& _identityTimeFirst);

                    /**
                     * 判断参数 IdentityTimeFirst 是否已赋值
                     * @return IdentityTimeFirst 是否已赋值
                     * 
                     */
                    bool IdentityTimeFirstHasBeenSet() const;

                    /**
                     * 获取<p>最近识别时间</p>
                     * @return IdentityTimeLast <p>最近识别时间</p>
                     * 
                     */
                    std::string GetIdentityTimeLast() const;

                    /**
                     * 设置<p>最近识别时间</p>
                     * @param _identityTimeLast <p>最近识别时间</p>
                     * 
                     */
                    void SetIdentityTimeLast(const std::string& _identityTimeLast);

                    /**
                     * 判断参数 IdentityTimeLast 是否已赋值
                     * @return IdentityTimeLast 是否已赋值
                     * 
                     */
                    bool IdentityTimeLastHasBeenSet() const;

                    /**
                     * 获取<p>资产识别方式</p><p>枚举值：</p><ul><li>ASSET：资产识别</li><li>NETWORK：网络识别</li></ul>
                     * @return IdentityMethod <p>资产识别方式</p><p>枚举值：</p><ul><li>ASSET：资产识别</li><li>NETWORK：网络识别</li></ul>
                     * 
                     */
                    std::string GetIdentityMethod() const;

                    /**
                     * 设置<p>资产识别方式</p><p>枚举值：</p><ul><li>ASSET：资产识别</li><li>NETWORK：网络识别</li></ul>
                     * @param _identityMethod <p>资产识别方式</p><p>枚举值：</p><ul><li>ASSET：资产识别</li><li>NETWORK：网络识别</li></ul>
                     * 
                     */
                    void SetIdentityMethod(const std::string& _identityMethod);

                    /**
                     * 判断参数 IdentityMethod 是否已赋值
                     * @return IdentityMethod 是否已赋值
                     * 
                     */
                    bool IdentityMethodHasBeenSet() const;

                    /**
                     * 获取<p>该主机的沙箱信息：流量/命令沙箱插件状态与各模块统计</p>
                     * @return SandboxStat <p>该主机的沙箱信息：流量/命令沙箱插件状态与各模块统计</p>
                     * 
                     */
                    AIAgentHostSandbox GetSandboxStat() const;

                    /**
                     * 设置<p>该主机的沙箱信息：流量/命令沙箱插件状态与各模块统计</p>
                     * @param _sandboxStat <p>该主机的沙箱信息：流量/命令沙箱插件状态与各模块统计</p>
                     * 
                     */
                    void SetSandboxStat(const AIAgentHostSandbox& _sandboxStat);

                    /**
                     * 判断参数 SandboxStat 是否已赋值
                     * @return SandboxStat 是否已赋值
                     * 
                     */
                    bool SandboxStatHasBeenSet() const;

                    /**
                     * 获取<p>该主机的技能扫描统计</p>
                     * @return SkillStat <p>该主机的技能扫描统计</p>
                     * 
                     */
                    SkillHostStat GetSkillStat() const;

                    /**
                     * 设置<p>该主机的技能扫描统计</p>
                     * @param _skillStat <p>该主机的技能扫描统计</p>
                     * 
                     */
                    void SetSkillStat(const SkillHostStat& _skillStat);

                    /**
                     * 判断参数 SkillStat 是否已赋值
                     * @return SkillStat 是否已赋值
                     * 
                     */
                    bool SkillStatHasBeenSet() const;

                    /**
                     * 获取<p>主机付费版本</p><p>枚举值：</p><ul><li>空（付费版本不可知：云主机信息缺失）</li><li>BASIC：基础版</li><li>PRO：专业版</li><li>ULTIMATE：旗舰版</li><li>CHEAP_PRO：普惠版</li></ul>
                     * @return PayStatus <p>主机付费版本</p><p>枚举值：</p><ul><li>空（付费版本不可知：云主机信息缺失）</li><li>BASIC：基础版</li><li>PRO：专业版</li><li>ULTIMATE：旗舰版</li><li>CHEAP_PRO：普惠版</li></ul>
                     * 
                     */
                    std::string GetPayStatus() const;

                    /**
                     * 设置<p>主机付费版本</p><p>枚举值：</p><ul><li>空（付费版本不可知：云主机信息缺失）</li><li>BASIC：基础版</li><li>PRO：专业版</li><li>ULTIMATE：旗舰版</li><li>CHEAP_PRO：普惠版</li></ul>
                     * @param _payStatus <p>主机付费版本</p><p>枚举值：</p><ul><li>空（付费版本不可知：云主机信息缺失）</li><li>BASIC：基础版</li><li>PRO：专业版</li><li>ULTIMATE：旗舰版</li><li>CHEAP_PRO：普惠版</li></ul>
                     * 
                     */
                    void SetPayStatus(const std::string& _payStatus);

                    /**
                     * 判断参数 PayStatus 是否已赋值
                     * @return PayStatus 是否已赋值
                     * 
                     */
                    bool PayStatusHasBeenSet() const;

                    /**
                     * 获取<p>主机基础信息，包括机器类型、IP、标签、主机唯一标识和地域</p>
                     * @return MachineInfo <p>主机基础信息，包括机器类型、IP、标签、主机唯一标识和地域</p>
                     * 
                     */
                    AIAgentMachineInfo GetMachineInfo() const;

                    /**
                     * 设置<p>主机基础信息，包括机器类型、IP、标签、主机唯一标识和地域</p>
                     * @param _machineInfo <p>主机基础信息，包括机器类型、IP、标签、主机唯一标识和地域</p>
                     * 
                     */
                    void SetMachineInfo(const AIAgentMachineInfo& _machineInfo);

                    /**
                     * 判断参数 MachineInfo 是否已赋值
                     * @return MachineInfo 是否已赋值
                     * 
                     */
                    bool MachineInfoHasBeenSet() const;

                private:

                    /**
                     * <p>主机 UUID</p>
                     */
                    std::string m_uUID;
                    bool m_uUIDHasBeenSet;

                    /**
                     * <p>实例 ID</p>
                     */
                    std::string m_instanceID;
                    bool m_instanceIDHasBeenSet;

                    /**
                     * <p>实例名称</p>
                     */
                    std::string m_instanceName;
                    bool m_instanceNameHasBeenSet;

                    /**
                     * <p>该主机上的 AI Agent 列表</p>
                     */
                    std::vector<AIAgentAgentInfo> m_agentList;
                    bool m_agentListHasBeenSet;

                    /**
                     * <p>主机元数据风险列表，主机上任一 Agent 命中即计入</p><p>枚举值：</p><ul><li>AK_TMP：元数据可获取临时密钥</li><li>USER_DATA：元数据可获取用户数据</li></ul>
                     */
                    std::vector<std::string> m_metadataRiskList;
                    bool m_metadataRiskListHasBeenSet;

                    /**
                     * <p>首次识别时间</p>
                     */
                    std::string m_identityTimeFirst;
                    bool m_identityTimeFirstHasBeenSet;

                    /**
                     * <p>最近识别时间</p>
                     */
                    std::string m_identityTimeLast;
                    bool m_identityTimeLastHasBeenSet;

                    /**
                     * <p>资产识别方式</p><p>枚举值：</p><ul><li>ASSET：资产识别</li><li>NETWORK：网络识别</li></ul>
                     */
                    std::string m_identityMethod;
                    bool m_identityMethodHasBeenSet;

                    /**
                     * <p>该主机的沙箱信息：流量/命令沙箱插件状态与各模块统计</p>
                     */
                    AIAgentHostSandbox m_sandboxStat;
                    bool m_sandboxStatHasBeenSet;

                    /**
                     * <p>该主机的技能扫描统计</p>
                     */
                    SkillHostStat m_skillStat;
                    bool m_skillStatHasBeenSet;

                    /**
                     * <p>主机付费版本</p><p>枚举值：</p><ul><li>空（付费版本不可知：云主机信息缺失）</li><li>BASIC：基础版</li><li>PRO：专业版</li><li>ULTIMATE：旗舰版</li><li>CHEAP_PRO：普惠版</li></ul>
                     */
                    std::string m_payStatus;
                    bool m_payStatusHasBeenSet;

                    /**
                     * <p>主机基础信息，包括机器类型、IP、标签、主机唯一标识和地域</p>
                     */
                    AIAgentMachineInfo m_machineInfo;
                    bool m_machineInfoHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTHOST_H_
