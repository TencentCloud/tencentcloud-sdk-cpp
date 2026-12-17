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
                * WideTableSpec 宽表引擎规格的对外契约，创建实例与添加引擎两个入口共用；流程内部规格见 workflow/types.WideTableSpec。
                */
                class WideTableSpec : public AbstractModel
                {
                public:
                    WideTableSpec();
                    ~WideTableSpec() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取存储类型：直管新建支持 CLOUD_HSSD（增强 SSD）与 LOCAL_SSD（本地 SSD）；转发沿用 CLOUD_SSD、LOCAL_SSD 及原有别名
                     * @return StorageType 存储类型：直管新建支持 CLOUD_HSSD（增强 SSD）与 LOCAL_SSD（本地 SSD）；转发沿用 CLOUD_SSD、LOCAL_SSD 及原有别名
                     * 
                     */
                    std::string GetStorageType() const;

                    /**
                     * 设置存储类型：直管新建支持 CLOUD_HSSD（增强 SSD）与 LOCAL_SSD（本地 SSD）；转发沿用 CLOUD_SSD、LOCAL_SSD 及原有别名
                     * @param _storageType 存储类型：直管新建支持 CLOUD_HSSD（增强 SSD）与 LOCAL_SSD（本地 SSD）；转发沿用 CLOUD_SSD、LOCAL_SSD 及原有别名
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
                     * 获取CPU核数（整数核）
                     * @return Cpu CPU核数（整数核）
                     * 
                     */
                    int64_t GetCpu() const;

                    /**
                     * 设置CPU核数（整数核）
                     * @param _cpu CPU核数（整数核）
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
                     * 获取内存大小(GB)，整数
                     * @return Memory 内存大小(GB)，整数
                     * 
                     */
                    int64_t GetMemory() const;

                    /**
                     * 设置内存大小(GB)，整数
                     * @param _memory 内存大小(GB)，整数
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
                     * 获取单节点磁盘容量(GB)
                     * @return DiskSize 单节点磁盘容量(GB)
                     * 
                     */
                    int64_t GetDiskSize() const;

                    /**
                     * 设置单节点磁盘容量(GB)
                     * @param _diskSize 单节点磁盘容量(GB)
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
                     * 获取宽表数据节点数：基础版必须为1；高可用版必须至少3，须显式传入
                     * @return NodeCount 宽表数据节点数：基础版必须为1；高可用版必须至少3，须显式传入
                     * 
                     */
                    int64_t GetNodeCount() const;

                    /**
                     * 设置宽表数据节点数：基础版必须为1；高可用版必须至少3，须显式传入
                     * @param _nodeCount 宽表数据节点数：基础版必须为1；高可用版必须至少3，须显式传入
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
                     * 存储类型：直管新建支持 CLOUD_HSSD（增强 SSD）与 LOCAL_SSD（本地 SSD）；转发沿用 CLOUD_SSD、LOCAL_SSD 及原有别名
                     */
                    std::string m_storageType;
                    bool m_storageTypeHasBeenSet;

                    /**
                     * CPU核数（整数核）
                     */
                    int64_t m_cpu;
                    bool m_cpuHasBeenSet;

                    /**
                     * 内存大小(GB)，整数
                     */
                    int64_t m_memory;
                    bool m_memoryHasBeenSet;

                    /**
                     * 单节点磁盘容量(GB)
                     */
                    int64_t m_diskSize;
                    bool m_diskSizeHasBeenSet;

                    /**
                     * 宽表数据节点数：基础版必须为1；高可用版必须至少3，须显式传入
                     */
                    int64_t m_nodeCount;
                    bool m_nodeCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_WIDETABLESPEC_H_
