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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_OBJEVALEVENT_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_OBJEVALEVENT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvaluationEventAttachment.h>
#include <tencentcloud/tione/v20211111/model/SimpleCFSConfig.h>
#include <tencentcloud/tione/v20211111/model/EvalModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测详细进度
                */
                class ObjevalEvent : public AbstractModel
                {
                public:
                    ObjevalEvent();
                    ~ObjevalEvent() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>// Subject 事件主题：<br>// <code>MODEL_DEPLOYMENT</code>: 模型部署 -&gt; 列表页<br>// <code>MODEL</code>: 评测当前模型 -&gt; 结果页<br>// <code>MODEL_DATASET</code>: 评测当前数据集 -&gt; 列表页 + 结果页</p>
                     * @return Subject <p>// Subject 事件主题：<br>// <code>MODEL_DEPLOYMENT</code>: 模型部署 -&gt; 列表页<br>// <code>MODEL</code>: 评测当前模型 -&gt; 结果页<br>// <code>MODEL_DATASET</code>: 评测当前数据集 -&gt; 列表页 + 结果页</p>
                     * 
                     */
                    std::string GetSubject() const;

                    /**
                     * 设置<p>// Subject 事件主题：<br>// <code>MODEL_DEPLOYMENT</code>: 模型部署 -&gt; 列表页<br>// <code>MODEL</code>: 评测当前模型 -&gt; 结果页<br>// <code>MODEL_DATASET</code>: 评测当前数据集 -&gt; 列表页 + 结果页</p>
                     * @param _subject <p>// Subject 事件主题：<br>// <code>MODEL_DEPLOYMENT</code>: 模型部署 -&gt; 列表页<br>// <code>MODEL</code>: 评测当前模型 -&gt; 结果页<br>// <code>MODEL_DATASET</code>: 评测当前数据集 -&gt; 列表页 + 结果页</p>
                     * 
                     */
                    void SetSubject(const std::string& _subject);

                    /**
                     * 判断参数 Subject 是否已赋值
                     * @return Subject 是否已赋值
                     * 
                     */
                    bool SubjectHasBeenSet() const;

                    /**
                     * 获取<p>状态</p>
                     * @return Status <p>状态</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>状态</p>
                     * @param _status <p>状态</p>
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
                     * 获取<p>关于哪个模型（从 1 开始）</p>
                     * @return ModelIndex <p>关于哪个模型（从 1 开始）</p>
                     * 
                     */
                    int64_t GetModelIndex() const;

                    /**
                     * 设置<p>关于哪个模型（从 1 开始）</p>
                     * @param _modelIndex <p>关于哪个模型（从 1 开始）</p>
                     * 
                     */
                    void SetModelIndex(const int64_t& _modelIndex);

                    /**
                     * 判断参数 ModelIndex 是否已赋值
                     * @return ModelIndex 是否已赋值
                     * 
                     */
                    bool ModelIndexHasBeenSet() const;

                    /**
                     * 获取<p>关于哪个评测集（从 1 开始）</p>
                     * @return DatasetIndex <p>关于哪个评测集（从 1 开始）</p>
                     * 
                     */
                    int64_t GetDatasetIndex() const;

                    /**
                     * 设置<p>关于哪个评测集（从 1 开始）</p>
                     * @param _datasetIndex <p>关于哪个评测集（从 1 开始）</p>
                     * 
                     */
                    void SetDatasetIndex(const int64_t& _datasetIndex);

                    /**
                     * 判断参数 DatasetIndex 是否已赋值
                     * @return DatasetIndex 是否已赋值
                     * 
                     */
                    bool DatasetIndexHasBeenSet() const;

                    /**
                     * 获取<p>进度的总量</p>
                     * @return TotalCount <p>进度的总量</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置<p>进度的总量</p>
                     * @param _totalCount <p>进度的总量</p>
                     * 
                     */
                    void SetTotalCount(const int64_t& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>进度的已完成量</p>
                     * @return FinishedCount <p>进度的已完成量</p>
                     * 
                     */
                    int64_t GetFinishedCount() const;

                    /**
                     * 设置<p>进度的已完成量</p>
                     * @param _finishedCount <p>进度的已完成量</p>
                     * 
                     */
                    void SetFinishedCount(const int64_t& _finishedCount);

                    /**
                     * 判断参数 FinishedCount 是否已赋值
                     * @return FinishedCount 是否已赋值
                     * 
                     */
                    bool FinishedCountHasBeenSet() const;

                    /**
                     * 获取<p>事件开始时间</p>
                     * @return StartTime <p>事件开始时间</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>事件开始时间</p>
                     * @param _startTime <p>事件开始时间</p>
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
                     * 获取<p>事件结束时间</p>
                     * @return EndTime <p>事件结束时间</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>事件结束时间</p>
                     * @param _endTime <p>事件结束时间</p>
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
                     * 获取<p>已持续时长（秒）</p>
                     * @return DurationInSeconds <p>已持续时长（秒）</p>
                     * 
                     */
                    int64_t GetDurationInSeconds() const;

                    /**
                     * 设置<p>已持续时长（秒）</p>
                     * @param _durationInSeconds <p>已持续时长（秒）</p>
                     * 
                     */
                    void SetDurationInSeconds(const int64_t& _durationInSeconds);

                    /**
                     * 判断参数 DurationInSeconds 是否已赋值
                     * @return DurationInSeconds 是否已赋值
                     * 
                     */
                    bool DurationInSecondsHasBeenSet() const;

                    /**
                     * 获取<p>预估剩余时长（秒）</p>
                     * @return RemainingDurationInSeconds <p>预估剩余时长（秒）</p>
                     * 
                     */
                    int64_t GetRemainingDurationInSeconds() const;

                    /**
                     * 设置<p>预估剩余时长（秒）</p>
                     * @param _remainingDurationInSeconds <p>预估剩余时长（秒）</p>
                     * 
                     */
                    void SetRemainingDurationInSeconds(const int64_t& _remainingDurationInSeconds);

                    /**
                     * 判断参数 RemainingDurationInSeconds 是否已赋值
                     * @return RemainingDurationInSeconds 是否已赋值
                     * 
                     */
                    bool RemainingDurationInSecondsHasBeenSet() const;

                    /**
                     * 获取<p>评测时间附属信息</p>
                     * @return Attachments <p>评测时间附属信息</p>
                     * 
                     */
                    std::vector<EvaluationEventAttachment> GetAttachments() const;

                    /**
                     * 设置<p>评测时间附属信息</p>
                     * @param _attachments <p>评测时间附属信息</p>
                     * 
                     */
                    void SetAttachments(const std::vector<EvaluationEventAttachment>& _attachments);

                    /**
                     * 判断参数 Attachments 是否已赋值
                     * @return Attachments 是否已赋值
                     * 
                     */
                    bool AttachmentsHasBeenSet() const;

                    /**
                     * 获取<p>评测集</p>
                     * @return Dataset <p>评测集</p>
                     * 
                     */
                    SimpleCFSConfig GetDataset() const;

                    /**
                     * 设置<p>评测集</p>
                     * @param _dataset <p>评测集</p>
                     * 
                     */
                    void SetDataset(const SimpleCFSConfig& _dataset);

                    /**
                     * 判断参数 Dataset 是否已赋值
                     * @return Dataset 是否已赋值
                     * 
                     */
                    bool DatasetHasBeenSet() const;

                    /**
                     * 获取<p>客观评测用户自定义评测集裁判员模型打分进度</p>
                     * @return JudgedCount <p>客观评测用户自定义评测集裁判员模型打分进度</p>
                     * 
                     */
                    int64_t GetJudgedCount() const;

                    /**
                     * 设置<p>客观评测用户自定义评测集裁判员模型打分进度</p>
                     * @param _judgedCount <p>客观评测用户自定义评测集裁判员模型打分进度</p>
                     * 
                     */
                    void SetJudgedCount(const int64_t& _judgedCount);

                    /**
                     * 判断参数 JudgedCount 是否已赋值
                     * @return JudgedCount 是否已赋值
                     * 
                     */
                    bool JudgedCountHasBeenSet() const;

                    /**
                     * 获取<p>推理失败数量</p>
                     * @return InferenceFailureCount <p>推理失败数量</p>
                     * 
                     */
                    int64_t GetInferenceFailureCount() const;

                    /**
                     * 设置<p>推理失败数量</p>
                     * @param _inferenceFailureCount <p>推理失败数量</p>
                     * 
                     */
                    void SetInferenceFailureCount(const int64_t& _inferenceFailureCount);

                    /**
                     * 判断参数 InferenceFailureCount 是否已赋值
                     * @return InferenceFailureCount 是否已赋值
                     * 
                     */
                    bool InferenceFailureCountHasBeenSet() const;

                    /**
                     * 获取<p>打分失败数量</p>
                     * @return JudgingFailureCount <p>打分失败数量</p>
                     * 
                     */
                    int64_t GetJudgingFailureCount() const;

                    /**
                     * 设置<p>打分失败数量</p>
                     * @param _judgingFailureCount <p>打分失败数量</p>
                     * 
                     */
                    void SetJudgingFailureCount(const int64_t& _judgingFailureCount);

                    /**
                     * 判断参数 JudgingFailureCount 是否已赋值
                     * @return JudgingFailureCount 是否已赋值
                     * 
                     */
                    bool JudgingFailureCountHasBeenSet() const;

                    /**
                     * 获取<p>评测运行的模式</p>
                     * @return JobMode <p>评测运行的模式</p>
                     * 
                     */
                    std::string GetJobMode() const;

                    /**
                     * 设置<p>评测运行的模式</p>
                     * @param _jobMode <p>评测运行的模式</p>
                     * 
                     */
                    void SetJobMode(const std::string& _jobMode);

                    /**
                     * 判断参数 JobMode 是否已赋值
                     * @return JobMode 是否已赋值
                     * 
                     */
                    bool JobModeHasBeenSet() const;

                    /**
                     * 获取<p>评测相关的模型</p>
                     * @return Model <p>评测相关的模型</p>
                     * 
                     */
                    EvalModel GetModel() const;

                    /**
                     * 设置<p>评测相关的模型</p>
                     * @param _model <p>评测相关的模型</p>
                     * 
                     */
                    void SetModel(const EvalModel& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取<p>失败原因错误码；Status 为 PENDING 时可能承载排队原因对应的错误码；空字符串表示无</p>
                     * @return FailureCode <p>失败原因错误码；Status 为 PENDING 时可能承载排队原因对应的错误码；空字符串表示无</p>
                     * 
                     */
                    std::string GetFailureCode() const;

                    /**
                     * 设置<p>失败原因错误码；Status 为 PENDING 时可能承载排队原因对应的错误码；空字符串表示无</p>
                     * @param _failureCode <p>失败原因错误码；Status 为 PENDING 时可能承载排队原因对应的错误码；空字符串表示无</p>
                     * 
                     */
                    void SetFailureCode(const std::string& _failureCode);

                    /**
                     * 判断参数 FailureCode 是否已赋值
                     * @return FailureCode 是否已赋值
                     * 
                     */
                    bool FailureCodeHasBeenSet() const;

                    /**
                     * 获取<p>失败原因；Status 为 PENDING 时可能承载排队原因；空字符串表示无</p>
                     * @return FailureReason <p>失败原因；Status 为 PENDING 时可能承载排队原因；空字符串表示无</p>
                     * 
                     */
                    std::string GetFailureReason() const;

                    /**
                     * 设置<p>失败原因；Status 为 PENDING 时可能承载排队原因；空字符串表示无</p>
                     * @param _failureReason <p>失败原因；Status 为 PENDING 时可能承载排队原因；空字符串表示无</p>
                     * 
                     */
                    void SetFailureReason(const std::string& _failureReason);

                    /**
                     * 判断参数 FailureReason 是否已赋值
                     * @return FailureReason 是否已赋值
                     * 
                     */
                    bool FailureReasonHasBeenSet() const;

                private:

                    /**
                     * <p>// Subject 事件主题：<br>// <code>MODEL_DEPLOYMENT</code>: 模型部署 -&gt; 列表页<br>// <code>MODEL</code>: 评测当前模型 -&gt; 结果页<br>// <code>MODEL_DATASET</code>: 评测当前数据集 -&gt; 列表页 + 结果页</p>
                     */
                    std::string m_subject;
                    bool m_subjectHasBeenSet;

                    /**
                     * <p>状态</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>关于哪个模型（从 1 开始）</p>
                     */
                    int64_t m_modelIndex;
                    bool m_modelIndexHasBeenSet;

                    /**
                     * <p>关于哪个评测集（从 1 开始）</p>
                     */
                    int64_t m_datasetIndex;
                    bool m_datasetIndexHasBeenSet;

                    /**
                     * <p>进度的总量</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>进度的已完成量</p>
                     */
                    int64_t m_finishedCount;
                    bool m_finishedCountHasBeenSet;

                    /**
                     * <p>事件开始时间</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>事件结束时间</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>已持续时长（秒）</p>
                     */
                    int64_t m_durationInSeconds;
                    bool m_durationInSecondsHasBeenSet;

                    /**
                     * <p>预估剩余时长（秒）</p>
                     */
                    int64_t m_remainingDurationInSeconds;
                    bool m_remainingDurationInSecondsHasBeenSet;

                    /**
                     * <p>评测时间附属信息</p>
                     */
                    std::vector<EvaluationEventAttachment> m_attachments;
                    bool m_attachmentsHasBeenSet;

                    /**
                     * <p>评测集</p>
                     */
                    SimpleCFSConfig m_dataset;
                    bool m_datasetHasBeenSet;

                    /**
                     * <p>客观评测用户自定义评测集裁判员模型打分进度</p>
                     */
                    int64_t m_judgedCount;
                    bool m_judgedCountHasBeenSet;

                    /**
                     * <p>推理失败数量</p>
                     */
                    int64_t m_inferenceFailureCount;
                    bool m_inferenceFailureCountHasBeenSet;

                    /**
                     * <p>打分失败数量</p>
                     */
                    int64_t m_judgingFailureCount;
                    bool m_judgingFailureCountHasBeenSet;

                    /**
                     * <p>评测运行的模式</p>
                     */
                    std::string m_jobMode;
                    bool m_jobModeHasBeenSet;

                    /**
                     * <p>评测相关的模型</p>
                     */
                    EvalModel m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * <p>失败原因错误码；Status 为 PENDING 时可能承载排队原因对应的错误码；空字符串表示无</p>
                     */
                    std::string m_failureCode;
                    bool m_failureCodeHasBeenSet;

                    /**
                     * <p>失败原因；Status 为 PENDING 时可能承载排队原因；空字符串表示无</p>
                     */
                    std::string m_failureReason;
                    bool m_failureReasonHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_OBJEVALEVENT_H_
