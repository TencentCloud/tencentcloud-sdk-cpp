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

#include <tencentcloud/tdmq/v20200217/model/RouterNetworkConnectConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tdmq::V20200217::Model;
using namespace std;

RouterNetworkConnectConfig::RouterNetworkConnectConfig() :
    m_networkConnectTypeHasBeenSet(false),
    m_vpcIdHasBeenSet(false),
    m_subnetIdHasBeenSet(false),
    m_vgwTypeHasBeenSet(false),
    m_extraNetworkIdHasBeenSet(false)
{
}

CoreInternalOutcome RouterNetworkConnectConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("NetworkConnectType") && !value["NetworkConnectType"].IsNull())
    {
        if (!value["NetworkConnectType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RouterNetworkConnectConfig.NetworkConnectType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_networkConnectType = string(value["NetworkConnectType"].GetString());
        m_networkConnectTypeHasBeenSet = true;
    }

    if (value.HasMember("VpcId") && !value["VpcId"].IsNull())
    {
        if (!value["VpcId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RouterNetworkConnectConfig.VpcId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vpcId = string(value["VpcId"].GetString());
        m_vpcIdHasBeenSet = true;
    }

    if (value.HasMember("SubnetId") && !value["SubnetId"].IsNull())
    {
        if (!value["SubnetId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RouterNetworkConnectConfig.SubnetId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subnetId = string(value["SubnetId"].GetString());
        m_subnetIdHasBeenSet = true;
    }

    if (value.HasMember("VgwType") && !value["VgwType"].IsNull())
    {
        if (!value["VgwType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RouterNetworkConnectConfig.VgwType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vgwType = string(value["VgwType"].GetString());
        m_vgwTypeHasBeenSet = true;
    }

    if (value.HasMember("ExtraNetworkId") && !value["ExtraNetworkId"].IsNull())
    {
        if (!value["ExtraNetworkId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RouterNetworkConnectConfig.ExtraNetworkId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_extraNetworkId = string(value["ExtraNetworkId"].GetString());
        m_extraNetworkIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void RouterNetworkConnectConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_networkConnectTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NetworkConnectType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_networkConnectType.c_str(), allocator).Move(), allocator);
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

    if (m_vgwTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VgwType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_vgwType.c_str(), allocator).Move(), allocator);
    }

    if (m_extraNetworkIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExtraNetworkId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_extraNetworkId.c_str(), allocator).Move(), allocator);
    }

}


string RouterNetworkConnectConfig::GetNetworkConnectType() const
{
    return m_networkConnectType;
}

void RouterNetworkConnectConfig::SetNetworkConnectType(const string& _networkConnectType)
{
    m_networkConnectType = _networkConnectType;
    m_networkConnectTypeHasBeenSet = true;
}

bool RouterNetworkConnectConfig::NetworkConnectTypeHasBeenSet() const
{
    return m_networkConnectTypeHasBeenSet;
}

string RouterNetworkConnectConfig::GetVpcId() const
{
    return m_vpcId;
}

void RouterNetworkConnectConfig::SetVpcId(const string& _vpcId)
{
    m_vpcId = _vpcId;
    m_vpcIdHasBeenSet = true;
}

bool RouterNetworkConnectConfig::VpcIdHasBeenSet() const
{
    return m_vpcIdHasBeenSet;
}

string RouterNetworkConnectConfig::GetSubnetId() const
{
    return m_subnetId;
}

void RouterNetworkConnectConfig::SetSubnetId(const string& _subnetId)
{
    m_subnetId = _subnetId;
    m_subnetIdHasBeenSet = true;
}

bool RouterNetworkConnectConfig::SubnetIdHasBeenSet() const
{
    return m_subnetIdHasBeenSet;
}

string RouterNetworkConnectConfig::GetVgwType() const
{
    return m_vgwType;
}

void RouterNetworkConnectConfig::SetVgwType(const string& _vgwType)
{
    m_vgwType = _vgwType;
    m_vgwTypeHasBeenSet = true;
}

bool RouterNetworkConnectConfig::VgwTypeHasBeenSet() const
{
    return m_vgwTypeHasBeenSet;
}

string RouterNetworkConnectConfig::GetExtraNetworkId() const
{
    return m_extraNetworkId;
}

void RouterNetworkConnectConfig::SetExtraNetworkId(const string& _extraNetworkId)
{
    m_extraNetworkId = _extraNetworkId;
    m_extraNetworkIdHasBeenSet = true;
}

bool RouterNetworkConnectConfig::ExtraNetworkIdHasBeenSet() const
{
    return m_extraNetworkIdHasBeenSet;
}

