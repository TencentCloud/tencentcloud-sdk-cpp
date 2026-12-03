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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_OBJECTIVEEVALUATIONREUSECANDIDATE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_OBJECTIVEEVALUATIONREUSECANDIDATE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvaluationEventAttachment.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 自动评测复用候选
                */
                class ObjectiveEvaluationReuseCandidate : public AbstractModel
                {
                public:
                    ObjectiveEvaluationReuseCandidate();
                    ~ObjectiveEvaluationReuseCandidate() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取逻辑任务 ID
                     * @return MainTaskId 逻辑任务 ID
                     * 
                     */
                    std::string GetMainTaskId() const;

                    /**
                     * 设置逻辑任务 ID
                     * @param _mainTaskId 逻辑任务 ID
                     * 
                     */
                    void SetMainTaskId(const std::string& _mainTaskId);

                    /**
                     * 判断参数 MainTaskId 是否已赋值
                     * @return MainTaskId 是否已赋值
                     * 
                     */
                    bool MainTaskIdHasBeenSet() const;

                    /**
                     * 获取执行记录 ID（execution id）
                     * @return TaskId 执行记录 ID（execution id）
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置执行记录 ID（execution id）
                     * @param _taskId 执行记录 ID（execution id）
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
                     * 获取逻辑任务名称
                     * @return TaskName 逻辑任务名称
                     * 
                     */
                    std::string GetTaskName() const;

                    /**
                     * 设置逻辑任务名称
                     * @param _taskName 逻辑任务名称
                     * 
                     */
                    void SetTaskName(const std::string& _taskName);

                    /**
                     * 判断参数 TaskName 是否已赋值
                     * @return TaskName 是否已赋值
                     * 
                     */
                    bool TaskNameHasBeenSet() const;

                    /**
                     * 获取命中的模型名
                     * @return ModelName 命中的模型名
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置命中的模型名
                     * @param _modelName 命中的模型名
                     * 
                     */
                    void SetModelName(const std::string& _modelName);

                    /**
                     * 判断参数 ModelName 是否已赋值
                     * @return ModelName 是否已赋值
                     * 
                     */
                    bool ModelNameHasBeenSet() const;

                    /**
                     * 获取命中的数据集名
                     * @return DatasetName 命中的数据集名
                     * 
                     */
                    std::string GetDatasetName() const;

                    /**
                     * 设置命中的数据集名
                     * @param _datasetName 命中的数据集名
                     * 
                     */
                    void SetDatasetName(const std::string& _datasetName);

                    /**
                     * 判断参数 DatasetName 是否已赋值
                     * @return DatasetName 是否已赋值
                     * 
                     */
                    bool DatasetNameHasBeenSet() const;

                    /**
                     * 获取execution 状态
                     * @return Status execution 状态
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置execution 状态
                     * @param _status execution 状态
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
                     * 获取execution 创建时间，RFC3339
                     * @return CreateTime execution 创建时间，RFC3339
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置execution 创建时间，RFC3339
                     * @param _createTime execution 创建时间，RFC3339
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
                     * 获取execution 完成时间，RFC3339；未终态时为空
                     * @return EndTime execution 完成时间，RFC3339；未终态时为空
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置execution 完成时间，RFC3339；未终态时为空
                     * @param _endTime execution 完成时间，RFC3339；未终态时为空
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
                     * 获取execution 序号
                     * @return ExecutionSeq execution 序号
                     * 
                     */
                    int64_t GetExecutionSeq() const;

                    /**
                     * 设置execution 序号
                     * @param _executionSeq execution 序号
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
                     * 获取是否为当前逻辑任务的最新 execution
                     * @return IsLatest 是否为当前逻辑任务的最新 execution
                     * 
                     */
                    bool GetIsLatest() const;

                    /**
                     * 设置是否为当前逻辑任务的最新 execution
                     * @param _isLatest 是否为当前逻辑任务的最新 execution
                     * 
                     */
                    void SetIsLatest(const bool& _isLatest);

                    /**
                     * 判断参数 IsLatest 是否已赋值
                     * @return IsLatest 是否已赋值
                     * 
                     */
                    bool IsLatestHasBeenSet() const;

                    /**
                     * 获取该 execution 在该模型和数据集下可复用的指标
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Attachments 该 execution 在该模型和数据集下可复用的指标
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<EvaluationEventAttachment> GetAttachments() const;

                    /**
                     * 设置该 execution 在该模型和数据集下可复用的指标
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _attachments 该 execution 在该模型和数据集下可复用的指标
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAttachments(const std::vector<EvaluationEventAttachment>& _attachments);

                    /**
                     * 判断参数 Attachments 是否已赋值
                     * @return Attachments 是否已赋值
                     * 
                     */
                    bool AttachmentsHasBeenSet() const;

                private:

                    /**
                     * 逻辑任务 ID
                     */
                    std::string m_mainTaskId;
                    bool m_mainTaskIdHasBeenSet;

                    /**
                     * 执行记录 ID（execution id）
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 逻辑任务名称
                     */
                    std::string m_taskName;
                    bool m_taskNameHasBeenSet;

                    /**
                     * 命中的模型名
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * 命中的数据集名
                     */
                    std::string m_datasetName;
                    bool m_datasetNameHasBeenSet;

                    /**
                     * execution 状态
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * execution 创建时间，RFC3339
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * execution 完成时间，RFC3339；未终态时为空
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * execution 序号
                     */
                    int64_t m_executionSeq;
                    bool m_executionSeqHasBeenSet;

                    /**
                     * 是否为当前逻辑任务的最新 execution
                     */
                    bool m_isLatest;
                    bool m_isLatestHasBeenSet;

                    /**
                     * 该 execution 在该模型和数据集下可复用的指标
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<EvaluationEventAttachment> m_attachments;
                    bool m_attachmentsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_OBJECTIVEEVALUATIONREUSECANDIDATE_H_
