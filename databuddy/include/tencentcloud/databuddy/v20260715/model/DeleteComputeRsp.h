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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETECOMPUTERSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETECOMPUTERSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 删除计算资源返回结果
                */
                class DeleteComputeRsp : public AbstractModel
                {
                public:
                    DeleteComputeRsp();
                    ~DeleteComputeRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取是否存在运行中的任务（强制删除场景下返回）
                     * @return HasRunningTasks 是否存在运行中的任务（强制删除场景下返回）
                     * 
                     */
                    bool GetHasRunningTasks() const;

                    /**
                     * 设置是否存在运行中的任务（强制删除场景下返回）
                     * @param _hasRunningTasks 是否存在运行中的任务（强制删除场景下返回）
                     * 
                     */
                    void SetHasRunningTasks(const bool& _hasRunningTasks);

                    /**
                     * 判断参数 HasRunningTasks 是否已赋值
                     * @return HasRunningTasks 是否已赋值
                     * 
                     */
                    bool HasRunningTasksHasBeenSet() const;

                    /**
                     * 获取操作是否成功
                     * @return Status 操作是否成功
                     * 
                     */
                    bool GetStatus() const;

                    /**
                     * 设置操作是否成功
                     * @param _status 操作是否成功
                     * 
                     */
                    void SetStatus(const bool& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                private:

                    /**
                     * 是否存在运行中的任务（强制删除场景下返回）
                     */
                    bool m_hasRunningTasks;
                    bool m_hasRunningTasksHasBeenSet;

                    /**
                     * 操作是否成功
                     */
                    bool m_status;
                    bool m_statusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETECOMPUTERSP_H_
