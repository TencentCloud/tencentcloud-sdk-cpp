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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_WIDETABLESPEC_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_WIDETABLESPEC_H_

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
                * <p>WideTableSpec 宽表引擎规格的对外契约，创建实例与添加引擎两个入口共用。宽表引擎由 Nexa 代持创建外部 TDSQL-B 集群，用户不感知该集群；StorageType、Cpu、Memory、DiskSize 须命中 DescribeSpecs（Engine=WideTable）返回的盘型与档位，NodeCount 须与实例的 DeployMode 匹配。流程内部规格见 workflow/types.WideTableSpec。</p>
                */
                class WideTableSpec : public AbstractModel
                {
                public:
                    WideTableSpec();
                    ~WideTableSpec() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>宽表存储类型。取值：CLOUD_SSD-云盘、LOCAL_SSD-本地SSD盘；兼容别名 CLOUD_HSSD、CLOUD_TCS（内部归一化为对应盘型）。必填，且该盘型须出现在上游档位目录中，否则返回 InvalidParameterValue.Spec。</p>
                     * @return StorageType <p>宽表存储类型。取值：CLOUD_SSD-云盘、LOCAL_SSD-本地SSD盘；兼容别名 CLOUD_HSSD、CLOUD_TCS（内部归一化为对应盘型）。必填，且该盘型须出现在上游档位目录中，否则返回 InvalidParameterValue.Spec。</p>
                     * 
                     */
                    std::string GetStorageType() const;

                    /**
                     * 设置<p>宽表存储类型。取值：CLOUD_SSD-云盘、LOCAL_SSD-本地SSD盘；兼容别名 CLOUD_HSSD、CLOUD_TCS（内部归一化为对应盘型）。必填，且该盘型须出现在上游档位目录中，否则返回 InvalidParameterValue.Spec。</p>
                     * @param _storageType <p>宽表存储类型。取值：CLOUD_SSD-云盘、LOCAL_SSD-本地SSD盘；兼容别名 CLOUD_HSSD、CLOUD_TCS（内部归一化为对应盘型）。必填，且该盘型须出现在上游档位目录中，否则返回 InvalidParameterValue.Spec。</p>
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
                     * 获取<p>单节点 CPU 核数（整数核），必填。Cpu 与 Memory 必须命中 DescribeSpecs（Engine=WideTable）返回的档位，且内存需为 CPU 的 2 倍或 4 倍，否则返回 InvalidParameterValue.Spec。</p>
                     * @return Cpu <p>单节点 CPU 核数（整数核），必填。Cpu 与 Memory 必须命中 DescribeSpecs（Engine=WideTable）返回的档位，且内存需为 CPU 的 2 倍或 4 倍，否则返回 InvalidParameterValue.Spec。</p>
                     * 
                     */
                    int64_t GetCpu() const;

                    /**
                     * 设置<p>单节点 CPU 核数（整数核），必填。Cpu 与 Memory 必须命中 DescribeSpecs（Engine=WideTable）返回的档位，且内存需为 CPU 的 2 倍或 4 倍，否则返回 InvalidParameterValue.Spec。</p>
                     * @param _cpu <p>单节点 CPU 核数（整数核），必填。Cpu 与 Memory 必须命中 DescribeSpecs（Engine=WideTable）返回的档位，且内存需为 CPU 的 2 倍或 4 倍，否则返回 InvalidParameterValue.Spec。</p>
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
                     * 获取<p>单节点内存大小，单位：GB，必填。需与 Cpu 组成上游档位目录中真实存在的规格。</p>
                     * @return Memory <p>单节点内存大小，单位：GB，必填。需与 Cpu 组成上游档位目录中真实存在的规格。</p>
                     * 
                     */
                    int64_t GetMemory() const;

                    /**
                     * 设置<p>单节点内存大小，单位：GB，必填。需与 Cpu 组成上游档位目录中真实存在的规格。</p>
                     * @param _memory <p>单节点内存大小，单位：GB，必填。需与 Cpu 组成上游档位目录中真实存在的规格。</p>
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
                     * 获取<p>单节点磁盘容量，单位：GB，必填；须落在该档位的磁盘上下限（DescribeSpecs 返回的 DiskMin～DiskMax）之间，实例总容量 = 单节点容量 × 节点数。</p>
                     * @return DiskSize <p>单节点磁盘容量，单位：GB，必填；须落在该档位的磁盘上下限（DescribeSpecs 返回的 DiskMin～DiskMax）之间，实例总容量 = 单节点容量 × 节点数。</p>
                     * 
                     */
                    int64_t GetDiskSize() const;

                    /**
                     * 设置<p>单节点磁盘容量，单位：GB，必填；须落在该档位的磁盘上下限（DescribeSpecs 返回的 DiskMin～DiskMax）之间，实例总容量 = 单节点容量 × 节点数。</p>
                     * @param _diskSize <p>单节点磁盘容量，单位：GB，必填；须落在该档位的磁盘上下限（DescribeSpecs 返回的 DiskMin～DiskMax）之间，实例总容量 = 单节点容量 × 节点数。</p>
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
                     * 获取<p>宽表数据节点数：基础版（DeployMode=SingleNode）必须为 1；高可用版（DeployMode=HighAvailability）必须至少 3，须显式传入。超出该档位的节点数范围时返回 InvalidParameterValue.Spec。</p>
                     * @return NodeCount <p>宽表数据节点数：基础版（DeployMode=SingleNode）必须为 1；高可用版（DeployMode=HighAvailability）必须至少 3，须显式传入。超出该档位的节点数范围时返回 InvalidParameterValue.Spec。</p>
                     * 
                     */
                    int64_t GetNodeCount() const;

                    /**
                     * 设置<p>宽表数据节点数：基础版（DeployMode=SingleNode）必须为 1；高可用版（DeployMode=HighAvailability）必须至少 3，须显式传入。超出该档位的节点数范围时返回 InvalidParameterValue.Spec。</p>
                     * @param _nodeCount <p>宽表数据节点数：基础版（DeployMode=SingleNode）必须为 1；高可用版（DeployMode=HighAvailability）必须至少 3，须显式传入。超出该档位的节点数范围时返回 InvalidParameterValue.Spec。</p>
                     * 
                     */
                    void SetNodeCount(const int64_t& _nodeCount);

                    /**
                     * 判断参数 NodeCount 是否已赋值
                     * @return NodeCount 是否已赋值
                     * 
                     */
                    bool NodeCountHasBeenSet() const;

                private:

                    /**
                     * <p>宽表存储类型。取值：CLOUD_SSD-云盘、LOCAL_SSD-本地SSD盘；兼容别名 CLOUD_HSSD、CLOUD_TCS（内部归一化为对应盘型）。必填，且该盘型须出现在上游档位目录中，否则返回 InvalidParameterValue.Spec。</p>
                     */
                    std::string m_storageType;
                    bool m_storageTypeHasBeenSet;

                    /**
                     * <p>单节点 CPU 核数（整数核），必填。Cpu 与 Memory 必须命中 DescribeSpecs（Engine=WideTable）返回的档位，且内存需为 CPU 的 2 倍或 4 倍，否则返回 InvalidParameterValue.Spec。</p>
                     */
                    int64_t m_cpu;
                    bool m_cpuHasBeenSet;

                    /**
                     * <p>单节点内存大小，单位：GB，必填。需与 Cpu 组成上游档位目录中真实存在的规格。</p>
                     */
                    int64_t m_memory;
                    bool m_memoryHasBeenSet;

                    /**
                     * <p>单节点磁盘容量，单位：GB，必填；须落在该档位的磁盘上下限（DescribeSpecs 返回的 DiskMin～DiskMax）之间，实例总容量 = 单节点容量 × 节点数。</p>
                     */
                    int64_t m_diskSize;
                    bool m_diskSizeHasBeenSet;

                    /**
                     * <p>宽表数据节点数：基础版（DeployMode=SingleNode）必须为 1；高可用版（DeployMode=HighAvailability）必须至少 3，须显式传入。超出该档位的节点数范围时返回 InvalidParameterValue.Spec。</p>
                     */
                    int64_t m_nodeCount;
                    bool m_nodeCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_WIDETABLESPEC_H_
