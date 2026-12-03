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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_TABLESPACEDATAREFRESHTASKSTASKINFO_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_TABLESPACEDATAREFRESHTASKSTASKINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Dbbrain
    {
        namespace V20210527
        {
            namespace Model
            {
                /**
                * TaskInfo
                */
                class TableSpaceDataRefreshTasksTaskInfo : public AbstractModel
                {
                public:
                    TableSpaceDataRefreshTasksTaskInfo();
                    ~TableSpaceDataRefreshTasksTaskInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>AsyncRequestId（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AsyncRequestId <p>AsyncRequestId（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetAsyncRequestId() const;

                    /**
                     * 设置<p>AsyncRequestId（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _asyncRequestId <p>AsyncRequestId（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAsyncRequestId(const int64_t& _asyncRequestId);

                    /**
                     * 判断参数 AsyncRequestId 是否已赋值
                     * @return AsyncRequestId 是否已赋值
                     * 
                     */
                    bool AsyncRequestIdHasBeenSet() const;

                    /**
                     * 获取<p>InstanceId（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return InstanceId <p>InstanceId（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>InstanceId（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _instanceId <p>InstanceId（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>TaskStatus（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TaskStatus <p>TaskStatus（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTaskStatus() const;

                    /**
                     * 设置<p>TaskStatus（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _taskStatus <p>TaskStatus（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTaskStatus(const std::string& _taskStatus);

                    /**
                     * 判断参数 TaskStatus 是否已赋值
                     * @return TaskStatus 是否已赋值
                     * 
                     */
                    bool TaskStatusHasBeenSet() const;

                    /**
                     * 获取<p>底层 task_item 状态，仅 mysql TableSpace 会基于该字段做 TaskStatus 兜底。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return InternalTaskStatus <p>底层 task_item 状态，仅 mysql TableSpace 会基于该字段做 TaskStatus 兜底。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetInternalTaskStatus() const;

                    /**
                     * 设置<p>底层 task_item 状态，仅 mysql TableSpace 会基于该字段做 TaskStatus 兜底。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _internalTaskStatus <p>底层 task_item 状态，仅 mysql TableSpace 会基于该字段做 TaskStatus 兜底。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetInternalTaskStatus(const std::string& _internalTaskStatus);

                    /**
                     * 判断参数 InternalTaskStatus 是否已赋值
                     * @return InternalTaskStatus 是否已赋值
                     * 
                     */
                    bool InternalTaskStatusHasBeenSet() const;

                    /**
                     * 获取<p>Progress（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Progress <p>Progress（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetProgress() const;

                    /**
                     * 设置<p>Progress（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _progress <p>Progress（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProgress(const int64_t& _progress);

                    /**
                     * 判断参数 Progress 是否已赋值
                     * @return Progress 是否已赋值
                     * 
                     */
                    bool ProgressHasBeenSet() const;

                    /**
                     * 获取<p>格式：yyyy-MM-dd HH:mm:ss。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreateTime <p>格式：yyyy-MM-dd HH:mm:ss。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>格式：yyyy-MM-dd HH:mm:ss。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _createTime <p>格式：yyyy-MM-dd HH:mm:ss。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>格式：yyyy-MM-dd HH:mm:ss。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return StartTime <p>格式：yyyy-MM-dd HH:mm:ss。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>格式：yyyy-MM-dd HH:mm:ss。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _startTime <p>格式：yyyy-MM-dd HH:mm:ss。</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>格式：yyyy-MM-dd HH:mm:ss。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EndTime <p>格式：yyyy-MM-dd HH:mm:ss。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>格式：yyyy-MM-dd HH:mm:ss。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _endTime <p>格式：yyyy-MM-dd HH:mm:ss。</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>Item（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Item <p>Item（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetItem() const;

                    /**
                     * 设置<p>Item（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _item <p>Item（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetItem(const std::string& _item);

                    /**
                     * 判断参数 Item 是否已赋值
                     * @return Item 是否已赋值
                     * 
                     */
                    bool ItemHasBeenSet() const;

                private:

                    /**
                     * <p>AsyncRequestId（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_asyncRequestId;
                    bool m_asyncRequestIdHasBeenSet;

                    /**
                     * <p>InstanceId（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>TaskStatus（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_taskStatus;
                    bool m_taskStatusHasBeenSet;

                    /**
                     * <p>底层 task_item 状态，仅 mysql TableSpace 会基于该字段做 TaskStatus 兜底。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_internalTaskStatus;
                    bool m_internalTaskStatusHasBeenSet;

                    /**
                     * <p>Progress（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_progress;
                    bool m_progressHasBeenSet;

                    /**
                     * <p>格式：yyyy-MM-dd HH:mm:ss。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>格式：yyyy-MM-dd HH:mm:ss。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>格式：yyyy-MM-dd HH:mm:ss。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>Item（字段详细说明待补充）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_item;
                    bool m_itemHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_TABLESPACEDATAREFRESHTASKSTASKINFO_H_
