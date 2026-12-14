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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTMACHINEINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTMACHINEINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/MiniTagItem.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * 主机基础信息，包括机器类型、IP、标签、主机唯一标识和地域
                */
                class AIAgentMachineInfo : public AbstractModel
                {
                public:
                    AIAgentMachineInfo();
                    ~AIAgentMachineInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>机器所属专区类型</p><p>枚举值：</p><ul><li>CVM：云服务器</li><li>BM：黑石</li><li>ECM：边缘计算</li><li>LH：轻量应用服务器</li><li>EKS-NATIVE：TKE原生节点</li><li>Other：混合云专区</li></ul>
                     * @return MachineType <p>机器所属专区类型</p><p>枚举值：</p><ul><li>CVM：云服务器</li><li>BM：黑石</li><li>ECM：边缘计算</li><li>LH：轻量应用服务器</li><li>EKS-NATIVE：TKE原生节点</li><li>Other：混合云专区</li></ul>
                     * 
                     */
                    std::string GetMachineType() const;

                    /**
                     * 设置<p>机器所属专区类型</p><p>枚举值：</p><ul><li>CVM：云服务器</li><li>BM：黑石</li><li>ECM：边缘计算</li><li>LH：轻量应用服务器</li><li>EKS-NATIVE：TKE原生节点</li><li>Other：混合云专区</li></ul>
                     * @param _machineType <p>机器所属专区类型</p><p>枚举值：</p><ul><li>CVM：云服务器</li><li>BM：黑石</li><li>ECM：边缘计算</li><li>LH：轻量应用服务器</li><li>EKS-NATIVE：TKE原生节点</li><li>Other：混合云专区</li></ul>
                     * 
                     */
                    void SetMachineType(const std::string& _machineType);

                    /**
                     * 判断参数 MachineType 是否已赋值
                     * @return MachineType 是否已赋值
                     * 
                     */
                    bool MachineTypeHasBeenSet() const;

                    /**
                     * 获取<p>主机 agent 状态</p><p>枚举值：</p><ul><li>在线： ONLINE</li><li>离线： OFFLINE</li><li>未安装： UNINSTALL</li></ul>
                     * @return AgentStatus <p>主机 agent 状态</p><p>枚举值：</p><ul><li>在线： ONLINE</li><li>离线： OFFLINE</li><li>未安装： UNINSTALL</li></ul>
                     * 
                     */
                    std::string GetAgentStatus() const;

                    /**
                     * 设置<p>主机 agent 状态</p><p>枚举值：</p><ul><li>在线： ONLINE</li><li>离线： OFFLINE</li><li>未安装： UNINSTALL</li></ul>
                     * @param _agentStatus <p>主机 agent 状态</p><p>枚举值：</p><ul><li>在线： ONLINE</li><li>离线： OFFLINE</li><li>未安装： UNINSTALL</li></ul>
                     * 
                     */
                    void SetAgentStatus(const std::string& _agentStatus);

                    /**
                     * 判断参数 AgentStatus 是否已赋值
                     * @return AgentStatus 是否已赋值
                     * 
                     */
                    bool AgentStatusHasBeenSet() const;

                    /**
                     * 获取<p>公网 IP</p>
                     * @return WanIP <p>公网 IP</p>
                     * 
                     */
                    std::string GetWanIP() const;

                    /**
                     * 设置<p>公网 IP</p>
                     * @param _wanIP <p>公网 IP</p>
                     * 
                     */
                    void SetWanIP(const std::string& _wanIP);

                    /**
                     * 判断参数 WanIP 是否已赋值
                     * @return WanIP 是否已赋值
                     * 
                     */
                    bool WanIPHasBeenSet() const;

                    /**
                     * 获取<p>内网 IP</p>
                     * @return PrivateIP <p>内网 IP</p>
                     * 
                     */
                    std::string GetPrivateIP() const;

                    /**
                     * 设置<p>内网 IP</p>
                     * @param _privateIP <p>内网 IP</p>
                     * 
                     */
                    void SetPrivateIP(const std::string& _privateIP);

                    /**
                     * 判断参数 PrivateIP 是否已赋值
                     * @return PrivateIP 是否已赋值
                     * 
                     */
                    bool PrivateIPHasBeenSet() const;

                    /**
                     * 获取<p>资产标签列表，包含标签 ID、键值、中英文名称和颜色</p>
                     * @return TagItems <p>资产标签列表，包含标签 ID、键值、中英文名称和颜色</p>
                     * 
                     */
                    std::vector<MiniTagItem> GetTagItems() const;

                    /**
                     * 设置<p>资产标签列表，包含标签 ID、键值、中英文名称和颜色</p>
                     * @param _tagItems <p>资产标签列表，包含标签 ID、键值、中英文名称和颜色</p>
                     * 
                     */
                    void SetTagItems(const std::vector<MiniTagItem>& _tagItems);

                    /**
                     * 判断参数 TagItems 是否已赋值
                     * @return TagItems 是否已赋值
                     * 
                     */
                    bool TagItemsHasBeenSet() const;

                    /**
                     * 获取<p>云主机唯一标识</p>
                     * @return Quuid <p>云主机唯一标识</p>
                     * 
                     */
                    std::string GetQuuid() const;

                    /**
                     * 设置<p>云主机唯一标识</p>
                     * @param _quuid <p>云主机唯一标识</p>
                     * 
                     */
                    void SetQuuid(const std::string& _quuid);

                    /**
                     * 判断参数 Quuid 是否已赋值
                     * @return Quuid 是否已赋值
                     * 
                     */
                    bool QuuidHasBeenSet() const;

                    /**
                     * 获取<p>地域数字 ID</p>
                     * @return RegionId <p>地域数字 ID</p>
                     * 
                     */
                    int64_t GetRegionId() const;

                    /**
                     * 设置<p>地域数字 ID</p>
                     * @param _regionId <p>地域数字 ID</p>
                     * 
                     */
                    void SetRegionId(const int64_t& _regionId);

                    /**
                     * 判断参数 RegionId 是否已赋值
                     * @return RegionId 是否已赋值
                     * 
                     */
                    bool RegionIdHasBeenSet() const;

                private:

                    /**
                     * <p>机器所属专区类型</p><p>枚举值：</p><ul><li>CVM：云服务器</li><li>BM：黑石</li><li>ECM：边缘计算</li><li>LH：轻量应用服务器</li><li>EKS-NATIVE：TKE原生节点</li><li>Other：混合云专区</li></ul>
                     */
                    std::string m_machineType;
                    bool m_machineTypeHasBeenSet;

                    /**
                     * <p>主机 agent 状态</p><p>枚举值：</p><ul><li>在线： ONLINE</li><li>离线： OFFLINE</li><li>未安装： UNINSTALL</li></ul>
                     */
                    std::string m_agentStatus;
                    bool m_agentStatusHasBeenSet;

                    /**
                     * <p>公网 IP</p>
                     */
                    std::string m_wanIP;
                    bool m_wanIPHasBeenSet;

                    /**
                     * <p>内网 IP</p>
                     */
                    std::string m_privateIP;
                    bool m_privateIPHasBeenSet;

                    /**
                     * <p>资产标签列表，包含标签 ID、键值、中英文名称和颜色</p>
                     */
                    std::vector<MiniTagItem> m_tagItems;
                    bool m_tagItemsHasBeenSet;

                    /**
                     * <p>云主机唯一标识</p>
                     */
                    std::string m_quuid;
                    bool m_quuidHasBeenSet;

                    /**
                     * <p>地域数字 ID</p>
                     */
                    int64_t m_regionId;
                    bool m_regionIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTMACHINEINFO_H_
