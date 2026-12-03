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

#ifndef TENCENTCLOUD_WEDATA_V20210820_MODEL_INSTANCELIFECYCLEOPSDTO_H_
#define TENCENTCLOUD_WEDATA_V20210820_MODEL_INSTANCELIFECYCLEOPSDTO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/wedata/v20210820/model/InstanceLifeDetailDto.h>
#include <tencentcloud/wedata/v20210820/model/InstanceLogInfo.h>
#include <tencentcloud/wedata/v20210820/model/TaskTypeOpsDto.h>


namespace TencentCloud
{
    namespace Wedata
    {
        namespace V20210820
        {
            namespace Model
            {
                /**
                * 实例生命周期详情
                */
                class InstanceLifeCycleOpsDto : public AbstractModel
                {
                public:
                    InstanceLifeCycleOpsDto();
                    ~InstanceLifeCycleOpsDto() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>任务id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TaskId <p>任务id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置<p>任务id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _taskId <p>任务id</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>任务名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TaskName <p>任务名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTaskName() const;

                    /**
                     * 设置<p>任务名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _taskName <p>任务名</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>数据时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CurRunDate <p>数据时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCurRunDate() const;

                    /**
                     * 设置<p>数据时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _curRunDate <p>数据时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCurRunDate(const std::string& _curRunDate);

                    /**
                     * 判断参数 CurRunDate 是否已赋值
                     * @return CurRunDate 是否已赋值
                     * 
                     */
                    bool CurRunDateHasBeenSet() const;

                    /**
                     * 获取<p>实例生命次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LifeRound <p>实例生命次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetLifeRound() const;

                    /**
                     * 设置<p>实例生命次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _lifeRound <p>实例生命次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLifeRound(const int64_t& _lifeRound);

                    /**
                     * 判断参数 LifeRound 是否已赋值
                     * @return LifeRound 是否已赋值
                     * 
                     */
                    bool LifeRoundHasBeenSet() const;

                    /**
                     * 获取<p>运行类型 重跑/补录/周期/非周期</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return RunType <p>运行类型 重跑/补录/周期/非周期</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetRunType() const;

                    /**
                     * 设置<p>运行类型 重跑/补录/周期/非周期</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _runType <p>运行类型 重跑/补录/周期/非周期</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetRunType(const std::string& _runType);

                    /**
                     * 判断参数 RunType 是否已赋值
                     * @return RunType 是否已赋值
                     * 
                     */
                    bool RunTypeHasBeenSet() const;

                    /**
                     * 获取<p>重跑次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Tries <p>重跑次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTries() const;

                    /**
                     * 设置<p>重跑次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tries <p>重跑次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTries(const int64_t& _tries);

                    /**
                     * 判断参数 Tries 是否已赋值
                     * @return Tries 是否已赋值
                     * 
                     */
                    bool TriesHasBeenSet() const;

                    /**
                     * 获取<p>实例生命周期</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return InstanceLifeDetailDtoList <p>实例生命周期</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<InstanceLifeDetailDto> GetInstanceLifeDetailDtoList() const;

                    /**
                     * 设置<p>实例生命周期</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _instanceLifeDetailDtoList <p>实例生命周期</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetInstanceLifeDetailDtoList(const std::vector<InstanceLifeDetailDto>& _instanceLifeDetailDtoList);

                    /**
                     * 判断参数 InstanceLifeDetailDtoList 是否已赋值
                     * @return InstanceLifeDetailDtoList 是否已赋值
                     * 
                     */
                    bool InstanceLifeDetailDtoListHasBeenSet() const;

                    /**
                     * 获取<p>Runner运行状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return RunnerState <p>Runner运行状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetRunnerState() const;

                    /**
                     * 设置<p>Runner运行状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _runnerState <p>Runner运行状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetRunnerState(const std::string& _runnerState);

                    /**
                     * 判断参数 RunnerState 是否已赋值
                     * @return RunnerState 是否已赋值
                     * 
                     */
                    bool RunnerStateHasBeenSet() const;

                    /**
                     * 获取<p>错误码</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ErrorDesc <p>错误码</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetErrorDesc() const;

                    /**
                     * 设置<p>错误码</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _errorDesc <p>错误码</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetErrorDesc(const std::string& _errorDesc);

                    /**
                     * 判断参数 ErrorDesc 是否已赋值
                     * @return ErrorDesc 是否已赋值
                     * 
                     */
                    bool ErrorDescHasBeenSet() const;

                    /**
                     * 获取<p>错误告警级别</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ErrorCodeLevel <p>错误告警级别</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetErrorCodeLevel() const;

                    /**
                     * 设置<p>错误告警级别</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _errorCodeLevel <p>错误告警级别</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetErrorCodeLevel(const std::string& _errorCodeLevel);

                    /**
                     * 判断参数 ErrorCodeLevel 是否已赋值
                     * @return ErrorCodeLevel 是否已赋值
                     * 
                     */
                    bool ErrorCodeLevelHasBeenSet() const;

                    /**
                     * 获取<p>实例日志简略信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return InstanceLogListOpsDto <p>实例日志简略信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    InstanceLogInfo GetInstanceLogListOpsDto() const;

                    /**
                     * 设置<p>实例日志简略信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _instanceLogListOpsDto <p>实例日志简略信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetInstanceLogListOpsDto(const InstanceLogInfo& _instanceLogListOpsDto);

                    /**
                     * 判断参数 InstanceLogListOpsDto 是否已赋值
                     * @return InstanceLogListOpsDto 是否已赋值
                     * 
                     */
                    bool InstanceLogListOpsDtoHasBeenSet() const;

                    /**
                     * 获取<p>实例状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return InstanceState <p>实例状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetInstanceState() const;

                    /**
                     * 设置<p>实例状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _instanceState <p>实例状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetInstanceState(const std::string& _instanceState);

                    /**
                     * 判断参数 InstanceState 是否已赋值
                     * @return InstanceState 是否已赋值
                     * 
                     */
                    bool InstanceStateHasBeenSet() const;

                    /**
                     * 获取<p>调度运行方式, 0: 周期调度, 1: 空跑调度</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ScheduleRunType <p>调度运行方式, 0: 周期调度, 1: 空跑调度</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    uint64_t GetScheduleRunType() const;

                    /**
                     * 设置<p>调度运行方式, 0: 周期调度, 1: 空跑调度</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _scheduleRunType <p>调度运行方式, 0: 周期调度, 1: 空跑调度</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetScheduleRunType(const uint64_t& _scheduleRunType);

                    /**
                     * 判断参数 ScheduleRunType 是否已赋值
                     * @return ScheduleRunType 是否已赋值
                     * 
                     */
                    bool ScheduleRunTypeHasBeenSet() const;

                    /**
                     * 获取<p>统一执行平台，下发执行Id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ExecutionJobId <p>统一执行平台，下发执行Id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetExecutionJobId() const;

                    /**
                     * 设置<p>统一执行平台，下发执行Id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _executionJobId <p>统一执行平台，下发执行Id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetExecutionJobId(const std::string& _executionJobId);

                    /**
                     * 判断参数 ExecutionJobId 是否已赋值
                     * @return ExecutionJobId 是否已赋值
                     * 
                     */
                    bool ExecutionJobIdHasBeenSet() const;

                    /**
                     * 获取<p>实例运行类型: 0: 普通运行, 1: 空跑运行</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return InstanceRunType <p>实例运行类型: 0: 普通运行, 1: 空跑运行</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    uint64_t GetInstanceRunType() const;

                    /**
                     * 设置<p>实例运行类型: 0: 普通运行, 1: 空跑运行</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _instanceRunType <p>实例运行类型: 0: 普通运行, 1: 空跑运行</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetInstanceRunType(const uint64_t& _instanceRunType);

                    /**
                     * 判断参数 InstanceRunType 是否已赋值
                     * @return InstanceRunType 是否已赋值
                     * 
                     */
                    bool InstanceRunTypeHasBeenSet() const;

                    /**
                     * 获取<p>实例当前总生命周期数</p>
                     * @return TotalLifeRound <p>实例当前总生命周期数</p>
                     * 
                     */
                    int64_t GetTotalLifeRound() const;

                    /**
                     * 设置<p>实例当前总生命周期数</p>
                     * @param _totalLifeRound <p>实例当前总生命周期数</p>
                     * 
                     */
                    void SetTotalLifeRound(const int64_t& _totalLifeRound);

                    /**
                     * 判断参数 TotalLifeRound 是否已赋值
                     * @return TotalLifeRound 是否已赋值
                     * 
                     */
                    bool TotalLifeRoundHasBeenSet() const;

                    /**
                     * 获取<p>任务类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TaskType <p>任务类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    TaskTypeOpsDto GetTaskType() const;

                    /**
                     * 设置<p>任务类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _taskType <p>任务类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTaskType(const TaskTypeOpsDto& _taskType);

                    /**
                     * 判断参数 TaskType 是否已赋值
                     * @return TaskType 是否已赋值
                     * 
                     */
                    bool TaskTypeHasBeenSet() const;

                    /**
                     * 获取<p>资源组id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ResourceGroup <p>资源组id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetResourceGroup() const;

                    /**
                     * 设置<p>资源组id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _resourceGroup <p>资源组id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetResourceGroup(const std::string& _resourceGroup);

                    /**
                     * 判断参数 ResourceGroup 是否已赋值
                     * @return ResourceGroup 是否已赋值
                     * 
                     */
                    bool ResourceGroupHasBeenSet() const;

                    /**
                     * 获取<p>Serverless 资源规格（CU）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ServerlessResourceSpec <p>Serverless 资源规格（CU）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetServerlessResourceSpec() const;

                    /**
                     * 设置<p>Serverless 资源规格（CU）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _serverlessResourceSpec <p>Serverless 资源规格（CU）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetServerlessResourceSpec(const std::string& _serverlessResourceSpec);

                    /**
                     * 判断参数 ServerlessResourceSpec 是否已赋值
                     * @return ServerlessResourceSpec 是否已赋值
                     * 
                     */
                    bool ServerlessResourceSpecHasBeenSet() const;

                    /**
                     * 获取<p>Serverless 镜像 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ServerlessImageId <p>Serverless 镜像 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetServerlessImageId() const;

                    /**
                     * 设置<p>Serverless 镜像 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _serverlessImageId <p>Serverless 镜像 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetServerlessImageId(const std::string& _serverlessImageId);

                    /**
                     * 判断参数 ServerlessImageId 是否已赋值
                     * @return ServerlessImageId 是否已赋值
                     * 
                     */
                    bool ServerlessImageIdHasBeenSet() const;

                    /**
                     * 获取<p>Serverless 镜像名称，按镜像 ID 查询执行平台最新值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ServerlessImageName <p>Serverless 镜像名称，按镜像 ID 查询执行平台最新值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetServerlessImageName() const;

                    /**
                     * 设置<p>Serverless 镜像名称，按镜像 ID 查询执行平台最新值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _serverlessImageName <p>Serverless 镜像名称，按镜像 ID 查询执行平台最新值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetServerlessImageName(const std::string& _serverlessImageName);

                    /**
                     * 判断参数 ServerlessImageName 是否已赋值
                     * @return ServerlessImageName 是否已赋值
                     * 
                     */
                    bool ServerlessImageNameHasBeenSet() const;

                private:

                    /**
                     * <p>任务id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * <p>任务名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_taskName;
                    bool m_taskNameHasBeenSet;

                    /**
                     * <p>数据时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_curRunDate;
                    bool m_curRunDateHasBeenSet;

                    /**
                     * <p>实例生命次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_lifeRound;
                    bool m_lifeRoundHasBeenSet;

                    /**
                     * <p>运行类型 重跑/补录/周期/非周期</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_runType;
                    bool m_runTypeHasBeenSet;

                    /**
                     * <p>重跑次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_tries;
                    bool m_triesHasBeenSet;

                    /**
                     * <p>实例生命周期</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<InstanceLifeDetailDto> m_instanceLifeDetailDtoList;
                    bool m_instanceLifeDetailDtoListHasBeenSet;

                    /**
                     * <p>Runner运行状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_runnerState;
                    bool m_runnerStateHasBeenSet;

                    /**
                     * <p>错误码</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_errorDesc;
                    bool m_errorDescHasBeenSet;

                    /**
                     * <p>错误告警级别</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_errorCodeLevel;
                    bool m_errorCodeLevelHasBeenSet;

                    /**
                     * <p>实例日志简略信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    InstanceLogInfo m_instanceLogListOpsDto;
                    bool m_instanceLogListOpsDtoHasBeenSet;

                    /**
                     * <p>实例状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_instanceState;
                    bool m_instanceStateHasBeenSet;

                    /**
                     * <p>调度运行方式, 0: 周期调度, 1: 空跑调度</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    uint64_t m_scheduleRunType;
                    bool m_scheduleRunTypeHasBeenSet;

                    /**
                     * <p>统一执行平台，下发执行Id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_executionJobId;
                    bool m_executionJobIdHasBeenSet;

                    /**
                     * <p>实例运行类型: 0: 普通运行, 1: 空跑运行</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    uint64_t m_instanceRunType;
                    bool m_instanceRunTypeHasBeenSet;

                    /**
                     * <p>实例当前总生命周期数</p>
                     */
                    int64_t m_totalLifeRound;
                    bool m_totalLifeRoundHasBeenSet;

                    /**
                     * <p>任务类型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    TaskTypeOpsDto m_taskType;
                    bool m_taskTypeHasBeenSet;

                    /**
                     * <p>资源组id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_resourceGroup;
                    bool m_resourceGroupHasBeenSet;

                    /**
                     * <p>Serverless 资源规格（CU）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_serverlessResourceSpec;
                    bool m_serverlessResourceSpecHasBeenSet;

                    /**
                     * <p>Serverless 镜像 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_serverlessImageId;
                    bool m_serverlessImageIdHasBeenSet;

                    /**
                     * <p>Serverless 镜像名称，按镜像 ID 查询执行平台最新值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_serverlessImageName;
                    bool m_serverlessImageNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WEDATA_V20210820_MODEL_INSTANCELIFECYCLEOPSDTO_H_
