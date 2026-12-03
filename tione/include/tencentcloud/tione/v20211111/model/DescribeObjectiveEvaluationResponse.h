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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEOBJECTIVEEVALUATIONRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEOBJECTIVEEVALUATIONRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvalModel.h>
#include <tencentcloud/tione/v20211111/model/SimpleCFSConfig.h>
#include <tencentcloud/tione/v20211111/model/LogParam.h>
#include <tencentcloud/tione/v20211111/model/Tag.h>
#include <tencentcloud/tione/v20211111/model/ResourceInfo.h>
#include <tencentcloud/tione/v20211111/model/EvaluationModelDetailedStatus.h>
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
                * DescribeObjectiveEvaluation返回参数结构体
                */
                class DescribeObjectiveEvaluationResponse : public AbstractModel
                {
                public:
                    DescribeObjectiveEvaluationResponse();
                    ~DescribeObjectiveEvaluationResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>模型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Models <p>模型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<EvalModel> GetModels() const;

                    /**
                     * 判断参数 Models 是否已赋值
                     * @return Models 是否已赋值
                     * 
                     */
                    bool ModelsHasBeenSet() const;

                    /**
                     * 获取<p>评测集</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Datasets <p>评测集</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<SimpleCFSConfig> GetDatasets() const;

                    /**
                     * 判断参数 Datasets 是否已赋值
                     * @return Datasets 是否已赋值
                     * 
                     */
                    bool DatasetsHasBeenSet() const;

                    /**
                     * 获取<p>评测名称</p>
                     * @return Name <p>评测名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>状态</p>
                     * @return Status <p>状态</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>日志查询参数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LogParams <p>日志查询参数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<LogParam> GetLogParams() const;

                    /**
                     * 判断参数 LogParams 是否已赋值
                     * @return LogParams 是否已赋值
                     * 
                     */
                    bool LogParamsHasBeenSet() const;

                    /**
                     * 获取<p>标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Tags <p>标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>描述</p>
                     * @return Description <p>描述</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>计费</p>
                     * @return ChargeType <p>计费</p>
                     * 
                     */
                    std::string GetChargeType() const;

                    /**
                     * 判断参数 ChargeType 是否已赋值
                     * @return ChargeType 是否已赋值
                     * 
                     */
                    bool ChargeTypeHasBeenSet() const;

                    /**
                     * 获取<p>资源</p>
                     * @return ResourceGroupId <p>资源</p>
                     * 
                     */
                    std::string GetResourceGroupId() const;

                    /**
                     * 判断参数 ResourceGroupId 是否已赋值
                     * @return ResourceGroupId 是否已赋值
                     * 
                     */
                    bool ResourceGroupIdHasBeenSet() const;

                    /**
                     * 获取<p>预付费资源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Resources <p>预付费资源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    ResourceInfo GetResources() const;

                    /**
                     * 判断参数 Resources 是否已赋值
                     * @return Resources 是否已赋值
                     * 
                     */
                    bool ResourcesHasBeenSet() const;

                    /**
                     * 获取<p>资源类型</p>
                     * @return InstanceType <p>资源类型</p>
                     * 
                     */
                    std::string GetInstanceType() const;

                    /**
                     * 判断参数 InstanceType 是否已赋值
                     * @return InstanceType 是否已赋值
                     * 
                     */
                    bool InstanceTypeHasBeenSet() const;

                    /**
                     * 获取<p>资源组名称</p>
                     * @return ResourceGroupName <p>资源组名称</p>
                     * 
                     */
                    std::string GetResourceGroupName() const;

                    /**
                     * 判断参数 ResourceGroupName 是否已赋值
                     * @return ResourceGroupName 是否已赋值
                     * 
                     */
                    bool ResourceGroupNameHasBeenSet() const;

                    /**
                     * 获取<p>部署类型</p>
                     * @return DeployType <p>部署类型</p>
                     * 
                     */
                    std::string GetDeployType() const;

                    /**
                     * 判断参数 DeployType 是否已赋值
                     * @return DeployType 是否已赋值
                     * 
                     */
                    bool DeployTypeHasBeenSet() const;

                    /**
                     * 获取<p>单副本下的实例数，仅在部署类型为DIST时生效，默认1</p>
                     * @return InstancePerReplicas <p>单副本下的实例数，仅在部署类型为DIST时生效，默认1</p>
                     * 
                     */
                    int64_t GetInstancePerReplicas() const;

                    /**
                     * 判断参数 InstancePerReplicas 是否已赋值
                     * @return InstancePerReplicas 是否已赋值
                     * 
                     */
                    bool InstancePerReplicasHasBeenSet() const;

                    /**
                     * 获取<p>Uin</p>
                     * @return Uin <p>Uin</p>
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 判断参数 Uin 是否已赋值
                     * @return Uin 是否已赋值
                     * 
                     */
                    bool UinHasBeenSet() const;

                    /**
                     * 获取<p>SubUin</p>
                     * @return SubUin <p>SubUin</p>
                     * 
                     */
                    std::string GetSubUin() const;

                    /**
                     * 判断参数 SubUin 是否已赋值
                     * @return SubUin 是否已赋值
                     * 
                     */
                    bool SubUinHasBeenSet() const;

                    /**
                     * 获取<p>SubUinName</p>
                     * @return SubUinName <p>SubUinName</p>
                     * 
                     */
                    std::string GetSubUinName() const;

                    /**
                     * 判断参数 SubUinName 是否已赋值
                     * @return SubUinName 是否已赋值
                     * 
                     */
                    bool SubUinNameHasBeenSet() const;

                    /**
                     * 获取<p>Region</p>
                     * @return Region <p>Region</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取<p>纳管类型信息</p>
                     * @return ResourceGroupSWType <p>纳管类型信息</p>
                     * 
                     */
                    std::string GetResourceGroupSWType() const;

                    /**
                     * 判断参数 ResourceGroupSWType 是否已赋值
                     * @return ResourceGroupSWType 是否已赋值
                     * 
                     */
                    bool ResourceGroupSWTypeHasBeenSet() const;

                    /**
                     * 获取<p>创建时间，RFC3339</p>
                     * @return CreateTime <p>创建时间，RFC3339</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>后付费资源信息</p>
                     * @return InstanceTypeAlias <p>后付费资源信息</p>
                     * 
                     */
                    std::string GetInstanceTypeAlias() const;

                    /**
                     * 判断参数 InstanceTypeAlias 是否已赋值
                     * @return InstanceTypeAlias 是否已赋值
                     * 
                     */
                    bool InstanceTypeAliasHasBeenSet() const;

                    /**
                     * 获取<p>TRAIN</p>
                     * @return CreateSource <p>TRAIN</p>
                     * 
                     */
                    std::string GetCreateSource() const;

                    /**
                     * 判断参数 CreateSource 是否已赋值
                     * @return CreateSource 是否已赋值
                     * 
                     */
                    bool CreateSourceHasBeenSet() const;

                    /**
                     * 获取<p>评测任务创建时的版本，决定评测任务可展示的内容</p>
                     * @return Functionality <p>评测任务创建时的版本，决定评测任务可展示的内容</p>
                     * 
                     */
                    std::string GetFunctionality() const;

                    /**
                     * 判断参数 Functionality 是否已赋值
                     * @return Functionality 是否已赋值
                     * 
                     */
                    bool FunctionalityHasBeenSet() const;

                    /**
                     * 获取<p>模型-评测集详细状态，同ObjevalEvent</p>
                     * @return DetailedStatuses <p>模型-评测集详细状态，同ObjevalEvent</p>
                     * 
                     */
                    std::vector<EvaluationModelDetailedStatus> GetDetailedStatuses() const;

                    /**
                     * 判断参数 DetailedStatuses 是否已赋值
                     * @return DetailedStatuses 是否已赋值
                     * 
                     */
                    bool DetailedStatusesHasBeenSet() const;

                    /**
                     * 获取<p>评测模式</p>
                     * @return Mode <p>评测模式</p>
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取<p>评测脚本资源</p>
                     * @return JobResource <p>评测脚本资源</p>
                     * 
                     */
                    EvaluationResource GetJobResource() const;

                    /**
                     * 判断参数 JobResource 是否已赋值
                     * @return JobResource 是否已赋值
                     * 
                     */
                    bool JobResourceHasBeenSet() const;

                    /**
                     * 获取<p>评测模板</p>
                     * @return EvaluationTemplate <p>评测模板</p>
                     * 
                     */
                    EvaluationTemplate GetEvaluationTemplate() const;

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
                     * 判断参数 MainTaskId 是否已赋值
                     * @return MainTaskId 是否已赋值
                     * 
                     */
                    bool MainTaskIdHasBeenSet() const;

                    /**
                     * 获取当前 execution 序号
                     * @return ExecutionSeq 当前 execution 序号
                     * 
                     */
                    int64_t GetExecutionSeq() const;

                    /**
                     * 判断参数 ExecutionSeq 是否已赋值
                     * @return ExecutionSeq 是否已赋值
                     * 
                     */
                    bool ExecutionSeqHasBeenSet() const;

                    /**
                     * 获取当前 execution 进入终态的时间，RFC3339
                     * @return EndTime 当前 execution 进入终态的时间，RFC3339
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取当前 execution 是否为最新
                     * @return IsLatest 当前 execution 是否为最新
                     * 
                     */
                    bool GetIsLatest() const;

                    /**
                     * 判断参数 IsLatest 是否已赋值
                     * @return IsLatest 是否已赋值
                     * 
                     */
                    bool IsLatestHasBeenSet() const;

                    /**
                     * 获取同逻辑任务下全部 execution，按 ExecutionSeq 降序（最新在前），供详情页切换
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ExecutionRecords 同逻辑任务下全部 execution，按 ExecutionSeq 降序（最新在前），供详情页切换
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ExecutionRecord> GetExecutionRecords() const;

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
                     * 判断参数 ResourceSupplyAttribute 是否已赋值
                     * @return ResourceSupplyAttribute 是否已赋值
                     * 
                     */
                    bool ResourceSupplyAttributeHasBeenSet() const;

                private:

                    /**
                     * <p>模型</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<EvalModel> m_models;
                    bool m_modelsHasBeenSet;

                    /**
                     * <p>评测集</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<SimpleCFSConfig> m_datasets;
                    bool m_datasetsHasBeenSet;

                    /**
                     * <p>评测名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>状态</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>日志查询参数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<LogParam> m_logParams;
                    bool m_logParamsHasBeenSet;

                    /**
                     * <p>标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>描述</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>计费</p>
                     */
                    std::string m_chargeType;
                    bool m_chargeTypeHasBeenSet;

                    /**
                     * <p>资源</p>
                     */
                    std::string m_resourceGroupId;
                    bool m_resourceGroupIdHasBeenSet;

                    /**
                     * <p>预付费资源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    ResourceInfo m_resources;
                    bool m_resourcesHasBeenSet;

                    /**
                     * <p>资源类型</p>
                     */
                    std::string m_instanceType;
                    bool m_instanceTypeHasBeenSet;

                    /**
                     * <p>资源组名称</p>
                     */
                    std::string m_resourceGroupName;
                    bool m_resourceGroupNameHasBeenSet;

                    /**
                     * <p>部署类型</p>
                     */
                    std::string m_deployType;
                    bool m_deployTypeHasBeenSet;

                    /**
                     * <p>单副本下的实例数，仅在部署类型为DIST时生效，默认1</p>
                     */
                    int64_t m_instancePerReplicas;
                    bool m_instancePerReplicasHasBeenSet;

                    /**
                     * <p>Uin</p>
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * <p>SubUin</p>
                     */
                    std::string m_subUin;
                    bool m_subUinHasBeenSet;

                    /**
                     * <p>SubUinName</p>
                     */
                    std::string m_subUinName;
                    bool m_subUinNameHasBeenSet;

                    /**
                     * <p>Region</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>纳管类型信息</p>
                     */
                    std::string m_resourceGroupSWType;
                    bool m_resourceGroupSWTypeHasBeenSet;

                    /**
                     * <p>创建时间，RFC3339</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>后付费资源信息</p>
                     */
                    std::string m_instanceTypeAlias;
                    bool m_instanceTypeAliasHasBeenSet;

                    /**
                     * <p>TRAIN</p>
                     */
                    std::string m_createSource;
                    bool m_createSourceHasBeenSet;

                    /**
                     * <p>评测任务创建时的版本，决定评测任务可展示的内容</p>
                     */
                    std::string m_functionality;
                    bool m_functionalityHasBeenSet;

                    /**
                     * <p>模型-评测集详细状态，同ObjevalEvent</p>
                     */
                    std::vector<EvaluationModelDetailedStatus> m_detailedStatuses;
                    bool m_detailedStatusesHasBeenSet;

                    /**
                     * <p>评测模式</p>
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>评测脚本资源</p>
                     */
                    EvaluationResource m_jobResource;
                    bool m_jobResourceHasBeenSet;

                    /**
                     * <p>评测模板</p>
                     */
                    EvaluationTemplate m_evaluationTemplate;
                    bool m_evaluationTemplateHasBeenSet;

                    /**
                     * 逻辑任务 ID；CAM / 标签资源 ID，规则与 TaskId 一致
                     */
                    std::string m_mainTaskId;
                    bool m_mainTaskIdHasBeenSet;

                    /**
                     * 当前 execution 序号
                     */
                    int64_t m_executionSeq;
                    bool m_executionSeqHasBeenSet;

                    /**
                     * 当前 execution 进入终态的时间，RFC3339
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * 当前 execution 是否为最新
                     */
                    bool m_isLatest;
                    bool m_isLatestHasBeenSet;

                    /**
                     * 同逻辑任务下全部 execution，按 ExecutionSeq 降序（最新在前），供详情页切换
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ExecutionRecord> m_executionRecords;
                    bool m_executionRecordsHasBeenSet;

                    /**
                     * <p>资源供应属性；SupplyType: TIDE 潮汐 / SPOT 竞价 / 空</p>
                     */
                    ResourceSupplyAttribute m_resourceSupplyAttribute;
                    bool m_resourceSupplyAttributeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEOBJECTIVEEVALUATIONRESPONSE_H_
