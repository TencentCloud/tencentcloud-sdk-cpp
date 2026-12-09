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

#ifndef TENCENTCLOUD_OCEANUS_V20190422_MODEL_MODIFYJOBREQUEST_H_
#define TENCENTCLOUD_OCEANUS_V20190422_MODEL_MODIFYJOBREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Oceanus
    {
        namespace V20190422
        {
            namespace Model
            {
                /**
                * ModifyJob请求参数结构体
                */
                class ModifyJobRequest : public AbstractModel
                {
                public:
                    ModifyJobRequest();
                    ~ModifyJobRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>作业Id</p>
                     * @return JobId <p>作业Id</p>
                     * 
                     */
                    std::string GetJobId() const;

                    /**
                     * 设置<p>作业Id</p>
                     * @param _jobId <p>作业Id</p>
                     * 
                     */
                    void SetJobId(const std::string& _jobId);

                    /**
                     * 判断参数 JobId 是否已赋值
                     * @return JobId 是否已赋值
                     * 
                     */
                    bool JobIdHasBeenSet() const;

                    /**
                     * 获取<p>作业名称，支持长度小于50的中文/英文/数字/”-”/”_”/”.”，不能重名</p>
                     * @return Name <p>作业名称，支持长度小于50的中文/英文/数字/”-”/”_”/”.”，不能重名</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>作业名称，支持长度小于50的中文/英文/数字/”-”/”_”/”.”，不能重名</p>
                     * @param _name <p>作业名称，支持长度小于50的中文/英文/数字/”-”/”_”/”.”，不能重名</p>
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
                     * 获取<p>描述</p>
                     * @return Remark <p>描述</p>
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 设置<p>描述</p>
                     * @param _remark <p>描述</p>
                     * 
                     */
                    void SetRemark(const std::string& _remark);

                    /**
                     * 判断参数 Remark 是否已赋值
                     * @return Remark 是否已赋值
                     * 
                     */
                    bool RemarkHasBeenSet() const;

                    /**
                     * 获取<p>拖拽文件需传入此参数</p>
                     * @return TargetFolderId <p>拖拽文件需传入此参数</p>
                     * 
                     */
                    std::string GetTargetFolderId() const;

                    /**
                     * 设置<p>拖拽文件需传入此参数</p>
                     * @param _targetFolderId <p>拖拽文件需传入此参数</p>
                     * 
                     */
                    void SetTargetFolderId(const std::string& _targetFolderId);

                    /**
                     * 判断参数 TargetFolderId 是否已赋值
                     * @return TargetFolderId 是否已赋值
                     * 
                     */
                    bool TargetFolderIdHasBeenSet() const;

                    /**
                     * 获取<p>工作空间 SerialId</p>
                     * @return WorkSpaceId <p>工作空间 SerialId</p>
                     * 
                     */
                    std::string GetWorkSpaceId() const;

                    /**
                     * 设置<p>工作空间 SerialId</p>
                     * @param _workSpaceId <p>工作空间 SerialId</p>
                     * 
                     */
                    void SetWorkSpaceId(const std::string& _workSpaceId);

                    /**
                     * 判断参数 WorkSpaceId 是否已赋值
                     * @return WorkSpaceId 是否已赋值
                     * 
                     */
                    bool WorkSpaceIdHasBeenSet() const;

                    /**
                     * 获取<p>作业描述</p>
                     * @return Description <p>作业描述</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>作业描述</p>
                     * @param _description <p>作业描述</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>停止持续告警</p>
                     * @return ContinueAlarm <p>停止持续告警</p>
                     * 
                     */
                    int64_t GetContinueAlarm() const;

                    /**
                     * 设置<p>停止持续告警</p>
                     * @param _continueAlarm <p>停止持续告警</p>
                     * 
                     */
                    void SetContinueAlarm(const int64_t& _continueAlarm);

                    /**
                     * 判断参数 ContinueAlarm 是否已赋值
                     * @return ContinueAlarm 是否已赋值
                     * 
                     */
                    bool ContinueAlarmHasBeenSet() const;

                    /**
                     * 获取<p>增量作业调度开关</p>
                     * @return ScheduleEnabled <p>增量作业调度开关</p>
                     * 
                     */
                    int64_t GetScheduleEnabled() const;

                    /**
                     * 设置<p>增量作业调度开关</p>
                     * @param _scheduleEnabled <p>增量作业调度开关</p>
                     * 
                     */
                    void SetScheduleEnabled(const int64_t& _scheduleEnabled);

                    /**
                     * 判断参数 ScheduleEnabled 是否已赋值
                     * @return ScheduleEnabled 是否已赋值
                     * 
                     */
                    bool ScheduleEnabledHasBeenSet() const;

                private:

                    /**
                     * <p>作业Id</p>
                     */
                    std::string m_jobId;
                    bool m_jobIdHasBeenSet;

                    /**
                     * <p>作业名称，支持长度小于50的中文/英文/数字/”-”/”_”/”.”，不能重名</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>描述</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>拖拽文件需传入此参数</p>
                     */
                    std::string m_targetFolderId;
                    bool m_targetFolderIdHasBeenSet;

                    /**
                     * <p>工作空间 SerialId</p>
                     */
                    std::string m_workSpaceId;
                    bool m_workSpaceIdHasBeenSet;

                    /**
                     * <p>作业描述</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>停止持续告警</p>
                     */
                    int64_t m_continueAlarm;
                    bool m_continueAlarmHasBeenSet;

                    /**
                     * <p>增量作业调度开关</p>
                     */
                    int64_t m_scheduleEnabled;
                    bool m_scheduleEnabledHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCEANUS_V20190422_MODEL_MODIFYJOBREQUEST_H_
