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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EXECUTIONRECORD_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EXECUTIONRECORD_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 逻辑任务下的一次执行记录摘要
                */
                class ExecutionRecord : public AbstractModel
                {
                public:
                    ExecutionRecord();
                    ~ExecutionRecord() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取执行记录 ID（execution id）；切换详情及调用具体能力时使用
                     * @return TaskId 执行记录 ID（execution id）；切换详情及调用具体能力时使用
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置执行记录 ID（execution id）；切换详情及调用具体能力时使用
                     * @param _taskId 执行记录 ID（execution id）；切换详情及调用具体能力时使用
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
                     * 获取逻辑任务内的执行序号，从 1 开始
                     * @return ExecutionSeq 逻辑任务内的执行序号，从 1 开始
                     * 
                     */
                    int64_t GetExecutionSeq() const;

                    /**
                     * 设置逻辑任务内的执行序号，从 1 开始
                     * @param _executionSeq 逻辑任务内的执行序号，从 1 开始
                     * 
                     */
                    void SetExecutionSeq(const int64_t& _executionSeq);

                    /**
                     * 判断参数 ExecutionSeq 是否已赋值
                     * @return ExecutionSeq 是否已赋值
                     * 
                     */
                    bool ExecutionSeqHasBeenSet() const;

                    /**
                     * 获取本次执行创建/启动时间，RFC3339
                     * @return CreateTime 本次执行创建/启动时间，RFC3339
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置本次执行创建/启动时间，RFC3339
                     * @param _createTime 本次执行创建/启动时间，RFC3339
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
                     * 获取本次执行进入终态的时间，RFC3339；未终态时为空
                     * @return EndTime 本次执行进入终态的时间，RFC3339；未终态时为空
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置本次执行进入终态的时间，RFC3339；未终态时为空
                     * @param _endTime 本次执行进入终态的时间，RFC3339；未终态时为空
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
                     * 获取本次执行状态，枚举值与同类型列表项 Status 一致
                     * @return Status 本次执行状态，枚举值与同类型列表项 Status 一致
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置本次执行状态，枚举值与同类型列表项 Status 一致
                     * @param _status 本次执行状态，枚举值与同类型列表项 Status 一致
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
                     * 获取是否为该逻辑任务下最新 execution（冗余展示字段）
                     * @return IsLatest 是否为该逻辑任务下最新 execution（冗余展示字段）
                     * 
                     */
                    bool GetIsLatest() const;

                    /**
                     * 设置是否为该逻辑任务下最新 execution（冗余展示字段）
                     * @param _isLatest 是否为该逻辑任务下最新 execution（冗余展示字段）
                     * 
                     */
                    void SetIsLatest(const bool& _isLatest);

                    /**
                     * 判断参数 IsLatest 是否已赋值
                     * @return IsLatest 是否已赋值
                     * 
                     */
                    bool IsLatestHasBeenSet() const;

                private:

                    /**
                     * 执行记录 ID（execution id）；切换详情及调用具体能力时使用
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 逻辑任务内的执行序号，从 1 开始
                     */
                    int64_t m_executionSeq;
                    bool m_executionSeqHasBeenSet;

                    /**
                     * 本次执行创建/启动时间，RFC3339
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * 本次执行进入终态的时间，RFC3339；未终态时为空
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * 本次执行状态，枚举值与同类型列表项 Status 一致
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * 是否为该逻辑任务下最新 execution（冗余展示字段）
                     */
                    bool m_isLatest;
                    bool m_isLatestHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EXECUTIONRECORD_H_
