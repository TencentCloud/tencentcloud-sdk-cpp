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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTHOSTSANDBOX_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTHOSTSANDBOX_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/SandboxHostStat.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * 主机沙箱信息：插件状态为主机级，ModuleStat 为各沙箱模块统计
                */
                class AIAgentHostSandbox : public AbstractModel
                {
                public:
                    AIAgentHostSandbox();
                    ~AIAgentHostSandbox() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>流量沙箱插件安装状态</p><p>枚举值：</p><ul><li>UNINSTALL：未安装</li><li>INSTALLING：安装中</li><li>INSTALLED：已安装</li><li>INSTALL_FAIL：安装失败</li></ul>
                     * @return TrafficPluginInstallStatus <p>流量沙箱插件安装状态</p><p>枚举值：</p><ul><li>UNINSTALL：未安装</li><li>INSTALLING：安装中</li><li>INSTALLED：已安装</li><li>INSTALL_FAIL：安装失败</li></ul>
                     * 
                     */
                    std::string GetTrafficPluginInstallStatus() const;

                    /**
                     * 设置<p>流量沙箱插件安装状态</p><p>枚举值：</p><ul><li>UNINSTALL：未安装</li><li>INSTALLING：安装中</li><li>INSTALLED：已安装</li><li>INSTALL_FAIL：安装失败</li></ul>
                     * @param _trafficPluginInstallStatus <p>流量沙箱插件安装状态</p><p>枚举值：</p><ul><li>UNINSTALL：未安装</li><li>INSTALLING：安装中</li><li>INSTALLED：已安装</li><li>INSTALL_FAIL：安装失败</li></ul>
                     * 
                     */
                    void SetTrafficPluginInstallStatus(const std::string& _trafficPluginInstallStatus);

                    /**
                     * 判断参数 TrafficPluginInstallStatus 是否已赋值
                     * @return TrafficPluginInstallStatus 是否已赋值
                     * 
                     */
                    bool TrafficPluginInstallStatusHasBeenSet() const;

                    /**
                     * 获取<p>流量沙箱插件最近活跃时间</p>
                     * @return TrafficPluginActivityTime <p>流量沙箱插件最近活跃时间</p>
                     * 
                     */
                    std::string GetTrafficPluginActivityTime() const;

                    /**
                     * 设置<p>流量沙箱插件最近活跃时间</p>
                     * @param _trafficPluginActivityTime <p>流量沙箱插件最近活跃时间</p>
                     * 
                     */
                    void SetTrafficPluginActivityTime(const std::string& _trafficPluginActivityTime);

                    /**
                     * 判断参数 TrafficPluginActivityTime 是否已赋值
                     * @return TrafficPluginActivityTime 是否已赋值
                     * 
                     */
                    bool TrafficPluginActivityTimeHasBeenSet() const;

                    /**
                     * 获取<p>流量沙箱插件细分状态，安装失败时给出具体原因</p><p>枚举值：</p><ul><li>SUCCESS：成功</li><li>NOT_SUPPORT：cgroup/netns/内核不支持</li><li>CONTAINER_NOT_FOUND：容器未找到</li><li>REQUIRE_RESTART：需重启目标进程</li><li>CA_FAILED：CA 证书安装失败</li><li>EBPF_FAILED：eBPF 挂载失败</li><li>IPTABLE_FAILED：iptables 规则安装失败</li><li>REDIRECT_FAILED：重定向器失效</li></ul>
                     * @return TrafficPluginStatus <p>流量沙箱插件细分状态，安装失败时给出具体原因</p><p>枚举值：</p><ul><li>SUCCESS：成功</li><li>NOT_SUPPORT：cgroup/netns/内核不支持</li><li>CONTAINER_NOT_FOUND：容器未找到</li><li>REQUIRE_RESTART：需重启目标进程</li><li>CA_FAILED：CA 证书安装失败</li><li>EBPF_FAILED：eBPF 挂载失败</li><li>IPTABLE_FAILED：iptables 规则安装失败</li><li>REDIRECT_FAILED：重定向器失效</li></ul>
                     * 
                     */
                    std::string GetTrafficPluginStatus() const;

                    /**
                     * 设置<p>流量沙箱插件细分状态，安装失败时给出具体原因</p><p>枚举值：</p><ul><li>SUCCESS：成功</li><li>NOT_SUPPORT：cgroup/netns/内核不支持</li><li>CONTAINER_NOT_FOUND：容器未找到</li><li>REQUIRE_RESTART：需重启目标进程</li><li>CA_FAILED：CA 证书安装失败</li><li>EBPF_FAILED：eBPF 挂载失败</li><li>IPTABLE_FAILED：iptables 规则安装失败</li><li>REDIRECT_FAILED：重定向器失效</li></ul>
                     * @param _trafficPluginStatus <p>流量沙箱插件细分状态，安装失败时给出具体原因</p><p>枚举值：</p><ul><li>SUCCESS：成功</li><li>NOT_SUPPORT：cgroup/netns/内核不支持</li><li>CONTAINER_NOT_FOUND：容器未找到</li><li>REQUIRE_RESTART：需重启目标进程</li><li>CA_FAILED：CA 证书安装失败</li><li>EBPF_FAILED：eBPF 挂载失败</li><li>IPTABLE_FAILED：iptables 规则安装失败</li><li>REDIRECT_FAILED：重定向器失效</li></ul>
                     * 
                     */
                    void SetTrafficPluginStatus(const std::string& _trafficPluginStatus);

                    /**
                     * 判断参数 TrafficPluginStatus 是否已赋值
                     * @return TrafficPluginStatus 是否已赋值
                     * 
                     */
                    bool TrafficPluginStatusHasBeenSet() const;

                    /**
                     * 获取<p>流量沙箱插件状态文案（由细分状态按请求语言生成）</p>
                     * @return TrafficPluginMessage <p>流量沙箱插件状态文案（由细分状态按请求语言生成）</p>
                     * 
                     */
                    std::string GetTrafficPluginMessage() const;

                    /**
                     * 设置<p>流量沙箱插件状态文案（由细分状态按请求语言生成）</p>
                     * @param _trafficPluginMessage <p>流量沙箱插件状态文案（由细分状态按请求语言生成）</p>
                     * 
                     */
                    void SetTrafficPluginMessage(const std::string& _trafficPluginMessage);

                    /**
                     * 判断参数 TrafficPluginMessage 是否已赋值
                     * @return TrafficPluginMessage 是否已赋值
                     * 
                     */
                    bool TrafficPluginMessageHasBeenSet() const;

                    /**
                     * 获取<p>命令沙箱插件安装状态</p><p>枚举值：</p><ul><li>UNINSTALL：未安装</li><li>INSTALLING：安装中</li><li>INSTALLED：已安装</li><li>INSTALL_FAIL：安装失败</li></ul>
                     * @return CommandPluginInstallStatus <p>命令沙箱插件安装状态</p><p>枚举值：</p><ul><li>UNINSTALL：未安装</li><li>INSTALLING：安装中</li><li>INSTALLED：已安装</li><li>INSTALL_FAIL：安装失败</li></ul>
                     * 
                     */
                    std::string GetCommandPluginInstallStatus() const;

                    /**
                     * 设置<p>命令沙箱插件安装状态</p><p>枚举值：</p><ul><li>UNINSTALL：未安装</li><li>INSTALLING：安装中</li><li>INSTALLED：已安装</li><li>INSTALL_FAIL：安装失败</li></ul>
                     * @param _commandPluginInstallStatus <p>命令沙箱插件安装状态</p><p>枚举值：</p><ul><li>UNINSTALL：未安装</li><li>INSTALLING：安装中</li><li>INSTALLED：已安装</li><li>INSTALL_FAIL：安装失败</li></ul>
                     * 
                     */
                    void SetCommandPluginInstallStatus(const std::string& _commandPluginInstallStatus);

                    /**
                     * 判断参数 CommandPluginInstallStatus 是否已赋值
                     * @return CommandPluginInstallStatus 是否已赋值
                     * 
                     */
                    bool CommandPluginInstallStatusHasBeenSet() const;

                    /**
                     * 获取<p>流量沙箱自动 hook 开关，true：开启，false：关闭</p>
                     * @return AutoHookEnable <p>流量沙箱自动 hook 开关，true：开启，false：关闭</p>
                     * 
                     */
                    bool GetAutoHookEnable() const;

                    /**
                     * 设置<p>流量沙箱自动 hook 开关，true：开启，false：关闭</p>
                     * @param _autoHookEnable <p>流量沙箱自动 hook 开关，true：开启，false：关闭</p>
                     * 
                     */
                    void SetAutoHookEnable(const bool& _autoHookEnable);

                    /**
                     * 判断参数 AutoHookEnable 是否已赋值
                     * @return AutoHookEnable 是否已赋值
                     * 
                     */
                    bool AutoHookEnableHasBeenSet() const;

                    /**
                     * 获取<p>各沙箱模块统计（ACL/DLP/LLM_AUDIT）</p>
                     * @return ModuleStat <p>各沙箱模块统计（ACL/DLP/LLM_AUDIT）</p>
                     * 
                     */
                    std::vector<SandboxHostStat> GetModuleStat() const;

                    /**
                     * 设置<p>各沙箱模块统计（ACL/DLP/LLM_AUDIT）</p>
                     * @param _moduleStat <p>各沙箱模块统计（ACL/DLP/LLM_AUDIT）</p>
                     * 
                     */
                    void SetModuleStat(const std::vector<SandboxHostStat>& _moduleStat);

                    /**
                     * 判断参数 ModuleStat 是否已赋值
                     * @return ModuleStat 是否已赋值
                     * 
                     */
                    bool ModuleStatHasBeenSet() const;

                private:

                    /**
                     * <p>流量沙箱插件安装状态</p><p>枚举值：</p><ul><li>UNINSTALL：未安装</li><li>INSTALLING：安装中</li><li>INSTALLED：已安装</li><li>INSTALL_FAIL：安装失败</li></ul>
                     */
                    std::string m_trafficPluginInstallStatus;
                    bool m_trafficPluginInstallStatusHasBeenSet;

                    /**
                     * <p>流量沙箱插件最近活跃时间</p>
                     */
                    std::string m_trafficPluginActivityTime;
                    bool m_trafficPluginActivityTimeHasBeenSet;

                    /**
                     * <p>流量沙箱插件细分状态，安装失败时给出具体原因</p><p>枚举值：</p><ul><li>SUCCESS：成功</li><li>NOT_SUPPORT：cgroup/netns/内核不支持</li><li>CONTAINER_NOT_FOUND：容器未找到</li><li>REQUIRE_RESTART：需重启目标进程</li><li>CA_FAILED：CA 证书安装失败</li><li>EBPF_FAILED：eBPF 挂载失败</li><li>IPTABLE_FAILED：iptables 规则安装失败</li><li>REDIRECT_FAILED：重定向器失效</li></ul>
                     */
                    std::string m_trafficPluginStatus;
                    bool m_trafficPluginStatusHasBeenSet;

                    /**
                     * <p>流量沙箱插件状态文案（由细分状态按请求语言生成）</p>
                     */
                    std::string m_trafficPluginMessage;
                    bool m_trafficPluginMessageHasBeenSet;

                    /**
                     * <p>命令沙箱插件安装状态</p><p>枚举值：</p><ul><li>UNINSTALL：未安装</li><li>INSTALLING：安装中</li><li>INSTALLED：已安装</li><li>INSTALL_FAIL：安装失败</li></ul>
                     */
                    std::string m_commandPluginInstallStatus;
                    bool m_commandPluginInstallStatusHasBeenSet;

                    /**
                     * <p>流量沙箱自动 hook 开关，true：开启，false：关闭</p>
                     */
                    bool m_autoHookEnable;
                    bool m_autoHookEnableHasBeenSet;

                    /**
                     * <p>各沙箱模块统计（ACL/DLP/LLM_AUDIT）</p>
                     */
                    std::vector<SandboxHostStat> m_moduleStat;
                    bool m_moduleStatHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_AIAGENTHOSTSANDBOX_H_
