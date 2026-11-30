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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINESYSTEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINESYSTEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/MachineBaseInfo.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * 主机资产指纹-资源监控
                */
                class MachineSystem : public AbstractModel
                {
                public:
                    MachineSystem();
                    ~MachineSystem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>CPU信息</p>
                     * @return Cpu <p>CPU信息</p>
                     * 
                     */
                    std::string GetCpu() const;

                    /**
                     * 设置<p>CPU信息</p>
                     * @param _cpu <p>CPU信息</p>
                     * 
                     */
                    void SetCpu(const std::string& _cpu);

                    /**
                     * 判断参数 Cpu 是否已赋值
                     * @return Cpu 是否已赋值
                     * 
                     */
                    bool CpuHasBeenSet() const;

                    /**
                     * 获取<p>CPU使用率</p>
                     * @return CpuLoad <p>CPU使用率</p>
                     * 
                     */
                    std::string GetCpuLoad() const;

                    /**
                     * 设置<p>CPU使用率</p>
                     * @param _cpuLoad <p>CPU使用率</p>
                     * 
                     */
                    void SetCpuLoad(const std::string& _cpuLoad);

                    /**
                     * 判断参数 CpuLoad 是否已赋值
                     * @return CpuLoad 是否已赋值
                     * 
                     */
                    bool CpuLoadHasBeenSet() const;

                    /**
                     * 获取<p>CPU负载指标</p>
                     * @return CpuLoadNum <p>CPU负载指标</p>
                     * 
                     */
                    std::string GetCpuLoadNum() const;

                    /**
                     * 设置<p>CPU负载指标</p>
                     * @param _cpuLoadNum <p>CPU负载指标</p>
                     * 
                     */
                    void SetCpuLoadNum(const std::string& _cpuLoadNum);

                    /**
                     * 判断参数 CpuLoadNum 是否已赋值
                     * @return CpuLoadNum 是否已赋值
                     * 
                     */
                    bool CpuLoadNumHasBeenSet() const;

                    /**
                     * 获取<p>CPU核数</p>
                     * @return CpuSize <p>CPU核数</p>
                     * 
                     */
                    uint64_t GetCpuSize() const;

                    /**
                     * 设置<p>CPU核数</p>
                     * @param _cpuSize <p>CPU核数</p>
                     * 
                     */
                    void SetCpuSize(const uint64_t& _cpuSize);

                    /**
                     * 判断参数 CpuSize 是否已赋值
                     * @return CpuSize 是否已赋值
                     * 
                     */
                    bool CpuSizeHasBeenSet() const;

                    /**
                     * 获取<p>磁盘使用率</p>
                     * @return DiskLoad <p>磁盘使用率</p>
                     * 
                     */
                    std::string GetDiskLoad() const;

                    /**
                     * 设置<p>磁盘使用率</p>
                     * @param _diskLoad <p>磁盘使用率</p>
                     * 
                     */
                    void SetDiskLoad(const std::string& _diskLoad);

                    /**
                     * 判断参数 DiskLoad 是否已赋值
                     * @return DiskLoad 是否已赋值
                     * 
                     */
                    bool DiskLoadHasBeenSet() const;

                    /**
                     * 获取<p>磁盘大小(MB)</p>
                     * @return DiskSize <p>磁盘大小(MB)</p>
                     * 
                     */
                    uint64_t GetDiskSize() const;

                    /**
                     * 设置<p>磁盘大小(MB)</p>
                     * @param _diskSize <p>磁盘大小(MB)</p>
                     * 
                     */
                    void SetDiskSize(const uint64_t& _diskSize);

                    /**
                     * 判断参数 DiskSize 是否已赋值
                     * @return DiskSize 是否已赋值
                     * 
                     */
                    bool DiskSizeHasBeenSet() const;

                    /**
                     * 获取<p>首次采集时间（Unix时间戳）</p>
                     * @return FirstTime <p>首次采集时间（Unix时间戳）</p>
                     * 
                     */
                    int64_t GetFirstTime() const;

                    /**
                     * 设置<p>首次采集时间（Unix时间戳）</p>
                     * @param _firstTime <p>首次采集时间（Unix时间戳）</p>
                     * 
                     */
                    void SetFirstTime(const int64_t& _firstTime);

                    /**
                     * 判断参数 FirstTime 是否已赋值
                     * @return FirstTime 是否已赋值
                     * 
                     */
                    bool FirstTimeHasBeenSet() const;

                    /**
                     * 获取<p>是否新增</p>
                     * @return IsNew <p>是否新增</p>
                     * 
                     */
                    int64_t GetIsNew() const;

                    /**
                     * 设置<p>是否新增</p>
                     * @param _isNew <p>是否新增</p>
                     * 
                     */
                    void SetIsNew(const int64_t& _isNew);

                    /**
                     * 判断参数 IsNew 是否已赋值
                     * @return IsNew 是否已赋值
                     * 
                     */
                    bool IsNewHasBeenSet() const;

                    /**
                     * 获取<p>主机基本信息</p>
                     * @return MachineInfo <p>主机基本信息</p>
                     * 
                     */
                    MachineBaseInfo GetMachineInfo() const;

                    /**
                     * 设置<p>主机基本信息</p>
                     * @param _machineInfo <p>主机基本信息</p>
                     * 
                     */
                    void SetMachineInfo(const MachineBaseInfo& _machineInfo);

                    /**
                     * 判断参数 MachineInfo 是否已赋值
                     * @return MachineInfo 是否已赋值
                     * 
                     */
                    bool MachineInfoHasBeenSet() const;

                    /**
                     * 获取<p>内存使用率</p>
                     * @return MemLoad <p>内存使用率</p>
                     * 
                     */
                    std::string GetMemLoad() const;

                    /**
                     * 设置<p>内存使用率</p>
                     * @param _memLoad <p>内存使用率</p>
                     * 
                     */
                    void SetMemLoad(const std::string& _memLoad);

                    /**
                     * 判断参数 MemLoad 是否已赋值
                     * @return MemLoad 是否已赋值
                     * 
                     */
                    bool MemLoadHasBeenSet() const;

                    /**
                     * 获取<p>内存大小(MB)</p>
                     * @return MemSize <p>内存大小(MB)</p>
                     * 
                     */
                    uint64_t GetMemSize() const;

                    /**
                     * 设置<p>内存大小(MB)</p>
                     * @param _memSize <p>内存大小(MB)</p>
                     * 
                     */
                    void SetMemSize(const uint64_t& _memSize);

                    /**
                     * 判断参数 MemSize 是否已赋值
                     * @return MemSize 是否已赋值
                     * 
                     */
                    bool MemSizeHasBeenSet() const;

                    /**
                     * 获取<p>分区数</p>
                     * @return PartitionCount <p>分区数</p>
                     * 
                     */
                    uint64_t GetPartitionCount() const;

                    /**
                     * 设置<p>分区数</p>
                     * @param _partitionCount <p>分区数</p>
                     * 
                     */
                    void SetPartitionCount(const uint64_t& _partitionCount);

                    /**
                     * 判断参数 PartitionCount 是否已赋值
                     * @return PartitionCount 是否已赋值
                     * 
                     */
                    bool PartitionCountHasBeenSet() const;

                    /**
                     * 获取<p>数据更新时间（Unix时间戳）</p>
                     * @return UpdateTime <p>数据更新时间（Unix时间戳）</p>
                     * 
                     */
                    int64_t GetUpdateTime() const;

                    /**
                     * 设置<p>数据更新时间（Unix时间戳）</p>
                     * @param _updateTime <p>数据更新时间（Unix时间戳）</p>
                     * 
                     */
                    void SetUpdateTime(const int64_t& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                private:

                    /**
                     * <p>CPU信息</p>
                     */
                    std::string m_cpu;
                    bool m_cpuHasBeenSet;

                    /**
                     * <p>CPU使用率</p>
                     */
                    std::string m_cpuLoad;
                    bool m_cpuLoadHasBeenSet;

                    /**
                     * <p>CPU负载指标</p>
                     */
                    std::string m_cpuLoadNum;
                    bool m_cpuLoadNumHasBeenSet;

                    /**
                     * <p>CPU核数</p>
                     */
                    uint64_t m_cpuSize;
                    bool m_cpuSizeHasBeenSet;

                    /**
                     * <p>磁盘使用率</p>
                     */
                    std::string m_diskLoad;
                    bool m_diskLoadHasBeenSet;

                    /**
                     * <p>磁盘大小(MB)</p>
                     */
                    uint64_t m_diskSize;
                    bool m_diskSizeHasBeenSet;

                    /**
                     * <p>首次采集时间（Unix时间戳）</p>
                     */
                    int64_t m_firstTime;
                    bool m_firstTimeHasBeenSet;

                    /**
                     * <p>是否新增</p>
                     */
                    int64_t m_isNew;
                    bool m_isNewHasBeenSet;

                    /**
                     * <p>主机基本信息</p>
                     */
                    MachineBaseInfo m_machineInfo;
                    bool m_machineInfoHasBeenSet;

                    /**
                     * <p>内存使用率</p>
                     */
                    std::string m_memLoad;
                    bool m_memLoadHasBeenSet;

                    /**
                     * <p>内存大小(MB)</p>
                     */
                    uint64_t m_memSize;
                    bool m_memSizeHasBeenSet;

                    /**
                     * <p>分区数</p>
                     */
                    uint64_t m_partitionCount;
                    bool m_partitionCountHasBeenSet;

                    /**
                     * <p>数据更新时间（Unix时间戳）</p>
                     */
                    int64_t m_updateTime;
                    bool m_updateTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINESYSTEM_H_
