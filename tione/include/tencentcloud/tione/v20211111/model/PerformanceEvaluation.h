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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCEEVALUATION_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCEEVALUATION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvalModel.h>
#include <tencentcloud/tione/v20211111/model/PerformanceEvaluationConfig.h>
#include <tencentcloud/tione/v20211111/model/EvaluationResource.h>
#include <tencentcloud/tione/v20211111/model/ObjevalEvent.h>
#include <tencentcloud/tione/v20211111/model/LogParam.h>
#include <tencentcloud/tione/v20211111/model/ExecutionRecord.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 模型性能评测任务结构体
                */
                class PerformanceEvaluation : public AbstractModel
                {
                public:
                    PerformanceEvaluation();
                    ~PerformanceEvaluation() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>任务ID</p>
                     * @return TaskId <p>任务ID</p>
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置<p>任务ID</p>
                     * @param _taskId <p>任务ID</p>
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
                     * 获取<p>任务名称</p>
                     * @return Name <p>任务名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>任务名称</p>
                     * @param _name <p>任务名称</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>模型配置</p>
                     * @return Models <p>模型配置</p>
                     * 
                     */
                    std::vector<EvalModel> GetModels() const;

                    /**
                     * 设置<p>模型配置</p>
                     * @param _models <p>模型配置</p>
                     * 
                     */
                    void SetModels(const std::vector<EvalModel>& _models);

                    /**
                     * 判断参数 Models 是否已赋值
                     * @return Models 是否已赋值
                     * 
                     */
                    bool ModelsHasBeenSet() const;

                    /**
                     * 获取<p>任务描述</p>
                     * @return Description <p>任务描述</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>任务描述</p>
                     * @param _description <p>任务描述</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>压测配置</p>
                     * @return PerformanceEvaluationConfigList <p>压测配置</p>
                     * 
                     */
                    std::vector<PerformanceEvaluationConfig> GetPerformanceEvaluationConfigList() const;

                    /**
                     * 设置<p>压测配置</p>
                     * @param _performanceEvaluationConfigList <p>压测配置</p>
                     * 
                     */
                    void SetPerformanceEvaluationConfigList(const std::vector<PerformanceEvaluationConfig>& _performanceEvaluationConfigList);

                    /**
                     * 判断参数 PerformanceEvaluationConfigList 是否已赋值
                     * @return PerformanceEvaluationConfigList 是否已赋值
                     * 
                     */
                    bool PerformanceEvaluationConfigListHasBeenSet() const;

                    /**
                     * 获取<p>任务资源</p>
                     * @return JobResource <p>任务资源</p>
                     * 
                     */
                    EvaluationResource GetJobResource() const;

                    /**
                     * 设置<p>任务资源</p>
                     * @param _jobResource <p>任务资源</p>
                     * 
                     */
                    void SetJobResource(const EvaluationResource& _jobResource);

                    /**
                     * 判断参数 JobResource 是否已赋值
                     * @return JobResource 是否已赋值
                     * 
                     */
                    bool JobResourceHasBeenSet() const;

                    /**
                     * 获取<p>评测配置模版ID</p>
                     * @return EvaluationTemplateId <p>评测配置模版ID</p>
                     * 
                     */
                    std::string GetEvaluationTemplateId() const;

                    /**
                     * 设置<p>评测配置模版ID</p>
                     * @param _evaluationTemplateId <p>评测配置模版ID</p>
                     * 
                     */
                    void SetEvaluationTemplateId(const std::string& _evaluationTemplateId);

                    /**
                     * 判断参数 EvaluationTemplateId 是否已赋值
                     * @return EvaluationTemplateId 是否已赋值
                     * 
                     */
                    bool EvaluationTemplateIdHasBeenSet() const;

                    /**
                     * 获取<p>评测状态</p><p>枚举值：</p><ul><li>FAILED： 评测失败</li></ul>
                     * @return Status <p>评测状态</p><p>枚举值：</p><ul><li>FAILED： 评测失败</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>评测状态</p><p>枚举值：</p><ul><li>FAILED： 评测失败</li></ul>
                     * @param _status <p>评测状态</p><p>枚举值：</p><ul><li>FAILED： 评测失败</li></ul>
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
                     * 获取<p>运行时长</p><p>单位：秒</p>
                     * @return DurationInSeconds <p>运行时长</p><p>单位：秒</p>
                     * 
                     */
                    int64_t GetDurationInSeconds() const;

                    /**
                     * 设置<p>运行时长</p><p>单位：秒</p>
                     * @param _durationInSeconds <p>运行时长</p><p>单位：秒</p>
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
                     * 获取<p>失败原因</p>
                     * @return FailureReason <p>失败原因</p>
                     * 
                     */
                    std::string GetFailureReason() const;

                    /**
                     * 设置<p>失败原因</p>
                     * @param _failureReason <p>失败原因</p>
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
                     * 获取<p>失败错误码</p>
                     * @return FailureCode <p>失败错误码</p>
                     * 
                     */
                    std::string GetFailureCode() const;

                    /**
                     * 设置<p>失败错误码</p>
                     * @param _failureCode <p>失败错误码</p>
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
                     * 获取<p>创建时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     * @return CreateTime <p>创建时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>创建时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     * @param _createTime <p>创建时间</p><p>参数格式：2026-04-23 12:23:10</p>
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
                     * 获取<p>更新时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     * @return UpdateTime <p>更新时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>更新时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     * @param _updateTime <p>更新时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>评测事件详情</p>
                     * @return Events <p>评测事件详情</p>
                     * 
                     */
                    std::vector<ObjevalEvent> GetEvents() const;

                    /**
                     * 设置<p>评测事件详情</p>
                     * @param _events <p>评测事件详情</p>
                     * 
                     */
                    void SetEvents(const std::vector<ObjevalEvent>& _events);

                    /**
                     * 判断参数 Events 是否已赋值
                     * @return Events 是否已赋值
                     * 
                     */
                    bool EventsHasBeenSet() const;

                    /**
                     * 获取<p>日志查询参数</p>
                     * @return LogParams <p>日志查询参数</p>
                     * 
                     */
                    std::vector<LogParam> GetLogParams() const;

                    /**
                     * 设置<p>日志查询参数</p>
                     * @param _logParams <p>日志查询参数</p>
                     * 
                     */
                    void SetLogParams(const std::vector<LogParam>& _logParams);

                    /**
                     * 判断参数 LogParams 是否已赋值
                     * @return LogParams 是否已赋值
                     * 
                     */
                    bool LogParamsHasBeenSet() const;

                    /**
                     * 获取<p>用户uin</p>
                     * @return Uin <p>用户uin</p>
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 设置<p>用户uin</p>
                     * @param _uin <p>用户uin</p>
                     * 
                     */
                    void SetUin(const std::string& _uin);

                    /**
                     * 判断参数 Uin 是否已赋值
                     * @return Uin 是否已赋值
                     * 
                     */
                    bool UinHasBeenSet() const;

                    /**
                     * 获取<p>用户subuin</p>
                     * @return SubUin <p>用户subuin</p>
                     * 
                     */
                    std::string GetSubUin() const;

                    /**
                     * 设置<p>用户subuin</p>
                     * @param _subUin <p>用户subuin</p>
                     * 
                     */
                    void SetSubUin(const std::string& _subUin);

                    /**
                     * 判断参数 SubUin 是否已赋值
                     * @return SubUin 是否已赋值
                     * 
                     */
                    bool SubUinHasBeenSet() const;

                    /**
                     * 获取<p>用户subuin名称</p>
                     * @return SubUinName <p>用户subuin名称</p>
                     * 
                     */
                    std::string GetSubUinName() const;

                    /**
                     * 设置<p>用户subuin名称</p>
                     * @param _subUinName <p>用户subuin名称</p>
                     * 
                     */
                    void SetSubUinName(const std::string& _subUinName);

                    /**
                     * 判断参数 SubUinName 是否已赋值
                     * @return SubUinName 是否已赋值
                     * 
                     */
                    bool SubUinNameHasBeenSet() const;

                    /**
                     * 获取<p>地域</p>
                     * @return Region <p>地域</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>地域</p>
                     * @param _region <p>地域</p>
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取<p>评测模式</p><p>枚举值：</p><ul><li>EVALUATION_TEMPLATE：  从评测模板创建</li></ul>
                     * @return Mode <p>评测模式</p><p>枚举值：</p><ul><li>EVALUATION_TEMPLATE：  从评测模板创建</li></ul>
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置<p>评测模式</p><p>枚举值：</p><ul><li>EVALUATION_TEMPLATE：  从评测模板创建</li></ul>
                     * @param _mode <p>评测模式</p><p>枚举值：</p><ul><li>EVALUATION_TEMPLATE：  从评测模板创建</li></ul>
                     * 
                     */
                    void SetMode(const std::string& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取<p>计费详情</p>
                     * @return BillingInfo <p>计费详情</p>
                     * 
                     */
                    std::string GetBillingInfo() const;

                    /**
                     * 设置<p>计费详情</p>
                     * @param _billingInfo <p>计费详情</p>
                     * 
                     */
                    void SetBillingInfo(const std::string& _billingInfo);

                    /**
                     * 判断参数 BillingInfo 是否已赋值
                     * @return BillingInfo 是否已赋值
                     * 
                     */
                    bool BillingInfoHasBeenSet() const;

                    /**
                     * 获取<p>计费状态</p>
                     * @return BusinessStatus <p>计费状态</p>
                     * 
                     */
                    std::string GetBusinessStatus() const;

                    /**
                     * 设置<p>计费状态</p>
                     * @param _businessStatus <p>计费状态</p>
                     * 
                     */
                    void SetBusinessStatus(const std::string& _businessStatus);

                    /**
                     * 判断参数 BusinessStatus 是否已赋值
                     * @return BusinessStatus 是否已赋值
                     * 
                     */
                    bool BusinessStatusHasBeenSet() const;

                    /**
                     * 获取逻辑任务 ID；CAM / 标签资源 ID，规则与 TaskId 一致
                     * @return MainTaskId 逻辑任务 ID；CAM / 标签资源 ID，规则与 TaskId 一致
                     * 
                     */
                    std::string GetMainTaskId() const;

                    /**
                     * 设置逻辑任务 ID；CAM / 标签资源 ID，规则与 TaskId 一致
                     * @param _mainTaskId 逻辑任务 ID；CAM / 标签资源 ID，规则与 TaskId 一致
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
                     * 获取本次 execution 进入终态的时间，RFC3339；未终态时为空
                     * @return EndTime 本次 execution 进入终态的时间，RFC3339；未终态时为空
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置本次 execution 进入终态的时间，RFC3339；未终态时为空
                     * @param _endTime 本次 execution 进入终态的时间，RFC3339；未终态时为空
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

                    /**
                     * 获取同逻辑任务下全部 execution 摘要；详情接口返回，列表仅当请求 DetailLevel 为 RECORD_BRIEF 时返回，按 ExecutionSeq 降序（最新在前）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ExecutionRecords 同逻辑任务下全部 execution 摘要；详情接口返回，列表仅当请求 DetailLevel 为 RECORD_BRIEF 时返回，按 ExecutionSeq 降序（最新在前）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ExecutionRecord> GetExecutionRecords() const;

                    /**
                     * 设置同逻辑任务下全部 execution 摘要；详情接口返回，列表仅当请求 DetailLevel 为 RECORD_BRIEF 时返回，按 ExecutionSeq 降序（最新在前）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _executionRecords 同逻辑任务下全部 execution 摘要；详情接口返回，列表仅当请求 DetailLevel 为 RECORD_BRIEF 时返回，按 ExecutionSeq 降序（最新在前）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetExecutionRecords(const std::vector<ExecutionRecord>& _executionRecords);

                    /**
                     * 判断参数 ExecutionRecords 是否已赋值
                     * @return ExecutionRecords 是否已赋值
                     * 
                     */
                    bool ExecutionRecordsHasBeenSet() const;

                private:

                    /**
                     * <p>任务ID</p>
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * <p>任务名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>模型配置</p>
                     */
                    std::vector<EvalModel> m_models;
                    bool m_modelsHasBeenSet;

                    /**
                     * <p>任务描述</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>压测配置</p>
                     */
                    std::vector<PerformanceEvaluationConfig> m_performanceEvaluationConfigList;
                    bool m_performanceEvaluationConfigListHasBeenSet;

                    /**
                     * <p>任务资源</p>
                     */
                    EvaluationResource m_jobResource;
                    bool m_jobResourceHasBeenSet;

                    /**
                     * <p>评测配置模版ID</p>
                     */
                    std::string m_evaluationTemplateId;
                    bool m_evaluationTemplateIdHasBeenSet;

                    /**
                     * <p>评测状态</p><p>枚举值：</p><ul><li>FAILED： 评测失败</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>运行时长</p><p>单位：秒</p>
                     */
                    int64_t m_durationInSeconds;
                    bool m_durationInSecondsHasBeenSet;

                    /**
                     * <p>失败原因</p>
                     */
                    std::string m_failureReason;
                    bool m_failureReasonHasBeenSet;

                    /**
                     * <p>失败错误码</p>
                     */
                    std::string m_failureCode;
                    bool m_failureCodeHasBeenSet;

                    /**
                     * <p>创建时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>更新时间</p><p>参数格式：2026-04-23 12:23:10</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>评测事件详情</p>
                     */
                    std::vector<ObjevalEvent> m_events;
                    bool m_eventsHasBeenSet;

                    /**
                     * <p>日志查询参数</p>
                     */
                    std::vector<LogParam> m_logParams;
                    bool m_logParamsHasBeenSet;

                    /**
                     * <p>用户uin</p>
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * <p>用户subuin</p>
                     */
                    std::string m_subUin;
                    bool m_subUinHasBeenSet;

                    /**
                     * <p>用户subuin名称</p>
                     */
                    std::string m_subUinName;
                    bool m_subUinNameHasBeenSet;

                    /**
                     * <p>地域</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>评测模式</p><p>枚举值：</p><ul><li>EVALUATION_TEMPLATE：  从评测模板创建</li></ul>
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>计费详情</p>
                     */
                    std::string m_billingInfo;
                    bool m_billingInfoHasBeenSet;

                    /**
                     * <p>计费状态</p>
                     */
                    std::string m_businessStatus;
                    bool m_businessStatusHasBeenSet;

                    /**
                     * 逻辑任务 ID；CAM / 标签资源 ID，规则与 TaskId 一致
                     */
                    std::string m_mainTaskId;
                    bool m_mainTaskIdHasBeenSet;

                    /**
                     * 逻辑任务内的执行序号，从 1 开始
                     */
                    int64_t m_executionSeq;
                    bool m_executionSeqHasBeenSet;

                    /**
                     * 本次 execution 进入终态的时间，RFC3339；未终态时为空
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * 是否为该逻辑任务下最新 execution（冗余展示字段）
                     */
                    bool m_isLatest;
                    bool m_isLatestHasBeenSet;

                    /**
                     * 同逻辑任务下全部 execution 摘要；详情接口返回，列表仅当请求 DetailLevel 为 RECORD_BRIEF 时返回，按 ExecutionSeq 降序（最新在前）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ExecutionRecord> m_executionRecords;
                    bool m_executionRecordsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCEEVALUATION_H_
