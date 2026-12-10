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

#include <tencentcloud/goosefs/v20220519/model/ClusterInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Goosefs::V20220519::Model;
using namespace std;

ClusterInfo::ClusterInfo() :
    m_clusterIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_zoneHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_vpcIdHasBeenSet(false),
    m_subnetIdHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_modifyTimeHasBeenSet(false),
    m_tagHasBeenSet(false),
    m_softVersionHasBeenSet(false),
    m_clusterDeployTypeHasBeenSet(false),
    m_dataCapacityHasBeenSet(false),
    m_masterNodeCountHasBeenSet(false),
    m_workerNodeCountHasBeenSet(false),
    m_clientNodeCountHasBeenSet(false),
    m_ownerUinHasBeenSet(false)
{
}

CoreInternalOutcome ClusterInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ClusterId") && !value["ClusterId"].IsNull())
    {
        if (!value["ClusterId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.ClusterId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_clusterId = string(value["ClusterId"].GetString());
        m_clusterIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Zone") && !value["Zone"].IsNull())
    {
        if (!value["Zone"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.Zone` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_zone = string(value["Zone"].GetString());
        m_zoneHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("VpcId") && !value["VpcId"].IsNull())
    {
        if (!value["VpcId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.VpcId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vpcId = string(value["VpcId"].GetString());
        m_vpcIdHasBeenSet = true;
    }

    if (value.HasMember("SubnetId") && !value["SubnetId"].IsNull())
    {
        if (!value["SubnetId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.SubnetId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subnetId = string(value["SubnetId"].GetString());
        m_subnetIdHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("ModifyTime") && !value["ModifyTime"].IsNull())
    {
        if (!value["ModifyTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.ModifyTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modifyTime = string(value["ModifyTime"].GetString());
        m_modifyTimeHasBeenSet = true;
    }

    if (value.HasMember("Tag") && !value["Tag"].IsNull())
    {
        if (!value["Tag"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.Tag` is not array type"));

        const rapidjson::Value &tmpValue = value["Tag"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            Tag item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_tag.push_back(item);
        }
        m_tagHasBeenSet = true;
    }

    if (value.HasMember("SoftVersion") && !value["SoftVersion"].IsNull())
    {
        if (!value["SoftVersion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.SoftVersion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_softVersion = string(value["SoftVersion"].GetString());
        m_softVersionHasBeenSet = true;
    }

    if (value.HasMember("ClusterDeployType") && !value["ClusterDeployType"].IsNull())
    {
        if (!value["ClusterDeployType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.ClusterDeployType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_clusterDeployType = string(value["ClusterDeployType"].GetString());
        m_clusterDeployTypeHasBeenSet = true;
    }

    if (value.HasMember("DataCapacity") && !value["DataCapacity"].IsNull())
    {
        if (!value["DataCapacity"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.DataCapacity` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_dataCapacity = value["DataCapacity"].GetInt64();
        m_dataCapacityHasBeenSet = true;
    }

    if (value.HasMember("MasterNodeCount") && !value["MasterNodeCount"].IsNull())
    {
        if (!value["MasterNodeCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.MasterNodeCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_masterNodeCount = value["MasterNodeCount"].GetInt64();
        m_masterNodeCountHasBeenSet = true;
    }

    if (value.HasMember("WorkerNodeCount") && !value["WorkerNodeCount"].IsNull())
    {
        if (!value["WorkerNodeCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.WorkerNodeCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_workerNodeCount = value["WorkerNodeCount"].GetInt64();
        m_workerNodeCountHasBeenSet = true;
    }

    if (value.HasMember("ClientNodeCount") && !value["ClientNodeCount"].IsNull())
    {
        if (!value["ClientNodeCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.ClientNodeCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_clientNodeCount = value["ClientNodeCount"].GetInt64();
        m_clientNodeCountHasBeenSet = true;
    }

    if (value.HasMember("OwnerUin") && !value["OwnerUin"].IsNull())
    {
        if (!value["OwnerUin"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterInfo.OwnerUin` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_ownerUin = value["OwnerUin"].GetUint64();
        m_ownerUinHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ClusterInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_clusterIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClusterId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_clusterId.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_zoneHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Zone";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_zone.c_str(), allocator).Move(), allocator);
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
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

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_modifyTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModifyTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modifyTime.c_str(), allocator).Move(), allocator);
    }

    if (m_tagHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tag";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tag.begin(); itr != m_tag.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_softVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SoftVersion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_softVersion.c_str(), allocator).Move(), allocator);
    }

    if (m_clusterDeployTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClusterDeployType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_clusterDeployType.c_str(), allocator).Move(), allocator);
    }

    if (m_dataCapacityHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DataCapacity";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_dataCapacity, allocator);
    }

    if (m_masterNodeCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MasterNodeCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_masterNodeCount, allocator);
    }

    if (m_workerNodeCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkerNodeCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_workerNodeCount, allocator);
    }

    if (m_clientNodeCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClientNodeCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_clientNodeCount, allocator);
    }

    if (m_ownerUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ownerUin, allocator);
    }

}


string ClusterInfo::GetClusterId() const
{
    return m_clusterId;
}

void ClusterInfo::SetClusterId(const string& _clusterId)
{
    m_clusterId = _clusterId;
    m_clusterIdHasBeenSet = true;
}

bool ClusterInfo::ClusterIdHasBeenSet() const
{
    return m_clusterIdHasBeenSet;
}

string ClusterInfo::GetName() const
{
    return m_name;
}

void ClusterInfo::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool ClusterInfo::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string ClusterInfo::GetZone() const
{
    return m_zone;
}

void ClusterInfo::SetZone(const string& _zone)
{
    m_zone = _zone;
    m_zoneHasBeenSet = true;
}

bool ClusterInfo::ZoneHasBeenSet() const
{
    return m_zoneHasBeenSet;
}

string ClusterInfo::GetType() const
{
    return m_type;
}

void ClusterInfo::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool ClusterInfo::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string ClusterInfo::GetStatus() const
{
    return m_status;
}

void ClusterInfo::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool ClusterInfo::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string ClusterInfo::GetVpcId() const
{
    return m_vpcId;
}

void ClusterInfo::SetVpcId(const string& _vpcId)
{
    m_vpcId = _vpcId;
    m_vpcIdHasBeenSet = true;
}

bool ClusterInfo::VpcIdHasBeenSet() const
{
    return m_vpcIdHasBeenSet;
}

string ClusterInfo::GetSubnetId() const
{
    return m_subnetId;
}

void ClusterInfo::SetSubnetId(const string& _subnetId)
{
    m_subnetId = _subnetId;
    m_subnetIdHasBeenSet = true;
}

bool ClusterInfo::SubnetIdHasBeenSet() const
{
    return m_subnetIdHasBeenSet;
}

string ClusterInfo::GetCreateTime() const
{
    return m_createTime;
}

void ClusterInfo::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool ClusterInfo::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string ClusterInfo::GetModifyTime() const
{
    return m_modifyTime;
}

void ClusterInfo::SetModifyTime(const string& _modifyTime)
{
    m_modifyTime = _modifyTime;
    m_modifyTimeHasBeenSet = true;
}

bool ClusterInfo::ModifyTimeHasBeenSet() const
{
    return m_modifyTimeHasBeenSet;
}

vector<Tag> ClusterInfo::GetTag() const
{
    return m_tag;
}

void ClusterInfo::SetTag(const vector<Tag>& _tag)
{
    m_tag = _tag;
    m_tagHasBeenSet = true;
}

bool ClusterInfo::TagHasBeenSet() const
{
    return m_tagHasBeenSet;
}

string ClusterInfo::GetSoftVersion() const
{
    return m_softVersion;
}

void ClusterInfo::SetSoftVersion(const string& _softVersion)
{
    m_softVersion = _softVersion;
    m_softVersionHasBeenSet = true;
}

bool ClusterInfo::SoftVersionHasBeenSet() const
{
    return m_softVersionHasBeenSet;
}

string ClusterInfo::GetClusterDeployType() const
{
    return m_clusterDeployType;
}

void ClusterInfo::SetClusterDeployType(const string& _clusterDeployType)
{
    m_clusterDeployType = _clusterDeployType;
    m_clusterDeployTypeHasBeenSet = true;
}

bool ClusterInfo::ClusterDeployTypeHasBeenSet() const
{
    return m_clusterDeployTypeHasBeenSet;
}

int64_t ClusterInfo::GetDataCapacity() const
{
    return m_dataCapacity;
}

void ClusterInfo::SetDataCapacity(const int64_t& _dataCapacity)
{
    m_dataCapacity = _dataCapacity;
    m_dataCapacityHasBeenSet = true;
}

bool ClusterInfo::DataCapacityHasBeenSet() const
{
    return m_dataCapacityHasBeenSet;
}

int64_t ClusterInfo::GetMasterNodeCount() const
{
    return m_masterNodeCount;
}

void ClusterInfo::SetMasterNodeCount(const int64_t& _masterNodeCount)
{
    m_masterNodeCount = _masterNodeCount;
    m_masterNodeCountHasBeenSet = true;
}

bool ClusterInfo::MasterNodeCountHasBeenSet() const
{
    return m_masterNodeCountHasBeenSet;
}

int64_t ClusterInfo::GetWorkerNodeCount() const
{
    return m_workerNodeCount;
}

void ClusterInfo::SetWorkerNodeCount(const int64_t& _workerNodeCount)
{
    m_workerNodeCount = _workerNodeCount;
    m_workerNodeCountHasBeenSet = true;
}

bool ClusterInfo::WorkerNodeCountHasBeenSet() const
{
    return m_workerNodeCountHasBeenSet;
}

int64_t ClusterInfo::GetClientNodeCount() const
{
    return m_clientNodeCount;
}

void ClusterInfo::SetClientNodeCount(const int64_t& _clientNodeCount)
{
    m_clientNodeCount = _clientNodeCount;
    m_clientNodeCountHasBeenSet = true;
}

bool ClusterInfo::ClientNodeCountHasBeenSet() const
{
    return m_clientNodeCountHasBeenSet;
}

uint64_t ClusterInfo::GetOwnerUin() const
{
    return m_ownerUin;
}

void ClusterInfo::SetOwnerUin(const uint64_t& _ownerUin)
{
    m_ownerUin = _ownerUin;
    m_ownerUinHasBeenSet = true;
}

bool ClusterInfo::OwnerUinHasBeenSet() const
{
    return m_ownerUinHasBeenSet;
}

