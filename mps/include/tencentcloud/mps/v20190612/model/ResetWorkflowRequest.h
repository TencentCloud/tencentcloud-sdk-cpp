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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_RESETWORKFLOWREQUEST_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_RESETWORKFLOWREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/mps/v20190612/model/WorkflowTrigger.h>
#include <tencentcloud/mps/v20190612/model/TaskOutputStorage.h>
#include <tencentcloud/mps/v20190612/model/MediaProcessTaskInput.h>
#include <tencentcloud/mps/v20190612/model/AiContentReviewTaskInput.h>
#include <tencentcloud/mps/v20190612/model/AiAnalysisTaskInput.h>
#include <tencentcloud/mps/v20190612/model/AiRecognitionTaskInput.h>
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
                * ResetWorkflow请求参数结构体
                */
                class ResetWorkflowRequest : public AbstractModel
                {
                public:
                    ResetWorkflowRequest();
                    ~ResetWorkflowRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>工作流 ID。</p>
                     * @return WorkflowId <p>工作流 ID。</p>
                     * 
                     */
                    int64_t GetWorkflowId() const;

                    /**
                     * 设置<p>工作流 ID。</p>
                     * @param _workflowId <p>工作流 ID。</p>
                     * 
                     */
                    void SetWorkflowId(const int64_t& _workflowId);

                    /**
                     * 判断参数 WorkflowId 是否已赋值
                     * @return WorkflowId 是否已赋值
                     * 
                     */
                    bool WorkflowIdHasBeenSet() const;

                    /**
                     * 获取<p>工作流名称，最多128字符。同一个用户该名称唯一。</p>
                     * @return WorkflowName <p>工作流名称，最多128字符。同一个用户该名称唯一。</p>
                     * 
                     */
                    std::string GetWorkflowName() const;

                    /**
                     * 设置<p>工作流名称，最多128字符。同一个用户该名称唯一。</p>
                     * @param _workflowName <p>工作流名称，最多128字符。同一个用户该名称唯一。</p>
                     * 
                     */
                    void SetWorkflowName(const std::string& _workflowName);

                    /**
                     * 判断参数 WorkflowName 是否已赋值
                     * @return WorkflowName 是否已赋值
                     * 
                     */
                    bool WorkflowNameHasBeenSet() const;

                    /**
                     * 获取<p>工作流绑定的触发规则，当上传视频命中该规则到该对象时即触发工作流。</p>
                     * @return Trigger <p>工作流绑定的触发规则，当上传视频命中该规则到该对象时即触发工作流。</p>
                     * 
                     */
                    WorkflowTrigger GetTrigger() const;

                    /**
                     * 设置<p>工作流绑定的触发规则，当上传视频命中该规则到该对象时即触发工作流。</p>
                     * @param _trigger <p>工作流绑定的触发规则，当上传视频命中该规则到该对象时即触发工作流。</p>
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
                     * 获取<p>视频处理的文件输出配置。不填则继承 Trigger 中的存储位置。</p>
                     * @return OutputStorage <p>视频处理的文件输出配置。不填则继承 Trigger 中的存储位置。</p>
                     * 
                     */
                    TaskOutputStorage GetOutputStorage() const;

                    /**
                     * 设置<p>视频处理的文件输出配置。不填则继承 Trigger 中的存储位置。</p>
                     * @param _outputStorage <p>视频处理的文件输出配置。不填则继承 Trigger 中的存储位置。</p>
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
                     * 获取<p>视频处理生成的文件输出的目标目录，必须以 / 开头和结尾，如<code>/movie/201907/</code>。<br>如果不填，表示与触发文件所在的目录一致，即<code>{inputDir}</code>。</p>
                     * @return OutputDir <p>视频处理生成的文件输出的目标目录，必须以 / 开头和结尾，如<code>/movie/201907/</code>。<br>如果不填，表示与触发文件所在的目录一致，即<code>{inputDir}</code>。</p>
                     * 
                     */
                    std::string GetOutputDir() const;

                    /**
                     * 设置<p>视频处理生成的文件输出的目标目录，必须以 / 开头和结尾，如<code>/movie/201907/</code>。<br>如果不填，表示与触发文件所在的目录一致，即<code>{inputDir}</code>。</p>
                     * @param _outputDir <p>视频处理生成的文件输出的目标目录，必须以 / 开头和结尾，如<code>/movie/201907/</code>。<br>如果不填，表示与触发文件所在的目录一致，即<code>{inputDir}</code>。</p>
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
                     * 获取<p>视频处理类型任务参数。</p>
                     * @return MediaProcessTask <p>视频处理类型任务参数。</p>
                     * 
                     */
                    MediaProcessTaskInput GetMediaProcessTask() const;

                    /**
                     * 设置<p>视频处理类型任务参数。</p>
                     * @param _mediaProcessTask <p>视频处理类型任务参数。</p>
                     * 
                     */
                    void SetMediaProcessTask(const MediaProcessTaskInput& _mediaProcessTask);

                    /**
                     * 判断参数 MediaProcessTask 是否已赋值
                     * @return MediaProcessTask 是否已赋值
                     * 
                     */
                    bool MediaProcessTaskHasBeenSet() const;

                    /**
                     * 获取<p>视频内容审核类型任务参数。</p>
                     * @return AiContentReviewTask <p>视频内容审核类型任务参数。</p>
                     * 
                     */
                    AiContentReviewTaskInput GetAiContentReviewTask() const;

                    /**
                     * 设置<p>视频内容审核类型任务参数。</p>
                     * @param _aiContentReviewTask <p>视频内容审核类型任务参数。</p>
                     * 
                     */
                    void SetAiContentReviewTask(const AiContentReviewTaskInput& _aiContentReviewTask);

                    /**
                     * 判断参数 AiContentReviewTask 是否已赋值
                     * @return AiContentReviewTask 是否已赋值
                     * 
                     */
                    bool AiContentReviewTaskHasBeenSet() const;

                    /**
                     * 获取<p>视频内容分析类型任务参数。</p>
                     * @return AiAnalysisTask <p>视频内容分析类型任务参数。</p>
                     * 
                     */
                    AiAnalysisTaskInput GetAiAnalysisTask() const;

                    /**
                     * 设置<p>视频内容分析类型任务参数。</p>
                     * @param _aiAnalysisTask <p>视频内容分析类型任务参数。</p>
                     * 
                     */
                    void SetAiAnalysisTask(const AiAnalysisTaskInput& _aiAnalysisTask);

                    /**
                     * 判断参数 AiAnalysisTask 是否已赋值
                     * @return AiAnalysisTask 是否已赋值
                     * 
                     */
                    bool AiAnalysisTaskHasBeenSet() const;

                    /**
                     * 获取<p>视频内容识别类型任务参数。</p>
                     * @return AiRecognitionTask <p>视频内容识别类型任务参数。</p>
                     * 
                     */
                    AiRecognitionTaskInput GetAiRecognitionTask() const;

                    /**
                     * 设置<p>视频内容识别类型任务参数。</p>
                     * @param _aiRecognitionTask <p>视频内容识别类型任务参数。</p>
                     * 
                     */
                    void SetAiRecognitionTask(const AiRecognitionTaskInput& _aiRecognitionTask);

                    /**
                     * 判断参数 AiRecognitionTask 是否已赋值
                     * @return AiRecognitionTask 是否已赋值
                     * 
                     */
                    bool AiRecognitionTaskHasBeenSet() const;

                    /**
                     * 获取<p>工作流的优先级，数值越大优先级越高，取值范围是 -10 到 10，不填代表 0。</p>
                     * @return TaskPriority <p>工作流的优先级，数值越大优先级越高，取值范围是 -10 到 10，不填代表 0。</p>
                     * 
                     */
                    int64_t GetTaskPriority() const;

                    /**
                     * 设置<p>工作流的优先级，数值越大优先级越高，取值范围是 -10 到 10，不填代表 0。</p>
                     * @param _taskPriority <p>工作流的优先级，数值越大优先级越高，取值范围是 -10 到 10，不填代表 0。</p>
                     * 
                     */
                    void SetTaskPriority(const int64_t& _taskPriority);

                    /**
                     * 判断参数 TaskPriority 是否已赋值
                     * @return TaskPriority 是否已赋值
                     * 
                     */
                    bool TaskPriorityHasBeenSet() const;

                    /**
                     * 获取<p>任务的事件通知信息，不填代表不获取事件通知。</p>
                     * @return TaskNotifyConfig <p>任务的事件通知信息，不填代表不获取事件通知。</p>
                     * 
                     */
                    TaskNotifyConfig GetTaskNotifyConfig() const;

                    /**
                     * 设置<p>任务的事件通知信息，不填代表不获取事件通知。</p>
                     * @param _taskNotifyConfig <p>任务的事件通知信息，不填代表不获取事件通知。</p>
                     * 
                     */
                    void SetTaskNotifyConfig(const TaskNotifyConfig& _taskNotifyConfig);

                    /**
                     * 判断参数 TaskNotifyConfig 是否已赋值
                     * @return TaskNotifyConfig 是否已赋值
                     * 
                     */
                    bool TaskNotifyConfigHasBeenSet() const;

                private:

                    /**
                     * <p>工作流 ID。</p>
                     */
                    int64_t m_workflowId;
                    bool m_workflowIdHasBeenSet;

                    /**
                     * <p>工作流名称，最多128字符。同一个用户该名称唯一。</p>
                     */
                    std::string m_workflowName;
                    bool m_workflowNameHasBeenSet;

                    /**
                     * <p>工作流绑定的触发规则，当上传视频命中该规则到该对象时即触发工作流。</p>
                     */
                    WorkflowTrigger m_trigger;
                    bool m_triggerHasBeenSet;

                    /**
                     * <p>视频处理的文件输出配置。不填则继承 Trigger 中的存储位置。</p>
                     */
                    TaskOutputStorage m_outputStorage;
                    bool m_outputStorageHasBeenSet;

                    /**
                     * <p>视频处理生成的文件输出的目标目录，必须以 / 开头和结尾，如<code>/movie/201907/</code>。<br>如果不填，表示与触发文件所在的目录一致，即<code>{inputDir}</code>。</p>
                     */
                    std::string m_outputDir;
                    bool m_outputDirHasBeenSet;

                    /**
                     * <p>视频处理类型任务参数。</p>
                     */
                    MediaProcessTaskInput m_mediaProcessTask;
                    bool m_mediaProcessTaskHasBeenSet;

                    /**
                     * <p>视频内容审核类型任务参数。</p>
                     */
                    AiContentReviewTaskInput m_aiContentReviewTask;
                    bool m_aiContentReviewTaskHasBeenSet;

                    /**
                     * <p>视频内容分析类型任务参数。</p>
                     */
                    AiAnalysisTaskInput m_aiAnalysisTask;
                    bool m_aiAnalysisTaskHasBeenSet;

                    /**
                     * <p>视频内容识别类型任务参数。</p>
                     */
                    AiRecognitionTaskInput m_aiRecognitionTask;
                    bool m_aiRecognitionTaskHasBeenSet;

                    /**
                     * <p>工作流的优先级，数值越大优先级越高，取值范围是 -10 到 10，不填代表 0。</p>
                     */
                    int64_t m_taskPriority;
                    bool m_taskPriorityHasBeenSet;

                    /**
                     * <p>任务的事件通知信息，不填代表不获取事件通知。</p>
                     */
                    TaskNotifyConfig m_taskNotifyConfig;
                    bool m_taskNotifyConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_RESETWORKFLOWREQUEST_H_
