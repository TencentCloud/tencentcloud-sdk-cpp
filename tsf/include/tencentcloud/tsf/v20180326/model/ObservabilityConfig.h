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

#ifndef TENCENTCLOUD_TSF_V20180326_MODEL_OBSERVABILITYCONFIG_H_
#define TENCENTCLOUD_TSF_V20180326_MODEL_OBSERVABILITYCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tsf/v20180326/model/Env.h>
#include <tencentcloud/tsf/v20180326/model/VolumeMountInfo.h>


namespace TencentCloud
{
    namespace Tsf
    {
        namespace V20180326
        {
            namespace Model
            {
                /**
                * 可观测配置（agent 资源、业务日志配置等）
                */
                class ObservabilityConfig : public AbstractModel
                {
                public:
                    ObservabilityConfig();
                    ~ObservabilityConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>业务日志配置 ID 列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BusinessLogConfigIdList <p>业务日志配置 ID 列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetBusinessLogConfigIdList() const;

                    /**
                     * 设置<p>业务日志配置 ID 列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _businessLogConfigIdList <p>业务日志配置 ID 列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBusinessLogConfigIdList(const std::vector<std::string>& _businessLogConfigIdList);

                    /**
                     * 判断参数 BusinessLogConfigIdList 是否已赋值
                     * @return BusinessLogConfigIdList 是否已赋值
                     * 
                     */
                    bool BusinessLogConfigIdListHasBeenSet() const;

                    /**
                     * 获取<p>业务日志投递配置 ID 列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BusinessLogDeliveryConfigIdList <p>业务日志投递配置 ID 列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetBusinessLogDeliveryConfigIdList() const;

                    /**
                     * 设置<p>业务日志投递配置 ID 列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _businessLogDeliveryConfigIdList <p>业务日志投递配置 ID 列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBusinessLogDeliveryConfigIdList(const std::vector<std::string>& _businessLogDeliveryConfigIdList);

                    /**
                     * 判断参数 BusinessLogDeliveryConfigIdList 是否已赋值
                     * @return BusinessLogDeliveryConfigIdList 是否已赋值
                     * 
                     */
                    bool BusinessLogDeliveryConfigIdListHasBeenSet() const;

                    /**
                     * 获取<p>Agent 容器 CPU request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AgentCpuRequest <p>Agent 容器 CPU request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAgentCpuRequest() const;

                    /**
                     * 设置<p>Agent 容器 CPU request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _agentCpuRequest <p>Agent 容器 CPU request</p>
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
                     * 获取<p>Agent 容器 CPU limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AgentCpuLimit <p>Agent 容器 CPU limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAgentCpuLimit() const;

                    /**
                     * 设置<p>Agent 容器 CPU limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _agentCpuLimit <p>Agent 容器 CPU limit</p>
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
                     * 获取<p>Agent 容器内存 request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AgentMemRequest <p>Agent 容器内存 request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAgentMemRequest() const;

                    /**
                     * 设置<p>Agent 容器内存 request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _agentMemRequest <p>Agent 容器内存 request</p>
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
                     * 获取<p>Agent 容器内存 limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AgentMemLimit <p>Agent 容器内存 limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAgentMemLimit() const;

                    /**
                     * 设置<p>Agent 容器内存 limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _agentMemLimit <p>Agent 容器内存 limit</p>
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
                     * 获取<p>Agent 完整镜像地址（CDI/部署侧填充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return FullImagePath <p>Agent 完整镜像地址（CDI/部署侧填充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetFullImagePath() const;

                    /**
                     * 设置<p>Agent 完整镜像地址（CDI/部署侧填充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _fullImagePath <p>Agent 完整镜像地址（CDI/部署侧填充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetFullImagePath(const std::string& _fullImagePath);

                    /**
                     * 判断参数 FullImagePath 是否已赋值
                     * @return FullImagePath 是否已赋值
                     * 
                     */
                    bool FullImagePathHasBeenSet() const;

                    /**
                     * 获取<p>Agent 容器名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ContainerName <p>Agent 容器名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetContainerName() const;

                    /**
                     * 设置<p>Agent 容器名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _containerName <p>Agent 容器名</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>Agent 全量环境变量（含平台内置）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AllEnvs <p>Agent 全量环境变量（含平台内置）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<Env> GetAllEnvs() const;

                    /**
                     * 设置<p>Agent 全量环境变量（含平台内置）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _allEnvs <p>Agent 全量环境变量（含平台内置）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAllEnvs(const std::vector<Env>& _allEnvs);

                    /**
                     * 判断参数 AllEnvs 是否已赋值
                     * @return AllEnvs 是否已赋值
                     * 
                     */
                    bool AllEnvsHasBeenSet() const;

                    /**
                     * 获取<p>Agent 全量挂载</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AllVolumeMountInfos <p>Agent 全量挂载</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<VolumeMountInfo> GetAllVolumeMountInfos() const;

                    /**
                     * 设置<p>Agent 全量挂载</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _allVolumeMountInfos <p>Agent 全量挂载</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAllVolumeMountInfos(const std::vector<VolumeMountInfo>& _allVolumeMountInfos);

                    /**
                     * 判断参数 AllVolumeMountInfos 是否已赋值
                     * @return AllVolumeMountInfos 是否已赋值
                     * 
                     */
                    bool AllVolumeMountInfosHasBeenSet() const;

                    /**
                     * 获取<p>是否开启可观测</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EnableTelemetry <p>是否开启可观测</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetEnableTelemetry() const;

                    /**
                     * 设置<p>是否开启可观测</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _enableTelemetry <p>是否开启可观测</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEnableTelemetry(const bool& _enableTelemetry);

                    /**
                     * 判断参数 EnableTelemetry 是否已赋值
                     * @return EnableTelemetry 是否已赋值
                     * 
                     */
                    bool EnableTelemetryHasBeenSet() const;

                private:

                    /**
                     * <p>业务日志配置 ID 列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_businessLogConfigIdList;
                    bool m_businessLogConfigIdListHasBeenSet;

                    /**
                     * <p>业务日志投递配置 ID 列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_businessLogDeliveryConfigIdList;
                    bool m_businessLogDeliveryConfigIdListHasBeenSet;

                    /**
                     * <p>Agent 容器 CPU request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_agentCpuRequest;
                    bool m_agentCpuRequestHasBeenSet;

                    /**
                     * <p>Agent 容器 CPU limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_agentCpuLimit;
                    bool m_agentCpuLimitHasBeenSet;

                    /**
                     * <p>Agent 容器内存 request</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_agentMemRequest;
                    bool m_agentMemRequestHasBeenSet;

                    /**
                     * <p>Agent 容器内存 limit</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_agentMemLimit;
                    bool m_agentMemLimitHasBeenSet;

                    /**
                     * <p>Agent 完整镜像地址（CDI/部署侧填充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_fullImagePath;
                    bool m_fullImagePathHasBeenSet;

                    /**
                     * <p>Agent 容器名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_containerName;
                    bool m_containerNameHasBeenSet;

                    /**
                     * <p>Agent 全量环境变量（含平台内置）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<Env> m_allEnvs;
                    bool m_allEnvsHasBeenSet;

                    /**
                     * <p>Agent 全量挂载</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<VolumeMountInfo> m_allVolumeMountInfos;
                    bool m_allVolumeMountInfosHasBeenSet;

                    /**
                     * <p>是否开启可观测</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_enableTelemetry;
                    bool m_enableTelemetryHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TSF_V20180326_MODEL_OBSERVABILITYCONFIG_H_
