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

#include <tencentcloud/tione/v20211111/model/CreateSubjectiveEvaluationRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

CreateSubjectiveEvaluationRequest::CreateSubjectiveEvaluationRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_modelsHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_chargeTypeHasBeenSet(false),
    m_resourceGroupIdHasBeenSet(false),
    m_resourcesHasBeenSet(false),
    m_instanceTypeHasBeenSet(false),
    m_resourceGroupNameHasBeenSet(false),
    m_deployTypeHasBeenSet(false),
    m_instancePerReplicasHasBeenSet(false),
    m_tagsHasBeenSet(false),
    m_inputDatasetsHasBeenSet(false),
    m_instanceTypeAliasHasBeenSet(false),
    m_outputHasBeenSet(false),
    m_resourceGroupSWTypeHasBeenSet(false),
    m_resourceSupplyAttributeHasBeenSet(false)
{
}

string CreateSubjectiveEvaluationRequest::ToJsonString() const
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

    if (m_outputHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Output";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_output.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_resourceGroupSWTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceGroupSWType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_resourceGroupSWType.c_str(), allocator).Move(), allocator);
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


string CreateSubjectiveEvaluationRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void CreateSubjectiveEvaluationRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

string CreateSubjectiveEvaluationRequest::GetName() const
{
    return m_name;
}

void CreateSubjectiveEvaluationRequest::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

vector<EvalModel> CreateSubjectiveEvaluationRequest::GetModels() const
{
    return m_models;
}

void CreateSubjectiveEvaluationRequest::SetModels(const vector<EvalModel>& _models)
{
    m_models = _models;
    m_modelsHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::ModelsHasBeenSet() const
{
    return m_modelsHasBeenSet;
}

string CreateSubjectiveEvaluationRequest::GetDescription() const
{
    return m_description;
}

void CreateSubjectiveEvaluationRequest::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string CreateSubjectiveEvaluationRequest::GetChargeType() const
{
    return m_chargeType;
}

void CreateSubjectiveEvaluationRequest::SetChargeType(const string& _chargeType)
{
    m_chargeType = _chargeType;
    m_chargeTypeHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::ChargeTypeHasBeenSet() const
{
    return m_chargeTypeHasBeenSet;
}

string CreateSubjectiveEvaluationRequest::GetResourceGroupId() const
{
    return m_resourceGroupId;
}

void CreateSubjectiveEvaluationRequest::SetResourceGroupId(const string& _resourceGroupId)
{
    m_resourceGroupId = _resourceGroupId;
    m_resourceGroupIdHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::ResourceGroupIdHasBeenSet() const
{
    return m_resourceGroupIdHasBeenSet;
}

ResourceInfo CreateSubjectiveEvaluationRequest::GetResources() const
{
    return m_resources;
}

void CreateSubjectiveEvaluationRequest::SetResources(const ResourceInfo& _resources)
{
    m_resources = _resources;
    m_resourcesHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::ResourcesHasBeenSet() const
{
    return m_resourcesHasBeenSet;
}

string CreateSubjectiveEvaluationRequest::GetInstanceType() const
{
    return m_instanceType;
}

void CreateSubjectiveEvaluationRequest::SetInstanceType(const string& _instanceType)
{
    m_instanceType = _instanceType;
    m_instanceTypeHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::InstanceTypeHasBeenSet() const
{
    return m_instanceTypeHasBeenSet;
}

string CreateSubjectiveEvaluationRequest::GetResourceGroupName() const
{
    return m_resourceGroupName;
}

void CreateSubjectiveEvaluationRequest::SetResourceGroupName(const string& _resourceGroupName)
{
    m_resourceGroupName = _resourceGroupName;
    m_resourceGroupNameHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::ResourceGroupNameHasBeenSet() const
{
    return m_resourceGroupNameHasBeenSet;
}

string CreateSubjectiveEvaluationRequest::GetDeployType() const
{
    return m_deployType;
}

void CreateSubjectiveEvaluationRequest::SetDeployType(const string& _deployType)
{
    m_deployType = _deployType;
    m_deployTypeHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::DeployTypeHasBeenSet() const
{
    return m_deployTypeHasBeenSet;
}

int64_t CreateSubjectiveEvaluationRequest::GetInstancePerReplicas() const
{
    return m_instancePerReplicas;
}

void CreateSubjectiveEvaluationRequest::SetInstancePerReplicas(const int64_t& _instancePerReplicas)
{
    m_instancePerReplicas = _instancePerReplicas;
    m_instancePerReplicasHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::InstancePerReplicasHasBeenSet() const
{
    return m_instancePerReplicasHasBeenSet;
}

vector<Tag> CreateSubjectiveEvaluationRequest::GetTags() const
{
    return m_tags;
}

void CreateSubjectiveEvaluationRequest::SetTags(const vector<Tag>& _tags)
{
    m_tags = _tags;
    m_tagsHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}

vector<SimpleCFSConfig> CreateSubjectiveEvaluationRequest::GetInputDatasets() const
{
    return m_inputDatasets;
}

void CreateSubjectiveEvaluationRequest::SetInputDatasets(const vector<SimpleCFSConfig>& _inputDatasets)
{
    m_inputDatasets = _inputDatasets;
    m_inputDatasetsHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::InputDatasetsHasBeenSet() const
{
    return m_inputDatasetsHasBeenSet;
}

string CreateSubjectiveEvaluationRequest::GetInstanceTypeAlias() const
{
    return m_instanceTypeAlias;
}

void CreateSubjectiveEvaluationRequest::SetInstanceTypeAlias(const string& _instanceTypeAlias)
{
    m_instanceTypeAlias = _instanceTypeAlias;
    m_instanceTypeAliasHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::InstanceTypeAliasHasBeenSet() const
{
    return m_instanceTypeAliasHasBeenSet;
}

EvaluationOutput CreateSubjectiveEvaluationRequest::GetOutput() const
{
    return m_output;
}

void CreateSubjectiveEvaluationRequest::SetOutput(const EvaluationOutput& _output)
{
    m_output = _output;
    m_outputHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::OutputHasBeenSet() const
{
    return m_outputHasBeenSet;
}

string CreateSubjectiveEvaluationRequest::GetResourceGroupSWType() const
{
    return m_resourceGroupSWType;
}

void CreateSubjectiveEvaluationRequest::SetResourceGroupSWType(const string& _resourceGroupSWType)
{
    m_resourceGroupSWType = _resourceGroupSWType;
    m_resourceGroupSWTypeHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::ResourceGroupSWTypeHasBeenSet() const
{
    return m_resourceGroupSWTypeHasBeenSet;
}

ResourceSupplyAttribute CreateSubjectiveEvaluationRequest::GetResourceSupplyAttribute() const
{
    return m_resourceSupplyAttribute;
}

void CreateSubjectiveEvaluationRequest::SetResourceSupplyAttribute(const ResourceSupplyAttribute& _resourceSupplyAttribute)
{
    m_resourceSupplyAttribute = _resourceSupplyAttribute;
    m_resourceSupplyAttributeHasBeenSet = true;
}

bool CreateSubjectiveEvaluationRequest::ResourceSupplyAttributeHasBeenSet() const
{
    return m_resourceSupplyAttributeHasBeenSet;
}


