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

#include <tencentcloud/ga2/v20250115/model/EndpointConfigurationInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ga2::V20250115::Model;
using namespace std;

EndpointConfigurationInfo::EndpointConfigurationInfo() :
    m_endpointTypeHasBeenSet(false),
    m_endpointServiceHasBeenSet(false),
    m_weightHasBeenSet(false),
    m_endpointPrivateAddressHasBeenSet(false),
    m_vpcIdHasBeenSet(false),
    m_subnetIdHasBeenSet(false)
{
}

CoreInternalOutcome EndpointConfigurationInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("EndpointType") && !value["EndpointType"].IsNull())
    {
        if (!value["EndpointType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EndpointConfigurationInfo.EndpointType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endpointType = string(value["EndpointType"].GetString());
        m_endpointTypeHasBeenSet = true;
    }

    if (value.HasMember("EndpointService") && !value["EndpointService"].IsNull())
    {
        if (!value["EndpointService"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EndpointConfigurationInfo.EndpointService` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endpointService = string(value["EndpointService"].GetString());
        m_endpointServiceHasBeenSet = true;
    }

    if (value.HasMember("Weight") && !value["Weight"].IsNull())
    {
        if (!value["Weight"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `EndpointConfigurationInfo.Weight` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_weight = value["Weight"].GetUint64();
        m_weightHasBeenSet = true;
    }

    if (value.HasMember("EndpointPrivateAddress") && !value["EndpointPrivateAddress"].IsNull())
    {
        if (!value["EndpointPrivateAddress"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EndpointConfigurationInfo.EndpointPrivateAddress` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endpointPrivateAddress = string(value["EndpointPrivateAddress"].GetString());
        m_endpointPrivateAddressHasBeenSet = true;
    }

    if (value.HasMember("VpcId") && !value["VpcId"].IsNull())
    {
        if (!value["VpcId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EndpointConfigurationInfo.VpcId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vpcId = string(value["VpcId"].GetString());
        m_vpcIdHasBeenSet = true;
    }

    if (value.HasMember("SubnetId") && !value["SubnetId"].IsNull())
    {
        if (!value["SubnetId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EndpointConfigurationInfo.SubnetId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subnetId = string(value["SubnetId"].GetString());
        m_subnetIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EndpointConfigurationInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_endpointTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndpointType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_endpointType.c_str(), allocator).Move(), allocator);
    }

    if (m_endpointServiceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndpointService";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_endpointService.c_str(), allocator).Move(), allocator);
    }

    if (m_weightHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Weight";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_weight, allocator);
    }

    if (m_endpointPrivateAddressHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndpointPrivateAddress";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_endpointPrivateAddress.c_str(), allocator).Move(), allocator);
    }

    if (m_vpcIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VpcId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_vpcId.c_str(), allocator).Move(), allocator);
    }

    if (m_subnetIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubnetId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subnetId.c_str(), allocator).Move(), allocator);
    }

}


string EndpointConfigurationInfo::GetEndpointType() const
{
    return m_endpointType;
}

void EndpointConfigurationInfo::SetEndpointType(const string& _endpointType)
{
    m_endpointType = _endpointType;
    m_endpointTypeHasBeenSet = true;
}

bool EndpointConfigurationInfo::EndpointTypeHasBeenSet() const
{
    return m_endpointTypeHasBeenSet;
}

string EndpointConfigurationInfo::GetEndpointService() const
{
    return m_endpointService;
}

void EndpointConfigurationInfo::SetEndpointService(const string& _endpointService)
{
    m_endpointService = _endpointService;
    m_endpointServiceHasBeenSet = true;
}

bool EndpointConfigurationInfo::EndpointServiceHasBeenSet() const
{
    return m_endpointServiceHasBeenSet;
}

uint64_t EndpointConfigurationInfo::GetWeight() const
{
    return m_weight;
}

void EndpointConfigurationInfo::SetWeight(const uint64_t& _weight)
{
    m_weight = _weight;
    m_weightHasBeenSet = true;
}

bool EndpointConfigurationInfo::WeightHasBeenSet() const
{
    return m_weightHasBeenSet;
}

string EndpointConfigurationInfo::GetEndpointPrivateAddress() const
{
    return m_endpointPrivateAddress;
}

void EndpointConfigurationInfo::SetEndpointPrivateAddress(const string& _endpointPrivateAddress)
{
    m_endpointPrivateAddress = _endpointPrivateAddress;
    m_endpointPrivateAddressHasBeenSet = true;
}

bool EndpointConfigurationInfo::EndpointPrivateAddressHasBeenSet() const
{
    return m_endpointPrivateAddressHasBeenSet;
}

string EndpointConfigurationInfo::GetVpcId() const
{
    return m_vpcId;
}

void EndpointConfigurationInfo::SetVpcId(const string& _vpcId)
{
    m_vpcId = _vpcId;
    m_vpcIdHasBeenSet = true;
}

bool EndpointConfigurationInfo::VpcIdHasBeenSet() const
{
    return m_vpcIdHasBeenSet;
}

string EndpointConfigurationInfo::GetSubnetId() const
{
    return m_subnetId;
}

void EndpointConfigurationInfo::SetSubnetId(const string& _subnetId)
{
    m_subnetId = _subnetId;
    m_subnetIdHasBeenSet = true;
}

bool EndpointConfigurationInfo::SubnetIdHasBeenSet() const
{
    return m_subnetIdHasBeenSet;
}

