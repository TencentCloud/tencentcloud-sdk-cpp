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

#ifndef TENCENTCLOUD_TSF_V20180326_MODEL_CONTAINERGROUPDEPLOY_H_
#define TENCENTCLOUD_TSF_V20180326_MODEL_CONTAINERGROUPDEPLOY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tsf/v20180326/model/ProtocolPort.h>
#include <tencentcloud/tsf/v20180326/model/Env.h>
#include <tencentcloud/tsf/v20180326/model/HealthCheckSettings.h>
#include <tencentcloud/tsf/v20180326/model/TcrRepoInfo.h>
#include <tencentcloud/tsf/v20180326/model/VolumeInfo.h>
#include <tencentcloud/tsf/v20180326/model/VolumeMountInfo.h>
#include <tencentcloud/tsf/v20180326/model/WarmupSetting.h>
#include <tencentcloud/tsf/v20180326/model/GatewayConfig.h>
#include <tencentcloud/tsf/v20180326/model/GroupContainerInfo.h>
#include <tencentcloud/tsf/v20180326/model/ServiceSetting.h>
#include <tencentcloud/tsf/v20180326/model/ObservabilityConfig.h>
#include <tencentcloud/tsf/v20180326/model/ServiceGovernanceConfig.h>
#include <tencentcloud/tsf/v20180326/model/LifeCycleHook.h>


namespace TencentCloud
{
    namespace Tsf
    {
        namespace V20180326
        {
            namespace Model
            {
                /**
                * 获取部署组
                */
                class ContainerGroupDeploy : public AbstractModel
                {
                public:
                    ContainerGroupDeploy();
                    ~ContainerGroupDeploy() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>部署组id</p>
                     * @return GroupId <p>部署组id</p>
                     * 
                     */
                    std::string GetGroupId() const;

                    /**
                     * 设置<p>部署组id</p>
                     * @param _groupId <p>部署组id</p>
                     * 
                     */
                    void SetGroupId(const std::string& _groupId);

                    /**
                     * 判断参数 GroupId 是否已赋值
                     * @return GroupId 是否已赋值
                     * 
                     */
                    bool GroupIdHasBeenSet() const;

                    /**
                     * 获取<p>分组名称</p>
                     * @return GroupName <p>分组名称</p>
                     * 
                     */
                    std::string GetGroupName() const;

                    /**
                     * 设置<p>分组名称</p>
                     * @param _groupName <p>分组名称</p>
                     * 
                     */
                    void SetGroupName(const std::string& _groupName);

                    /**
                     * 判断参数 GroupName 是否已赋值
                     * @return GroupName 是否已赋值
                     * 
                     */
                    bool GroupNameHasBeenSet() const;

                    /**
                     * 获取<p>实例总数</p>
                     * @return InstanceNum <p>实例总数</p>
                     * 
                     */
                    int64_t GetInstanceNum() const;

                    /**
                     * 设置<p>实例总数</p>
                     * @param _instanceNum <p>实例总数</p>
                     * 
                     */
                    void SetInstanceNum(const int64_t& _instanceNum);

                    /**
                     * 判断参数 InstanceNum 是否已赋值
                     * @return InstanceNum 是否已赋值
                     * 
                     */
                    bool InstanceNumHasBeenSet() const;

                    /**
                     * 获取<p>已启动实例总数</p>
                     * @return CurrentNum <p>已启动实例总数</p>
                     * 
                     */
                    int64_t GetCurrentNum() const;

                    /**
                     * 设置<p>已启动实例总数</p>
                     * @param _currentNum <p>已启动实例总数</p>
                     * 
                     */
                    void SetCurrentNum(const int64_t& _currentNum);

                    /**
                     * 判断参数 CurrentNum 是否已赋值
                     * @return CurrentNum 是否已赋值
                     * 
                     */
                    bool CurrentNumHasBeenSet() const;

                    /**
                     * 获取<p>镜像server</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Server <p>镜像server</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetServer() const;

                    /**
                     * 设置<p>镜像server</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _server <p>镜像server</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetServer(const std::string& _server);

                    /**
                     * 判断参数 Server 是否已赋值
                     * @return Server 是否已赋值
                     * 
                     */
                    bool ServerHasBeenSet() const;

                    /**
                     * 获取<p>无</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Reponame <p>无</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @deprecated
                     */
                    std::string GetReponame() const;

                    /**
                     * 设置<p>无</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _reponame <p>无</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @deprecated
                     */
                    void SetReponame(const std::string& _reponame);

                    /**
                     * 判断参数 Reponame 是否已赋值
                     * @return Reponame 是否已赋值
                     * @deprecated
                     */
                    bool ReponameHasBeenSet() const;

                    /**
                     * 获取<p>镜像版本名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TagName <p>镜像版本名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTagName() const;

                    /**
                     * 设置<p>镜像版本名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tagName <p>镜像版本名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTagName(const std::string& _tagName);

                    /**
                     * 判断参数 TagName 是否已赋值
                     * @return TagName 是否已赋值
                     * 
                     */
                    bool TagNameHasBeenSet() const;

                    /**
                     * 获取<p>业务容器初始分配的 CPU 核数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CpuRequest <p>业务容器初始分配的 CPU 核数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCpuRequest() const;

                    /**
                     * 设置<p>业务容器初始分配的 CPU 核数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _cpuRequest <p>业务容器初始分配的 CPU 核数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCpuRequest(const std::string& _cpuRequest);

                    /**
                     * 判断参数 CpuRequest 是否已赋值
                     * @return CpuRequest 是否已赋值
                     * 
                     */
                    bool CpuRequestHasBeenSet() const;

                    /**
                     * 获取<p>业务容器最大分配的 CPU 核数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CpuLimit <p>业务容器最大分配的 CPU 核数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCpuLimit() const;

                    /**
                     * 设置<p>业务容器最大分配的 CPU 核数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _cpuLimit <p>业务容器最大分配的 CPU 核数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCpuLimit(const std::string& _cpuLimit);

                    /**
                     * 判断参数 CpuLimit 是否已赋值
                     * @return CpuLimit 是否已赋值
                     * 
                     */
                    bool CpuLimitHasBeenSet() const;

                    /**
                     * 获取<p>业务容器初始分配的内存 MiB 数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MemRequest <p>业务容器初始分配的内存 MiB 数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetMemRequest() const;

                    /**
                     * 设置<p>业务容器初始分配的内存 MiB 数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _memRequest <p>业务容器初始分配的内存 MiB 数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMemRequest(const std::string& _memRequest);

                    /**
                     * 判断参数 MemRequest 是否已赋值
                     * @return MemRequest 是否已赋值
                     * 
                     */
                    bool MemRequestHasBeenSet() const;

                    /**
                     * 获取<p>业务容器最大分配的内存 MiB 数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MemLimit <p>业务容器最大分配的内存 MiB 数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetMemLimit() const;

                    /**
                     * 设置<p>业务容器最大分配的内存 MiB 数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _memLimit <p>业务容器最大分配的内存 MiB 数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMemLimit(const std::string& _memLimit);

                    /**
                     * 判断参数 MemLimit 是否已赋值
                     * @return MemLimit 是否已赋值
                     * 
                     */
                    bool MemLimitHasBeenSet() const;

                    /**
                     * 获取<p>0:公网 1:集群内访问 2：NodePort</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AccessType <p>0:公网 1:集群内访问 2：NodePort</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetAccessType() const;

                    /**
                     * 设置<p>0:公网 1:集群内访问 2：NodePort</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _accessType <p>0:公网 1:集群内访问 2：NodePort</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAccessType(const int64_t& _accessType);

                    /**
                     * 判断参数 AccessType 是否已赋值
                     * @return AccessType 是否已赋值
                     * 
                     */
                    bool AccessTypeHasBeenSet() const;

                    /**
                     * 获取<p>端口映射</p>
                     * @return ProtocolPorts <p>端口映射</p>
                     * 
                     */
                    std::vector<ProtocolPort> GetProtocolPorts() const;

                    /**
                     * 设置<p>端口映射</p>
                     * @param _protocolPorts <p>端口映射</p>
                     * 
                     */
                    void SetProtocolPorts(const std::vector<ProtocolPort>& _protocolPorts);

                    /**
                     * 判断参数 ProtocolPorts 是否已赋值
                     * @return ProtocolPorts 是否已赋值
                     * 
                     */
                    bool ProtocolPortsHasBeenSet() const;

                    /**
                     * 获取<p>更新方式：0:快速更新 1:滚动更新</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UpdateType <p>更新方式：0:快速更新 1:滚动更新</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetUpdateType() const;

                    /**
                     * 设置<p>更新方式：0:快速更新 1:滚动更新</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _updateType <p>更新方式：0:快速更新 1:滚动更新</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUpdateType(const int64_t& _updateType);

                    /**
                     * 判断参数 UpdateType 是否已赋值
                     * @return UpdateType 是否已赋值
                     * 
                     */
                    bool UpdateTypeHasBeenSet() const;

                    /**
                     * 获取<p>更新间隔,单位秒</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UpdateIvl <p>更新间隔,单位秒</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetUpdateIvl() const;

                    /**
                     * 设置<p>更新间隔,单位秒</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _updateIvl <p>更新间隔,单位秒</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUpdateIvl(const int64_t& _updateIvl);

                    /**
                     * 判断参数 UpdateIvl 是否已赋值
                     * @return UpdateIvl 是否已赋值
                     * 
                     */
                    bool UpdateIvlHasBeenSet() const;

                    /**
                     * 获取<p>jvm参数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return JvmOpts <p>jvm参数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetJvmOpts() const;

                    /**
                     * 设置<p>jvm参数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _jvmOpts <p>jvm参数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetJvmOpts(const std::string& _jvmOpts);

                    /**
                     * 判断参数 JvmOpts 是否已赋值
                     * @return JvmOpts 是否已赋值
                     * 
                     */
                    bool JvmOptsHasBeenSet() const;

                    /**
                     * 获取<p>子网id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SubnetId <p>子网id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSubnetId() const;

                    /**
                     * 设置<p>子网id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _subnetId <p>子网id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSubnetId(const std::string& _subnetId);

                    /**
                     * 判断参数 SubnetId 是否已赋值
                     * @return SubnetId 是否已赋值
                     * 
                     */
                    bool SubnetIdHasBeenSet() const;

                    /**
                     * 获取<p>agent容器初始分配的 CPU 核数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AgentCpuRequest <p>agent容器初始分配的 CPU 核数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAgentCpuRequest() const;

                    /**
                     * 设置<p>agent容器初始分配的 CPU 核数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _agentCpuRequest <p>agent容器初始分配的 CPU 核数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAgentCpuRequest(const std::string& _agentCpuRequest);

                    /**
                     * 判断参数 AgentCpuRequest 是否已赋值
                     * @return AgentCpuRequest 是否已赋值
                     * 
                     */
                    bool AgentCpuRequestHasBeenSet() const;

                    /**
                     * 获取<p>agent容器最大分配的 CPU 核数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AgentCpuLimit <p>agent容器最大分配的 CPU 核数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAgentCpuLimit() const;

                    /**
                     * 设置<p>agent容器最大分配的 CPU 核数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _agentCpuLimit <p>agent容器最大分配的 CPU 核数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAgentCpuLimit(const std::string& _agentCpuLimit);

                    /**
                     * 判断参数 AgentCpuLimit 是否已赋值
                     * @return AgentCpuLimit 是否已赋值
                     * 
                     */
                    bool AgentCpuLimitHasBeenSet() const;

                    /**
                     * 获取<p>agent容器初始分配的内存 MiB 数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AgentMemRequest <p>agent容器初始分配的内存 MiB 数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAgentMemRequest() const;

                    /**
                     * 设置<p>agent容器初始分配的内存 MiB 数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _agentMemRequest <p>agent容器初始分配的内存 MiB 数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAgentMemRequest(const std::string& _agentMemRequest);

                    /**
                     * 判断参数 AgentMemRequest 是否已赋值
                     * @return AgentMemRequest 是否已赋值
                     * 
                     */
                    bool AgentMemRequestHasBeenSet() const;

                    /**
                     * 获取<p>agent容器最大分配的内存 MiB 数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AgentMemLimit <p>agent容器最大分配的内存 MiB 数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAgentMemLimit() const;

                    /**
                     * 设置<p>agent容器最大分配的内存 MiB 数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _agentMemLimit <p>agent容器最大分配的内存 MiB 数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAgentMemLimit(const std::string& _agentMemLimit);

                    /**
                     * 判断参数 AgentMemLimit 是否已赋值
                     * @return AgentMemLimit 是否已赋值
                     * 
                     */
                    bool AgentMemLimitHasBeenSet() const;

                    /**
                     * 获取<p>istioproxy容器初始分配的 CPU 核数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IstioCpuRequest <p>istioproxy容器初始分配的 CPU 核数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetIstioCpuRequest() const;

                    /**
                     * 设置<p>istioproxy容器初始分配的 CPU 核数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _istioCpuRequest <p>istioproxy容器初始分配的 CPU 核数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIstioCpuRequest(const std::string& _istioCpuRequest);

                    /**
                     * 判断参数 IstioCpuRequest 是否已赋值
                     * @return IstioCpuRequest 是否已赋值
                     * 
                     */
                    bool IstioCpuRequestHasBeenSet() const;

                    /**
                     * 获取<p>istioproxy容器最大分配的 CPU 核数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IstioCpuLimit <p>istioproxy容器最大分配的 CPU 核数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetIstioCpuLimit() const;

                    /**
                     * 设置<p>istioproxy容器最大分配的 CPU 核数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _istioCpuLimit <p>istioproxy容器最大分配的 CPU 核数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIstioCpuLimit(const std::string& _istioCpuLimit);

                    /**
                     * 判断参数 IstioCpuLimit 是否已赋值
                     * @return IstioCpuLimit 是否已赋值
                     * 
                     */
                    bool IstioCpuLimitHasBeenSet() const;

                    /**
                     * 获取<p>istioproxy容器初始分配的内存 MiB 数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IstioMemRequest <p>istioproxy容器初始分配的内存 MiB 数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetIstioMemRequest() const;

                    /**
                     * 设置<p>istioproxy容器初始分配的内存 MiB 数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _istioMemRequest <p>istioproxy容器初始分配的内存 MiB 数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIstioMemRequest(const std::string& _istioMemRequest);

                    /**
                     * 判断参数 IstioMemRequest 是否已赋值
                     * @return IstioMemRequest 是否已赋值
                     * 
                     */
                    bool IstioMemRequestHasBeenSet() const;

                    /**
                     * 获取<p>istioproxy容器最大分配的内存 MiB 数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IstioMemLimit <p>istioproxy容器最大分配的内存 MiB 数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetIstioMemLimit() const;

                    /**
                     * 设置<p>istioproxy容器最大分配的内存 MiB 数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _istioMemLimit <p>istioproxy容器最大分配的内存 MiB 数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIstioMemLimit(const std::string& _istioMemLimit);

                    /**
                     * 判断参数 IstioMemLimit 是否已赋值
                     * @return IstioMemLimit 是否已赋值
                     * 
                     */
                    bool IstioMemLimitHasBeenSet() const;

                    /**
                     * 获取<p>部署组的环境变量数组，这里没有展示 tsf 使用的环境变量，只展示了用户设置的环境变量。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Envs <p>部署组的环境变量数组，这里没有展示 tsf 使用的环境变量，只展示了用户设置的环境变量。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<Env> GetEnvs() const;

                    /**
                     * 设置<p>部署组的环境变量数组，这里没有展示 tsf 使用的环境变量，只展示了用户设置的环境变量。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _envs <p>部署组的环境变量数组，这里没有展示 tsf 使用的环境变量，只展示了用户设置的环境变量。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEnvs(const std::vector<Env>& _envs);

                    /**
                     * 判断参数 Envs 是否已赋值
                     * @return Envs 是否已赋值
                     * 
                     */
                    bool EnvsHasBeenSet() const;

                    /**
                     * 获取<p>健康检查配置信息，若不指定该参数，则默认不设置健康检查。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return HealthCheckSettings <p>健康检查配置信息，若不指定该参数，则默认不设置健康检查。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    HealthCheckSettings GetHealthCheckSettings() const;

                    /**
                     * 设置<p>健康检查配置信息，若不指定该参数，则默认不设置健康检查。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _healthCheckSettings <p>健康检查配置信息，若不指定该参数，则默认不设置健康检查。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetHealthCheckSettings(const HealthCheckSettings& _healthCheckSettings);

                    /**
                     * 判断参数 HealthCheckSettings 是否已赋值
                     * @return HealthCheckSettings 是否已赋值
                     * 
                     */
                    bool HealthCheckSettingsHasBeenSet() const;

                    /**
                     * 获取<p>是否部署Agent容器</p>
                     * @return DeployAgent <p>是否部署Agent容器</p>
                     * 
                     */
                    bool GetDeployAgent() const;

                    /**
                     * 设置<p>是否部署Agent容器</p>
                     * @param _deployAgent <p>是否部署Agent容器</p>
                     * 
                     */
                    void SetDeployAgent(const bool& _deployAgent);

                    /**
                     * 判断参数 DeployAgent 是否已赋值
                     * @return DeployAgent 是否已赋值
                     * 
                     */
                    bool DeployAgentHasBeenSet() const;

                    /**
                     * 获取<p>部署组备注</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Alias <p>部署组备注</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAlias() const;

                    /**
                     * 设置<p>部署组备注</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _alias <p>部署组备注</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAlias(const std::string& _alias);

                    /**
                     * 判断参数 Alias 是否已赋值
                     * @return Alias 是否已赋值
                     * 
                     */
                    bool AliasHasBeenSet() const;

                    /**
                     * 获取<p>是否创建 k8s service</p>
                     * @return DisableService <p>是否创建 k8s service</p>
                     * 
                     */
                    bool GetDisableService() const;

                    /**
                     * 设置<p>是否创建 k8s service</p>
                     * @param _disableService <p>是否创建 k8s service</p>
                     * 
                     */
                    void SetDisableService(const bool& _disableService);

                    /**
                     * 判断参数 DisableService 是否已赋值
                     * @return DisableService 是否已赋值
                     * 
                     */
                    bool DisableServiceHasBeenSet() const;

                    /**
                     * 获取<p>service 是否为 headless 类型</p>
                     * @return HeadlessService <p>service 是否为 headless 类型</p>
                     * 
                     */
                    bool GetHeadlessService() const;

                    /**
                     * 设置<p>service 是否为 headless 类型</p>
                     * @param _headlessService <p>service 是否为 headless 类型</p>
                     * 
                     */
                    void SetHeadlessService(const bool& _headlessService);

                    /**
                     * 判断参数 HeadlessService 是否已赋值
                     * @return HeadlessService 是否已赋值
                     * 
                     */
                    bool HeadlessServiceHasBeenSet() const;

                    /**
                     * 获取<p>TcrRepoInfo值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TcrRepoInfo <p>TcrRepoInfo值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    TcrRepoInfo GetTcrRepoInfo() const;

                    /**
                     * 设置<p>TcrRepoInfo值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tcrRepoInfo <p>TcrRepoInfo值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTcrRepoInfo(const TcrRepoInfo& _tcrRepoInfo);

                    /**
                     * 判断参数 TcrRepoInfo 是否已赋值
                     * @return TcrRepoInfo 是否已赋值
                     * 
                     */
                    bool TcrRepoInfoHasBeenSet() const;

                    /**
                     * 获取<p>数据卷信息，数组结构</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return VolumeInfos <p>数据卷信息，数组结构</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<VolumeInfo> GetVolumeInfos() const;

                    /**
                     * 设置<p>数据卷信息，数组结构</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _volumeInfos <p>数据卷信息，数组结构</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetVolumeInfos(const std::vector<VolumeInfo>& _volumeInfos);

                    /**
                     * 判断参数 VolumeInfos 是否已赋值
                     * @return VolumeInfos 是否已赋值
                     * 
                     */
                    bool VolumeInfosHasBeenSet() const;

                    /**
                     * 获取<p>数据卷挂载信息，list</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return VolumeMountInfos <p>数据卷挂载信息，list</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<VolumeMountInfo> GetVolumeMountInfos() const;

                    /**
                     * 设置<p>数据卷挂载信息，list</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _volumeMountInfos <p>数据卷挂载信息，list</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetVolumeMountInfos(const std::vector<VolumeMountInfo>& _volumeMountInfos);

                    /**
                     * 判断参数 VolumeMountInfos 是否已赋值
                     * @return VolumeMountInfos 是否已赋值
                     * 
                     */
                    bool VolumeMountInfosHasBeenSet() const;

                    /**
                     * 获取<p>KubeInjectEnable值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return KubeInjectEnable <p>KubeInjectEnable值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetKubeInjectEnable() const;

                    /**
                     * 设置<p>KubeInjectEnable值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _kubeInjectEnable <p>KubeInjectEnable值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetKubeInjectEnable(const bool& _kubeInjectEnable);

                    /**
                     * 判断参数 KubeInjectEnable 是否已赋值
                     * @return KubeInjectEnable 是否已赋值
                     * 
                     */
                    bool KubeInjectEnableHasBeenSet() const;

                    /**
                     * 获取<p>仓库类型 (person, tcr)</p>
                     * @return RepoType <p>仓库类型 (person, tcr)</p>
                     * 
                     */
                    std::string GetRepoType() const;

                    /**
                     * 设置<p>仓库类型 (person, tcr)</p>
                     * @param _repoType <p>仓库类型 (person, tcr)</p>
                     * 
                     */
                    void SetRepoType(const std::string& _repoType);

                    /**
                     * 判断参数 RepoType 是否已赋值
                     * @return RepoType 是否已赋值
                     * 
                     */
                    bool RepoTypeHasBeenSet() const;

                    /**
                     * 获取<p>预热配置设置</p>
                     * @return WarmupSetting <p>预热配置设置</p>
                     * 
                     */
                    WarmupSetting GetWarmupSetting() const;

                    /**
                     * 设置<p>预热配置设置</p>
                     * @param _warmupSetting <p>预热配置设置</p>
                     * 
                     */
                    void SetWarmupSetting(const WarmupSetting& _warmupSetting);

                    /**
                     * 判断参数 WarmupSetting 是否已赋值
                     * @return WarmupSetting 是否已赋值
                     * 
                     */
                    bool WarmupSettingHasBeenSet() const;

                    /**
                     * 获取<p>Envoy网关服务配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return GatewayConfig <p>Envoy网关服务配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    GatewayConfig GetGatewayConfig() const;

                    /**
                     * 设置<p>Envoy网关服务配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _gatewayConfig <p>Envoy网关服务配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetGatewayConfig(const GatewayConfig& _gatewayConfig);

                    /**
                     * 判断参数 GatewayConfig 是否已赋值
                     * @return GatewayConfig 是否已赋值
                     * 
                     */
                    bool GatewayConfigHasBeenSet() const;

                    /**
                     * 获取<p>容器名称</p>
                     * @return ContainerName <p>容器名称</p>
                     * 
                     */
                    std::string GetContainerName() const;

                    /**
                     * 设置<p>容器名称</p>
                     * @param _containerName <p>容器名称</p>
                     * 
                     */
                    void SetContainerName(const std::string& _containerName);

                    /**
                     * 判断参数 ContainerName 是否已赋值
                     * @return ContainerName 是否已赋值
                     * 
                     */
                    bool ContainerNameHasBeenSet() const;

                    /**
                     * 获取<p>附加容器列表</p>
                     * @return AdditionalContainerList <p>附加容器列表</p>
                     * 
                     */
                    std::vector<GroupContainerInfo> GetAdditionalContainerList() const;

                    /**
                     * 设置<p>附加容器列表</p>
                     * @param _additionalContainerList <p>附加容器列表</p>
                     * 
                     */
                    void SetAdditionalContainerList(const std::vector<GroupContainerInfo>& _additionalContainerList);

                    /**
                     * 判断参数 AdditionalContainerList 是否已赋值
                     * @return AdditionalContainerList 是否已赋值
                     * 
                     */
                    bool AdditionalContainerListHasBeenSet() const;

                    /**
                     * 获取<p>内部容器列表</p>
                     * @return InternalContainerList <p>内部容器列表</p>
                     * 
                     */
                    std::vector<GroupContainerInfo> GetInternalContainerList() const;

                    /**
                     * 设置<p>内部容器列表</p>
                     * @param _internalContainerList <p>内部容器列表</p>
                     * 
                     */
                    void SetInternalContainerList(const std::vector<GroupContainerInfo>& _internalContainerList);

                    /**
                     * 判断参数 InternalContainerList 是否已赋值
                     * @return InternalContainerList 是否已赋值
                     * 
                     */
                    bool InternalContainerListHasBeenSet() const;

                    /**
                     * 获取<p>service列表</p>
                     * @return ServiceSettingList <p>service列表</p>
                     * 
                     */
                    std::vector<ServiceSetting> GetServiceSettingList() const;

                    /**
                     * 设置<p>service列表</p>
                     * @param _serviceSettingList <p>service列表</p>
                     * 
                     */
                    void SetServiceSettingList(const std::vector<ServiceSetting>& _serviceSettingList);

                    /**
                     * 判断参数 ServiceSettingList 是否已赋值
                     * @return ServiceSettingList 是否已赋值
                     * 
                     */
                    bool ServiceSettingListHasBeenSet() const;

                    /**
                     * 获取<p>mesh版本选择</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MeshSidecarVersion <p>mesh版本选择</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetMeshSidecarVersion() const;

                    /**
                     * 设置<p>mesh版本选择</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _meshSidecarVersion <p>mesh版本选择</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMeshSidecarVersion(const std::string& _meshSidecarVersion);

                    /**
                     * 判断参数 MeshSidecarVersion 是否已赋值
                     * @return MeshSidecarVersion 是否已赋值
                     * 
                     */
                    bool MeshSidecarVersionHasBeenSet() const;

                    /**
                     * 获取<p>工作负载类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ContainerKind <p>工作负载类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetContainerKind() const;

                    /**
                     * 设置<p>工作负载类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _containerKind <p>工作负载类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetContainerKind(const std::string& _containerKind);

                    /**
                     * 判断参数 ContainerKind 是否已赋值
                     * @return ContainerKind 是否已赋值
                     * 
                     */
                    bool ContainerKindHasBeenSet() const;

                    /**
                     * 获取<p>容器平台集群 ID；空则回落为 ClusterId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CpClusterId <p>容器平台集群 ID；空则回落为 ClusterId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCpClusterId() const;

                    /**
                     * 设置<p>容器平台集群 ID；空则回落为 ClusterId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _cpClusterId <p>容器平台集群 ID；空则回落为 ClusterId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCpClusterId(const std::string& _cpClusterId);

                    /**
                     * 判断参数 CpClusterId 是否已赋值
                     * @return CpClusterId 是否已赋值
                     * 
                     */
                    bool CpClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>部署描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DeployDesc <p>部署描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDeployDesc() const;

                    /**
                     * 设置<p>部署描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _deployDesc <p>部署描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDeployDesc(const std::string& _deployDesc);

                    /**
                     * 判断参数 DeployDesc 是否已赋值
                     * @return DeployDesc 是否已赋值
                     * 
                     */
                    bool DeployDescHasBeenSet() const;

                    /**
                     * 获取<p>镜像拉取 Secret 名称列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ImagePullSecretList <p>镜像拉取 Secret 名称列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetImagePullSecretList() const;

                    /**
                     * 设置<p>镜像拉取 Secret 名称列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _imagePullSecretList <p>镜像拉取 Secret 名称列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetImagePullSecretList(const std::vector<std::string>& _imagePullSecretList);

                    /**
                     * 判断参数 ImagePullSecretList 是否已赋值
                     * @return ImagePullSecretList 是否已赋值
                     * 
                     */
                    bool ImagePullSecretListHasBeenSet() const;

                    /**
                     * 获取<p>实际使用的 K8s 命名空间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return K8sNamespaceName <p>实际使用的 K8s 命名空间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetK8sNamespaceName() const;

                    /**
                     * 设置<p>实际使用的 K8s 命名空间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _k8sNamespaceName <p>实际使用的 K8s 命名空间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetK8sNamespaceName(const std::string& _k8sNamespaceName);

                    /**
                     * 判断参数 K8sNamespaceName 是否已赋值
                     * @return K8sNamespaceName 是否已赋值
                     * 
                     */
                    bool K8sNamespaceNameHasBeenSet() const;

                    /**
                     * 获取<p>可观测配置（agent 资源、业务日志配置等）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ObservabilityConfig <p>可观测配置（agent 资源、业务日志配置等）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    ObservabilityConfig GetObservabilityConfig() const;

                    /**
                     * 设置<p>可观测配置（agent 资源、业务日志配置等）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _observabilityConfig <p>可观测配置（agent 资源、业务日志配置等）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetObservabilityConfig(const ObservabilityConfig& _observabilityConfig);

                    /**
                     * 判断参数 ObservabilityConfig 是否已赋值
                     * @return ObservabilityConfig 是否已赋值
                     * 
                     */
                    bool ObservabilityConfigHasBeenSet() const;

                    /**
                     * 获取<p>StatefulSet 滚动更新 partition</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Partition <p>StatefulSet 滚动更新 partition</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetPartition() const;

                    /**
                     * 设置<p>StatefulSet 滚动更新 partition</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _partition <p>StatefulSet 滚动更新 partition</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPartition(const int64_t& _partition);

                    /**
                     * 判断参数 Partition 是否已赋值
                     * @return Partition 是否已赋值
                     * 
                     */
                    bool PartitionHasBeenSet() const;

                    /**
                     * 获取<p>StatefulSet Pod 管理策略</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PodManagementPolicyType <p>StatefulSet Pod 管理策略</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPodManagementPolicyType() const;

                    /**
                     * 设置<p>StatefulSet Pod 管理策略</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _podManagementPolicyType <p>StatefulSet Pod 管理策略</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPodManagementPolicyType(const std::string& _podManagementPolicyType);

                    /**
                     * 判断参数 PodManagementPolicyType 是否已赋值
                     * @return PodManagementPolicyType 是否已赋值
                     * 
                     */
                    bool PodManagementPolicyTypeHasBeenSet() const;

                    /**
                     * 获取<p>DB 中镜像仓库名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return RepoNameFromDB <p>DB 中镜像仓库名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetRepoNameFromDB() const;

                    /**
                     * 设置<p>DB 中镜像仓库名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _repoNameFromDB <p>DB 中镜像仓库名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetRepoNameFromDB(const std::string& _repoNameFromDB);

                    /**
                     * 判断参数 RepoNameFromDB 是否已赋值
                     * @return RepoNameFromDB 是否已赋值
                     * 
                     */
                    bool RepoNameFromDBHasBeenSet() const;

                    /**
                     * 获取<p>Pod 重启策略</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return RestartPolicy <p>Pod 重启策略</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetRestartPolicy() const;

                    /**
                     * 设置<p>Pod 重启策略</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _restartPolicy <p>Pod 重启策略</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetRestartPolicy(const std::string& _restartPolicy);

                    /**
                     * 判断参数 RestartPolicy 是否已赋值
                     * @return RestartPolicy 是否已赋值
                     * 
                     */
                    bool RestartPolicyHasBeenSet() const;

                    /**
                     * 获取<p>容器启动参数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return RunArg <p>容器启动参数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetRunArg() const;

                    /**
                     * 设置<p>容器启动参数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _runArg <p>容器启动参数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetRunArg(const std::string& _runArg);

                    /**
                     * 判断参数 RunArg 是否已赋值
                     * @return RunArg 是否已赋值
                     * 
                     */
                    bool RunArgHasBeenSet() const;

                    /**
                     * 获取<p>容器启动命令</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return RunCommand <p>容器启动命令</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetRunCommand() const;

                    /**
                     * 设置<p>容器启动命令</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _runCommand <p>容器启动命令</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetRunCommand(const std::string& _runCommand);

                    /**
                     * 判断参数 RunCommand 是否已赋值
                     * @return RunCommand 是否已赋值
                     * 
                     */
                    bool RunCommandHasBeenSet() const;

                    /**
                     * 获取<p>服务治理配置（开关、类型、Mesh/Istio 等）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ServiceGovernanceConfig <p>服务治理配置（开关、类型、Mesh/Istio 等）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    ServiceGovernanceConfig GetServiceGovernanceConfig() const;

                    /**
                     * 设置<p>服务治理配置（开关、类型、Mesh/Istio 等）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _serviceGovernanceConfig <p>服务治理配置（开关、类型、Mesh/Istio 等）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetServiceGovernanceConfig(const ServiceGovernanceConfig& _serviceGovernanceConfig);

                    /**
                     * 判断参数 ServiceGovernanceConfig 是否已赋值
                     * @return ServiceGovernanceConfig 是否已赋值
                     * 
                     */
                    bool ServiceGovernanceConfigHasBeenSet() const;

                    /**
                     * 获取<p>是否开启静态 IP</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return StaticIpEnabled <p>是否开启静态 IP</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetStaticIpEnabled() const;

                    /**
                     * 设置<p>是否开启静态 IP</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _staticIpEnabled <p>是否开启静态 IP</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStaticIpEnabled(const bool& _staticIpEnabled);

                    /**
                     * 判断参数 StaticIpEnabled 是否已赋值
                     * @return StaticIpEnabled 是否已赋值
                     * 
                     */
                    bool StaticIpEnabledHasBeenSet() const;

                    /**
                     * 获取<p>DB 中镜像 tag</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TagNameFromDB <p>DB 中镜像 tag</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTagNameFromDB() const;

                    /**
                     * 设置<p>DB 中镜像 tag</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tagNameFromDB <p>DB 中镜像 tag</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTagNameFromDB(const std::string& _tagNameFromDB);

                    /**
                     * 判断参数 TagNameFromDB 是否已赋值
                     * @return TagNameFromDB 是否已赋值
                     * 
                     */
                    bool TagNameFromDBHasBeenSet() const;

                    /**
                     * 获取<p>TSF 内置环境变量名列表（展示用）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TsfDefaultEnvs <p>TSF 内置环境变量名列表（展示用）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetTsfDefaultEnvs() const;

                    /**
                     * 设置<p>TSF 内置环境变量名列表（展示用）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tsfDefaultEnvs <p>TSF 内置环境变量名列表（展示用）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTsfDefaultEnvs(const std::vector<std::string>& _tsfDefaultEnvs);

                    /**
                     * 判断参数 TsfDefaultEnvs 是否已赋值
                     * @return TsfDefaultEnvs 是否已赋值
                     * 
                     */
                    bool TsfDefaultEnvsHasBeenSet() const;

                    /**
                     * 获取<p>已更新实例数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UpdatedNum <p>已更新实例数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetUpdatedNum() const;

                    /**
                     * 设置<p>已更新实例数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _updatedNum <p>已更新实例数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUpdatedNum(const int64_t& _updatedNum);

                    /**
                     * 判断参数 UpdatedNum 是否已赋值
                     * @return UpdatedNum 是否已赋值
                     * 
                     */
                    bool UpdatedNumHasBeenSet() const;

                    /**
                     * 获取<p>数据卷定义列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return VolumeInfoList <p>数据卷定义列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<VolumeInfo> GetVolumeInfoList() const;

                    /**
                     * 设置<p>数据卷定义列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _volumeInfoList <p>数据卷定义列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetVolumeInfoList(const std::vector<VolumeInfo>& _volumeInfoList);

                    /**
                     * 判断参数 VolumeInfoList 是否已赋值
                     * @return VolumeInfoList 是否已赋值
                     * 
                     */
                    bool VolumeInfoListHasBeenSet() const;

                    /**
                     * 获取<p>数据卷挂载列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return VolumeMountInfoList <p>数据卷挂载列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<VolumeMountInfo> GetVolumeMountInfoList() const;

                    /**
                     * 设置<p>数据卷挂载列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _volumeMountInfoList <p>数据卷挂载列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetVolumeMountInfoList(const std::vector<VolumeMountInfo>& _volumeMountInfoList);

                    /**
                     * 判断参数 VolumeMountInfoList 是否已赋值
                     * @return VolumeMountInfoList 是否已赋值
                     * 
                     */
                    bool VolumeMountInfoListHasBeenSet() const;

                    /**
                     * 获取<p>生命周期钩子</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LifeCycleHookList <p>生命周期钩子</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<LifeCycleHook> GetLifeCycleHookList() const;

                    /**
                     * 设置<p>生命周期钩子</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _lifeCycleHookList <p>生命周期钩子</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLifeCycleHookList(const std::vector<LifeCycleHook>& _lifeCycleHookList);

                    /**
                     * 判断参数 LifeCycleHookList 是否已赋值
                     * @return LifeCycleHookList 是否已赋值
                     * 
                     */
                    bool LifeCycleHookListHasBeenSet() const;

                    /**
                     * 获取<p>是否特权容器</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PrivilegeContainerEnable <p>是否特权容器</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetPrivilegeContainerEnable() const;

                    /**
                     * 设置<p>是否特权容器</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _privilegeContainerEnable <p>是否特权容器</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPrivilegeContainerEnable(const bool& _privilegeContainerEnable);

                    /**
                     * 判断参数 PrivilegeContainerEnable 是否已赋值
                     * @return PrivilegeContainerEnable 是否已赋值
                     * 
                     */
                    bool PrivilegeContainerEnableHasBeenSet() const;

                private:

                    /**
                     * <p>部署组id</p>
                     */
                    std::string m_groupId;
                    bool m_groupIdHasBeenSet;

                    /**
                     * <p>分组名称</p>
                     */
                    std::string m_groupName;
                    bool m_groupNameHasBeenSet;

                    /**
                     * <p>实例总数</p>
                     */
                    int64_t m_instanceNum;
                    bool m_instanceNumHasBeenSet;

                    /**
                     * <p>已启动实例总数</p>
                     */
                    int64_t m_currentNum;
                    bool m_currentNumHasBeenSet;

                    /**
                     * <p>镜像server</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_server;
                    bool m_serverHasBeenSet;

                    /**
                     * <p>无</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_reponame;
                    bool m_reponameHasBeenSet;

                    /**
                     * <p>镜像版本名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tagName;
                    bool m_tagNameHasBeenSet;

                    /**
                     * <p>业务容器初始分配的 CPU 核数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_cpuRequest;
                    bool m_cpuRequestHasBeenSet;

                    /**
                     * <p>业务容器最大分配的 CPU 核数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_cpuLimit;
                    bool m_cpuLimitHasBeenSet;

                    /**
                     * <p>业务容器初始分配的内存 MiB 数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_memRequest;
                    bool m_memRequestHasBeenSet;

                    /**
                     * <p>业务容器最大分配的内存 MiB 数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_memLimit;
                    bool m_memLimitHasBeenSet;

                    /**
                     * <p>0:公网 1:集群内访问 2：NodePort</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_accessType;
                    bool m_accessTypeHasBeenSet;

                    /**
                     * <p>端口映射</p>
                     */
                    std::vector<ProtocolPort> m_protocolPorts;
                    bool m_protocolPortsHasBeenSet;

                    /**
                     * <p>更新方式：0:快速更新 1:滚动更新</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_updateType;
                    bool m_updateTypeHasBeenSet;

                    /**
                     * <p>更新间隔,单位秒</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_updateIvl;
                    bool m_updateIvlHasBeenSet;

                    /**
                     * <p>jvm参数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_jvmOpts;
                    bool m_jvmOptsHasBeenSet;

                    /**
                     * <p>子网id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_subnetId;
                    bool m_subnetIdHasBeenSet;

                    /**
                     * <p>agent容器初始分配的 CPU 核数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_agentCpuRequest;
                    bool m_agentCpuRequestHasBeenSet;

                    /**
                     * <p>agent容器最大分配的 CPU 核数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_agentCpuLimit;
                    bool m_agentCpuLimitHasBeenSet;

                    /**
                     * <p>agent容器初始分配的内存 MiB 数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_agentMemRequest;
                    bool m_agentMemRequestHasBeenSet;

                    /**
                     * <p>agent容器最大分配的内存 MiB 数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_agentMemLimit;
                    bool m_agentMemLimitHasBeenSet;

                    /**
                     * <p>istioproxy容器初始分配的 CPU 核数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_istioCpuRequest;
                    bool m_istioCpuRequestHasBeenSet;

                    /**
                     * <p>istioproxy容器最大分配的 CPU 核数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_istioCpuLimit;
                    bool m_istioCpuLimitHasBeenSet;

                    /**
                     * <p>istioproxy容器初始分配的内存 MiB 数，对应 K8S request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_istioMemRequest;
                    bool m_istioMemRequestHasBeenSet;

                    /**
                     * <p>istioproxy容器最大分配的内存 MiB 数，对应 K8S limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_istioMemLimit;
                    bool m_istioMemLimitHasBeenSet;

                    /**
                     * <p>部署组的环境变量数组，这里没有展示 tsf 使用的环境变量，只展示了用户设置的环境变量。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<Env> m_envs;
                    bool m_envsHasBeenSet;

                    /**
                     * <p>健康检查配置信息，若不指定该参数，则默认不设置健康检查。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    HealthCheckSettings m_healthCheckSettings;
                    bool m_healthCheckSettingsHasBeenSet;

                    /**
                     * <p>是否部署Agent容器</p>
                     */
                    bool m_deployAgent;
                    bool m_deployAgentHasBeenSet;

                    /**
                     * <p>部署组备注</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_alias;
                    bool m_aliasHasBeenSet;

                    /**
                     * <p>是否创建 k8s service</p>
                     */
                    bool m_disableService;
                    bool m_disableServiceHasBeenSet;

                    /**
                     * <p>service 是否为 headless 类型</p>
                     */
                    bool m_headlessService;
                    bool m_headlessServiceHasBeenSet;

                    /**
                     * <p>TcrRepoInfo值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    TcrRepoInfo m_tcrRepoInfo;
                    bool m_tcrRepoInfoHasBeenSet;

                    /**
                     * <p>数据卷信息，数组结构</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<VolumeInfo> m_volumeInfos;
                    bool m_volumeInfosHasBeenSet;

                    /**
                     * <p>数据卷挂载信息，list</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<VolumeMountInfo> m_volumeMountInfos;
                    bool m_volumeMountInfosHasBeenSet;

                    /**
                     * <p>KubeInjectEnable值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_kubeInjectEnable;
                    bool m_kubeInjectEnableHasBeenSet;

                    /**
                     * <p>仓库类型 (person, tcr)</p>
                     */
                    std::string m_repoType;
                    bool m_repoTypeHasBeenSet;

                    /**
                     * <p>预热配置设置</p>
                     */
                    WarmupSetting m_warmupSetting;
                    bool m_warmupSettingHasBeenSet;

                    /**
                     * <p>Envoy网关服务配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    GatewayConfig m_gatewayConfig;
                    bool m_gatewayConfigHasBeenSet;

                    /**
                     * <p>容器名称</p>
                     */
                    std::string m_containerName;
                    bool m_containerNameHasBeenSet;

                    /**
                     * <p>附加容器列表</p>
                     */
                    std::vector<GroupContainerInfo> m_additionalContainerList;
                    bool m_additionalContainerListHasBeenSet;

                    /**
                     * <p>内部容器列表</p>
                     */
                    std::vector<GroupContainerInfo> m_internalContainerList;
                    bool m_internalContainerListHasBeenSet;

                    /**
                     * <p>service列表</p>
                     */
                    std::vector<ServiceSetting> m_serviceSettingList;
                    bool m_serviceSettingListHasBeenSet;

                    /**
                     * <p>mesh版本选择</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_meshSidecarVersion;
                    bool m_meshSidecarVersionHasBeenSet;

                    /**
                     * <p>工作负载类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_containerKind;
                    bool m_containerKindHasBeenSet;

                    /**
                     * <p>容器平台集群 ID；空则回落为 ClusterId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_cpClusterId;
                    bool m_cpClusterIdHasBeenSet;

                    /**
                     * <p>部署描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_deployDesc;
                    bool m_deployDescHasBeenSet;

                    /**
                     * <p>镜像拉取 Secret 名称列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_imagePullSecretList;
                    bool m_imagePullSecretListHasBeenSet;

                    /**
                     * <p>实际使用的 K8s 命名空间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_k8sNamespaceName;
                    bool m_k8sNamespaceNameHasBeenSet;

                    /**
                     * <p>可观测配置（agent 资源、业务日志配置等）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    ObservabilityConfig m_observabilityConfig;
                    bool m_observabilityConfigHasBeenSet;

                    /**
                     * <p>StatefulSet 滚动更新 partition</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_partition;
                    bool m_partitionHasBeenSet;

                    /**
                     * <p>StatefulSet Pod 管理策略</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_podManagementPolicyType;
                    bool m_podManagementPolicyTypeHasBeenSet;

                    /**
                     * <p>DB 中镜像仓库名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_repoNameFromDB;
                    bool m_repoNameFromDBHasBeenSet;

                    /**
                     * <p>Pod 重启策略</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_restartPolicy;
                    bool m_restartPolicyHasBeenSet;

                    /**
                     * <p>容器启动参数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_runArg;
                    bool m_runArgHasBeenSet;

                    /**
                     * <p>容器启动命令</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_runCommand;
                    bool m_runCommandHasBeenSet;

                    /**
                     * <p>服务治理配置（开关、类型、Mesh/Istio 等）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    ServiceGovernanceConfig m_serviceGovernanceConfig;
                    bool m_serviceGovernanceConfigHasBeenSet;

                    /**
                     * <p>是否开启静态 IP</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_staticIpEnabled;
                    bool m_staticIpEnabledHasBeenSet;

                    /**
                     * <p>DB 中镜像 tag</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tagNameFromDB;
                    bool m_tagNameFromDBHasBeenSet;

                    /**
                     * <p>TSF 内置环境变量名列表（展示用）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_tsfDefaultEnvs;
                    bool m_tsfDefaultEnvsHasBeenSet;

                    /**
                     * <p>已更新实例数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_updatedNum;
                    bool m_updatedNumHasBeenSet;

                    /**
                     * <p>数据卷定义列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<VolumeInfo> m_volumeInfoList;
                    bool m_volumeInfoListHasBeenSet;

                    /**
                     * <p>数据卷挂载列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<VolumeMountInfo> m_volumeMountInfoList;
                    bool m_volumeMountInfoListHasBeenSet;

                    /**
                     * <p>生命周期钩子</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<LifeCycleHook> m_lifeCycleHookList;
                    bool m_lifeCycleHookListHasBeenSet;

                    /**
                     * <p>是否特权容器</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_privilegeContainerEnable;
                    bool m_privilegeContainerEnableHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TSF_V20180326_MODEL_CONTAINERGROUPDEPLOY_H_
