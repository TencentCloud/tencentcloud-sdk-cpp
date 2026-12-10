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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_SPECITEM_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_SPECITEM_H_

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
                * <p>SpecItem 售卖规格项。StorageType、SpecType 仅 Engine=WideTable 时返回，其余字段各引擎通用</p>
                */
                class SpecItem : public AbstractModel
                {
                public:
                    SpecItem();
                    ~SpecItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>规格编码，格式为 {CPU}C{内存}G，如 1C2G。宽表引擎下同一编码可能对应云盘和本地盘两种档位，需结合 StorageType 区分</p>
                     * @return SpecCode <p>规格编码，格式为 {CPU}C{内存}G，如 1C2G。宽表引擎下同一编码可能对应云盘和本地盘两种档位，需结合 StorageType 区分</p>
                     * 
                     */
                    std::string GetSpecCode() const;

                    /**
                     * 设置<p>规格编码，格式为 {CPU}C{内存}G，如 1C2G。宽表引擎下同一编码可能对应云盘和本地盘两种档位，需结合 StorageType 区分</p>
                     * @param _specCode <p>规格编码，格式为 {CPU}C{内存}G，如 1C2G。宽表引擎下同一编码可能对应云盘和本地盘两种档位，需结合 StorageType 区分</p>
                     * 
                     */
                    void SetSpecCode(const std::string& _specCode);

                    /**
                     * 判断参数 SpecCode 是否已赋值
                     * @return SpecCode 是否已赋值
                     * 
                     */
                    bool SpecCodeHasBeenSet() const;

                    /**
                     * 获取<p>规格名称。宽表引擎当前不返回名称，该字段为空字符串</p>
                     * @return SpecName <p>规格名称。宽表引擎当前不返回名称，该字段为空字符串</p>
                     * 
                     */
                    std::string GetSpecName() const;

                    /**
                     * 设置<p>规格名称。宽表引擎当前不返回名称，该字段为空字符串</p>
                     * @param _specName <p>规格名称。宽表引擎当前不返回名称，该字段为空字符串</p>
                     * 
                     */
                    void SetSpecName(const std::string& _specName);

                    /**
                     * 判断参数 SpecName 是否已赋值
                     * @return SpecName 是否已赋值
                     * 
                     */
                    bool SpecNameHasBeenSet() const;

                    /**
                     * 获取<p>CPU 核数</p>
                     * @return Cpu <p>CPU 核数</p>
                     * 
                     */
                    int64_t GetCpu() const;

                    /**
                     * 设置<p>CPU 核数</p>
                     * @param _cpu <p>CPU 核数</p>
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
                     * 获取<p>内存大小(GB)</p>
                     * @return Memory <p>内存大小(GB)</p>
                     * 
                     */
                    int64_t GetMemory() const;

                    /**
                     * 设置<p>内存大小(GB)</p>
                     * @param _memory <p>内存大小(GB)</p>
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
                     * 获取<p>默认磁盘大小(GB)</p>
                     * @return Disk <p>默认磁盘大小(GB)</p>
                     * 
                     */
                    int64_t GetDisk() const;

                    /**
                     * 设置<p>默认磁盘大小(GB)</p>
                     * @param _disk <p>默认磁盘大小(GB)</p>
                     * 
                     */
                    void SetDisk(const int64_t& _disk);

                    /**
                     * 判断参数 Disk 是否已赋值
                     * @return Disk 是否已赋值
                     * 
                     */
                    bool DiskHasBeenSet() const;

                    /**
                     * 获取<p>磁盘大小下限(GB)，创建实例时 DiskSize 的取值下限</p>
                     * @return DiskMin <p>磁盘大小下限(GB)，创建实例时 DiskSize 的取值下限</p>
                     * 
                     */
                    int64_t GetDiskMin() const;

                    /**
                     * 设置<p>磁盘大小下限(GB)，创建实例时 DiskSize 的取值下限</p>
                     * @param _diskMin <p>磁盘大小下限(GB)，创建实例时 DiskSize 的取值下限</p>
                     * 
                     */
                    void SetDiskMin(const int64_t& _diskMin);

                    /**
                     * 判断参数 DiskMin 是否已赋值
                     * @return DiskMin 是否已赋值
                     * 
                     */
                    bool DiskMinHasBeenSet() const;

                    /**
                     * 获取<p>磁盘大小上限(GB)，创建实例时 DiskSize 的取值上限</p>
                     * @return DiskMax <p>磁盘大小上限(GB)，创建实例时 DiskSize 的取值上限</p>
                     * 
                     */
                    int64_t GetDiskMax() const;

                    /**
                     * 设置<p>磁盘大小上限(GB)，创建实例时 DiskSize 的取值上限</p>
                     * @param _diskMax <p>磁盘大小上限(GB)，创建实例时 DiskSize 的取值上限</p>
                     * 
                     */
                    void SetDiskMax(const int64_t& _diskMax);

                    /**
                     * 判断参数 DiskMax 是否已赋值
                     * @return DiskMax 是否已赋值
                     * 
                     */
                    bool DiskMaxHasBeenSet() const;

                    /**
                     * 获取<p>节点数下限，创建实例时 NodeCount 的取值下限</p>
                     * @return NodeMin <p>节点数下限，创建实例时 NodeCount 的取值下限</p>
                     * 
                     */
                    int64_t GetNodeMin() const;

                    /**
                     * 设置<p>节点数下限，创建实例时 NodeCount 的取值下限</p>
                     * @param _nodeMin <p>节点数下限，创建实例时 NodeCount 的取值下限</p>
                     * 
                     */
                    void SetNodeMin(const int64_t& _nodeMin);

                    /**
                     * 判断参数 NodeMin 是否已赋值
                     * @return NodeMin 是否已赋值
                     * 
                     */
                    bool NodeMinHasBeenSet() const;

                    /**
                     * 获取<p>节点数上限，创建实例时 NodeCount 的取值上限</p>
                     * @return NodeMax <p>节点数上限，创建实例时 NodeCount 的取值上限</p>
                     * 
                     */
                    int64_t GetNodeMax() const;

                    /**
                     * 设置<p>节点数上限，创建实例时 NodeCount 的取值上限</p>
                     * @param _nodeMax <p>节点数上限，创建实例时 NodeCount 的取值上限</p>
                     * 
                     */
                    void SetNodeMax(const int64_t& _nodeMax);

                    /**
                     * 判断参数 NodeMax 是否已赋值
                     * @return NodeMax 是否已赋值
                     * 
                     */
                    bool NodeMaxHasBeenSet() const;

                    /**
                     * 获取<p>支持的磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘。宽表引擎固定返回空数组，盘型请看 StorageType</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DiskTypes <p>支持的磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘。宽表引擎固定返回空数组，盘型请看 StorageType</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetDiskTypes() const;

                    /**
                     * 设置<p>支持的磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘。宽表引擎固定返回空数组，盘型请看 StorageType</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _diskTypes <p>支持的磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘。宽表引擎固定返回空数组，盘型请看 StorageType</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDiskTypes(const std::vector<std::string>& _diskTypes);

                    /**
                     * 判断参数 DiskTypes 是否已赋值
                     * @return DiskTypes 是否已赋值
                     * 
                     */
                    bool DiskTypesHasBeenSet() const;

                    /**
                     * 获取<p>宽表盘型，仅 Engine=WideTable 时返回。取值：CLOUD_SSD-云盘、LOCAL_SSD-本地SSD盘</p>
                     * @return StorageType <p>宽表盘型，仅 Engine=WideTable 时返回。取值：CLOUD_SSD-云盘、LOCAL_SSD-本地SSD盘</p>
                     * 
                     */
                    std::string GetStorageType() const;

                    /**
                     * 设置<p>宽表盘型，仅 Engine=WideTable 时返回。取值：CLOUD_SSD-云盘、LOCAL_SSD-本地SSD盘</p>
                     * @param _storageType <p>宽表盘型，仅 Engine=WideTable 时返回。取值：CLOUD_SSD-云盘、LOCAL_SSD-本地SSD盘</p>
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
                     * 获取<p>宽表规格类型（CPU:内存），仅 Engine=WideTable 时返回。取值：1:2、1:4，仅供展示筛选，创建实例时无需传入</p>
                     * @return SpecType <p>宽表规格类型（CPU:内存），仅 Engine=WideTable 时返回。取值：1:2、1:4，仅供展示筛选，创建实例时无需传入</p>
                     * 
                     */
                    std::string GetSpecType() const;

                    /**
                     * 设置<p>宽表规格类型（CPU:内存），仅 Engine=WideTable 时返回。取值：1:2、1:4，仅供展示筛选，创建实例时无需传入</p>
                     * @param _specType <p>宽表规格类型（CPU:内存），仅 Engine=WideTable 时返回。取值：1:2、1:4，仅供展示筛选，创建实例时无需传入</p>
                     * 
                     */
                    void SetSpecType(const std::string& _specType);

                    /**
                     * 判断参数 SpecType 是否已赋值
                     * @return SpecType 是否已赋值
                     * 
                     */
                    bool SpecTypeHasBeenSet() const;

                private:

                    /**
                     * <p>规格编码，格式为 {CPU}C{内存}G，如 1C2G。宽表引擎下同一编码可能对应云盘和本地盘两种档位，需结合 StorageType 区分</p>
                     */
                    std::string m_specCode;
                    bool m_specCodeHasBeenSet;

                    /**
                     * <p>规格名称。宽表引擎当前不返回名称，该字段为空字符串</p>
                     */
                    std::string m_specName;
                    bool m_specNameHasBeenSet;

                    /**
                     * <p>CPU 核数</p>
                     */
                    int64_t m_cpu;
                    bool m_cpuHasBeenSet;

                    /**
                     * <p>内存大小(GB)</p>
                     */
                    int64_t m_memory;
                    bool m_memoryHasBeenSet;

                    /**
                     * <p>默认磁盘大小(GB)</p>
                     */
                    int64_t m_disk;
                    bool m_diskHasBeenSet;

                    /**
                     * <p>磁盘大小下限(GB)，创建实例时 DiskSize 的取值下限</p>
                     */
                    int64_t m_diskMin;
                    bool m_diskMinHasBeenSet;

                    /**
                     * <p>磁盘大小上限(GB)，创建实例时 DiskSize 的取值上限</p>
                     */
                    int64_t m_diskMax;
                    bool m_diskMaxHasBeenSet;

                    /**
                     * <p>节点数下限，创建实例时 NodeCount 的取值下限</p>
                     */
                    int64_t m_nodeMin;
                    bool m_nodeMinHasBeenSet;

                    /**
                     * <p>节点数上限，创建实例时 NodeCount 的取值上限</p>
                     */
                    int64_t m_nodeMax;
                    bool m_nodeMaxHasBeenSet;

                    /**
                     * <p>支持的磁盘类型。取值：CLOUD_PREMIUM-高性能云盘、CLOUD_SSD-云盘、CLOUD_HSSD-增强型云盘。宽表引擎固定返回空数组，盘型请看 StorageType</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_diskTypes;
                    bool m_diskTypesHasBeenSet;

                    /**
                     * <p>宽表盘型，仅 Engine=WideTable 时返回。取值：CLOUD_SSD-云盘、LOCAL_SSD-本地SSD盘</p>
                     */
                    std::string m_storageType;
                    bool m_storageTypeHasBeenSet;

                    /**
                     * <p>宽表规格类型（CPU:内存），仅 Engine=WideTable 时返回。取值：1:2、1:4，仅供展示筛选，创建实例时无需传入</p>
                     */
                    std::string m_specType;
                    bool m_specTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_SPECITEM_H_
