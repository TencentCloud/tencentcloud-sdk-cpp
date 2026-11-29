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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATESCHEDULEDTASKREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATESCHEDULEDTASKREQUEST_H_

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
                * CreateScheduledTask请求参数结构体
                */
                class CreateScheduledTaskRequest : public AbstractModel
                {
                public:
                    CreateScheduledTaskRequest();
                    ~CreateScheduledTaskRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>工作空间 ID（通过listWorkSpaces接口获取）</p>
                     * @return WorkspaceId <p>工作空间 ID（通过listWorkSpaces接口获取）</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>工作空间 ID（通过listWorkSpaces接口获取）</p>
                     * @param _workspaceId <p>工作空间 ID（通过listWorkSpaces接口获取）</p>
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
                     * 获取<p>任务名称，最大 256 字符</p>
                     * @return Name <p>任务名称，最大 256 字符</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>任务名称，最大 256 字符</p>
                     * @param _name <p>任务名称，最大 256 字符</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>任务提示词</p>
                     * @return Prompt <p>任务提示词</p>
                     * 
                     */
                    std::string GetPrompt() const;

                    /**
                     * 设置<p>任务提示词</p>
                     * @param _prompt <p>任务提示词</p>
                     * 
                     */
                    void SetPrompt(const std::string& _prompt);

                    /**
                     * 判断参数 Prompt 是否已赋值
                     * @return Prompt 是否已赋值
                     * 
                     */
                    bool PromptHasBeenSet() const;

                    /**
                     * 获取<p>六段 cron 表达式</p>
                     * @return Schedule <p>六段 cron 表达式</p>
                     * 
                     */
                    std::string GetSchedule() const;

                    /**
                     * 设置<p>六段 cron 表达式</p>
                     * @param _schedule <p>六段 cron 表达式</p>
                     * 
                     */
                    void SetSchedule(const std::string& _schedule);

                    /**
                     * 判断参数 Schedule 是否已赋值
                     * @return Schedule 是否已赋值
                     * 
                     */
                    bool ScheduleHasBeenSet() const;

                    /**
                     * 获取<p>会话类型：1=数据分析，2=数据工程</p>
                     * @return SessionType <p>会话类型：1=数据分析，2=数据工程</p>
                     * 
                     */
                    int64_t GetSessionType() const;

                    /**
                     * 设置<p>会话类型：1=数据分析，2=数据工程</p>
                     * @param _sessionType <p>会话类型：1=数据分析，2=数据工程</p>
                     * 
                     */
                    void SetSessionType(const int64_t& _sessionType);

                    /**
                     * 判断参数 SessionType 是否已赋值
                     * @return SessionType 是否已赋值
                     * 
                     */
                    bool SessionTypeHasBeenSet() const;

                    /**
                     * 获取<p>调度类型：1=每天，2=间隔，3=单次</p>
                     * @return ScheduleType <p>调度类型：1=每天，2=间隔，3=单次</p>
                     * 
                     */
                    int64_t GetScheduleType() const;

                    /**
                     * 设置<p>调度类型：1=每天，2=间隔，3=单次</p>
                     * @param _scheduleType <p>调度类型：1=每天，2=间隔，3=单次</p>
                     * 
                     */
                    void SetScheduleType(const int64_t& _scheduleType);

                    /**
                     * 判断参数 ScheduleType 是否已赋值
                     * @return ScheduleType 是否已赋值
                     * 
                     */
                    bool ScheduleTypeHasBeenSet() const;

                    /**
                     * 获取<p>数据分析任务关联的分析空间 ID（通过listAnalysisSpaces接口获取）</p>
                     * @return AnalysisSpaceId <p>数据分析任务关联的分析空间 ID（通过listAnalysisSpaces接口获取）</p>
                     * 
                     */
                    std::string GetAnalysisSpaceId() const;

                    /**
                     * 设置<p>数据分析任务关联的分析空间 ID（通过listAnalysisSpaces接口获取）</p>
                     * @param _analysisSpaceId <p>数据分析任务关联的分析空间 ID（通过listAnalysisSpaces接口获取）</p>
                     * 
                     */
                    void SetAnalysisSpaceId(const std::string& _analysisSpaceId);

                    /**
                     * 判断参数 AnalysisSpaceId 是否已赋值
                     * @return AnalysisSpaceId 是否已赋值
                     * 
                     */
                    bool AnalysisSpaceIdHasBeenSet() const;

                    /**
                     * 获取<p>技能 ID 列表（通过listCustomSkills接口获取）</p>
                     * @return SkillIds <p>技能 ID 列表（通过listCustomSkills接口获取）</p>
                     * 
                     */
                    std::string GetSkillIds() const;

                    /**
                     * 设置<p>技能 ID 列表（通过listCustomSkills接口获取）</p>
                     * @param _skillIds <p>技能 ID 列表（通过listCustomSkills接口获取）</p>
                     * 
                     */
                    void SetSkillIds(const std::string& _skillIds);

                    /**
                     * 判断参数 SkillIds 是否已赋值
                     * @return SkillIds 是否已赋值
                     * 
                     */
                    bool SkillIdsHasBeenSet() const;

                    /**
                     * 获取<p>模型 ID（通过listAIModels接口获取）</p>
                     * @return ModelId <p>模型 ID（通过listAIModels接口获取）</p>
                     * 
                     */
                    std::string GetModelId() const;

                    /**
                     * 设置<p>模型 ID（通过listAIModels接口获取）</p>
                     * @param _modelId <p>模型 ID（通过listAIModels接口获取）</p>
                     * 
                     */
                    void SetModelId(const std::string& _modelId);

                    /**
                     * 判断参数 ModelId 是否已赋值
                     * @return ModelId 是否已赋值
                     * 
                     */
                    bool ModelIdHasBeenSet() const;

                    /**
                     * 获取<p>上海时区本地零点的毫秒时间戳字符串；0 表示不传</p>
                     * @return StartTime <p>上海时区本地零点的毫秒时间戳字符串；0 表示不传</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>上海时区本地零点的毫秒时间戳字符串；0 表示不传</p>
                     * @param _startTime <p>上海时区本地零点的毫秒时间戳字符串；0 表示不传</p>
                     * 
                     */
                    void SetStartTime(const std::string& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>上海时区本地零点的毫秒时间戳字符串；0 表示不传</p>
                     * @return EndTime <p>上海时区本地零点的毫秒时间戳字符串；0 表示不传</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>上海时区本地零点的毫秒时间戳字符串；0 表示不传</p>
                     * @param _endTime <p>上海时区本地零点的毫秒时间戳字符串；0 表示不传</p>
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>mcpid列表（mcpconnectionid），通过listMcpConnectors接口获取</p>
                     * @return MCPIds <p>mcpid列表（mcpconnectionid），通过listMcpConnectors接口获取</p>
                     * 
                     */
                    std::string GetMCPIds() const;

                    /**
                     * 设置<p>mcpid列表（mcpconnectionid），通过listMcpConnectors接口获取</p>
                     * @param _mCPIds <p>mcpid列表（mcpconnectionid），通过listMcpConnectors接口获取</p>
                     * 
                     */
                    void SetMCPIds(const std::string& _mCPIds);

                    /**
                     * 判断参数 MCPIds 是否已赋值
                     * @return MCPIds 是否已赋值
                     * 
                     */
                    bool MCPIdsHasBeenSet() const;

                    /**
                     * 获取<p>本次新上传的文件列表，在 Prompt 中通过占位符 [file:FileId/Name] 引用；创建时一次性写入任务沙箱 /root/uploads/{FileId}/{Name}，不落库。</p>
                     * @return Files <p>本次新上传的文件列表，在 Prompt 中通过占位符 [file:FileId/Name] 引用；创建时一次性写入任务沙箱 /root/uploads/{FileId}/{Name}，不落库。</p>
                     * 
                     */
                    std::vector<ScheduledTaskFile> GetFiles() const;

                    /**
                     * 设置<p>本次新上传的文件列表，在 Prompt 中通过占位符 [file:FileId/Name] 引用；创建时一次性写入任务沙箱 /root/uploads/{FileId}/{Name}，不落库。</p>
                     * @param _files <p>本次新上传的文件列表，在 Prompt 中通过占位符 [file:FileId/Name] 引用；创建时一次性写入任务沙箱 /root/uploads/{FileId}/{Name}，不落库。</p>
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
                     * <p>工作空间 ID（通过listWorkSpaces接口获取）</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>任务名称，最大 256 字符</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>任务提示词</p>
                     */
                    std::string m_prompt;
                    bool m_promptHasBeenSet;

                    /**
                     * <p>六段 cron 表达式</p>
                     */
                    std::string m_schedule;
                    bool m_scheduleHasBeenSet;

                    /**
                     * <p>会话类型：1=数据分析，2=数据工程</p>
                     */
                    int64_t m_sessionType;
                    bool m_sessionTypeHasBeenSet;

                    /**
                     * <p>调度类型：1=每天，2=间隔，3=单次</p>
                     */
                    int64_t m_scheduleType;
                    bool m_scheduleTypeHasBeenSet;

                    /**
                     * <p>数据分析任务关联的分析空间 ID（通过listAnalysisSpaces接口获取）</p>
                     */
                    std::string m_analysisSpaceId;
                    bool m_analysisSpaceIdHasBeenSet;

                    /**
                     * <p>技能 ID 列表（通过listCustomSkills接口获取）</p>
                     */
                    std::string m_skillIds;
                    bool m_skillIdsHasBeenSet;

                    /**
                     * <p>模型 ID（通过listAIModels接口获取）</p>
                     */
                    std::string m_modelId;
                    bool m_modelIdHasBeenSet;

                    /**
                     * <p>上海时区本地零点的毫秒时间戳字符串；0 表示不传</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>上海时区本地零点的毫秒时间戳字符串；0 表示不传</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>mcpid列表（mcpconnectionid），通过listMcpConnectors接口获取</p>
                     */
                    std::string m_mCPIds;
                    bool m_mCPIdsHasBeenSet;

                    /**
                     * <p>本次新上传的文件列表，在 Prompt 中通过占位符 [file:FileId/Name] 引用；创建时一次性写入任务沙箱 /root/uploads/{FileId}/{Name}，不落库。</p>
                     */
                    std::vector<ScheduledTaskFile> m_files;
                    bool m_filesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATESCHEDULEDTASKREQUEST_H_
