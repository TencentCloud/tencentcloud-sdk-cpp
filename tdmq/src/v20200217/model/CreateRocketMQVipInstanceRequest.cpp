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

#include <tencentcloud/tdmq/v20200217/model/CreateRocketMQVipInstanceRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tdmq::V20200217::Model;
using namespace std;

CreateRocketMQVipInstanceRequest::CreateRocketMQVipInstanceRequest() :
    m_nameHasBeenSet(false),
    m_vpcInfoHasBeenSet(false),
    m_specHasBeenSet(false),
    m_storageSizeHasBeenSet(false),
    m_zoneIdsHasBeenSet(false),
    m_generalSkuCodeHasBeenSet(false),
    m_nodeCountHasBeenSet(false),
    m_enablePublicHasBeenSet(false),
    m_bandwidthHasBeenSet(false),
    m_ipRulesHasBeenSet(false),
    m_billingFlowHasBeenSet(false),
    m_maxTopicNumHasBeenSet(false),
    m_payModeHasBeenSet(false),
    m_timeSpanHasBeenSet(false),
    m_renewFlagHasBeenSet(false),
    m_tagsHasBeenSet(false),
    m_supportsMigrateToCloudHasBeenSet(false)
{
}

string CreateRocketMQVipInstanceRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_vpcInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VpcInfo";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_vpcInfo.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_specHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Spec";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_spec.c_str(), allocator).Move(), allocator);
    }

    if (m_storageSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageSize";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_storageSize, allocator);
    }

    if (m_zoneIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ZoneIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_zoneIds.begin(); itr != m_zoneIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_generalSkuCodeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GeneralSkuCode";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_generalSkuCode.c_str(), allocator).Move(), allocator);
    }

    if (m_nodeCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeCount";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_nodeCount, allocator);
    }

    if (m_enablePublicHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnablePublic";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_enablePublic, allocator);
    }

    if (m_bandwidthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Bandwidth";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_bandwidth, allocator);
    }

    if (m_ipRulesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IpRules";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_ipRules.begin(); itr != m_ipRules.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_billingFlowHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BillingFlow";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_billingFlow, allocator);
    }

    if (m_maxTopicNumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxTopicNum";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_maxTopicNum, allocator);
    }

    if (m_payModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PayMode";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_payMode.c_str(), allocator).Move(), allocator);
    }

    if (m_timeSpanHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeSpan";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_timeSpan, allocator);
    }

    if (m_renewFlagHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RenewFlag";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_renewFlag, allocator);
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

    if (m_supportsMigrateToCloudHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SupportsMigrateToCloud";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_supportsMigrateToCloud, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateRocketMQVipInstanceRequest::GetName() const
{
    return m_name;
}

void CreateRocketMQVipInstanceRequest::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

RocketMQVpcInfo CreateRocketMQVipInstanceRequest::GetVpcInfo() const
{
    return m_vpcInfo;
}

void CreateRocketMQVipInstanceRequest::SetVpcInfo(const RocketMQVpcInfo& _vpcInfo)
{
    m_vpcInfo = _vpcInfo;
    m_vpcInfoHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::VpcInfoHasBeenSet() const
{
    return m_vpcInfoHasBeenSet;
}

string CreateRocketMQVipInstanceRequest::GetSpec() const
{
    return m_spec;
}

void CreateRocketMQVipInstanceRequest::SetSpec(const string& _spec)
{
    m_spec = _spec;
    m_specHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::SpecHasBeenSet() const
{
    return m_specHasBeenSet;
}

int64_t CreateRocketMQVipInstanceRequest::GetStorageSize() const
{
    return m_storageSize;
}

void CreateRocketMQVipInstanceRequest::SetStorageSize(const int64_t& _storageSize)
{
    m_storageSize = _storageSize;
    m_storageSizeHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::StorageSizeHasBeenSet() const
{
    return m_storageSizeHasBeenSet;
}

vector<string> CreateRocketMQVipInstanceRequest::GetZoneIds() const
{
    return m_zoneIds;
}

void CreateRocketMQVipInstanceRequest::SetZoneIds(const vector<string>& _zoneIds)
{
    m_zoneIds = _zoneIds;
    m_zoneIdsHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::ZoneIdsHasBeenSet() const
{
    return m_zoneIdsHasBeenSet;
}

string CreateRocketMQVipInstanceRequest::GetGeneralSkuCode() const
{
    return m_generalSkuCode;
}

void CreateRocketMQVipInstanceRequest::SetGeneralSkuCode(const string& _generalSkuCode)
{
    m_generalSkuCode = _generalSkuCode;
    m_generalSkuCodeHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::GeneralSkuCodeHasBeenSet() const
{
    return m_generalSkuCodeHasBeenSet;
}

int64_t CreateRocketMQVipInstanceRequest::GetNodeCount() const
{
    return m_nodeCount;
}

void CreateRocketMQVipInstanceRequest::SetNodeCount(const int64_t& _nodeCount)
{
    m_nodeCount = _nodeCount;
    m_nodeCountHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::NodeCountHasBeenSet() const
{
    return m_nodeCountHasBeenSet;
}

bool CreateRocketMQVipInstanceRequest::GetEnablePublic() const
{
    return m_enablePublic;
}

void CreateRocketMQVipInstanceRequest::SetEnablePublic(const bool& _enablePublic)
{
    m_enablePublic = _enablePublic;
    m_enablePublicHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::EnablePublicHasBeenSet() const
{
    return m_enablePublicHasBeenSet;
}

int64_t CreateRocketMQVipInstanceRequest::GetBandwidth() const
{
    return m_bandwidth;
}

void CreateRocketMQVipInstanceRequest::SetBandwidth(const int64_t& _bandwidth)
{
    m_bandwidth = _bandwidth;
    m_bandwidthHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::BandwidthHasBeenSet() const
{
    return m_bandwidthHasBeenSet;
}

vector<PublicAccessRule> CreateRocketMQVipInstanceRequest::GetIpRules() const
{
    return m_ipRules;
}

void CreateRocketMQVipInstanceRequest::SetIpRules(const vector<PublicAccessRule>& _ipRules)
{
    m_ipRules = _ipRules;
    m_ipRulesHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::IpRulesHasBeenSet() const
{
    return m_ipRulesHasBeenSet;
}

bool CreateRocketMQVipInstanceRequest::GetBillingFlow() const
{
    return m_billingFlow;
}

void CreateRocketMQVipInstanceRequest::SetBillingFlow(const bool& _billingFlow)
{
    m_billingFlow = _billingFlow;
    m_billingFlowHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::BillingFlowHasBeenSet() const
{
    return m_billingFlowHasBeenSet;
}

int64_t CreateRocketMQVipInstanceRequest::GetMaxTopicNum() const
{
    return m_maxTopicNum;
}

void CreateRocketMQVipInstanceRequest::SetMaxTopicNum(const int64_t& _maxTopicNum)
{
    m_maxTopicNum = _maxTopicNum;
    m_maxTopicNumHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::MaxTopicNumHasBeenSet() const
{
    return m_maxTopicNumHasBeenSet;
}

string CreateRocketMQVipInstanceRequest::GetPayMode() const
{
    return m_payMode;
}

void CreateRocketMQVipInstanceRequest::SetPayMode(const string& _payMode)
{
    m_payMode = _payMode;
    m_payModeHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::PayModeHasBeenSet() const
{
    return m_payModeHasBeenSet;
}

int64_t CreateRocketMQVipInstanceRequest::GetTimeSpan() const
{
    return m_timeSpan;
}

void CreateRocketMQVipInstanceRequest::SetTimeSpan(const int64_t& _timeSpan)
{
    m_timeSpan = _timeSpan;
    m_timeSpanHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::TimeSpanHasBeenSet() const
{
    return m_timeSpanHasBeenSet;
}

int64_t CreateRocketMQVipInstanceRequest::GetRenewFlag() const
{
    return m_renewFlag;
}

void CreateRocketMQVipInstanceRequest::SetRenewFlag(const int64_t& _renewFlag)
{
    m_renewFlag = _renewFlag;
    m_renewFlagHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::RenewFlagHasBeenSet() const
{
    return m_renewFlagHasBeenSet;
}

vector<Tag> CreateRocketMQVipInstanceRequest::GetTags() const
{
    return m_tags;
}

void CreateRocketMQVipInstanceRequest::SetTags(const vector<Tag>& _tags)
{
    m_tags = _tags;
    m_tagsHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}

bool CreateRocketMQVipInstanceRequest::GetSupportsMigrateToCloud() const
{
    return m_supportsMigrateToCloud;
}

void CreateRocketMQVipInstanceRequest::SetSupportsMigrateToCloud(const bool& _supportsMigrateToCloud)
{
    m_supportsMigrateToCloud = _supportsMigrateToCloud;
    m_supportsMigrateToCloudHasBeenSet = true;
}

bool CreateRocketMQVipInstanceRequest::SupportsMigrateToCloudHasBeenSet() const
{
    return m_supportsMigrateToCloudHasBeenSet;
}


