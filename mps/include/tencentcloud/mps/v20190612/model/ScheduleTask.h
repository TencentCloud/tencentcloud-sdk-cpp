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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_SCHEDULETASK_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_SCHEDULETASK_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/mps/v20190612/model/MediaInputInfo.h>
#include <tencentcloud/mps/v20190612/model/MediaMetaData.h>
#include <tencentcloud/mps/v20190612/model/ActivityResult.h>


namespace TencentCloud
{
    namespace Mps
    {
        namespace V20190612
        {
            namespace Model
            {
                /**
                * 编排任务信息
                */
                class ScheduleTask : public AbstractModel
                {
                public:
                    ScheduleTask();
                    ~ScheduleTask() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>编排任务 ID。</p>
                     * @return TaskId <p>编排任务 ID。</p>
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置<p>编排任务 ID。</p>
                     * @param _taskId <p>编排任务 ID。</p>
                     * 
                     */
                    void SetTaskId(const std::string& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取<p>任务流状态，取值：</p><li>PROCESSING：处理中；</li><li>FINISH：已完成。</li>
                     * @return Status <p>任务流状态，取值：</p><li>PROCESSING：处理中；</li><li>FINISH：已完成。</li>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>任务流状态，取值：</p><li>PROCESSING：处理中；</li><li>FINISH：已完成。</li>
                     * @param _status <p>任务流状态，取值：</p><li>PROCESSING：处理中；</li><li>FINISH：已完成。</li>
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
                     * 获取<p>源异常时返回非0错误码，返回0 时请使用各个具体任务的 ErrCode。</p>
                     * @return ErrCode <p>源异常时返回非0错误码，返回0 时请使用各个具体任务的 ErrCode。</p>
                     * 
                     */
                    int64_t GetErrCode() const;

                    /**
                     * 设置<p>源异常时返回非0错误码，返回0 时请使用各个具体任务的 ErrCode。</p>
                     * @param _errCode <p>源异常时返回非0错误码，返回0 时请使用各个具体任务的 ErrCode。</p>
                     * 
                     */
                    void SetErrCode(const int64_t& _errCode);

                    /**
                     * 判断参数 ErrCode 是否已赋值
                     * @return ErrCode 是否已赋值
                     * 
                     */
                    bool ErrCodeHasBeenSet() const;

                    /**
                     * 获取<p>源异常时返回对应异常Message，否则请使用各个具体任务的 Message。</p>
                     * @return Message <p>源异常时返回对应异常Message，否则请使用各个具体任务的 Message。</p>
                     * 
                     */
                    std::string GetMessage() const;

                    /**
                     * 设置<p>源异常时返回对应异常Message，否则请使用各个具体任务的 Message。</p>
                     * @param _message <p>源异常时返回对应异常Message，否则请使用各个具体任务的 Message。</p>
                     * 
                     */
                    void SetMessage(const std::string& _message);

                    /**
                     * 判断参数 Message 是否已赋值
                     * @return Message 是否已赋值
                     * 
                     */
                    bool MessageHasBeenSet() const;

                    /**
                     * 获取<p>媒体处理的目标文件信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return InputInfo <p>媒体处理的目标文件信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    MediaInputInfo GetInputInfo() const;

                    /**
                     * 设置<p>媒体处理的目标文件信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _inputInfo <p>媒体处理的目标文件信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetInputInfo(const MediaInputInfo& _inputInfo);

                    /**
                     * 判断参数 InputInfo 是否已赋值
                     * @return InputInfo 是否已赋值
                     * 
                     */
                    bool InputInfoHasBeenSet() const;

                    /**
                     * 获取<p>原始视频的元信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MetaData <p>原始视频的元信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    MediaMetaData GetMetaData() const;

                    /**
                     * 设置<p>原始视频的元信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _metaData <p>原始视频的元信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMetaData(const MediaMetaData& _metaData);

                    /**
                     * 判断参数 MetaData 是否已赋值
                     * @return MetaData 是否已赋值
                     * 
                     */
                    bool MetaDataHasBeenSet() const;

                    /**
                     * 获取<p>编排任务输出。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ActivityResultSet <p>编排任务输出。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ActivityResult> GetActivityResultSet() const;

                    /**
                     * 设置<p>编排任务输出。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _activityResultSet <p>编排任务输出。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetActivityResultSet(const std::vector<ActivityResult>& _activityResultSet);

                    /**
                     * 判断参数 ActivityResultSet 是否已赋值
                     * @return ActivityResultSet 是否已赋值
                     * 
                     */
                    bool ActivityResultSetHasBeenSet() const;

                private:

                    /**
                     * <p>编排任务 ID。</p>
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * <p>任务流状态，取值：</p><li>PROCESSING：处理中；</li><li>FINISH：已完成。</li>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>源异常时返回非0错误码，返回0 时请使用各个具体任务的 ErrCode。</p>
                     */
                    int64_t m_errCode;
                    bool m_errCodeHasBeenSet;

                    /**
                     * <p>源异常时返回对应异常Message，否则请使用各个具体任务的 Message。</p>
                     */
                    std::string m_message;
                    bool m_messageHasBeenSet;

                    /**
                     * <p>媒体处理的目标文件信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    MediaInputInfo m_inputInfo;
                    bool m_inputInfoHasBeenSet;

                    /**
                     * <p>原始视频的元信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    MediaMetaData m_metaData;
                    bool m_metaDataHasBeenSet;

                    /**
                     * <p>编排任务输出。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ActivityResult> m_activityResultSet;
                    bool m_activityResultSetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_SCHEDULETASK_H_
