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
                * NTSSpec NTS 传输服务规格（ntsmaster + nts 组件）。  ntsmaster 固定 2 个节点；NodeCount 全部作为 nts 组件的节点数。 Cpu / Memory 两个组件共用同一份规格，与 ModifyInstanceNTSSpec 口径一致。
                */
                class NTSSpec : public AbstractModel
                {
                public:
                    NTSSpec();
                    ~NTSSpec() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取是否启用NTS传输服务
                     * @return Enable 是否启用NTS传输服务
                     * 
                     */
                    bool GetEnable() const;

                    /**
                     * 设置是否启用NTS传输服务
                     * @param _enable 是否启用NTS传输服务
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
                     * 获取CPU核数（ntsmaster 与 nts 组件共用）
                     * @return Cpu CPU核数（ntsmaster 与 nts 组件共用）
                     * 
                     */
                    int64_t GetCpu() const;

                    /**
                     * 设置CPU核数（ntsmaster 与 nts 组件共用）
                     * @param _cpu CPU核数（ntsmaster 与 nts 组件共用）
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
                     * 获取内存大小(GB)（ntsmaster 与 nts 组件共用）
                     * @return Memory 内存大小(GB)（ntsmaster 与 nts 组件共用）
                     * 
                     */
                    int64_t GetMemory() const;

                    /**
                     * 设置内存大小(GB)（ntsmaster 与 nts 组件共用）
                     * @param _memory 内存大小(GB)（ntsmaster 与 nts 组件共用）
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
                     * 获取nts 组件节点数（ntsmaster 固定 2 节点）
                     * @return NodeCount nts 组件节点数（ntsmaster 固定 2 节点）
                     * 
                     */
                    int64_t GetNodeCount() const;

                    /**
                     * 设置nts 组件节点数（ntsmaster 固定 2 节点）
                     * @param _nodeCount nts 组件节点数（ntsmaster 固定 2 节点）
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
                     * 获取磁盘大小(GB)，不传时使用默认值
                     * @return DiskSize 磁盘大小(GB)，不传时使用默认值
                     * 
                     */
                    int64_t GetDiskSize() const;

                    /**
                     * 设置磁盘大小(GB)，不传时使用默认值
                     * @param _diskSize 磁盘大小(GB)，不传时使用默认值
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
                     * 是否启用NTS传输服务
                     */
                    bool m_enable;
                    bool m_enableHasBeenSet;

                    /**
                     * CPU核数（ntsmaster 与 nts 组件共用）
                     */
                    int64_t m_cpu;
                    bool m_cpuHasBeenSet;

                    /**
                     * 内存大小(GB)（ntsmaster 与 nts 组件共用）
                     */
                    int64_t m_memory;
                    bool m_memoryHasBeenSet;

                    /**
                     * nts 组件节点数（ntsmaster 固定 2 节点）
                     */
                    int64_t m_nodeCount;
                    bool m_nodeCountHasBeenSet;

                    /**
                     * 磁盘大小(GB)，不传时使用默认值
                     */
                    int64_t m_diskSize;
                    bool m_diskSizeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_NTSSPEC_H_
