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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEDITSTATUS_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEDITSTATUS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/MemberRef.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * 一次对话修改的状态
                */
                class MemoryEditStatus : public AbstractModel
                {
                public:
                    MemoryEditStatus();
                    ~MemoryEditStatus() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>对话修改状态：QUEUED（排队）/ RUNNING（处理中）/ SUCCEEDED（完成）/ NO_CHANGE（无需修改，合法结果而非失败）/ FAILED（失败）/ NEEDS_REVIEW（待核对）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Status <p>对话修改状态：QUEUED（排队）/ RUNNING（处理中）/ SUCCEEDED（完成）/ NO_CHANGE（无需修改，合法结果而非失败）/ FAILED（失败）/ NEEDS_REVIEW（待核对）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>对话修改状态：QUEUED（排队）/ RUNNING（处理中）/ SUCCEEDED（完成）/ NO_CHANGE（无需修改，合法结果而非失败）/ FAILED（失败）/ NEEDS_REVIEW（待核对）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _status <p>对话修改状态：QUEUED（排队）/ RUNNING（处理中）/ SUCCEEDED（完成）/ NO_CHANGE（无需修改，合法结果而非失败）/ FAILED（失败）/ NEEDS_REVIEW（待核对）</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>失败原因，仅 FAILED / NEEDS_REVIEW 返回：DREAM_UNAVAILABLE / RATE_LIMITED / TASK_FAILED / RECEIPT_EXPIRED / SUBMIT_INTERRUPTED</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return FailureReason <p>失败原因，仅 FAILED / NEEDS_REVIEW 返回：DREAM_UNAVAILABLE / RATE_LIMITED / TASK_FAILED / RECEIPT_EXPIRED / SUBMIT_INTERRUPTED</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetFailureReason() const;

                    /**
                     * 设置<p>失败原因，仅 FAILED / NEEDS_REVIEW 返回：DREAM_UNAVAILABLE / RATE_LIMITED / TASK_FAILED / RECEIPT_EXPIRED / SUBMIT_INTERRUPTED</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _failureReason <p>失败原因，仅 FAILED / NEEDS_REVIEW 返回：DREAM_UNAVAILABLE / RATE_LIMITED / TASK_FAILED / RECEIPT_EXPIRED / SUBMIT_INTERRUPTED</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetFailureReason(const std::string& _failureReason);

                    /**
                     * 判断参数 FailureReason 是否已赋值
                     * @return FailureReason 是否已赋值
                     * 
                     */
                    bool FailureReasonHasBeenSet() const;

                    /**
                     * 获取<p>写入的条目数，仅 SUCCEEDED / NO_CHANGE 返回；0 是合法值（字段缺失与 0 含义不同）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EntriesWritten <p>写入的条目数，仅 SUCCEEDED / NO_CHANGE 返回；0 是合法值（字段缺失与 0 含义不同）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetEntriesWritten() const;

                    /**
                     * 设置<p>写入的条目数，仅 SUCCEEDED / NO_CHANGE 返回；0 是合法值（字段缺失与 0 含义不同）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _entriesWritten <p>写入的条目数，仅 SUCCEEDED / NO_CHANGE 返回；0 是合法值（字段缺失与 0 含义不同）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEntriesWritten(const int64_t& _entriesWritten);

                    /**
                     * 判断参数 EntriesWritten 是否已赋值
                     * @return EntriesWritten 是否已赋值
                     * 
                     */
                    bool EntriesWrittenHasBeenSet() const;

                    /**
                     * 获取<p>指令的前 100 个字符</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return InstructionDigest <p>指令的前 100 个字符</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetInstructionDigest() const;

                    /**
                     * 设置<p>指令的前 100 个字符</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _instructionDigest <p>指令的前 100 个字符</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetInstructionDigest(const std::string& _instructionDigest);

                    /**
                     * 判断参数 InstructionDigest 是否已赋值
                     * @return InstructionDigest 是否已赋值
                     * 
                     */
                    bool InstructionDigestHasBeenSet() const;

                    /**
                     * 获取<p>操作人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Operator <p>操作人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    MemberRef GetOperator() const;

                    /**
                     * 设置<p>操作人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _operator <p>操作人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetOperator(const MemberRef& _operator);

                    /**
                     * 判断参数 Operator 是否已赋值
                     * @return Operator 是否已赋值
                     * 
                     */
                    bool OperatorHasBeenSet() const;

                    /**
                     * 获取<p>创建时间（RFC3339，UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreatedTime <p>创建时间（RFC3339，UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCreatedTime() const;

                    /**
                     * 设置<p>创建时间（RFC3339，UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _createdTime <p>创建时间（RFC3339，UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCreatedTime(const std::string& _createdTime);

                    /**
                     * 判断参数 CreatedTime 是否已赋值
                     * @return CreatedTime 是否已赋值
                     * 
                     */
                    bool CreatedTimeHasBeenSet() const;

                    /**
                     * 获取<p>结束时间（RFC3339，UTC），未结束不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return FinishedTime <p>结束时间（RFC3339，UTC），未结束不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetFinishedTime() const;

                    /**
                     * 设置<p>结束时间（RFC3339，UTC），未结束不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _finishedTime <p>结束时间（RFC3339，UTC），未结束不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetFinishedTime(const std::string& _finishedTime);

                    /**
                     * 判断参数 FinishedTime 是否已赋值
                     * @return FinishedTime 是否已赋值
                     * 
                     */
                    bool FinishedTimeHasBeenSet() const;

                private:

                    /**
                     * <p>对话修改状态：QUEUED（排队）/ RUNNING（处理中）/ SUCCEEDED（完成）/ NO_CHANGE（无需修改，合法结果而非失败）/ FAILED（失败）/ NEEDS_REVIEW（待核对）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>失败原因，仅 FAILED / NEEDS_REVIEW 返回：DREAM_UNAVAILABLE / RATE_LIMITED / TASK_FAILED / RECEIPT_EXPIRED / SUBMIT_INTERRUPTED</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_failureReason;
                    bool m_failureReasonHasBeenSet;

                    /**
                     * <p>写入的条目数，仅 SUCCEEDED / NO_CHANGE 返回；0 是合法值（字段缺失与 0 含义不同）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_entriesWritten;
                    bool m_entriesWrittenHasBeenSet;

                    /**
                     * <p>指令的前 100 个字符</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_instructionDigest;
                    bool m_instructionDigestHasBeenSet;

                    /**
                     * <p>操作人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    MemberRef m_operator;
                    bool m_operatorHasBeenSet;

                    /**
                     * <p>创建时间（RFC3339，UTC）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_createdTime;
                    bool m_createdTimeHasBeenSet;

                    /**
                     * <p>结束时间（RFC3339，UTC），未结束不返回</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_finishedTime;
                    bool m_finishedTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYEDITSTATUS_H_
