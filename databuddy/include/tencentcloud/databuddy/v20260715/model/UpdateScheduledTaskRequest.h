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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATESCHEDULEDTASKREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATESCHEDULEDTASKREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/ScheduledTaskFile.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * UpdateScheduledTask请求参数结构体
                */
                class UpdateScheduledTaskRequest : public AbstractModel
                {
                public:
                    UpdateScheduledTaskRequest();
                    ~UpdateScheduledTaskRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>工作空间 ID</p>
                     * @return WorkspaceId <p>工作空间 ID</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>工作空间 ID</p>
                     * @param _workspaceId <p>工作空间 ID</p>
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取<p>定时任务唯一标识</p>
                     * @return ScheduledTaskId <p>定时任务唯一标识</p>
                     * 
                     */
                    std::string GetScheduledTaskId() const;

                    /**
                     * 设置<p>定时任务唯一标识</p>
                     * @param _scheduledTaskId <p>定时任务唯一标识</p>
                     * 
                     */
                    void SetScheduledTaskId(const std::string& _scheduledTaskId);

                    /**
                     * 判断参数 ScheduledTaskId 是否已赋值
                     * @return ScheduledTaskId 是否已赋值
                     * 
                     */
                    bool ScheduledTaskIdHasBeenSet() const;

                    /**
                     * 获取<p>本次编辑新上传的文件列表，在 Prompt 中通过占位符 [file:FileId/Name] 引用；只需传本次新增的文件，历史文件已在沙箱中无需重传。</p>
                     * @return Files <p>本次编辑新上传的文件列表，在 Prompt 中通过占位符 [file:FileId/Name] 引用；只需传本次新增的文件，历史文件已在沙箱中无需重传。</p>
                     * 
                     */
                    std::vector<ScheduledTaskFile> GetFiles() const;

                    /**
                     * 设置<p>本次编辑新上传的文件列表，在 Prompt 中通过占位符 [file:FileId/Name] 引用；只需传本次新增的文件，历史文件已在沙箱中无需重传。</p>
                     * @param _files <p>本次编辑新上传的文件列表，在 Prompt 中通过占位符 [file:FileId/Name] 引用；只需传本次新增的文件，历史文件已在沙箱中无需重传。</p>
                     * 
                     */
                    void SetFiles(const std::vector<ScheduledTaskFile>& _files);

                    /**
                     * 判断参数 Files 是否已赋值
                     * @return Files 是否已赋值
                     * 
                     */
                    bool FilesHasBeenSet() const;

                private:

                    /**
                     * <p>工作空间 ID</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>定时任务唯一标识</p>
                     */
                    std::string m_scheduledTaskId;
                    bool m_scheduledTaskIdHasBeenSet;

                    /**
                     * <p>本次编辑新上传的文件列表，在 Prompt 中通过占位符 [file:FileId/Name] 引用；只需传本次新增的文件，历史文件已在沙箱中无需重传。</p>
                     */
                    std::vector<ScheduledTaskFile> m_files;
                    bool m_filesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATESCHEDULEDTASKREQUEST_H_
