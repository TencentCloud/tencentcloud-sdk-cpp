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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_ENGINECONFIG_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_ENGINECONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * <p>EngineConfig 引擎配置，列表页、详情页与引擎管理共用。仅包含已启用的引擎（未启用的不返回），故无 Enable 标记；宽表引擎未建成时不返回</p>
                */
                class EngineConfig : public AbstractModel
                {
                public:
                    EngineConfig();
                    ~EngineConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>引擎类型。取值：Nexa-数据库引擎、Analysis-分析引擎、Search-搜索引擎、WideTable-宽表引擎</p>
                     * @return EngineType <p>引擎类型。取值：Nexa-数据库引擎、Analysis-分析引擎、Search-搜索引擎、WideTable-宽表引擎</p>
                     * 
                     */
                    std::string GetEngineType() const;

                    /**
                     * 设置<p>引擎类型。取值：Nexa-数据库引擎、Analysis-分析引擎、Search-搜索引擎、WideTable-宽表引擎</p>
                     * @param _engineType <p>引擎类型。取值：Nexa-数据库引擎、Analysis-分析引擎、Search-搜索引擎、WideTable-宽表引擎</p>
                     * 
                     */
                    void SetEngineType(const std::string& _engineType);

                    /**
                     * 判断参数 EngineType 是否已赋值
                     * @return EngineType 是否已赋值
                     * 
                     */
                    bool EngineTypeHasBeenSet() const;

                    /**
                     * 获取<p>该引擎的CPU核数，单位：核，取该引擎数据面组件的规格；无数据面组件时取管控组件的规格</p>
                     * @return Cpu <p>该引擎的CPU核数，单位：核，取该引擎数据面组件的规格；无数据面组件时取管控组件的规格</p>
                     * 
                     */
                    int64_t GetCpu() const;

                    /**
                     * 设置<p>该引擎的CPU核数，单位：核，取该引擎数据面组件的规格；无数据面组件时取管控组件的规格</p>
                     * @param _cpu <p>该引擎的CPU核数，单位：核，取该引擎数据面组件的规格；无数据面组件时取管控组件的规格</p>
                     * 
                     */
                    void SetCpu(const int64_t& _cpu);

                    /**
                     * 判断参数 Cpu 是否已赋值
                     * @return Cpu 是否已赋值
                     * 
                     */
                    bool CpuHasBeenSet() const;

                    /**
                     * 获取<p>该引擎的内存大小，单位：GB，取该引擎数据面组件的规格；无数据面组件时取管控组件的规格</p>
                     * @return Memory <p>该引擎的内存大小，单位：GB，取该引擎数据面组件的规格；无数据面组件时取管控组件的规格</p>
                     * 
                     */
                    int64_t GetMemory() const;

                    /**
                     * 设置<p>该引擎的内存大小，单位：GB，取该引擎数据面组件的规格；无数据面组件时取管控组件的规格</p>
                     * @param _memory <p>该引擎的内存大小，单位：GB，取该引擎数据面组件的规格；无数据面组件时取管控组件的规格</p>
                     * 
                     */
                    void SetMemory(const int64_t& _memory);

                    /**
                     * 判断参数 Memory 是否已赋值
                     * @return Memory 是否已赋值
                     * 
                     */
                    bool MemoryHasBeenSet() const;

                    /**
                     * 获取<p>该引擎的节点数量，单位：个，仅统计数据面节点，不含管控组件副本</p>
                     * @return NodeCount <p>该引擎的节点数量，单位：个，仅统计数据面节点，不含管控组件副本</p>
                     * 
                     */
                    int64_t GetNodeCount() const;

                    /**
                     * 设置<p>该引擎的节点数量，单位：个，仅统计数据面节点，不含管控组件副本</p>
                     * @param _nodeCount <p>该引擎的节点数量，单位：个，仅统计数据面节点，不含管控组件副本</p>
                     * 
                     */
                    void SetNodeCount(const int64_t& _nodeCount);

                    /**
                     * 判断参数 NodeCount 是否已赋值
                     * @return NodeCount 是否已赋值
                     * 
                     */
                    bool NodeCountHasBeenSet() const;

                    /**
                     * 获取<p>该引擎的内核版本，如 1.2507.1.0，取自实例创建时选定的引擎版本；宽表引擎返回上游确认的集群版本</p>
                     * @return KernelVersion <p>该引擎的内核版本，如 1.2507.1.0，取自实例创建时选定的引擎版本；宽表引擎返回上游确认的集群版本</p>
                     * 
                     */
                    std::string GetKernelVersion() const;

                    /**
                     * 设置<p>该引擎的内核版本，如 1.2507.1.0，取自实例创建时选定的引擎版本；宽表引擎返回上游确认的集群版本</p>
                     * @param _kernelVersion <p>该引擎的内核版本，如 1.2507.1.0，取自实例创建时选定的引擎版本；宽表引擎返回上游确认的集群版本</p>
                     * 
                     */
                    void SetKernelVersion(const std::string& _kernelVersion);

                    /**
                     * 判断参数 KernelVersion 是否已赋值
                     * @return KernelVersion 是否已赋值
                     * 
                     */
                    bool KernelVersionHasBeenSet() const;

                    /**
                     * 获取<p>该引擎的磁盘大小，单位：GB，取该引擎数据面组件的规格；无数据面组件时取管控组件的规格</p>
                     * @return DiskSize <p>该引擎的磁盘大小，单位：GB，取该引擎数据面组件的规格；无数据面组件时取管控组件的规格</p>
                     * 
                     */
                    int64_t GetDiskSize() const;

                    /**
                     * 设置<p>该引擎的磁盘大小，单位：GB，取该引擎数据面组件的规格；无数据面组件时取管控组件的规格</p>
                     * @param _diskSize <p>该引擎的磁盘大小，单位：GB，取该引擎数据面组件的规格；无数据面组件时取管控组件的规格</p>
                     * 
                     */
                    void SetDiskSize(const int64_t& _diskSize);

                    /**
                     * 判断参数 DiskSize 是否已赋值
                     * @return DiskSize 是否已赋值
                     * 
                     */
                    bool DiskSizeHasBeenSet() const;

                    /**
                     * 获取<p>该引擎的磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘</p>
                     * @return DiskType <p>该引擎的磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘</p>
                     * 
                     */
                    std::string GetDiskType() const;

                    /**
                     * 设置<p>该引擎的磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘</p>
                     * @param _diskType <p>该引擎的磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘</p>
                     * 
                     */
                    void SetDiskType(const std::string& _diskType);

                    /**
                     * 判断参数 DiskType 是否已赋值
                     * @return DiskType 是否已赋值
                     * 
                     */
                    bool DiskTypeHasBeenSet() const;

                    /**
                     * 获取<p>该引擎的内网访问地址（VIP），取该引擎数据面组件的网络记录；无网络记录时为空字符串</p>
                     * @return Vip <p>该引擎的内网访问地址（VIP），取该引擎数据面组件的网络记录；无网络记录时为空字符串</p>
                     * 
                     */
                    std::string GetVip() const;

                    /**
                     * 设置<p>该引擎的内网访问地址（VIP），取该引擎数据面组件的网络记录；无网络记录时为空字符串</p>
                     * @param _vip <p>该引擎的内网访问地址（VIP），取该引擎数据面组件的网络记录；无网络记录时为空字符串</p>
                     * 
                     */
                    void SetVip(const std::string& _vip);

                    /**
                     * 判断参数 Vip 是否已赋值
                     * @return Vip 是否已赋值
                     * 
                     */
                    bool VipHasBeenSet() const;

                    /**
                     * 获取<p>该引擎的服务端口，各引擎监听端口不同：Nexa 为 3306、Analysis 为 6008、Search 为 9200；无网络记录时为 0</p>
                     * @return VPort <p>该引擎的服务端口，各引擎监听端口不同：Nexa 为 3306、Analysis 为 6008、Search 为 9200；无网络记录时为 0</p>
                     * 
                     */
                    int64_t GetVPort() const;

                    /**
                     * 设置<p>该引擎的服务端口，各引擎监听端口不同：Nexa 为 3306、Analysis 为 6008、Search 为 9200；无网络记录时为 0</p>
                     * @param _vPort <p>该引擎的服务端口，各引擎监听端口不同：Nexa 为 3306、Analysis 为 6008、Search 为 9200；无网络记录时为 0</p>
                     * 
                     */
                    void SetVPort(const int64_t& _vPort);

                    /**
                     * 判断参数 VPort 是否已赋值
                     * @return VPort 是否已赋值
                     * 
                     */
                    bool VPortHasBeenSet() const;

                    /**
                     * 获取<p>该引擎的创建时间，取该引擎下最早创建的组件时间，格式为 YYYY-MM-DD HH:mm:ss</p>
                     * @return CreateTime <p>该引擎的创建时间，取该引擎下最早创建的组件时间，格式为 YYYY-MM-DD HH:mm:ss</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>该引擎的创建时间，取该引擎下最早创建的组件时间，格式为 YYYY-MM-DD HH:mm:ss</p>
                     * @param _createTime <p>该引擎的创建时间，取该引擎下最早创建的组件时间，格式为 YYYY-MM-DD HH:mm:ss</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>该引擎是否开启 TDE 透明数据加密。取值：true-已开启、false-未开启。TDE 归属分析引擎，故仅 Analysis 引擎会返回 true，其余引擎不返回该字段</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EnableEncryption <p>该引擎是否开启 TDE 透明数据加密。取值：true-已开启、false-未开启。TDE 归属分析引擎，故仅 Analysis 引擎会返回 true，其余引擎不返回该字段</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetEnableEncryption() const;

                    /**
                     * 设置<p>该引擎是否开启 TDE 透明数据加密。取值：true-已开启、false-未开启。TDE 归属分析引擎，故仅 Analysis 引擎会返回 true，其余引擎不返回该字段</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _enableEncryption <p>该引擎是否开启 TDE 透明数据加密。取值：true-已开启、false-未开启。TDE 归属分析引擎，故仅 Analysis 引擎会返回 true，其余引擎不返回该字段</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEnableEncryption(const bool& _enableEncryption);

                    /**
                     * 判断参数 EnableEncryption 是否已赋值
                     * @return EnableEncryption 是否已赋值
                     * 
                     */
                    bool EnableEncryptionHasBeenSet() const;

                private:

                    /**
                     * <p>引擎类型。取值：Nexa-数据库引擎、Analysis-分析引擎、Search-搜索引擎、WideTable-宽表引擎</p>
                     */
                    std::string m_engineType;
                    bool m_engineTypeHasBeenSet;

                    /**
                     * <p>该引擎的CPU核数，单位：核，取该引擎数据面组件的规格；无数据面组件时取管控组件的规格</p>
                     */
                    int64_t m_cpu;
                    bool m_cpuHasBeenSet;

                    /**
                     * <p>该引擎的内存大小，单位：GB，取该引擎数据面组件的规格；无数据面组件时取管控组件的规格</p>
                     */
                    int64_t m_memory;
                    bool m_memoryHasBeenSet;

                    /**
                     * <p>该引擎的节点数量，单位：个，仅统计数据面节点，不含管控组件副本</p>
                     */
                    int64_t m_nodeCount;
                    bool m_nodeCountHasBeenSet;

                    /**
                     * <p>该引擎的内核版本，如 1.2507.1.0，取自实例创建时选定的引擎版本；宽表引擎返回上游确认的集群版本</p>
                     */
                    std::string m_kernelVersion;
                    bool m_kernelVersionHasBeenSet;

                    /**
                     * <p>该引擎的磁盘大小，单位：GB，取该引擎数据面组件的规格；无数据面组件时取管控组件的规格</p>
                     */
                    int64_t m_diskSize;
                    bool m_diskSizeHasBeenSet;

                    /**
                     * <p>该引擎的磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘</p>
                     */
                    std::string m_diskType;
                    bool m_diskTypeHasBeenSet;

                    /**
                     * <p>该引擎的内网访问地址（VIP），取该引擎数据面组件的网络记录；无网络记录时为空字符串</p>
                     */
                    std::string m_vip;
                    bool m_vipHasBeenSet;

                    /**
                     * <p>该引擎的服务端口，各引擎监听端口不同：Nexa 为 3306、Analysis 为 6008、Search 为 9200；无网络记录时为 0</p>
                     */
                    int64_t m_vPort;
                    bool m_vPortHasBeenSet;

                    /**
                     * <p>该引擎的创建时间，取该引擎下最早创建的组件时间，格式为 YYYY-MM-DD HH:mm:ss</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>该引擎是否开启 TDE 透明数据加密。取值：true-已开启、false-未开启。TDE 归属分析引擎，故仅 Analysis 引擎会返回 true，其余引擎不返回该字段</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_enableEncryption;
                    bool m_enableEncryptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_ENGINECONFIG_H_
