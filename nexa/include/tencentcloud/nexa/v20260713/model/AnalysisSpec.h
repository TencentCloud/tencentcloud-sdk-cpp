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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_ANALYSISSPEC_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_ANALYSISSPEC_H_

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
                * <p>AnalysisSpec 分析引擎规格（analysiscatalog + sqle 组件）。传入本结构即视为启用分析引擎；Cpu 与 Memory 须命中 DescribeSpecs（Engine=Analysis）返回的售卖档位；TDE 透明数据加密开关在本结构内。</p>
                */
                class AnalysisSpec : public AbstractModel
                {
                public:
                    AnalysisSpec();
                    ~AnalysisSpec() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>是否启用分析引擎。注意：创建流程按 Analysis 结构是否存在判断，传入本结构即启用，本字段当前不参与判断。</p>
                     * @return Enable <p>是否启用分析引擎。注意：创建流程按 Analysis 结构是否存在判断，传入本结构即启用，本字段当前不参与判断。</p>
                     * 
                     */
                    bool GetEnable() const;

                    /**
                     * 设置<p>是否启用分析引擎。注意：创建流程按 Analysis 结构是否存在判断，传入本结构即启用，本字段当前不参与判断。</p>
                     * @param _enable <p>是否启用分析引擎。注意：创建流程按 Analysis 结构是否存在判断，传入本结构即启用，本字段当前不参与判断。</p>
                     * 
                     */
                    void SetEnable(const bool& _enable);

                    /**
                     * 判断参数 Enable 是否已赋值
                     * @return Enable 是否已赋值
                     * 
                     */
                    bool EnableHasBeenSet() const;

                    /**
                     * 获取<p>分析引擎数据面组件的 CPU 核数，单位：核。必填，须为大于 0 的整数，且与 Memory 组合命中 DescribeSpecs（Engine=Analysis）返回的档位，否则返回 InvalidParameterValue.Spec。</p>
                     * @return Cpu <p>分析引擎数据面组件的 CPU 核数，单位：核。必填，须为大于 0 的整数，且与 Memory 组合命中 DescribeSpecs（Engine=Analysis）返回的档位，否则返回 InvalidParameterValue.Spec。</p>
                     * 
                     */
                    int64_t GetCpu() const;

                    /**
                     * 设置<p>分析引擎数据面组件的 CPU 核数，单位：核。必填，须为大于 0 的整数，且与 Memory 组合命中 DescribeSpecs（Engine=Analysis）返回的档位，否则返回 InvalidParameterValue.Spec。</p>
                     * @param _cpu <p>分析引擎数据面组件的 CPU 核数，单位：核。必填，须为大于 0 的整数，且与 Memory 组合命中 DescribeSpecs（Engine=Analysis）返回的档位，否则返回 InvalidParameterValue.Spec。</p>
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
                     * 获取<p>分析引擎数据面组件的内存大小，单位：GB。必填，须为大于 0 的整数，且与 Cpu 组合命中售卖档位。</p>
                     * @return Memory <p>分析引擎数据面组件的内存大小，单位：GB。必填，须为大于 0 的整数，且与 Cpu 组合命中售卖档位。</p>
                     * 
                     */
                    int64_t GetMemory() const;

                    /**
                     * 设置<p>分析引擎数据面组件的内存大小，单位：GB。必填，须为大于 0 的整数，且与 Cpu 组合命中售卖档位。</p>
                     * @param _memory <p>分析引擎数据面组件的内存大小，单位：GB。必填，须为大于 0 的整数，且与 Cpu 组合命中售卖档位。</p>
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
                     * 获取<p>分析引擎数据面组件的节点数，单位：个，最小 1。analysiscatalog 管控组件的副本数由实例的 DeployMode 决定（高可用版 3、单节点版 1）。</p>
                     * @return NodeCount <p>分析引擎数据面组件的节点数，单位：个，最小 1。analysiscatalog 管控组件的副本数由实例的 DeployMode 决定（高可用版 3、单节点版 1）。</p>
                     * 
                     */
                    int64_t GetNodeCount() const;

                    /**
                     * 设置<p>分析引擎数据面组件的节点数，单位：个，最小 1。analysiscatalog 管控组件的副本数由实例的 DeployMode 决定（高可用版 3、单节点版 1）。</p>
                     * @param _nodeCount <p>分析引擎数据面组件的节点数，单位：个，最小 1。analysiscatalog 管控组件的副本数由实例的 DeployMode 决定（高可用版 3、单节点版 1）。</p>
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
                     * 获取<p>分析引擎数据面组件的磁盘容量，单位：GB；不传时使用默认值 20GB。仅作用于分析引擎数据面，管控组件使用默认磁盘。</p>
                     * @return DiskSize <p>分析引擎数据面组件的磁盘容量，单位：GB；不传时使用默认值 20GB。仅作用于分析引擎数据面，管控组件使用默认磁盘。</p>
                     * 
                     */
                    int64_t GetDiskSize() const;

                    /**
                     * 设置<p>分析引擎数据面组件的磁盘容量，单位：GB；不传时使用默认值 20GB。仅作用于分析引擎数据面，管控组件使用默认磁盘。</p>
                     * @param _diskSize <p>分析引擎数据面组件的磁盘容量，单位：GB；不传时使用默认值 20GB。仅作用于分析引擎数据面，管控组件使用默认磁盘。</p>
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
                     * 获取<p>Analysis 数据面组件的存储类型，取值须在该引擎 DescribeSpecs（Engine=Analysis）返回的 DiskTypes 内，常见 CLOUD_PREMIUM、CLOUD_SSD、CLOUD_HSSD、LOCAL_SSD。不传默认 CLOUD_SSD，不会沿用实例顶层 DiskType</p>
                     * @return StorageType <p>Analysis 数据面组件的存储类型，取值须在该引擎 DescribeSpecs（Engine=Analysis）返回的 DiskTypes 内，常见 CLOUD_PREMIUM、CLOUD_SSD、CLOUD_HSSD、LOCAL_SSD。不传默认 CLOUD_SSD，不会沿用实例顶层 DiskType</p>
                     * 
                     */
                    std::string GetStorageType() const;

                    /**
                     * 设置<p>Analysis 数据面组件的存储类型，取值须在该引擎 DescribeSpecs（Engine=Analysis）返回的 DiskTypes 内，常见 CLOUD_PREMIUM、CLOUD_SSD、CLOUD_HSSD、LOCAL_SSD。不传默认 CLOUD_SSD，不会沿用实例顶层 DiskType</p>
                     * @param _storageType <p>Analysis 数据面组件的存储类型，取值须在该引擎 DescribeSpecs（Engine=Analysis）返回的 DiskTypes 内，常见 CLOUD_PREMIUM、CLOUD_SSD、CLOUD_HSSD、LOCAL_SSD。不传默认 CLOUD_SSD，不会沿用实例顶层 DiskType</p>
                     * 
                     */
                    void SetStorageType(const std::string& _storageType);

                    /**
                     * 判断参数 StorageType 是否已赋值
                     * @return StorageType 是否已赋值
                     * 
                     */
                    bool StorageTypeHasBeenSet() const;

                    /**
                     * 获取<p>是否开启 TDE 透明数据加密，默认 false，开启后实例生命周期内不可关闭（内核约束）。仅启用分析引擎时可开启：开启时校验 CAM 服务角色授权，未授权返回 AuthFailure.TDEKmsRole；并在客户账号下幂等创建 KMS CMK，失败返回 FailedOperation.TDECreateKey；TDE 地域未配置时返回 UnsupportedOperation.TDEVersion。</p>
                     * @return EnableEncryption <p>是否开启 TDE 透明数据加密，默认 false，开启后实例生命周期内不可关闭（内核约束）。仅启用分析引擎时可开启：开启时校验 CAM 服务角色授权，未授权返回 AuthFailure.TDEKmsRole；并在客户账号下幂等创建 KMS CMK，失败返回 FailedOperation.TDECreateKey；TDE 地域未配置时返回 UnsupportedOperation.TDEVersion。</p>
                     * 
                     */
                    bool GetEnableEncryption() const;

                    /**
                     * 设置<p>是否开启 TDE 透明数据加密，默认 false，开启后实例生命周期内不可关闭（内核约束）。仅启用分析引擎时可开启：开启时校验 CAM 服务角色授权，未授权返回 AuthFailure.TDEKmsRole；并在客户账号下幂等创建 KMS CMK，失败返回 FailedOperation.TDECreateKey；TDE 地域未配置时返回 UnsupportedOperation.TDEVersion。</p>
                     * @param _enableEncryption <p>是否开启 TDE 透明数据加密，默认 false，开启后实例生命周期内不可关闭（内核约束）。仅启用分析引擎时可开启：开启时校验 CAM 服务角色授权，未授权返回 AuthFailure.TDEKmsRole；并在客户账号下幂等创建 KMS CMK，失败返回 FailedOperation.TDECreateKey；TDE 地域未配置时返回 UnsupportedOperation.TDEVersion。</p>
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
                     * <p>是否启用分析引擎。注意：创建流程按 Analysis 结构是否存在判断，传入本结构即启用，本字段当前不参与判断。</p>
                     */
                    bool m_enable;
                    bool m_enableHasBeenSet;

                    /**
                     * <p>分析引擎数据面组件的 CPU 核数，单位：核。必填，须为大于 0 的整数，且与 Memory 组合命中 DescribeSpecs（Engine=Analysis）返回的档位，否则返回 InvalidParameterValue.Spec。</p>
                     */
                    int64_t m_cpu;
                    bool m_cpuHasBeenSet;

                    /**
                     * <p>分析引擎数据面组件的内存大小，单位：GB。必填，须为大于 0 的整数，且与 Cpu 组合命中售卖档位。</p>
                     */
                    int64_t m_memory;
                    bool m_memoryHasBeenSet;

                    /**
                     * <p>分析引擎数据面组件的节点数，单位：个，最小 1。analysiscatalog 管控组件的副本数由实例的 DeployMode 决定（高可用版 3、单节点版 1）。</p>
                     */
                    int64_t m_nodeCount;
                    bool m_nodeCountHasBeenSet;

                    /**
                     * <p>分析引擎数据面组件的磁盘容量，单位：GB；不传时使用默认值 20GB。仅作用于分析引擎数据面，管控组件使用默认磁盘。</p>
                     */
                    int64_t m_diskSize;
                    bool m_diskSizeHasBeenSet;

                    /**
                     * <p>Analysis 数据面组件的存储类型，取值须在该引擎 DescribeSpecs（Engine=Analysis）返回的 DiskTypes 内，常见 CLOUD_PREMIUM、CLOUD_SSD、CLOUD_HSSD、LOCAL_SSD。不传默认 CLOUD_SSD，不会沿用实例顶层 DiskType</p>
                     */
                    std::string m_storageType;
                    bool m_storageTypeHasBeenSet;

                    /**
                     * <p>是否开启 TDE 透明数据加密，默认 false，开启后实例生命周期内不可关闭（内核约束）。仅启用分析引擎时可开启：开启时校验 CAM 服务角色授权，未授权返回 AuthFailure.TDEKmsRole；并在客户账号下幂等创建 KMS CMK，失败返回 FailedOperation.TDECreateKey；TDE 地域未配置时返回 UnsupportedOperation.TDEVersion。</p>
                     */
                    bool m_enableEncryption;
                    bool m_enableEncryptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_ANALYSISSPEC_H_
