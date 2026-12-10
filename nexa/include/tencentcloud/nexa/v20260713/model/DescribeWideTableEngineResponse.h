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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEWIDETABLEENGINERESPONSE_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEWIDETABLEENGINERESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/nexa/v20260713/model/WideTableNodeInfo.h>


namespace TencentCloud
{
    namespace Nexa
    {
        namespace V20260713
        {
            namespace Model
            {
                /**
                * DescribeWideTableEngine返回参数结构体
                */
                class DescribeWideTableEngineResponse : public AbstractModel
                {
                public:
                    DescribeWideTableEngineResponse();
                    ~DescribeWideTableEngineResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>是否已启用并建成宽表引擎。为 false 时其余字段均为空值或 0</p>
                     * @return Enabled <p>是否已启用并建成宽表引擎。为 false 时其余字段均为空值或 0</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取<p>宽表集群字符集，创建时固定为 utf8mb4</p>
                     * @return Charset <p>宽表集群字符集，创建时固定为 utf8mb4</p>
                     * 
                     */
                    std::string GetCharset() const;

                    /**
                     * 判断参数 Charset 是否已赋值
                     * @return Charset 是否已赋值
                     * 
                     */
                    bool CharsetHasBeenSet() const;

                    /**
                     * 获取<p>宽表引擎内网连接地址（VIP），未启用时为空</p>
                     * @return Vip <p>宽表引擎内网连接地址（VIP），未启用时为空</p>
                     * 
                     */
                    std::string GetVip() const;

                    /**
                     * 判断参数 Vip 是否已赋值
                     * @return Vip 是否已赋值
                     * 
                     */
                    bool VipHasBeenSet() const;

                    /**
                     * 获取<p>宽表引擎连接端口，固定为 4408；未启用时为 0</p>
                     * @return VPort <p>宽表引擎连接端口，固定为 4408；未启用时为 0</p>
                     * 
                     */
                    int64_t GetVPort() const;

                    /**
                     * 判断参数 VPort 是否已赋值
                     * @return VPort 是否已赋值
                     * 
                     */
                    bool VPortHasBeenSet() const;

                    /**
                     * 获取<p>宽表引擎状态。取值：creating-创建中、running-运行中、modifying-变配中、restarting-重启中、modifying_params-改参中、removing-摘除中、removed-已摘除</p>
                     * @return Status <p>宽表引擎状态。取值：creating-创建中、running-运行中、modifying-变配中、restarting-重启中、modifying_params-改参中、removing-摘除中、removed-已摘除</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>宽表存储类型。取值：CLOUD_SSD-云盘、LOCAL_SSD-本地SSD盘</p>
                     * @return StorageType <p>宽表存储类型。取值：CLOUD_SSD-云盘、LOCAL_SSD-本地SSD盘</p>
                     * 
                     */
                    std::string GetStorageType() const;

                    /**
                     * 判断参数 StorageType 是否已赋值
                     * @return StorageType 是否已赋值
                     * 
                     */
                    bool StorageTypeHasBeenSet() const;

                    /**
                     * 获取<p>宽表集群创建时间，格式 YYYY-MM-DD HH:mm:ss；未启用时为空</p>
                     * @return CreateTime <p>宽表集群创建时间，格式 YYYY-MM-DD HH:mm:ss；未启用时为空</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>宽表集群内核版本（上游 TDSQL-B 创建的版本），上游不可达时为空</p>
                     * @return KernelVersion <p>宽表集群内核版本（上游 TDSQL-B 创建的版本），上游不可达时为空</p>
                     * 
                     */
                    std::string GetKernelVersion() const;

                    /**
                     * 判断参数 KernelVersion 是否已赋值
                     * @return KernelVersion 是否已赋值
                     * 
                     */
                    bool KernelVersionHasBeenSet() const;

                    /**
                     * 获取<p>宽表单节点 CPU 核数，上游不可达时为 0</p>
                     * @return Cpu <p>宽表单节点 CPU 核数，上游不可达时为 0</p>
                     * 
                     */
                    int64_t GetCpu() const;

                    /**
                     * 判断参数 Cpu 是否已赋值
                     * @return Cpu 是否已赋值
                     * 
                     */
                    bool CpuHasBeenSet() const;

                    /**
                     * 获取<p>宽表单节点内存(GB)，上游不可达时为 0</p>
                     * @return Memory <p>宽表单节点内存(GB)，上游不可达时为 0</p>
                     * 
                     */
                    int64_t GetMemory() const;

                    /**
                     * 判断参数 Memory 是否已赋值
                     * @return Memory 是否已赋值
                     * 
                     */
                    bool MemoryHasBeenSet() const;

                    /**
                     * 获取<p>宽表数据节点数量，上游不可达时为 0</p>
                     * @return NodeCount <p>宽表数据节点数量，上游不可达时为 0</p>
                     * 
                     */
                    int64_t GetNodeCount() const;

                    /**
                     * 判断参数 NodeCount 是否已赋值
                     * @return NodeCount 是否已赋值
                     * 
                     */
                    bool NodeCountHasBeenSet() const;

                    /**
                     * 获取<p>宽表数据节点明细，仅包含数据节点（hybrid），MC 管控节点不展示；上游不可达时为空数组</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return NodeItems <p>宽表数据节点明细，仅包含数据节点（hybrid），MC 管控节点不展示；上游不可达时为空数组</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<WideTableNodeInfo> GetNodeItems() const;

                    /**
                     * 判断参数 NodeItems 是否已赋值
                     * @return NodeItems 是否已赋值
                     * 
                     */
                    bool NodeItemsHasBeenSet() const;

                    /**
                     * 获取<p>上游 TDSQL-B 是否不可达。为 true 时 KernelVersion、Cpu、Memory、NodeCount、NodeItems 等上游来源字段为零值，本地字段（Status、Vip、VPort、StorageType 等）仍可用</p>
                     * @return UpstreamUnreachable <p>上游 TDSQL-B 是否不可达。为 true 时 KernelVersion、Cpu、Memory、NodeCount、NodeItems 等上游来源字段为零值，本地字段（Status、Vip、VPort、StorageType 等）仍可用</p>
                     * 
                     */
                    bool GetUpstreamUnreachable() const;

                    /**
                     * 判断参数 UpstreamUnreachable 是否已赋值
                     * @return UpstreamUnreachable 是否已赋值
                     * 
                     */
                    bool UpstreamUnreachableHasBeenSet() const;

                    /**
                     * 获取<p>宽表集群实例ID（TDSQL-B 侧，tdsql3- 开头），与请求中的 Nexa 实例ID 不同；未启用时为空</p>
                     * @return InstanceId <p>宽表集群实例ID（TDSQL-B 侧，tdsql3- 开头），与请求中的 Nexa 实例ID 不同；未启用时为空</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>宽表集群所在地域，未启用时为空</p>
                     * @return Region <p>宽表集群所在地域，未启用时为空</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取<p>宽表集群归属的应用ID，未启用时为 0</p>
                     * @return AppId <p>宽表集群归属的应用ID，未启用时为 0</p>
                     * 
                     */
                    int64_t GetAppId() const;

                    /**
                     * 判断参数 AppId 是否已赋值
                     * @return AppId 是否已赋值
                     * 
                     */
                    bool AppIdHasBeenSet() const;

                private:

                    /**
                     * <p>是否已启用并建成宽表引擎。为 false 时其余字段均为空值或 0</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>宽表集群字符集，创建时固定为 utf8mb4</p>
                     */
                    std::string m_charset;
                    bool m_charsetHasBeenSet;

                    /**
                     * <p>宽表引擎内网连接地址（VIP），未启用时为空</p>
                     */
                    std::string m_vip;
                    bool m_vipHasBeenSet;

                    /**
                     * <p>宽表引擎连接端口，固定为 4408；未启用时为 0</p>
                     */
                    int64_t m_vPort;
                    bool m_vPortHasBeenSet;

                    /**
                     * <p>宽表引擎状态。取值：creating-创建中、running-运行中、modifying-变配中、restarting-重启中、modifying_params-改参中、removing-摘除中、removed-已摘除</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>宽表存储类型。取值：CLOUD_SSD-云盘、LOCAL_SSD-本地SSD盘</p>
                     */
                    std::string m_storageType;
                    bool m_storageTypeHasBeenSet;

                    /**
                     * <p>宽表集群创建时间，格式 YYYY-MM-DD HH:mm:ss；未启用时为空</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>宽表集群内核版本（上游 TDSQL-B 创建的版本），上游不可达时为空</p>
                     */
                    std::string m_kernelVersion;
                    bool m_kernelVersionHasBeenSet;

                    /**
                     * <p>宽表单节点 CPU 核数，上游不可达时为 0</p>
                     */
                    int64_t m_cpu;
                    bool m_cpuHasBeenSet;

                    /**
                     * <p>宽表单节点内存(GB)，上游不可达时为 0</p>
                     */
                    int64_t m_memory;
                    bool m_memoryHasBeenSet;

                    /**
                     * <p>宽表数据节点数量，上游不可达时为 0</p>
                     */
                    int64_t m_nodeCount;
                    bool m_nodeCountHasBeenSet;

                    /**
                     * <p>宽表数据节点明细，仅包含数据节点（hybrid），MC 管控节点不展示；上游不可达时为空数组</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<WideTableNodeInfo> m_nodeItems;
                    bool m_nodeItemsHasBeenSet;

                    /**
                     * <p>上游 TDSQL-B 是否不可达。为 true 时 KernelVersion、Cpu、Memory、NodeCount、NodeItems 等上游来源字段为零值，本地字段（Status、Vip、VPort、StorageType 等）仍可用</p>
                     */
                    bool m_upstreamUnreachable;
                    bool m_upstreamUnreachableHasBeenSet;

                    /**
                     * <p>宽表集群实例ID（TDSQL-B 侧，tdsql3- 开头），与请求中的 Nexa 实例ID 不同；未启用时为空</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>宽表集群所在地域，未启用时为空</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>宽表集群归属的应用ID，未启用时为 0</p>
                     */
                    int64_t m_appId;
                    bool m_appIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEWIDETABLEENGINERESPONSE_H_
