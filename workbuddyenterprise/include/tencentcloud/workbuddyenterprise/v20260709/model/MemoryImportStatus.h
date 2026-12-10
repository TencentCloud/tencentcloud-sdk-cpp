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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYIMPORTSTATUS_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYIMPORTSTATUS_H_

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
                * 一次导入的状态
                */
                class MemoryImportStatus : public AbstractModel
                {
                public:
                    MemoryImportStatus();
                    ~MemoryImportStatus() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>导入 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ImportId <p>导入 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetImportId() const;

                    /**
                     * 设置<p>导入 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _importId <p>导入 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetImportId(const std::string& _importId);

                    /**
                     * 判断参数 ImportId 是否已赋值
                     * @return ImportId 是否已赋值
                     * 
                     */
                    bool ImportIdHasBeenSet() const;

                    /**
                     * 获取<p>导入状态：RUNNING（处理中）/ SUCCEEDED（全部成功）/ PARTIAL_FAILED（部分段失败或未提交）/ FAILED（全部失败）/ NEEDS_REVIEW（待核对）。进入终态时概览已刷新（刷新重试用尽的情况除外）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Status <p>导入状态：RUNNING（处理中）/ SUCCEEDED（全部成功）/ PARTIAL_FAILED（部分段失败或未提交）/ FAILED（全部失败）/ NEEDS_REVIEW（待核对）。进入终态时概览已刷新（刷新重试用尽的情况除外）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>导入状态：RUNNING（处理中）/ SUCCEEDED（全部成功）/ PARTIAL_FAILED（部分段失败或未提交）/ FAILED（全部失败）/ NEEDS_REVIEW（待核对）。进入终态时概览已刷新（刷新重试用尽的情况除外）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _status <p>导入状态：RUNNING（处理中）/ SUCCEEDED（全部成功）/ PARTIAL_FAILED（部分段失败或未提交）/ FAILED（全部失败）/ NEEDS_REVIEW（待核对）。进入终态时概览已刷新（刷新重试用尽的情况除外）</p>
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
                     * 获取<p>切分后的总段数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SegmentCount <p>切分后的总段数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetSegmentCount() const;

                    /**
                     * 设置<p>切分后的总段数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _segmentCount <p>切分后的总段数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSegmentCount(const int64_t& _segmentCount);

                    /**
                     * 判断参数 SegmentCount 是否已赋值
                     * @return SegmentCount 是否已赋值
                     * 
                     */
                    bool SegmentCountHasBeenSet() const;

                    /**
                     * 获取<p>已提交给平台的段数；小于 SegmentCount 说明提交中途失败</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SubmittedCount <p>已提交给平台的段数；小于 SegmentCount 说明提交中途失败</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetSubmittedCount() const;

                    /**
                     * 设置<p>已提交给平台的段数；小于 SegmentCount 说明提交中途失败</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _submittedCount <p>已提交给平台的段数；小于 SegmentCount 说明提交中途失败</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSubmittedCount(const int64_t& _submittedCount);

                    /**
                     * 判断参数 SubmittedCount 是否已赋值
                     * @return SubmittedCount 是否已赋值
                     * 
                     */
                    bool SubmittedCountHasBeenSet() const;

                    /**
                     * 获取<p>平台处理成功的段数。不等于写入的条目数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SucceededCount <p>平台处理成功的段数。不等于写入的条目数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetSucceededCount() const;

                    /**
                     * 设置<p>平台处理成功的段数。不等于写入的条目数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _succeededCount <p>平台处理成功的段数。不等于写入的条目数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSucceededCount(const int64_t& _succeededCount);

                    /**
                     * 判断参数 SucceededCount 是否已赋值
                     * @return SucceededCount 是否已赋值
                     * 
                     */
                    bool SucceededCountHasBeenSet() const;

                    /**
                     * 获取<p>平台处理失败的段数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return FailedCount <p>平台处理失败的段数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetFailedCount() const;

                    /**
                     * 设置<p>平台处理失败的段数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _failedCount <p>平台处理失败的段数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetFailedCount(const int64_t& _failedCount);

                    /**
                     * 判断参数 FailedCount 是否已赋值
                     * @return FailedCount 是否已赋值
                     * 
                     */
                    bool FailedCountHasBeenSet() const;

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
                     * <p>导入 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_importId;
                    bool m_importIdHasBeenSet;

                    /**
                     * <p>导入状态：RUNNING（处理中）/ SUCCEEDED（全部成功）/ PARTIAL_FAILED（部分段失败或未提交）/ FAILED（全部失败）/ NEEDS_REVIEW（待核对）。进入终态时概览已刷新（刷新重试用尽的情况除外）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>切分后的总段数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_segmentCount;
                    bool m_segmentCountHasBeenSet;

                    /**
                     * <p>已提交给平台的段数；小于 SegmentCount 说明提交中途失败</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_submittedCount;
                    bool m_submittedCountHasBeenSet;

                    /**
                     * <p>平台处理成功的段数。不等于写入的条目数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_succeededCount;
                    bool m_succeededCountHasBeenSet;

                    /**
                     * <p>平台处理失败的段数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_failedCount;
                    bool m_failedCountHasBeenSet;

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

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MEMORYIMPORTSTATUS_H_
