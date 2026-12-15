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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_ADDSHELLSCRIPTTASKREQUEST_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_ADDSHELLSCRIPTTASKREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/emr/v20190103/model/PreExecuteFileSettings.h>
#include <tencentcloud/emr/v20190103/model/Cycle.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * AddShellScriptTask请求参数结构体
                */
                class AddShellScriptTaskRequest : public AbstractModel
                {
                public:
                    AddShellScriptTaskRequest();
                    ~AddShellScriptTaskRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>集群实例ID</p>
                     * @return InstanceId <p>集群实例ID</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>集群实例ID</p>
                     * @param _instanceId <p>集群实例ID</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>执行脚本的节点UUID列表</p>
                     * @return HostUUIDList <p>执行脚本的节点UUID列表</p>
                     * 
                     */
                    std::vector<std::string> GetHostUUIDList() const;

                    /**
                     * 设置<p>执行脚本的节点UUID列表</p>
                     * @param _hostUUIDList <p>执行脚本的节点UUID列表</p>
                     * 
                     */
                    void SetHostUUIDList(const std::vector<std::string>& _hostUUIDList);

                    /**
                     * 判断参数 HostUUIDList 是否已赋值
                     * @return HostUUIDList 是否已赋值
                     * 
                     */
                    bool HostUUIDListHasBeenSet() const;

                    /**
                     * 获取<p>任务名</p>
                     * @return CustomTaskName <p>任务名</p>
                     * 
                     */
                    std::string GetCustomTaskName() const;

                    /**
                     * 设置<p>任务名</p>
                     * @param _customTaskName <p>任务名</p>
                     * 
                     */
                    void SetCustomTaskName(const std::string& _customTaskName);

                    /**
                     * 判断参数 CustomTaskName 是否已赋值
                     * @return CustomTaskName 是否已赋值
                     * 
                     */
                    bool CustomTaskNameHasBeenSet() const;

                    /**
                     * 获取<p>脚本描述信息</p>
                     * @return ShellFileList <p>脚本描述信息</p>
                     * 
                     */
                    std::vector<PreExecuteFileSettings> GetShellFileList() const;

                    /**
                     * 设置<p>脚本描述信息</p>
                     * @param _shellFileList <p>脚本描述信息</p>
                     * 
                     */
                    void SetShellFileList(const std::vector<PreExecuteFileSettings>& _shellFileList);

                    /**
                     * 判断参数 ShellFileList 是否已赋值
                     * @return ShellFileList 是否已赋值
                     * 
                     */
                    bool ShellFileListHasBeenSet() const;

                    /**
                     * 获取<p>单节点的任务超时时间</p>
                     * @return TimeOut <p>单节点的任务超时时间</p>
                     * 
                     */
                    int64_t GetTimeOut() const;

                    /**
                     * 设置<p>单节点的任务超时时间</p>
                     * @param _timeOut <p>单节点的任务超时时间</p>
                     * 
                     */
                    void SetTimeOut(const int64_t& _timeOut);

                    /**
                     * 判断参数 TimeOut 是否已赋值
                     * @return TimeOut 是否已赋值
                     * 
                     */
                    bool TimeOutHasBeenSet() const;

                    /**
                     * 获取<p>周期任务设置</p>
                     * @return Cycle <p>周期任务设置</p>
                     * 
                     */
                    Cycle GetCycle() const;

                    /**
                     * 设置<p>周期任务设置</p>
                     * @param _cycle <p>周期任务设置</p>
                     * 
                     */
                    void SetCycle(const Cycle& _cycle);

                    /**
                     * 判断参数 Cycle 是否已赋值
                     * @return Cycle 是否已赋值
                     * 
                     */
                    bool CycleHasBeenSet() const;

                    /**
                     * 获取<p>周期开始时间</p>
                     * @return StartDate <p>周期开始时间</p>
                     * 
                     */
                    std::string GetStartDate() const;

                    /**
                     * 设置<p>周期开始时间</p>
                     * @param _startDate <p>周期开始时间</p>
                     * 
                     */
                    void SetStartDate(const std::string& _startDate);

                    /**
                     * 判断参数 StartDate 是否已赋值
                     * @return StartDate 是否已赋值
                     * 
                     */
                    bool StartDateHasBeenSet() const;

                    /**
                     * 获取<p>周期结束时间</p>
                     * @return EndDate <p>周期结束时间</p>
                     * 
                     */
                    std::string GetEndDate() const;

                    /**
                     * 设置<p>周期结束时间</p>
                     * @param _endDate <p>周期结束时间</p>
                     * 
                     */
                    void SetEndDate(const std::string& _endDate);

                    /**
                     * 判断参数 EndDate 是否已赋值
                     * @return EndDate 是否已赋值
                     * 
                     */
                    bool EndDateHasBeenSet() const;

                    /**
                     * 获取<p>周期任务/单次任务</p><p>枚举值：</p><ul><li>0： 单次任务</li><li>1： 周期任务</li></ul>
                     * @return ExecuteType <p>周期任务/单次任务</p><p>枚举值：</p><ul><li>0： 单次任务</li><li>1： 周期任务</li></ul>
                     * 
                     */
                    int64_t GetExecuteType() const;

                    /**
                     * 设置<p>周期任务/单次任务</p><p>枚举值：</p><ul><li>0： 单次任务</li><li>1： 周期任务</li></ul>
                     * @param _executeType <p>周期任务/单次任务</p><p>枚举值：</p><ul><li>0： 单次任务</li><li>1： 周期任务</li></ul>
                     * 
                     */
                    void SetExecuteType(const int64_t& _executeType);

                    /**
                     * 判断参数 ExecuteType 是否已赋值
                     * @return ExecuteType 是否已赋值
                     * 
                     */
                    bool ExecuteTypeHasBeenSet() const;

                private:

                    /**
                     * <p>集群实例ID</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>执行脚本的节点UUID列表</p>
                     */
                    std::vector<std::string> m_hostUUIDList;
                    bool m_hostUUIDListHasBeenSet;

                    /**
                     * <p>任务名</p>
                     */
                    std::string m_customTaskName;
                    bool m_customTaskNameHasBeenSet;

                    /**
                     * <p>脚本描述信息</p>
                     */
                    std::vector<PreExecuteFileSettings> m_shellFileList;
                    bool m_shellFileListHasBeenSet;

                    /**
                     * <p>单节点的任务超时时间</p>
                     */
                    int64_t m_timeOut;
                    bool m_timeOutHasBeenSet;

                    /**
                     * <p>周期任务设置</p>
                     */
                    Cycle m_cycle;
                    bool m_cycleHasBeenSet;

                    /**
                     * <p>周期开始时间</p>
                     */
                    std::string m_startDate;
                    bool m_startDateHasBeenSet;

                    /**
                     * <p>周期结束时间</p>
                     */
                    std::string m_endDate;
                    bool m_endDateHasBeenSet;

                    /**
                     * <p>周期任务/单次任务</p><p>枚举值：</p><ul><li>0： 单次任务</li><li>1： 周期任务</li></ul>
                     */
                    int64_t m_executeType;
                    bool m_executeTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_ADDSHELLSCRIPTTASKREQUEST_H_
