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

#include <tencentcloud/tione/v20211111/model/CreateObjectiveEvaluationRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

CreateObjectiveEvaluationRequest::CreateObjectiveEvaluationRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_modelsHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_createSourceHasBeenSet(false),
    m_chargeTypeHasBeenSet(false),
    m_resourceGroupIdHasBeenSet(false),
    m_resourcesHasBeenSet(false),
    m_instanceTypeHasBeenSet(false),
    m_resourceGroupNameHasBeenSet(false),
    m_resourceGroupSWTypeHasBeenSet(false),
    m_deployTypeHasBeenSet(false),
    m_instancePerReplicasHasBeenSet(false),
    m_tagsHasBeenSet(false),
    m_inputDatasetsHasBeenSet(false),
    m_instanceTypeAliasHasBeenSet(false),
    m_taskIdHasBeenSet(false),
    m_modeHasBeenSet(false),
    m_jobResourceHasBeenSet(false),
    m_evaluationTemplateHasBeenSet(false),
    m_repetitionHasBeenSet(false),
    m_resourceSupplyAttributeHasBeenSet(false)
{
}

string CreateObjectiveEvaluationRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_tiProjectIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TiProjectId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_tiProjectId.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_modelsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Models";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_models.begin(); itr != m_models.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_createSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateSource";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_createSource.c_str(), allocator).Move(), allocator);
    }

    if (m_chargeTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ChargeType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_chargeType.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceGroupIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceGroupId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_resourceGroupId.c_str(), allocator).Move(), allocator);
    }

    if (m_resourcesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Resources";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_resources.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_instanceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_instanceType.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceGroupNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceGroupName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_resourceGroupName.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceGroupSWTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceGroupSWType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_resourceGroupSWType.c_str(), allocator).Move(), allocator);
    }

    if (m_deployTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeployType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_deployType.c_str(), allocator).Move(), allocator);
    }

    if (m_instancePerReplicasHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstancePerReplicas";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_instancePerReplicas, allocator);
    }

    if (m_tagsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tags";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tags.begin(); itr != m_tags.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_inputDatasetsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InputDatasets";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_inputDatasets.begin(); itr != m_inputDatasets.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_instanceTypeAliasHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceTypeAlias";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_instanceTypeAlias.c_str(), allocator).Move(), allocator);
    }

    if (m_taskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_taskId.c_str(), allocator).Move(), allocator);
    }

    if (m_modeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Mode";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_mode.c_str(), allocator).Move(), allocator);
    }

    if (m_jobResourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JobResource";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_jobResource.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_evaluationTemplateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationTemplate";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_evaluationTemplate.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_repetitionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Repetition";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_repetition, allocator);
    }

    if (m_resourceSupplyAttributeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceSupplyAttribute";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_resourceSupplyAttribute.ToJsonObject(d[key.c_str()], allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateObjectiveEvaluationRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void CreateObjectiveEvaluationRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

string CreateObjectiveEvaluationRequest::GetName() const
{
    return m_name;
}

void CreateObjectiveEvaluationRequest::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

vector<EvalModel> CreateObjectiveEvaluationRequest::GetModels() const
{
    return m_models;
}

void CreateObjectiveEvaluationRequest::SetModels(const vector<EvalModel>& _models)
{
    m_models = _models;
    m_modelsHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::ModelsHasBeenSet() const
{
    return m_modelsHasBeenSet;
}

string CreateObjectiveEvaluationRequest::GetDescription() const
{
    return m_description;
}

void CreateObjectiveEvaluationRequest::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string CreateObjectiveEvaluationRequest::GetCreateSource() const
{
    return m_createSource;
}

void CreateObjectiveEvaluationRequest::SetCreateSource(const string& _createSource)
{
    m_createSource = _createSource;
    m_createSourceHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::CreateSourceHasBeenSet() const
{
    return m_createSourceHasBeenSet;
}

string CreateObjectiveEvaluationRequest::GetChargeType() const
{
    return m_chargeType;
}

void CreateObjectiveEvaluationRequest::SetChargeType(const string& _chargeType)
{
    m_chargeType = _chargeType;
    m_chargeTypeHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::ChargeTypeHasBeenSet() const
{
    return m_chargeTypeHasBeenSet;
}

string CreateObjectiveEvaluationRequest::GetResourceGroupId() const
{
    return m_resourceGroupId;
}

void CreateObjectiveEvaluationRequest::SetResourceGroupId(const string& _resourceGroupId)
{
    m_resourceGroupId = _resourceGroupId;
    m_resourceGroupIdHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::ResourceGroupIdHasBeenSet() const
{
    return m_resourceGroupIdHasBeenSet;
}

ResourceInfo CreateObjectiveEvaluationRequest::GetResources() const
{
    return m_resources;
}

void CreateObjectiveEvaluationRequest::SetResources(const ResourceInfo& _resources)
{
    m_resources = _resources;
    m_resourcesHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::ResourcesHasBeenSet() const
{
    return m_resourcesHasBeenSet;
}

string CreateObjectiveEvaluationRequest::GetInstanceType() const
{
    return m_instanceType;
}

void CreateObjectiveEvaluationRequest::SetInstanceType(const string& _instanceType)
{
    m_instanceType = _instanceType;
    m_instanceTypeHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::InstanceTypeHasBeenSet() const
{
    return m_instanceTypeHasBeenSet;
}

string CreateObjectiveEvaluationRequest::GetResourceGroupName() const
{
    return m_resourceGroupName;
}

void CreateObjectiveEvaluationRequest::SetResourceGroupName(const string& _resourceGroupName)
{
    m_resourceGroupName = _resourceGroupName;
    m_resourceGroupNameHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::ResourceGroupNameHasBeenSet() const
{
    return m_resourceGroupNameHasBeenSet;
}

string CreateObjectiveEvaluationRequest::GetResourceGroupSWType() const
{
    return m_resourceGroupSWType;
}

void CreateObjectiveEvaluationRequest::SetResourceGroupSWType(const string& _resourceGroupSWType)
{
    m_resourceGroupSWType = _resourceGroupSWType;
    m_resourceGroupSWTypeHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::ResourceGroupSWTypeHasBeenSet() const
{
    return m_resourceGroupSWTypeHasBeenSet;
}

string CreateObjectiveEvaluationRequest::GetDeployType() const
{
    return m_deployType;
}

void CreateObjectiveEvaluationRequest::SetDeployType(const string& _deployType)
{
    m_deployType = _deployType;
    m_deployTypeHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::DeployTypeHasBeenSet() const
{
    return m_deployTypeHasBeenSet;
}

int64_t CreateObjectiveEvaluationRequest::GetInstancePerReplicas() const
{
    return m_instancePerReplicas;
}

void CreateObjectiveEvaluationRequest::SetInstancePerReplicas(const int64_t& _instancePerReplicas)
{
    m_instancePerReplicas = _instancePerReplicas;
    m_instancePerReplicasHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::InstancePerReplicasHasBeenSet() const
{
    return m_instancePerReplicasHasBeenSet;
}

vector<Tag> CreateObjectiveEvaluationRequest::GetTags() const
{
    return m_tags;
}

void CreateObjectiveEvaluationRequest::SetTags(const vector<Tag>& _tags)
{
    m_tags = _tags;
    m_tagsHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}

vector<SimpleCFSConfig> CreateObjectiveEvaluationRequest::GetInputDatasets() const
{
    return m_inputDatasets;
}

void CreateObjectiveEvaluationRequest::SetInputDatasets(const vector<SimpleCFSConfig>& _inputDatasets)
{
    m_inputDatasets = _inputDatasets;
    m_inputDatasetsHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::InputDatasetsHasBeenSet() const
{
    return m_inputDatasetsHasBeenSet;
}

string CreateObjectiveEvaluationRequest::GetInstanceTypeAlias() const
{
    return m_instanceTypeAlias;
}

void CreateObjectiveEvaluationRequest::SetInstanceTypeAlias(const string& _instanceTypeAlias)
{
    m_instanceTypeAlias = _instanceTypeAlias;
    m_instanceTypeAliasHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::InstanceTypeAliasHasBeenSet() const
{
    return m_instanceTypeAliasHasBeenSet;
}

string CreateObjectiveEvaluationRequest::GetTaskId() const
{
    return m_taskId;
}

void CreateObjectiveEvaluationRequest::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

string CreateObjectiveEvaluationRequest::GetMode() const
{
    return m_mode;
}

void CreateObjectiveEvaluationRequest::SetMode(const string& _mode)
{
    m_mode = _mode;
    m_modeHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::ModeHasBeenSet() const
{
    return m_modeHasBeenSet;
}

EvaluationResource CreateObjectiveEvaluationRequest::GetJobResource() const
{
    return m_jobResource;
}

void CreateObjectiveEvaluationRequest::SetJobResource(const EvaluationResource& _jobResource)
{
    m_jobResource = _jobResource;
    m_jobResourceHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::JobResourceHasBeenSet() const
{
    return m_jobResourceHasBeenSet;
}

EvaluationTemplate CreateObjectiveEvaluationRequest::GetEvaluationTemplate() const
{
    return m_evaluationTemplate;
}

void CreateObjectiveEvaluationRequest::SetEvaluationTemplate(const EvaluationTemplate& _evaluationTemplate)
{
    m_evaluationTemplate = _evaluationTemplate;
    m_evaluationTemplateHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::EvaluationTemplateHasBeenSet() const
{
    return m_evaluationTemplateHasBeenSet;
}

uint64_t CreateObjectiveEvaluationRequest::GetRepetition() const
{
    return m_repetition;
}

void CreateObjectiveEvaluationRequest::SetRepetition(const uint64_t& _repetition)
{
    m_repetition = _repetition;
    m_repetitionHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::RepetitionHasBeenSet() const
{
    return m_repetitionHasBeenSet;
}

ResourceSupplyAttribute CreateObjectiveEvaluationRequest::GetResourceSupplyAttribute() const
{
    return m_resourceSupplyAttribute;
}

void CreateObjectiveEvaluationRequest::SetResourceSupplyAttribute(const ResourceSupplyAttribute& _resourceSupplyAttribute)
{
    m_resourceSupplyAttribute = _resourceSupplyAttribute;
    m_resourceSupplyAttributeHasBeenSet = true;
}

bool CreateObjectiveEvaluationRequest::ResourceSupplyAttributeHasBeenSet() const
{
    return m_resourceSupplyAttributeHasBeenSet;
}


