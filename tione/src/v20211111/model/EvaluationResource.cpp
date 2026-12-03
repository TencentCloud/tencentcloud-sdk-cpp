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

#include <tencentcloud/tione/v20211111/model/EvaluationResource.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationResource::EvaluationResource() :
    m_chargeTypeHasBeenSet(false),
    m_resourceGroupIdHasBeenSet(false),
    m_resourceGroupNameHasBeenSet(false),
    m_resourcesHasBeenSet(false),
    m_instanceTypeHasBeenSet(false),
    m_instanceTypeAliasHasBeenSet(false),
    m_instancePerReplicasHasBeenSet(false),
    m_deployTypeHasBeenSet(false),
    m_resourceGroupSWTypeHasBeenSet(false),
    m_resourceSupplyAttributeHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationResource::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ChargeType") && !value["ChargeType"].IsNull())
    {
        if (!value["ChargeType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationResource.ChargeType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_chargeType = string(value["ChargeType"].GetString());
        m_chargeTypeHasBeenSet = true;
    }

    if (value.HasMember("ResourceGroupId") && !value["ResourceGroupId"].IsNull())
    {
        if (!value["ResourceGroupId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationResource.ResourceGroupId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceGroupId = string(value["ResourceGroupId"].GetString());
        m_resourceGroupIdHasBeenSet = true;
    }

    if (value.HasMember("ResourceGroupName") && !value["ResourceGroupName"].IsNull())
    {
        if (!value["ResourceGroupName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationResource.ResourceGroupName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceGroupName = string(value["ResourceGroupName"].GetString());
        m_resourceGroupNameHasBeenSet = true;
    }

    if (value.HasMember("Resources") && !value["Resources"].IsNull())
    {
        if (!value["Resources"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationResource.Resources` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_resources.Deserialize(value["Resources"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_resourcesHasBeenSet = true;
    }

    if (value.HasMember("InstanceType") && !value["InstanceType"].IsNull())
    {
        if (!value["InstanceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationResource.InstanceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceType = string(value["InstanceType"].GetString());
        m_instanceTypeHasBeenSet = true;
    }

    if (value.HasMember("InstanceTypeAlias") && !value["InstanceTypeAlias"].IsNull())
    {
        if (!value["InstanceTypeAlias"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationResource.InstanceTypeAlias` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceTypeAlias = string(value["InstanceTypeAlias"].GetString());
        m_instanceTypeAliasHasBeenSet = true;
    }

    if (value.HasMember("InstancePerReplicas") && !value["InstancePerReplicas"].IsNull())
    {
        if (!value["InstancePerReplicas"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationResource.InstancePerReplicas` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_instancePerReplicas = value["InstancePerReplicas"].GetInt64();
        m_instancePerReplicasHasBeenSet = true;
    }

    if (value.HasMember("DeployType") && !value["DeployType"].IsNull())
    {
        if (!value["DeployType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationResource.DeployType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_deployType = string(value["DeployType"].GetString());
        m_deployTypeHasBeenSet = true;
    }

    if (value.HasMember("ResourceGroupSWType") && !value["ResourceGroupSWType"].IsNull())
    {
        if (!value["ResourceGroupSWType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationResource.ResourceGroupSWType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceGroupSWType = string(value["ResourceGroupSWType"].GetString());
        m_resourceGroupSWTypeHasBeenSet = true;
    }

    if (value.HasMember("ResourceSupplyAttribute") && !value["ResourceSupplyAttribute"].IsNull())
    {
        if (!value["ResourceSupplyAttribute"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationResource.ResourceSupplyAttribute` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_resourceSupplyAttribute.Deserialize(value["ResourceSupplyAttribute"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_resourceSupplyAttributeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationResource::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_chargeTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ChargeType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_chargeType.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceGroupIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceGroupId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceGroupId.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceGroupNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceGroupName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceGroupName.c_str(), allocator).Move(), allocator);
    }

    if (m_resourcesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Resources";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_resources.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_instanceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceType.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceTypeAliasHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceTypeAlias";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceTypeAlias.c_str(), allocator).Move(), allocator);
    }

    if (m_instancePerReplicasHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstancePerReplicas";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_instancePerReplicas, allocator);
    }

    if (m_deployTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeployType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_deployType.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceGroupSWTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceGroupSWType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceGroupSWType.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceSupplyAttributeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceSupplyAttribute";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_resourceSupplyAttribute.ToJsonObject(value[key.c_str()], allocator);
    }

}


string EvaluationResource::GetChargeType() const
{
    return m_chargeType;
}

void EvaluationResource::SetChargeType(const string& _chargeType)
{
    m_chargeType = _chargeType;
    m_chargeTypeHasBeenSet = true;
}

bool EvaluationResource::ChargeTypeHasBeenSet() const
{
    return m_chargeTypeHasBeenSet;
}

string EvaluationResource::GetResourceGroupId() const
{
    return m_resourceGroupId;
}

void EvaluationResource::SetResourceGroupId(const string& _resourceGroupId)
{
    m_resourceGroupId = _resourceGroupId;
    m_resourceGroupIdHasBeenSet = true;
}

bool EvaluationResource::ResourceGroupIdHasBeenSet() const
{
    return m_resourceGroupIdHasBeenSet;
}

string EvaluationResource::GetResourceGroupName() const
{
    return m_resourceGroupName;
}

void EvaluationResource::SetResourceGroupName(const string& _resourceGroupName)
{
    m_resourceGroupName = _resourceGroupName;
    m_resourceGroupNameHasBeenSet = true;
}

bool EvaluationResource::ResourceGroupNameHasBeenSet() const
{
    return m_resourceGroupNameHasBeenSet;
}

ResourceInfo EvaluationResource::GetResources() const
{
    return m_resources;
}

void EvaluationResource::SetResources(const ResourceInfo& _resources)
{
    m_resources = _resources;
    m_resourcesHasBeenSet = true;
}

bool EvaluationResource::ResourcesHasBeenSet() const
{
    return m_resourcesHasBeenSet;
}

string EvaluationResource::GetInstanceType() const
{
    return m_instanceType;
}

void EvaluationResource::SetInstanceType(const string& _instanceType)
{
    m_instanceType = _instanceType;
    m_instanceTypeHasBeenSet = true;
}

bool EvaluationResource::InstanceTypeHasBeenSet() const
{
    return m_instanceTypeHasBeenSet;
}

string EvaluationResource::GetInstanceTypeAlias() const
{
    return m_instanceTypeAlias;
}

void EvaluationResource::SetInstanceTypeAlias(const string& _instanceTypeAlias)
{
    m_instanceTypeAlias = _instanceTypeAlias;
    m_instanceTypeAliasHasBeenSet = true;
}

bool EvaluationResource::InstanceTypeAliasHasBeenSet() const
{
    return m_instanceTypeAliasHasBeenSet;
}

int64_t EvaluationResource::GetInstancePerReplicas() const
{
    return m_instancePerReplicas;
}

void EvaluationResource::SetInstancePerReplicas(const int64_t& _instancePerReplicas)
{
    m_instancePerReplicas = _instancePerReplicas;
    m_instancePerReplicasHasBeenSet = true;
}

bool EvaluationResource::InstancePerReplicasHasBeenSet() const
{
    return m_instancePerReplicasHasBeenSet;
}

string EvaluationResource::GetDeployType() const
{
    return m_deployType;
}

void EvaluationResource::SetDeployType(const string& _deployType)
{
    m_deployType = _deployType;
    m_deployTypeHasBeenSet = true;
}

bool EvaluationResource::DeployTypeHasBeenSet() const
{
    return m_deployTypeHasBeenSet;
}

string EvaluationResource::GetResourceGroupSWType() const
{
    return m_resourceGroupSWType;
}

void EvaluationResource::SetResourceGroupSWType(const string& _resourceGroupSWType)
{
    m_resourceGroupSWType = _resourceGroupSWType;
    m_resourceGroupSWTypeHasBeenSet = true;
}

bool EvaluationResource::ResourceGroupSWTypeHasBeenSet() const
{
    return m_resourceGroupSWTypeHasBeenSet;
}

ResourceSupplyAttribute EvaluationResource::GetResourceSupplyAttribute() const
{
    return m_resourceSupplyAttribute;
}

void EvaluationResource::SetResourceSupplyAttribute(const ResourceSupplyAttribute& _resourceSupplyAttribute)
{
    m_resourceSupplyAttribute = _resourceSupplyAttribute;
    m_resourceSupplyAttributeHasBeenSet = true;
}

bool EvaluationResource::ResourceSupplyAttributeHasBeenSet() const
{
    return m_resourceSupplyAttributeHasBeenSet;
}

