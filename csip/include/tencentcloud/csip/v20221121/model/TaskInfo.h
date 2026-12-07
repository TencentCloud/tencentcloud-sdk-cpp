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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_TASKINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_TASKINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * 检测任务信息
                */
                class TaskInfo : public AbstractModel
                {
                public:
                    TaskInfo();
                    ~TaskInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>检测时间</p>
                     * @return ScanTime <p>检测时间</p>
                     * 
                     */
                    std::string GetScanTime() const;

                    /**
                     * 设置<p>检测时间</p>
                     * @param _scanTime <p>检测时间</p>
                     * 
                     */
                    void SetScanTime(const std::string& _scanTime);

                    /**
                     * 判断参数 ScanTime 是否已赋值
                     * @return ScanTime 是否已赋值
                     * 
                     */
                    bool ScanTimeHasBeenSet() const;

                    /**
                     * 获取<p>任务ID</p>
                     * @return TaskID <p>任务ID</p>
                     * 
                     */
                    std::string GetTaskID() const;

                    /**
                     * 设置<p>任务ID</p>
                     * @param _taskID <p>任务ID</p>
                     * 
                     */
                    void SetTaskID(const std::string& _taskID);

                    /**
                     * 判断参数 TaskID 是否已赋值
                     * @return TaskID 是否已赋值
                     * 
                     */
                    bool TaskIDHasBeenSet() const;

                    /**
                     * 获取<p>任务状态</p><p>枚举值：</p><ul><li>completed： 任务完成</li><li>failed： 任务失败</li><li>running： 任务进行中</li></ul>
                     * @return Status <p>任务状态</p><p>枚举值：</p><ul><li>completed： 任务完成</li><li>failed： 任务失败</li><li>running： 任务进行中</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>任务状态</p><p>枚举值：</p><ul><li>completed： 任务完成</li><li>failed： 任务失败</li><li>running： 任务进行中</li></ul>
                     * @param _status <p>任务状态</p><p>枚举值：</p><ul><li>completed： 任务完成</li><li>failed： 任务失败</li><li>running： 任务进行中</li></ul>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>任务进度</p>
                     * @return Progress <p>任务进度</p>
                     * 
                     */
                    uint64_t GetProgress() const;

                    /**
                     * 设置<p>任务进度</p>
                     * @param _progress <p>任务进度</p>
                     * 
                     */
                    void SetProgress(const uint64_t& _progress);

                    /**
                     * 判断参数 Progress 是否已赋值
                     * @return Progress 是否已赋值
                     * 
                     */
                    bool ProgressHasBeenSet() const;

                    /**
                     * 获取<p>子任务总数量</p>
                     * @return SubTaskTotal <p>子任务总数量</p>
                     * 
                     */
                    uint64_t GetSubTaskTotal() const;

                    /**
                     * 设置<p>子任务总数量</p>
                     * @param _subTaskTotal <p>子任务总数量</p>
                     * 
                     */
                    void SetSubTaskTotal(const uint64_t& _subTaskTotal);

                    /**
                     * 判断参数 SubTaskTotal 是否已赋值
                     * @return SubTaskTotal 是否已赋值
                     * 
                     */
                    bool SubTaskTotalHasBeenSet() const;

                    /**
                     * 获取<p>已完成的子任务数量</p>
                     * @return SubTaskFinished <p>已完成的子任务数量</p>
                     * 
                     */
                    uint64_t GetSubTaskFinished() const;

                    /**
                     * 设置<p>已完成的子任务数量</p>
                     * @param _subTaskFinished <p>已完成的子任务数量</p>
                     * 
                     */
                    void SetSubTaskFinished(const uint64_t& _subTaskFinished);

                    /**
                     * 判断参数 SubTaskFinished 是否已赋值
                     * @return SubTaskFinished 是否已赋值
                     * 
                     */
                    bool SubTaskFinishedHasBeenSet() const;

                private:

                    /**
                     * <p>检测时间</p>
                     */
                    std::string m_scanTime;
                    bool m_scanTimeHasBeenSet;

                    /**
                     * <p>任务ID</p>
                     */
                    std::string m_taskID;
                    bool m_taskIDHasBeenSet;

                    /**
                     * <p>任务状态</p><p>枚举值：</p><ul><li>completed： 任务完成</li><li>failed： 任务失败</li><li>running： 任务进行中</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>任务进度</p>
                     */
                    uint64_t m_progress;
                    bool m_progressHasBeenSet;

                    /**
                     * <p>子任务总数量</p>
                     */
                    uint64_t m_subTaskTotal;
                    bool m_subTaskTotalHasBeenSet;

                    /**
                     * <p>已完成的子任务数量</p>
                     */
                    uint64_t m_subTaskFinished;
                    bool m_subTaskFinishedHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_TASKINFO_H_
