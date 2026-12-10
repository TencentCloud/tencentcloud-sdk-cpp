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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_NTSSPEC_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_NTSSPEC_H_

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
                * <p>NTSSpec NTS 传输服务规格（ntsmaster + nts 组件）。传入本结构即视为启用 NTS；ntsmaster 固定 2 个节点，NodeCount 全部作为 nts 组件的节点数；Cpu 与 Memory 两个组件共用同一份规格，与 ModifyInstanceNTSSpec 口径一致。</p>
                */
                class NTSSpec : public AbstractModel
                {
                public:
                    NTSSpec();
                    ~NTSSpec() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>是否启用 NTS 传输服务。注意：创建流程按 NTS 结构是否存在判断，传入本结构即启用，本字段当前不参与判断。</p>
                     * @return Enable <p>是否启用 NTS 传输服务。注意：创建流程按 NTS 结构是否存在判断，传入本结构即启用，本字段当前不参与判断。</p>
                     * 
                     */
                    bool GetEnable() const;

                    /**
                     * 设置<p>是否启用 NTS 传输服务。注意：创建流程按 NTS 结构是否存在判断，传入本结构即启用，本字段当前不参与判断。</p>
                     * @param _enable <p>是否启用 NTS 传输服务。注意：创建流程按 NTS 结构是否存在判断，传入本结构即启用，本字段当前不参与判断。</p>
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
                     * 获取<p>ntsmaster 与 nts 组件共用的 CPU 核数，单位：核。</p>
                     * @return Cpu <p>ntsmaster 与 nts 组件共用的 CPU 核数，单位：核。</p>
                     * 
                     */
                    int64_t GetCpu() const;

                    /**
                     * 设置<p>ntsmaster 与 nts 组件共用的 CPU 核数，单位：核。</p>
                     * @param _cpu <p>ntsmaster 与 nts 组件共用的 CPU 核数，单位：核。</p>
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
                     * 获取<p>ntsmaster 与 nts 组件共用的内存大小，单位：GB。</p>
                     * @return Memory <p>ntsmaster 与 nts 组件共用的内存大小，单位：GB。</p>
                     * 
                     */
                    int64_t GetMemory() const;

                    /**
                     * 设置<p>ntsmaster 与 nts 组件共用的内存大小，单位：GB。</p>
                     * @param _memory <p>ntsmaster 与 nts 组件共用的内存大小，单位：GB。</p>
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
                     * 获取<p>nts 组件的节点数，单位：个；ntsmaster 固定 2 节点，由系统分配，不占用本字段。</p>
                     * @return NodeCount <p>nts 组件的节点数，单位：个；ntsmaster 固定 2 节点，由系统分配，不占用本字段。</p>
                     * 
                     */
                    int64_t GetNodeCount() const;

                    /**
                     * 设置<p>nts 组件的节点数，单位：个；ntsmaster 固定 2 节点，由系统分配，不占用本字段。</p>
                     * @param _nodeCount <p>nts 组件的节点数，单位：个；ntsmaster 固定 2 节点，由系统分配，不占用本字段。</p>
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
                     * 获取<p>各 NTS 组件的磁盘容量，单位：GB；不传时使用默认值 20GB。NTS 挂盘只存日志，盘型固定为 CLOUD_SSD，不对外提供。</p>
                     * @return DiskSize <p>各 NTS 组件的磁盘容量，单位：GB；不传时使用默认值 20GB。NTS 挂盘只存日志，盘型固定为 CLOUD_SSD，不对外提供。</p>
                     * 
                     */
                    int64_t GetDiskSize() const;

                    /**
                     * 设置<p>各 NTS 组件的磁盘容量，单位：GB；不传时使用默认值 20GB。NTS 挂盘只存日志，盘型固定为 CLOUD_SSD，不对外提供。</p>
                     * @param _diskSize <p>各 NTS 组件的磁盘容量，单位：GB；不传时使用默认值 20GB。NTS 挂盘只存日志，盘型固定为 CLOUD_SSD，不对外提供。</p>
                     * 
                     */
                    void SetDiskSize(const int64_t& _diskSize);

                    /**
                     * 判断参数 DiskSize 是否已赋值
                     * @return DiskSize 是否已赋值
                     * 
                     */
                    bool DiskSizeHasBeenSet() const;

                private:

                    /**
                     * <p>是否启用 NTS 传输服务。注意：创建流程按 NTS 结构是否存在判断，传入本结构即启用，本字段当前不参与判断。</p>
                     */
                    bool m_enable;
                    bool m_enableHasBeenSet;

                    /**
                     * <p>ntsmaster 与 nts 组件共用的 CPU 核数，单位：核。</p>
                     */
                    int64_t m_cpu;
                    bool m_cpuHasBeenSet;

                    /**
                     * <p>ntsmaster 与 nts 组件共用的内存大小，单位：GB。</p>
                     */
                    int64_t m_memory;
                    bool m_memoryHasBeenSet;

                    /**
                     * <p>nts 组件的节点数，单位：个；ntsmaster 固定 2 节点，由系统分配，不占用本字段。</p>
                     */
                    int64_t m_nodeCount;
                    bool m_nodeCountHasBeenSet;

                    /**
                     * <p>各 NTS 组件的磁盘容量，单位：GB；不传时使用默认值 20GB。NTS 挂盘只存日志，盘型固定为 CLOUD_SSD，不对外提供。</p>
                     */
                    int64_t m_diskSize;
                    bool m_diskSizeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_NTSSPEC_H_
