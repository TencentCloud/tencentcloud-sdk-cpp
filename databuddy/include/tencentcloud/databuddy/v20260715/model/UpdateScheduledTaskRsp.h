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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATESCHEDULEDTASKRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATESCHEDULEDTASKRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/ScheduledTaskDetail.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 更新定时任务响应
                */
                class UpdateScheduledTaskRsp : public AbstractModel
                {
                public:
                    UpdateScheduledTaskRsp();
                    ~UpdateScheduledTaskRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>定时任务</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Task <p>定时任务</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    ScheduledTaskDetail GetTask() const;

                    /**
                     * 设置<p>定时任务</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _task <p>定时任务</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTask(const ScheduledTaskDetail& _task);

                    /**
                     * 判断参数 Task 是否已赋值
                     * @return Task 是否已赋值
                     * 
                     */
                    bool TaskHasBeenSet() const;

                private:

                    /**
                     * <p>定时任务</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    ScheduledTaskDetail m_task;
                    bool m_taskHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATESCHEDULEDTASKRSP_H_
