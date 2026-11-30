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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_CREATESCHEDULEREQUEST_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_CREATESCHEDULEREQUEST_H_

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
                * CreateSchedule请求参数结构体
                */
                class CreateScheduleRequest : public AbstractModel
                {
                public:
                    CreateScheduleRequest();
                    ~CreateScheduleRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>编排名称，最多128字符。同一个用户该名称唯一。</p>
                     * @return ScheduleName <p>编排名称，最多128字符。同一个用户该名称唯一。</p>
                     * 
                     */
                    std::string GetScheduleName() const;

                    /**
                     * 设置<p>编排名称，最多128字符。同一个用户该名称唯一。</p>
                     * @param _scheduleName <p>编排名称，最多128字符。同一个用户该名称唯一。</p>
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
                     * 获取<p>编排绑定的触发规则，当上传视频命中该规则到该对象时即触发编排。</p>
                     * @return Trigger <p>编排绑定的触发规则，当上传视频命中该规则到该对象时即触发编排。</p>
                     * 
                     */
                    WorkflowTrigger GetTrigger() const;

                    /**
                     * 设置<p>编排绑定的触发规则，当上传视频命中该规则到该对象时即触发编排。</p>
                     * @param _trigger <p>编排绑定的触发规则，当上传视频命中该规则到该对象时即触发编排。</p>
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
                     * 获取<p>编排任务列表。</p>
                     * @return Activities <p>编排任务列表。</p>
                     * 
                     */
                    std::vector<Activity> GetActivities() const;

                    /**
                     * 设置<p>编排任务列表。</p>
                     * @param _activities <p>编排任务列表。</p>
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
                     * 获取<p>媒体处理的文件输出存储位置。不填则继承 Trigger 中的存储位置。</p>
                     * @return OutputStorage <p>媒体处理的文件输出存储位置。不填则继承 Trigger 中的存储位置。</p>
                     * 
                     */
                    TaskOutputStorage GetOutputStorage() const;

                    /**
                     * 设置<p>媒体处理的文件输出存储位置。不填则继承 Trigger 中的存储位置。</p>
                     * @param _outputStorage <p>媒体处理的文件输出存储位置。不填则继承 Trigger 中的存储位置。</p>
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
                     * 获取<p>媒体处理生成的文件输出的目标目录，必须以 / 开头和结尾。如<code>/movie/201907/</code>。<br>如果不填，表示与触发文件所在的目录一致。</p>
                     * @return OutputDir <p>媒体处理生成的文件输出的目标目录，必须以 / 开头和结尾。如<code>/movie/201907/</code>。<br>如果不填，表示与触发文件所在的目录一致。</p>
                     * 
                     */
                    std::string GetOutputDir() const;

                    /**
                     * 设置<p>媒体处理生成的文件输出的目标目录，必须以 / 开头和结尾。如<code>/movie/201907/</code>。<br>如果不填，表示与触发文件所在的目录一致。</p>
                     * @param _outputDir <p>媒体处理生成的文件输出的目标目录，必须以 / 开头和结尾。如<code>/movie/201907/</code>。<br>如果不填，表示与触发文件所在的目录一致。</p>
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
                     * 获取<p>任务的事件通知配置，不填代表不获取事件通知。</p>
                     * @return TaskNotifyConfig <p>任务的事件通知配置，不填代表不获取事件通知。</p>
                     * 
                     */
                    TaskNotifyConfig GetTaskNotifyConfig() const;

                    /**
                     * 设置<p>任务的事件通知配置，不填代表不获取事件通知。</p>
                     * @param _taskNotifyConfig <p>任务的事件通知配置，不填代表不获取事件通知。</p>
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
                     * 获取<p>资源ID，需要保证对应资源是开启状态。默认为账号主资源ID。</p>
                     * @return ResourceId <p>资源ID，需要保证对应资源是开启状态。默认为账号主资源ID。</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>资源ID，需要保证对应资源是开启状态。默认为账号主资源ID。</p>
                     * @param _resourceId <p>资源ID，需要保证对应资源是开启状态。默认为账号主资源ID。</p>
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
                     * <p>编排名称，最多128字符。同一个用户该名称唯一。</p>
                     */
                    std::string m_scheduleName;
                    bool m_scheduleNameHasBeenSet;

                    /**
                     * <p>编排绑定的触发规则，当上传视频命中该规则到该对象时即触发编排。</p>
                     */
                    WorkflowTrigger m_trigger;
                    bool m_triggerHasBeenSet;

                    /**
                     * <p>编排任务列表。</p>
                     */
                    std::vector<Activity> m_activities;
                    bool m_activitiesHasBeenSet;

                    /**
                     * <p>媒体处理的文件输出存储位置。不填则继承 Trigger 中的存储位置。</p>
                     */
                    TaskOutputStorage m_outputStorage;
                    bool m_outputStorageHasBeenSet;

                    /**
                     * <p>媒体处理生成的文件输出的目标目录，必须以 / 开头和结尾。如<code>/movie/201907/</code>。<br>如果不填，表示与触发文件所在的目录一致。</p>
                     */
                    std::string m_outputDir;
                    bool m_outputDirHasBeenSet;

                    /**
                     * <p>任务的事件通知配置，不填代表不获取事件通知。</p>
                     */
                    TaskNotifyConfig m_taskNotifyConfig;
                    bool m_taskNotifyConfigHasBeenSet;

                    /**
                     * <p>资源ID，需要保证对应资源是开启状态。默认为账号主资源ID。</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_CREATESCHEDULEREQUEST_H_
