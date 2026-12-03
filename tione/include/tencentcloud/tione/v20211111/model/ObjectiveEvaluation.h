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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_OBJECTIVEEVALUATION_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_OBJECTIVEEVALUATION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ResourceInfo.h>
#include <tencentcloud/tione/v20211111/model/EvalModel.h>
#include <tencentcloud/tione/v20211111/model/SimpleCFSConfig.h>
#include <tencentcloud/tione/v20211111/model/Tag.h>
#include <tencentcloud/tione/v20211111/model/ObjevalEvent.h>
#include <tencentcloud/tione/v20211111/model/EvaluationResource.h>
#include <tencentcloud/tione/v20211111/model/EvaluationTemplate.h>
#include <tencentcloud/tione/v20211111/model/ExecutionRecord.h>
#include <tencentcloud/tione/v20211111/model/ResourceSupplyAttribute.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * Evaluation
                */
                class ObjectiveEvaluation : public AbstractModel
                {
                public:
                    ObjectiveEvaluation();
                    ~ObjectiveEvaluation() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取任务ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TaskId 任务ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置任务ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _taskId 任务ID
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
                     * 获取评测名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Name 评测名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置评测名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _name 评测名称
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取进度
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Progress 进度
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    double GetProgress() const;

                    /**
                     * 设置进度
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _progress 进度
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProgress(const double& _progress);

                    /**
                     * 判断参数 Progress 是否已赋值
                     * @return Progress 是否已赋值
                     * 
                     */
                    bool ProgressHasBeenSet() const;

                    /**
                     * 获取状态
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Status 状态
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置状态
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _status 状态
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
                     * 获取 失败原因
注意：此字段可能返回 null，表示取不到有效值。
                     * @return FailureReason  失败原因
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetFailureReason() const;

                    /**
                     * 设置 失败原因
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _failureReason  失败原因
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
                     * 获取创建时间
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreateTime 创建时间
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置创建时间
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _createTime 创建时间
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取计费与资源
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ChargeType 计费与资源
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetChargeType() const;

                    /**
                     * 设置计费与资源
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _chargeType 计费与资源
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetChargeType(const std::string& _chargeType);

                    /**
                     * 判断参数 ChargeType 是否已赋值
                     * @return ChargeType 是否已赋值
                     * 
                     */
                    bool ChargeTypeHasBeenSet() const;

                    /**
                     * 获取计费与资源 
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ResourceGroupId 计费与资源 
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetResourceGroupId() const;

                    /**
                     * 设置计费与资源 
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _resourceGroupId 计费与资源 
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetResourceGroupId(const std::string& _resourceGroupId);

                    /**
                     * 判断参数 ResourceGroupId 是否已赋值
                     * @return ResourceGroupId 是否已赋值
                     * 
                     */
                    bool ResourceGroupIdHasBeenSet() const;

                    /**
                     * 获取计费与资源 
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Resources 计费与资源 
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    ResourceInfo GetResources() const;

                    /**
                     * 设置计费与资源 
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _resources 计费与资源 
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetResources(const ResourceInfo& _resources);

                    /**
                     * 判断参数 Resources 是否已赋值
                     * @return Resources 是否已赋值
                     * 
                     */
                    bool ResourcesHasBeenSet() const;

                    /**
                     * 获取资源类型
注意：此字段可能返回 null，表示取不到有效值。
                     * @return InstanceType 资源类型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetInstanceType() const;

                    /**
                     * 设置资源类型
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _instanceType 资源类型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetInstanceType(const std::string& _instanceType);

                    /**
                     * 判断参数 InstanceType 是否已赋值
                     * @return InstanceType 是否已赋值
                     * 
                     */
                    bool InstanceTypeHasBeenSet() const;

                    /**
                     * 获取资源组名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ResourceGroupName 资源组名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetResourceGroupName() const;

                    /**
                     * 设置资源组名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _resourceGroupName 资源组名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetResourceGroupName(const std::string& _resourceGroupName);

                    /**
                     * 判断参数 ResourceGroupName 是否已赋值
                     * @return ResourceGroupName 是否已赋值
                     * 
                     */
                    bool ResourceGroupNameHasBeenSet() const;

                    /**
                     * 获取错误码
注意：此字段可能返回 null，表示取不到有效值。
                     * @return FailureCode 错误码
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetFailureCode() const;

                    /**
                     * 设置错误码
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _failureCode 错误码
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取计费信息
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BillingInfo 计费信息
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetBillingInfo() const;

                    /**
                     * 设置计费信息
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _billingInfo 计费信息
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取计费状态
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BusinessStatus 计费状态
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetBusinessStatus() const;

                    /**
                     * 设置计费状态
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _businessStatus 计费状态
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取评测的模型列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Models 评测的模型列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<EvalModel> GetModels() const;

                    /**
                     * 设置评测的模型列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _models 评测的模型列表
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取评测集
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Datasets 评测集
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<SimpleCFSConfig> GetDatasets() const;

                    /**
                     * 设置评测集
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _datasets 评测集
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDatasets(const std::vector<SimpleCFSConfig>& _datasets);

                    /**
                     * 判断参数 Datasets 是否已赋值
                     * @return Datasets 是否已赋值
                     * 
                     */
                    bool DatasetsHasBeenSet() const;

                    /**
                     * 获取评测的开源数据集
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EvaluationSuites 评测的开源数据集
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetEvaluationSuites() const;

                    /**
                     * 设置评测的开源数据集
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _evaluationSuites 评测的开源数据集
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEvaluationSuites(const std::vector<std::string>& _evaluationSuites);

                    /**
                     * 判断参数 EvaluationSuites 是否已赋值
                     * @return EvaluationSuites 是否已赋值
                     * 
                     */
                    bool EvaluationSuitesHasBeenSet() const;

                    /**
                     * 获取标签
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Tags 标签
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置标签
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tags 标签
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTags(const std::vector<Tag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取资源组类型
                     * @return ResourceGroupSWType 资源组类型
                     * 
                     */
                    std::string GetResourceGroupSWType() const;

                    /**
                     * 设置资源组类型
                     * @param _resourceGroupSWType 资源组类型
                     * 
                     */
                    void SetResourceGroupSWType(const std::string& _resourceGroupSWType);

                    /**
                     * 判断参数 ResourceGroupSWType 是否已赋值
                     * @return ResourceGroupSWType 是否已赋值
                     * 
                     */
                    bool ResourceGroupSWTypeHasBeenSet() const;

                    /**
                     * 获取已运行时长（秒）
                     * @return DurationInSeconds 已运行时长（秒）
                     * 
                     */
                    int64_t GetDurationInSeconds() const;

                    /**
                     * 设置已运行时长（秒）
                     * @param _durationInSeconds 已运行时长（秒）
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
                     * 获取部署类型
                     * @return DeployType 部署类型
                     * 
                     */
                    std::string GetDeployType() const;

                    /**
                     * 设置部署类型
                     * @param _deployType 部署类型
                     * 
                     */
                    void SetDeployType(const std::string& _deployType);

                    /**
                     * 判断参数 DeployType 是否已赋值
                     * @return DeployType 是否已赋值
                     * 
                     */
                    bool DeployTypeHasBeenSet() const;

                    /**
                     * 获取单副本下的实例数，仅在部署类型为DIST时生效，默认1
                     * @return InstancePerReplicas 单副本下的实例数，仅在部署类型为DIST时生效，默认1
                     * 
                     */
                    int64_t GetInstancePerReplicas() const;

                    /**
                     * 设置单副本下的实例数，仅在部署类型为DIST时生效，默认1
                     * @param _instancePerReplicas 单副本下的实例数，仅在部署类型为DIST时生效，默认1
                     * 
                     */
                    void SetInstancePerReplicas(const int64_t& _instancePerReplicas);

                    /**
                     * 判断参数 InstancePerReplicas 是否已赋值
                     * @return InstancePerReplicas 是否已赋值
                     * 
                     */
                    bool InstancePerReplicasHasBeenSet() const;

                    /**
                     * 获取Uin
                     * @return Uin Uin
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 设置Uin
                     * @param _uin Uin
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
                     * 获取SubUin
                     * @return SubUin SubUin
                     * 
                     */
                    std::string GetSubUin() const;

                    /**
                     * 设置SubUin
                     * @param _subUin SubUin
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
                     * 获取SubUinName
                     * @return SubUinName SubUinName
                     * 
                     */
                    std::string GetSubUinName() const;

                    /**
                     * 设置SubUinName
                     * @param _subUinName SubUinName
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
                     * 获取Region
                     * @return Region Region
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置Region
                     * @param _region Region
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
                     * 获取评测进度详情
                     * @return Events 评测进度详情
                     * 
                     */
                    std::vector<ObjevalEvent> GetEvents() const;

                    /**
                     * 设置评测进度详情
                     * @param _events 评测进度详情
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
                     * 获取后付费资源信息
                     * @return InstanceTypeAlias 后付费资源信息
                     * 
                     */
                    std::string GetInstanceTypeAlias() const;

                    /**
                     * 设置后付费资源信息
                     * @param _instanceTypeAlias 后付费资源信息
                     * 
                     */
                    void SetInstanceTypeAlias(const std::string& _instanceTypeAlias);

                    /**
                     * 判断参数 InstanceTypeAlias 是否已赋值
                     * @return InstanceTypeAlias 是否已赋值
                     * 
                     */
                    bool InstanceTypeAliasHasBeenSet() const;

                    /**
                     * 获取TRAIN
                     * @return CreateSource TRAIN
                     * 
                     */
                    std::string GetCreateSource() const;

                    /**
                     * 设置TRAIN
                     * @param _createSource TRAIN
                     * 
                     */
                    void SetCreateSource(const std::string& _createSource);

                    /**
                     * 判断参数 CreateSource 是否已赋值
                     * @return CreateSource 是否已赋值
                     * 
                     */
                    bool CreateSourceHasBeenSet() const;

                    /**
                     * 获取评测进度
                     * @return JudgingProgress 评测进度
                     * 
                     */
                    double GetJudgingProgress() const;

                    /**
                     * 设置评测进度
                     * @param _judgingProgress 评测进度
                     * 
                     */
                    void SetJudgingProgress(const double& _judgingProgress);

                    /**
                     * 判断参数 JudgingProgress 是否已赋值
                     * @return JudgingProgress 是否已赋值
                     * 
                     */
                    bool JudgingProgressHasBeenSet() const;

                    /**
                     * 获取模型第一个评测集完成的时间
                     * @return FirstCompletionTime 模型第一个评测集完成的时间
                     * 
                     */
                    std::string GetFirstCompletionTime() const;

                    /**
                     * 设置模型第一个评测集完成的时间
                     * @param _firstCompletionTime 模型第一个评测集完成的时间
                     * 
                     */
                    void SetFirstCompletionTime(const std::string& _firstCompletionTime);

                    /**
                     * 判断参数 FirstCompletionTime 是否已赋值
                     * @return FirstCompletionTime 是否已赋值
                     * 
                     */
                    bool FirstCompletionTimeHasBeenSet() const;

                    /**
                     * 获取评测模式
                     * @return Mode 评测模式
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置评测模式
                     * @param _mode 评测模式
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
                     * 获取评测脚本资源
                     * @return JobResource 评测脚本资源
                     * 
                     */
                    EvaluationResource GetJobResource() const;

                    /**
                     * 设置评测脚本资源
                     * @param _jobResource 评测脚本资源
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
                     * 获取评测模板，当 Mode == EVALUATION_TEMPLATE 时返回
                     * @return EvaluationTemplate 评测模板，当 Mode == EVALUATION_TEMPLATE 时返回
                     * 
                     */
                    EvaluationTemplate GetEvaluationTemplate() const;

                    /**
                     * 设置评测模板，当 Mode == EVALUATION_TEMPLATE 时返回
                     * @param _evaluationTemplate 评测模板，当 Mode == EVALUATION_TEMPLATE 时返回
                     * 
                     */
                    void SetEvaluationTemplate(const EvaluationTemplate& _evaluationTemplate);

                    /**
                     * 判断参数 EvaluationTemplate 是否已赋值
                     * @return EvaluationTemplate 是否已赋值
                     * 
                     */
                    bool EvaluationTemplateHasBeenSet() const;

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
                     * 获取同逻辑任务下全部 execution 摘要；仅当列表请求 DetailLevel 为 RECORD_BRIEF 时返回，按 ExecutionSeq 降序（最新在前）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ExecutionRecords 同逻辑任务下全部 execution 摘要；仅当列表请求 DetailLevel 为 RECORD_BRIEF 时返回，按 ExecutionSeq 降序（最新在前）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ExecutionRecord> GetExecutionRecords() const;

                    /**
                     * 设置同逻辑任务下全部 execution 摘要；仅当列表请求 DetailLevel 为 RECORD_BRIEF 时返回，按 ExecutionSeq 降序（最新在前）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _executionRecords 同逻辑任务下全部 execution 摘要；仅当列表请求 DetailLevel 为 RECORD_BRIEF 时返回，按 ExecutionSeq 降序（最新在前）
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

                    /**
                     * 获取<p>资源供应属性；SupplyType: TIDE 潮汐 / SPOT 竞价 / 空</p>
                     * @return ResourceSupplyAttribute <p>资源供应属性；SupplyType: TIDE 潮汐 / SPOT 竞价 / 空</p>
                     * 
                     */
                    ResourceSupplyAttribute GetResourceSupplyAttribute() const;

                    /**
                     * 设置<p>资源供应属性；SupplyType: TIDE 潮汐 / SPOT 竞价 / 空</p>
                     * @param _resourceSupplyAttribute <p>资源供应属性；SupplyType: TIDE 潮汐 / SPOT 竞价 / 空</p>
                     * 
                     */
                    void SetResourceSupplyAttribute(const ResourceSupplyAttribute& _resourceSupplyAttribute);

                    /**
                     * 判断参数 ResourceSupplyAttribute 是否已赋值
                     * @return ResourceSupplyAttribute 是否已赋值
                     * 
                     */
                    bool ResourceSupplyAttributeHasBeenSet() const;

                    /**
                     * 获取资源所属工作空间 ID，默认空间为 "0"
                     * @return TiProjectId 资源所属工作空间 ID，默认空间为 "0"
                     * 
                     */
                    std::string GetTiProjectId() const;

                    /**
                     * 设置资源所属工作空间 ID，默认空间为 "0"
                     * @param _tiProjectId 资源所属工作空间 ID，默认空间为 "0"
                     * 
                     */
                    void SetTiProjectId(const std::string& _tiProjectId);

                    /**
                     * 判断参数 TiProjectId 是否已赋值
                     * @return TiProjectId 是否已赋值
                     * 
                     */
                    bool TiProjectIdHasBeenSet() const;

                private:

                    /**
                     * 任务ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 评测名称
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 进度
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    double m_progress;
                    bool m_progressHasBeenSet;

                    /**
                     * 状态
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     *  失败原因
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_failureReason;
                    bool m_failureReasonHasBeenSet;

                    /**
                     * 创建时间
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * 计费与资源
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_chargeType;
                    bool m_chargeTypeHasBeenSet;

                    /**
                     * 计费与资源 
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_resourceGroupId;
                    bool m_resourceGroupIdHasBeenSet;

                    /**
                     * 计费与资源 
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    ResourceInfo m_resources;
                    bool m_resourcesHasBeenSet;

                    /**
                     * 资源类型
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_instanceType;
                    bool m_instanceTypeHasBeenSet;

                    /**
                     * 资源组名称
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_resourceGroupName;
                    bool m_resourceGroupNameHasBeenSet;

                    /**
                     * 错误码
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_failureCode;
                    bool m_failureCodeHasBeenSet;

                    /**
                     * 计费信息
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_billingInfo;
                    bool m_billingInfoHasBeenSet;

                    /**
                     * 计费状态
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_businessStatus;
                    bool m_businessStatusHasBeenSet;

                    /**
                     * 评测的模型列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<EvalModel> m_models;
                    bool m_modelsHasBeenSet;

                    /**
                     * 评测集
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<SimpleCFSConfig> m_datasets;
                    bool m_datasetsHasBeenSet;

                    /**
                     * 评测的开源数据集
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_evaluationSuites;
                    bool m_evaluationSuitesHasBeenSet;

                    /**
                     * 标签
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * 资源组类型
                     */
                    std::string m_resourceGroupSWType;
                    bool m_resourceGroupSWTypeHasBeenSet;

                    /**
                     * 已运行时长（秒）
                     */
                    int64_t m_durationInSeconds;
                    bool m_durationInSecondsHasBeenSet;

                    /**
                     * 部署类型
                     */
                    std::string m_deployType;
                    bool m_deployTypeHasBeenSet;

                    /**
                     * 单副本下的实例数，仅在部署类型为DIST时生效，默认1
                     */
                    int64_t m_instancePerReplicas;
                    bool m_instancePerReplicasHasBeenSet;

                    /**
                     * Uin
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * SubUin
                     */
                    std::string m_subUin;
                    bool m_subUinHasBeenSet;

                    /**
                     * SubUinName
                     */
                    std::string m_subUinName;
                    bool m_subUinNameHasBeenSet;

                    /**
                     * Region
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * 评测进度详情
                     */
                    std::vector<ObjevalEvent> m_events;
                    bool m_eventsHasBeenSet;

                    /**
                     * 后付费资源信息
                     */
                    std::string m_instanceTypeAlias;
                    bool m_instanceTypeAliasHasBeenSet;

                    /**
                     * TRAIN
                     */
                    std::string m_createSource;
                    bool m_createSourceHasBeenSet;

                    /**
                     * 评测进度
                     */
                    double m_judgingProgress;
                    bool m_judgingProgressHasBeenSet;

                    /**
                     * 模型第一个评测集完成的时间
                     */
                    std::string m_firstCompletionTime;
                    bool m_firstCompletionTimeHasBeenSet;

                    /**
                     * 评测模式
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * 评测脚本资源
                     */
                    EvaluationResource m_jobResource;
                    bool m_jobResourceHasBeenSet;

                    /**
                     * 评测模板，当 Mode == EVALUATION_TEMPLATE 时返回
                     */
                    EvaluationTemplate m_evaluationTemplate;
                    bool m_evaluationTemplateHasBeenSet;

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
                     * 同逻辑任务下全部 execution 摘要；仅当列表请求 DetailLevel 为 RECORD_BRIEF 时返回，按 ExecutionSeq 降序（最新在前）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ExecutionRecord> m_executionRecords;
                    bool m_executionRecordsHasBeenSet;

                    /**
                     * <p>资源供应属性；SupplyType: TIDE 潮汐 / SPOT 竞价 / 空</p>
                     */
                    ResourceSupplyAttribute m_resourceSupplyAttribute;
                    bool m_resourceSupplyAttributeHasBeenSet;

                    /**
                     * 资源所属工作空间 ID，默认空间为 "0"
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_OBJECTIVEEVALUATION_H_
