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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_MODIFYSCHEDULEREQUEST_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_MODIFYSCHEDULEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/mps/v20190612/model/WorkflowTrigger.h>
#include <tencentcloud/mps/v20190612/model/Activity.h>
#include <tencentcloud/mps/v20190612/model/TaskOutputStorage.h>
#include <tencentcloud/mps/v20190612/model/TaskNotifyConfig.h>


namespace TencentCloud
{
    namespace Mps
    {
        namespace V20190612
        {
            namespace Model
            {
                /**
                * ModifySchedule请求参数结构体
                */
                class ModifyScheduleRequest : public AbstractModel
                {
                public:
                    ModifyScheduleRequest();
                    ~ModifyScheduleRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>编排唯一标识。</p>
                     * @return ScheduleId <p>编排唯一标识。</p>
                     * 
                     */
                    int64_t GetScheduleId() const;

                    /**
                     * 设置<p>编排唯一标识。</p>
                     * @param _scheduleId <p>编排唯一标识。</p>
                     * 
                     */
                    void SetScheduleId(const int64_t& _scheduleId);

                    /**
                     * 判断参数 ScheduleId 是否已赋值
                     * @return ScheduleId 是否已赋值
                     * 
                     */
                    bool ScheduleIdHasBeenSet() const;

                    /**
                     * 获取<p>编排名称。</p>
                     * @return ScheduleName <p>编排名称。</p>
                     * 
                     */
                    std::string GetScheduleName() const;

                    /**
                     * 设置<p>编排名称。</p>
                     * @param _scheduleName <p>编排名称。</p>
                     * 
                     */
                    void SetScheduleName(const std::string& _scheduleName);

                    /**
                     * 判断参数 ScheduleName 是否已赋值
                     * @return ScheduleName 是否已赋值
                     * 
                     */
                    bool ScheduleNameHasBeenSet() const;

                    /**
                     * 获取<p>编排绑定的触发规则。</p>
                     * @return Trigger <p>编排绑定的触发规则。</p>
                     * 
                     */
                    WorkflowTrigger GetTrigger() const;

                    /**
                     * 设置<p>编排绑定的触发规则。</p>
                     * @param _trigger <p>编排绑定的触发规则。</p>
                     * 
                     */
                    void SetTrigger(const WorkflowTrigger& _trigger);

                    /**
                     * 判断参数 Trigger 是否已赋值
                     * @return Trigger 是否已赋值
                     * 
                     */
                    bool TriggerHasBeenSet() const;

                    /**
                     * 获取<p>编排任务列表。<br>注意：内部不允许部分更新，如果需要更新需全量提交编排任务列表。</p>
                     * @return Activities <p>编排任务列表。<br>注意：内部不允许部分更新，如果需要更新需全量提交编排任务列表。</p>
                     * 
                     */
                    std::vector<Activity> GetActivities() const;

                    /**
                     * 设置<p>编排任务列表。<br>注意：内部不允许部分更新，如果需要更新需全量提交编排任务列表。</p>
                     * @param _activities <p>编排任务列表。<br>注意：内部不允许部分更新，如果需要更新需全量提交编排任务列表。</p>
                     * 
                     */
                    void SetActivities(const std::vector<Activity>& _activities);

                    /**
                     * 判断参数 Activities 是否已赋值
                     * @return Activities 是否已赋值
                     * 
                     */
                    bool ActivitiesHasBeenSet() const;

                    /**
                     * 获取<p>媒体处理的文件输出存储位置。</p>
                     * @return OutputStorage <p>媒体处理的文件输出存储位置。</p>
                     * 
                     */
                    TaskOutputStorage GetOutputStorage() const;

                    /**
                     * 设置<p>媒体处理的文件输出存储位置。</p>
                     * @param _outputStorage <p>媒体处理的文件输出存储位置。</p>
                     * 
                     */
                    void SetOutputStorage(const TaskOutputStorage& _outputStorage);

                    /**
                     * 判断参数 OutputStorage 是否已赋值
                     * @return OutputStorage 是否已赋值
                     * 
                     */
                    bool OutputStorageHasBeenSet() const;

                    /**
                     * 获取<p>媒体处理生成的文件输出的目标目录，必须以 / 开头和结尾。<br>注意：如果设置为空，则表示取消老配置的OutputDir值。</p>
                     * @return OutputDir <p>媒体处理生成的文件输出的目标目录，必须以 / 开头和结尾。<br>注意：如果设置为空，则表示取消老配置的OutputDir值。</p>
                     * 
                     */
                    std::string GetOutputDir() const;

                    /**
                     * 设置<p>媒体处理生成的文件输出的目标目录，必须以 / 开头和结尾。<br>注意：如果设置为空，则表示取消老配置的OutputDir值。</p>
                     * @param _outputDir <p>媒体处理生成的文件输出的目标目录，必须以 / 开头和结尾。<br>注意：如果设置为空，则表示取消老配置的OutputDir值。</p>
                     * 
                     */
                    void SetOutputDir(const std::string& _outputDir);

                    /**
                     * 判断参数 OutputDir 是否已赋值
                     * @return OutputDir 是否已赋值
                     * 
                     */
                    bool OutputDirHasBeenSet() const;

                    /**
                     * 获取<p>任务的事件通知配置。</p>
                     * @return TaskNotifyConfig <p>任务的事件通知配置。</p>
                     * 
                     */
                    TaskNotifyConfig GetTaskNotifyConfig() const;

                    /**
                     * 设置<p>任务的事件通知配置。</p>
                     * @param _taskNotifyConfig <p>任务的事件通知配置。</p>
                     * 
                     */
                    void SetTaskNotifyConfig(const TaskNotifyConfig& _taskNotifyConfig);

                    /**
                     * 判断参数 TaskNotifyConfig 是否已赋值
                     * @return TaskNotifyConfig 是否已赋值
                     * 
                     */
                    bool TaskNotifyConfigHasBeenSet() const;

                    /**
                     * 获取<p>资源ID，需要保证对应资源是开启状态。</p>
                     * @return ResourceId <p>资源ID，需要保证对应资源是开启状态。</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>资源ID，需要保证对应资源是开启状态。</p>
                     * @param _resourceId <p>资源ID，需要保证对应资源是开启状态。</p>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                private:

                    /**
                     * <p>编排唯一标识。</p>
                     */
                    int64_t m_scheduleId;
                    bool m_scheduleIdHasBeenSet;

                    /**
                     * <p>编排名称。</p>
                     */
                    std::string m_scheduleName;
                    bool m_scheduleNameHasBeenSet;

                    /**
                     * <p>编排绑定的触发规则。</p>
                     */
                    WorkflowTrigger m_trigger;
                    bool m_triggerHasBeenSet;

                    /**
                     * <p>编排任务列表。<br>注意：内部不允许部分更新，如果需要更新需全量提交编排任务列表。</p>
                     */
                    std::vector<Activity> m_activities;
                    bool m_activitiesHasBeenSet;

                    /**
                     * <p>媒体处理的文件输出存储位置。</p>
                     */
                    TaskOutputStorage m_outputStorage;
                    bool m_outputStorageHasBeenSet;

                    /**
                     * <p>媒体处理生成的文件输出的目标目录，必须以 / 开头和结尾。<br>注意：如果设置为空，则表示取消老配置的OutputDir值。</p>
                     */
                    std::string m_outputDir;
                    bool m_outputDirHasBeenSet;

                    /**
                     * <p>任务的事件通知配置。</p>
                     */
                    TaskNotifyConfig m_taskNotifyConfig;
                    bool m_taskNotifyConfigHasBeenSet;

                    /**
                     * <p>资源ID，需要保证对应资源是开启状态。</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_MODIFYSCHEDULEREQUEST_H_
