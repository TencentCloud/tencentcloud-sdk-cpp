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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEINSTANCENTSRESPONSE_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEINSTANCENTSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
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
                * DescribeInstanceNTS返回参数结构体
                */
                class DescribeInstanceNTSResponse : public AbstractModel
                {
                public:
                    DescribeInstanceNTSResponse();
                    ~DescribeInstanceNTSResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>实例ID</p>
                     * @return InstanceId <p>实例ID</p>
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
                     * 获取<p>服务状态。取值：running-运行中、enabling-开启中、disabling-关闭中、modifying-调整规格中、failed-异常（开启/关闭流程失败）、disabled-未开启</p>
                     * @return Status <p>服务状态。取值：running-运行中、enabling-开启中、disabling-关闭中、modifying-调整规格中、failed-异常（开启/关闭流程失败）、disabled-未开启</p>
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
                     * 获取<p>服务状态中文描述，可直接展示：运行中 / 开启中 / 关闭中 / 调整规格中 / 异常 / 未开启</p>
                     * @return StatusDesc <p>服务状态中文描述，可直接展示：运行中 / 开启中 / 关闭中 / 调整规格中 / 异常 / 未开启</p>
                     * 
                     */
                    std::string GetStatusDesc() const;

                    /**
                     * 判断参数 StatusDesc 是否已赋值
                     * @return StatusDesc 是否已赋值
                     * 
                     */
                    bool StatusDescHasBeenSet() const;

                    /**
                     * 获取<p>单节点 CPU 核数，ntsmaster 与 nts 组件共用；未开启时为 0</p>
                     * @return Cpu <p>单节点 CPU 核数，ntsmaster 与 nts 组件共用；未开启时为 0</p>
                     * 
                     */
                    double GetCpu() const;

                    /**
                     * 判断参数 Cpu 是否已赋值
                     * @return Cpu 是否已赋值
                     * 
                     */
                    bool CpuHasBeenSet() const;

                    /**
                     * 获取<p>单节点内存大小(GB)，ntsmaster 与 nts 组件共用；未开启时为 0</p>
                     * @return Memory <p>单节点内存大小(GB)，ntsmaster 与 nts 组件共用；未开启时为 0</p>
                     * 
                     */
                    double GetMemory() const;

                    /**
                     * 判断参数 Memory 是否已赋值
                     * @return Memory 是否已赋值
                     * 
                     */
                    bool MemoryHasBeenSet() const;

                    /**
                     * 获取<p>节点总数，为 ntsmaster（固定 2）与 nts 组件节点数之和；未开启时为 0</p>
                     * @return NodeCount <p>节点总数，为 ntsmaster（固定 2）与 nts 组件节点数之和；未开启时为 0</p>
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
                     * 获取<p>服务版本，取实例内核版本</p>
                     * @return Version <p>服务版本，取实例内核版本</p>
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 判断参数 Version 是否已赋值
                     * @return Version 是否已赋值
                     * 
                     */
                    bool VersionHasBeenSet() const;

                    /**
                     * 获取<p>开通时间，为组件最近一次开启或调整规格的时间，格式 YYYY-MM-DD HH:mm:ss；未开启时为空字符串</p>
                     * @return CreateTime <p>开通时间，为组件最近一次开启或调整规格的时间，格式 YYYY-MM-DD HH:mm:ss；未开启时为空字符串</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                private:

                    /**
                     * <p>实例ID</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>服务状态。取值：running-运行中、enabling-开启中、disabling-关闭中、modifying-调整规格中、failed-异常（开启/关闭流程失败）、disabled-未开启</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>服务状态中文描述，可直接展示：运行中 / 开启中 / 关闭中 / 调整规格中 / 异常 / 未开启</p>
                     */
                    std::string m_statusDesc;
                    bool m_statusDescHasBeenSet;

                    /**
                     * <p>单节点 CPU 核数，ntsmaster 与 nts 组件共用；未开启时为 0</p>
                     */
                    double m_cpu;
                    bool m_cpuHasBeenSet;

                    /**
                     * <p>单节点内存大小(GB)，ntsmaster 与 nts 组件共用；未开启时为 0</p>
                     */
                    double m_memory;
                    bool m_memoryHasBeenSet;

                    /**
                     * <p>节点总数，为 ntsmaster（固定 2）与 nts 组件节点数之和；未开启时为 0</p>
                     */
                    int64_t m_nodeCount;
                    bool m_nodeCountHasBeenSet;

                    /**
                     * <p>服务版本，取实例内核版本</p>
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                    /**
                     * <p>开通时间，为组件最近一次开启或调整规格的时间，格式 YYYY-MM-DD HH:mm:ss；未开启时为空字符串</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEINSTANCENTSRESPONSE_H_
