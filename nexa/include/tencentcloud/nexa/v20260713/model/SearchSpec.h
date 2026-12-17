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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_SEARCHSPEC_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_SEARCHSPEC_H_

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
                * SearchSpec 搜索引擎规格（SearchMaster + Search + SearchDashboard）
                */
                class SearchSpec : public AbstractModel
                {
                public:
                    SearchSpec();
                    ~SearchSpec() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取是否启用搜索引擎
                     * @return Enable 是否启用搜索引擎
                     * 
                     */
                    bool GetEnable() const;

                    /**
                     * 设置是否启用搜索引擎
                     * @param _enable 是否启用搜索引擎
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
                     * 获取CPU核数
                     * @return Cpu CPU核数
                     * 
                     */
                    int64_t GetCpu() const;

                    /**
                     * 设置CPU核数
                     * @param _cpu CPU核数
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
                     * 获取内存大小(GB)
                     * @return Memory 内存大小(GB)
                     * 
                     */
                    int64_t GetMemory() const;

                    /**
                     * 设置内存大小(GB)
                     * @param _memory 内存大小(GB)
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
                     * 获取节点数量
                     * @return NodeCount 节点数量
                     * 
                     */
                    int64_t GetNodeCount() const;

                    /**
                     * 设置节点数量
                     * @param _nodeCount 节点数量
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

                    /**
                     * 获取存储类型，不传时默认云盘（CLOUD_SSD）
                     * @return StorageType 存储类型，不传时默认云盘（CLOUD_SSD）
                     * 
                     */
                    std::string GetStorageType() const;

                    /**
                     * 设置存储类型，不传时默认云盘（CLOUD_SSD）
                     * @param _storageType 存储类型，不传时默认云盘（CLOUD_SSD）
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
                     * 获取是否启用 SearchDashboard 组件，默认关闭
                     * @return EnableDashboard 是否启用 SearchDashboard 组件，默认关闭
                     * 
                     */
                    bool GetEnableDashboard() const;

                    /**
                     * 设置是否启用 SearchDashboard 组件，默认关闭
                     * @param _enableDashboard 是否启用 SearchDashboard 组件，默认关闭
                     * 
                     */
                    void SetEnableDashboard(const bool& _enableDashboard);

                    /**
                     * 判断参数 EnableDashboard 是否已赋值
                     * @return EnableDashboard 是否已赋值
                     * 
                     */
                    bool EnableDashboardHasBeenSet() const;

                private:

                    /**
                     * 是否启用搜索引擎
                     */
                    bool m_enable;
                    bool m_enableHasBeenSet;

                    /**
                     * CPU核数
                     */
                    int64_t m_cpu;
                    bool m_cpuHasBeenSet;

                    /**
                     * 内存大小(GB)
                     */
                    int64_t m_memory;
                    bool m_memoryHasBeenSet;

                    /**
                     * 节点数量
                     */
                    int64_t m_nodeCount;
                    bool m_nodeCountHasBeenSet;

                    /**
                     * 磁盘大小(GB)，不传时使用默认值
                     */
                    int64_t m_diskSize;
                    bool m_diskSizeHasBeenSet;

                    /**
                     * 存储类型，不传时默认云盘（CLOUD_SSD）
                     */
                    std::string m_storageType;
                    bool m_storageTypeHasBeenSet;

                    /**
                     * 是否启用 SearchDashboard 组件，默认关闭
                     */
                    bool m_enableDashboard;
                    bool m_enableDashboardHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_SEARCHSPEC_H_
