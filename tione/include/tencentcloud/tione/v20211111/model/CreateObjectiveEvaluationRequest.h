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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEOBJECTIVEEVALUATIONREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEOBJECTIVEEVALUATIONREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvalModel.h>
#include <tencentcloud/tione/v20211111/model/ResourceInfo.h>
#include <tencentcloud/tione/v20211111/model/Tag.h>
#include <tencentcloud/tione/v20211111/model/SimpleCFSConfig.h>
#include <tencentcloud/tione/v20211111/model/EvaluationResource.h>
#include <tencentcloud/tione/v20211111/model/EvaluationTemplate.h>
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
                * CreateObjectiveEvaluation请求参数结构体
                */
                class CreateObjectiveEvaluationRequest : public AbstractModel
                {
                public:
                    CreateObjectiveEvaluationRequest();
                    ~CreateObjectiveEvaluationRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @return TiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    std::string GetTiProjectId() const;

                    /**
                     * 设置<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @param _tiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    void SetTiProjectId(const std::string& _tiProjectId);

                    /**
                     * 判断参数 TiProjectId 是否已赋值
                     * @return TiProjectId 是否已赋值
                     * 
                     */
                    bool TiProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>名称</p>
                     * @return Name <p>名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>名称</p>
                     * @param _name <p>名称</p>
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
                     * 获取<p>描述</p>
                     * @return Description <p>描述</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>描述</p>
                     * @param _description <p>描述</p>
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
                     * 获取<p>创建来源</p>
                     * @return CreateSource <p>创建来源</p>
                     * 
                     */
                    std::string GetCreateSource() const;

                    /**
                     * 设置<p>创建来源</p>
                     * @param _createSource <p>创建来源</p>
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
                     * 获取<p>计费</p>
                     * @return ChargeType <p>计费</p>
                     * 
                     */
                    std::string GetChargeType() const;

                    /**
                     * 设置<p>计费</p>
                     * @param _chargeType <p>计费</p>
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
                     * 获取<p>资源</p>
                     * @return ResourceGroupId <p>资源</p>
                     * 
                     */
                    std::string GetResourceGroupId() const;

                    /**
                     * 设置<p>资源</p>
                     * @param _resourceGroupId <p>资源</p>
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
                     * 获取<p>预付费资源</p>
                     * @return Resources <p>预付费资源</p>
                     * 
                     */
                    ResourceInfo GetResources() const;

                    /**
                     * 设置<p>预付费资源</p>
                     * @param _resources <p>预付费资源</p>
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
                     * 获取<p>资源类型</p>
                     * @return InstanceType <p>资源类型</p>
                     * 
                     */
                    std::string GetInstanceType() const;

                    /**
                     * 设置<p>资源类型</p>
                     * @param _instanceType <p>资源类型</p>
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
                     * 获取<p>资源组名称</p>
                     * @return ResourceGroupName <p>资源组名称</p>
                     * 
                     */
                    std::string GetResourceGroupName() const;

                    /**
                     * 设置<p>资源组名称</p>
                     * @param _resourceGroupName <p>资源组名称</p>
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
                     * 获取<p>资源组类型</p>
                     * @return ResourceGroupSWType <p>资源组类型</p>
                     * 
                     */
                    std::string GetResourceGroupSWType() const;

                    /**
                     * 设置<p>资源组类型</p>
                     * @param _resourceGroupSWType <p>资源组类型</p>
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
                     * 获取<p>部署类型</p>
                     * @return DeployType <p>部署类型</p>
                     * 
                     */
                    std::string GetDeployType() const;

                    /**
                     * 设置<p>部署类型</p>
                     * @param _deployType <p>部署类型</p>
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
                     * 获取<p>单副本下的实例数，仅在部署类型为DIST时生效，默认1</p>
                     * @return InstancePerReplicas <p>单副本下的实例数，仅在部署类型为DIST时生效，默认1</p>
                     * 
                     */
                    int64_t GetInstancePerReplicas() const;

                    /**
                     * 设置<p>单副本下的实例数，仅在部署类型为DIST时生效，默认1</p>
                     * @param _instancePerReplicas <p>单副本下的实例数，仅在部署类型为DIST时生效，默认1</p>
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
                     * 获取<p>标签</p>
                     * @return Tags <p>标签</p>
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置<p>标签</p>
                     * @param _tags <p>标签</p>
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
                     * 获取<p>评测集</p>
                     * @return InputDatasets <p>评测集</p>
                     * 
                     */
                    std::vector<SimpleCFSConfig> GetInputDatasets() const;

                    /**
                     * 设置<p>评测集</p>
                     * @param _inputDatasets <p>评测集</p>
                     * 
                     */
                    void SetInputDatasets(const std::vector<SimpleCFSConfig>& _inputDatasets);

                    /**
                     * 判断参数 InputDatasets 是否已赋值
                     * @return InputDatasets 是否已赋值
                     * 
                     */
                    bool InputDatasetsHasBeenSet() const;

                    /**
                     * 获取<p>后付费资源信息</p>
                     * @return InstanceTypeAlias <p>后付费资源信息</p>
                     * 
                     */
                    std::string GetInstanceTypeAlias() const;

                    /**
                     * 设置<p>后付费资源信息</p>
                     * @param _instanceTypeAlias <p>后付费资源信息</p>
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
                     * 获取<p>草稿-&gt;任务需填写</p>
                     * @return TaskId <p>草稿-&gt;任务需填写</p>
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置<p>草稿-&gt;任务需填写</p>
                     * @param _taskId <p>草稿-&gt;任务需填写</p>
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
                     * 获取<p>评测模式</p>
                     * @return Mode <p>评测模式</p>
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置<p>评测模式</p>
                     * @param _mode <p>评测模式</p>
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
                     * 获取<p>自定义评测模式评测集资源</p>
                     * @return JobResource <p>自定义评测模式评测集资源</p>
                     * 
                     */
                    EvaluationResource GetJobResource() const;

                    /**
                     * 设置<p>自定义评测模式评测集资源</p>
                     * @param _jobResource <p>自定义评测模式评测集资源</p>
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
                     * 获取<p>评测模板</p>
                     * @return EvaluationTemplate <p>评测模板</p>
                     * 
                     */
                    EvaluationTemplate GetEvaluationTemplate() const;

                    /**
                     * 设置<p>评测模板</p>
                     * @param _evaluationTemplate <p>评测模板</p>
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
                     * 获取<p>评测次数</p>
                     * @return Repetition <p>评测次数</p>
                     * 
                     */
                    uint64_t GetRepetition() const;

                    /**
                     * 设置<p>评测次数</p>
                     * @param _repetition <p>评测次数</p>
                     * 
                     */
                    void SetRepetition(const uint64_t& _repetition);

                    /**
                     * 判断参数 Repetition 是否已赋值
                     * @return Repetition 是否已赋值
                     * 
                     */
                    bool RepetitionHasBeenSet() const;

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

                private:

                    /**
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * <p>名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>模型配置</p>
                     */
                    std::vector<EvalModel> m_models;
                    bool m_modelsHasBeenSet;

                    /**
                     * <p>描述</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>创建来源</p>
                     */
                    std::string m_createSource;
                    bool m_createSourceHasBeenSet;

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
                     * <p>资源组类型</p>
                     */
                    std::string m_resourceGroupSWType;
                    bool m_resourceGroupSWTypeHasBeenSet;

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
                     * <p>标签</p>
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>评测集</p>
                     */
                    std::vector<SimpleCFSConfig> m_inputDatasets;
                    bool m_inputDatasetsHasBeenSet;

                    /**
                     * <p>后付费资源信息</p>
                     */
                    std::string m_instanceTypeAlias;
                    bool m_instanceTypeAliasHasBeenSet;

                    /**
                     * <p>草稿-&gt;任务需填写</p>
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * <p>评测模式</p>
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>自定义评测模式评测集资源</p>
                     */
                    EvaluationResource m_jobResource;
                    bool m_jobResourceHasBeenSet;

                    /**
                     * <p>评测模板</p>
                     */
                    EvaluationTemplate m_evaluationTemplate;
                    bool m_evaluationTemplateHasBeenSet;

                    /**
                     * <p>评测次数</p>
                     */
                    uint64_t m_repetition;
                    bool m_repetitionHasBeenSet;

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

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEOBJECTIVEEVALUATIONREQUEST_H_
