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

#include <tencentcloud/databuddy/v20260715/model/ComputeConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

ComputeConfig::ComputeConfig() :
    m_autoStartStopHasBeenSet(false),
    m_autoStopSecondsHasBeenSet(false),
    m_clusterTypeHasBeenSet(false),
    m_computeTypeHasBeenSet(false),
    m_extHasBeenSet(false),
    m_instanceCountHasBeenSet(false),
    m_instanceTypeHasBeenSet(false),
    m_mLEnabledHasBeenSet(false),
    m_maxCUHasBeenSet(false),
    m_maxConcurrencyHasBeenSet(false),
    m_maxInstancesHasBeenSet(false),
    m_minCUHasBeenSet(false),
    m_minInstancesHasBeenSet(false),
    m_singleInstanceQuotaHasBeenSet(false),
    m_specHasBeenSet(false),
    m_specSnapshotHasBeenSet(false),
    m_subnetIdHasBeenSet(false),
    m_vpcIdHasBeenSet(false),
    m_boundResourceIdHasBeenSet(false),
    m_boundComputeResourceIdHasBeenSet(false),
    m_zoneHasBeenSet(false)
{
}

CoreInternalOutcome ComputeConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AutoStartStop") && !value["AutoStartStop"].IsNull())
    {
        if (!value["AutoStartStop"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.AutoStartStop` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_autoStartStop = value["AutoStartStop"].GetBool();
        m_autoStartStopHasBeenSet = true;
    }

    if (value.HasMember("AutoStopSeconds") && !value["AutoStopSeconds"].IsNull())
    {
        if (!value["AutoStopSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.AutoStopSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_autoStopSeconds = value["AutoStopSeconds"].GetInt64();
        m_autoStopSecondsHasBeenSet = true;
    }

    if (value.HasMember("ClusterType") && !value["ClusterType"].IsNull())
    {
        if (!value["ClusterType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.ClusterType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_clusterType = string(value["ClusterType"].GetString());
        m_clusterTypeHasBeenSet = true;
    }

    if (value.HasMember("ComputeType") && !value["ComputeType"].IsNull())
    {
        if (!value["ComputeType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.ComputeType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_computeType = value["ComputeType"].GetInt64();
        m_computeTypeHasBeenSet = true;
    }

    if (value.HasMember("Ext") && !value["Ext"].IsNull())
    {
        if (!value["Ext"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.Ext` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ext = string(value["Ext"].GetString());
        m_extHasBeenSet = true;
    }

    if (value.HasMember("InstanceCount") && !value["InstanceCount"].IsNull())
    {
        if (!value["InstanceCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.InstanceCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_instanceCount = value["InstanceCount"].GetInt64();
        m_instanceCountHasBeenSet = true;
    }

    if (value.HasMember("InstanceType") && !value["InstanceType"].IsNull())
    {
        if (!value["InstanceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.InstanceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceType = string(value["InstanceType"].GetString());
        m_instanceTypeHasBeenSet = true;
    }

    if (value.HasMember("MLEnabled") && !value["MLEnabled"].IsNull())
    {
        if (!value["MLEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.MLEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_mLEnabled = value["MLEnabled"].GetBool();
        m_mLEnabledHasBeenSet = true;
    }

    if (value.HasMember("MaxCU") && !value["MaxCU"].IsNull())
    {
        if (!value["MaxCU"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.MaxCU` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_maxCU = value["MaxCU"].GetInt64();
        m_maxCUHasBeenSet = true;
    }

    if (value.HasMember("MaxConcurrency") && !value["MaxConcurrency"].IsNull())
    {
        if (!value["MaxConcurrency"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.MaxConcurrency` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_maxConcurrency = value["MaxConcurrency"].GetInt64();
        m_maxConcurrencyHasBeenSet = true;
    }

    if (value.HasMember("MaxInstances") && !value["MaxInstances"].IsNull())
    {
        if (!value["MaxInstances"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.MaxInstances` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_maxInstances = value["MaxInstances"].GetInt64();
        m_maxInstancesHasBeenSet = true;
    }

    if (value.HasMember("MinCU") && !value["MinCU"].IsNull())
    {
        if (!value["MinCU"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.MinCU` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_minCU = value["MinCU"].GetInt64();
        m_minCUHasBeenSet = true;
    }

    if (value.HasMember("MinInstances") && !value["MinInstances"].IsNull())
    {
        if (!value["MinInstances"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.MinInstances` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_minInstances = value["MinInstances"].GetInt64();
        m_minInstancesHasBeenSet = true;
    }

    if (value.HasMember("SingleInstanceQuota") && !value["SingleInstanceQuota"].IsNull())
    {
        if (!value["SingleInstanceQuota"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.SingleInstanceQuota` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_singleInstanceQuota = value["SingleInstanceQuota"].GetInt64();
        m_singleInstanceQuotaHasBeenSet = true;
    }

    if (value.HasMember("Spec") && !value["Spec"].IsNull())
    {
        if (!value["Spec"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.Spec` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_spec = string(value["Spec"].GetString());
        m_specHasBeenSet = true;
    }

    if (value.HasMember("SpecSnapshot") && !value["SpecSnapshot"].IsNull())
    {
        if (!value["SpecSnapshot"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.SpecSnapshot` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_specSnapshot = string(value["SpecSnapshot"].GetString());
        m_specSnapshotHasBeenSet = true;
    }

    if (value.HasMember("SubnetId") && !value["SubnetId"].IsNull())
    {
        if (!value["SubnetId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.SubnetId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subnetId = string(value["SubnetId"].GetString());
        m_subnetIdHasBeenSet = true;
    }

    if (value.HasMember("VpcId") && !value["VpcId"].IsNull())
    {
        if (!value["VpcId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.VpcId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vpcId = string(value["VpcId"].GetString());
        m_vpcIdHasBeenSet = true;
    }

    if (value.HasMember("BoundResourceId") && !value["BoundResourceId"].IsNull())
    {
        if (!value["BoundResourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.BoundResourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_boundResourceId = string(value["BoundResourceId"].GetString());
        m_boundResourceIdHasBeenSet = true;
    }

    if (value.HasMember("BoundComputeResourceId") && !value["BoundComputeResourceId"].IsNull())
    {
        if (!value["BoundComputeResourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.BoundComputeResourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_boundComputeResourceId = string(value["BoundComputeResourceId"].GetString());
        m_boundComputeResourceIdHasBeenSet = true;
    }

    if (value.HasMember("Zone") && !value["Zone"].IsNull())
    {
        if (!value["Zone"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComputeConfig.Zone` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_zone = string(value["Zone"].GetString());
        m_zoneHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComputeConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_autoStartStopHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AutoStartStop";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_autoStartStop, allocator);
    }

    if (m_autoStopSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AutoStopSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_autoStopSeconds, allocator);
    }

    if (m_clusterTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClusterType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_clusterType.c_str(), allocator).Move(), allocator);
    }

    if (m_computeTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ComputeType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_computeType, allocator);
    }

    if (m_extHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Ext";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ext.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_instanceCount, allocator);
    }

    if (m_instanceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceType.c_str(), allocator).Move(), allocator);
    }

    if (m_mLEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MLEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mLEnabled, allocator);
    }

    if (m_maxCUHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxCU";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxCU, allocator);
    }

    if (m_maxConcurrencyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxConcurrency";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxConcurrency, allocator);
    }

    if (m_maxInstancesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxInstances";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxInstances, allocator);
    }

    if (m_minCUHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MinCU";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_minCU, allocator);
    }

    if (m_minInstancesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MinInstances";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_minInstances, allocator);
    }

    if (m_singleInstanceQuotaHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SingleInstanceQuota";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_singleInstanceQuota, allocator);
    }

    if (m_specHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Spec";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_spec.c_str(), allocator).Move(), allocator);
    }

    if (m_specSnapshotHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SpecSnapshot";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_specSnapshot.c_str(), allocator).Move(), allocator);
    }

    if (m_subnetIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubnetId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subnetId.c_str(), allocator).Move(), allocator);
    }

    if (m_vpcIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VpcId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_vpcId.c_str(), allocator).Move(), allocator);
    }

    if (m_boundResourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BoundResourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_boundResourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_boundComputeResourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BoundComputeResourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_boundComputeResourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_zoneHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Zone";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_zone.c_str(), allocator).Move(), allocator);
    }

}


bool ComputeConfig::GetAutoStartStop() const
{
    return m_autoStartStop;
}

void ComputeConfig::SetAutoStartStop(const bool& _autoStartStop)
{
    m_autoStartStop = _autoStartStop;
    m_autoStartStopHasBeenSet = true;
}

bool ComputeConfig::AutoStartStopHasBeenSet() const
{
    return m_autoStartStopHasBeenSet;
}

int64_t ComputeConfig::GetAutoStopSeconds() const
{
    return m_autoStopSeconds;
}

void ComputeConfig::SetAutoStopSeconds(const int64_t& _autoStopSeconds)
{
    m_autoStopSeconds = _autoStopSeconds;
    m_autoStopSecondsHasBeenSet = true;
}

bool ComputeConfig::AutoStopSecondsHasBeenSet() const
{
    return m_autoStopSecondsHasBeenSet;
}

string ComputeConfig::GetClusterType() const
{
    return m_clusterType;
}

void ComputeConfig::SetClusterType(const string& _clusterType)
{
    m_clusterType = _clusterType;
    m_clusterTypeHasBeenSet = true;
}

bool ComputeConfig::ClusterTypeHasBeenSet() const
{
    return m_clusterTypeHasBeenSet;
}

int64_t ComputeConfig::GetComputeType() const
{
    return m_computeType;
}

void ComputeConfig::SetComputeType(const int64_t& _computeType)
{
    m_computeType = _computeType;
    m_computeTypeHasBeenSet = true;
}

bool ComputeConfig::ComputeTypeHasBeenSet() const
{
    return m_computeTypeHasBeenSet;
}

string ComputeConfig::GetExt() const
{
    return m_ext;
}

void ComputeConfig::SetExt(const string& _ext)
{
    m_ext = _ext;
    m_extHasBeenSet = true;
}

bool ComputeConfig::ExtHasBeenSet() const
{
    return m_extHasBeenSet;
}

int64_t ComputeConfig::GetInstanceCount() const
{
    return m_instanceCount;
}

void ComputeConfig::SetInstanceCount(const int64_t& _instanceCount)
{
    m_instanceCount = _instanceCount;
    m_instanceCountHasBeenSet = true;
}

bool ComputeConfig::InstanceCountHasBeenSet() const
{
    return m_instanceCountHasBeenSet;
}

string ComputeConfig::GetInstanceType() const
{
    return m_instanceType;
}

void ComputeConfig::SetInstanceType(const string& _instanceType)
{
    m_instanceType = _instanceType;
    m_instanceTypeHasBeenSet = true;
}

bool ComputeConfig::InstanceTypeHasBeenSet() const
{
    return m_instanceTypeHasBeenSet;
}

bool ComputeConfig::GetMLEnabled() const
{
    return m_mLEnabled;
}

void ComputeConfig::SetMLEnabled(const bool& _mLEnabled)
{
    m_mLEnabled = _mLEnabled;
    m_mLEnabledHasBeenSet = true;
}

bool ComputeConfig::MLEnabledHasBeenSet() const
{
    return m_mLEnabledHasBeenSet;
}

int64_t ComputeConfig::GetMaxCU() const
{
    return m_maxCU;
}

void ComputeConfig::SetMaxCU(const int64_t& _maxCU)
{
    m_maxCU = _maxCU;
    m_maxCUHasBeenSet = true;
}

bool ComputeConfig::MaxCUHasBeenSet() const
{
    return m_maxCUHasBeenSet;
}

int64_t ComputeConfig::GetMaxConcurrency() const
{
    return m_maxConcurrency;
}

void ComputeConfig::SetMaxConcurrency(const int64_t& _maxConcurrency)
{
    m_maxConcurrency = _maxConcurrency;
    m_maxConcurrencyHasBeenSet = true;
}

bool ComputeConfig::MaxConcurrencyHasBeenSet() const
{
    return m_maxConcurrencyHasBeenSet;
}

int64_t ComputeConfig::GetMaxInstances() const
{
    return m_maxInstances;
}

void ComputeConfig::SetMaxInstances(const int64_t& _maxInstances)
{
    m_maxInstances = _maxInstances;
    m_maxInstancesHasBeenSet = true;
}

bool ComputeConfig::MaxInstancesHasBeenSet() const
{
    return m_maxInstancesHasBeenSet;
}

int64_t ComputeConfig::GetMinCU() const
{
    return m_minCU;
}

void ComputeConfig::SetMinCU(const int64_t& _minCU)
{
    m_minCU = _minCU;
    m_minCUHasBeenSet = true;
}

bool ComputeConfig::MinCUHasBeenSet() const
{
    return m_minCUHasBeenSet;
}

int64_t ComputeConfig::GetMinInstances() const
{
    return m_minInstances;
}

void ComputeConfig::SetMinInstances(const int64_t& _minInstances)
{
    m_minInstances = _minInstances;
    m_minInstancesHasBeenSet = true;
}

bool ComputeConfig::MinInstancesHasBeenSet() const
{
    return m_minInstancesHasBeenSet;
}

int64_t ComputeConfig::GetSingleInstanceQuota() const
{
    return m_singleInstanceQuota;
}

void ComputeConfig::SetSingleInstanceQuota(const int64_t& _singleInstanceQuota)
{
    m_singleInstanceQuota = _singleInstanceQuota;
    m_singleInstanceQuotaHasBeenSet = true;
}

bool ComputeConfig::SingleInstanceQuotaHasBeenSet() const
{
    return m_singleInstanceQuotaHasBeenSet;
}

string ComputeConfig::GetSpec() const
{
    return m_spec;
}

void ComputeConfig::SetSpec(const string& _spec)
{
    m_spec = _spec;
    m_specHasBeenSet = true;
}

bool ComputeConfig::SpecHasBeenSet() const
{
    return m_specHasBeenSet;
}

string ComputeConfig::GetSpecSnapshot() const
{
    return m_specSnapshot;
}

void ComputeConfig::SetSpecSnapshot(const string& _specSnapshot)
{
    m_specSnapshot = _specSnapshot;
    m_specSnapshotHasBeenSet = true;
}

bool ComputeConfig::SpecSnapshotHasBeenSet() const
{
    return m_specSnapshotHasBeenSet;
}

string ComputeConfig::GetSubnetId() const
{
    return m_subnetId;
}

void ComputeConfig::SetSubnetId(const string& _subnetId)
{
    m_subnetId = _subnetId;
    m_subnetIdHasBeenSet = true;
}

bool ComputeConfig::SubnetIdHasBeenSet() const
{
    return m_subnetIdHasBeenSet;
}

string ComputeConfig::GetVpcId() const
{
    return m_vpcId;
}

void ComputeConfig::SetVpcId(const string& _vpcId)
{
    m_vpcId = _vpcId;
    m_vpcIdHasBeenSet = true;
}

bool ComputeConfig::VpcIdHasBeenSet() const
{
    return m_vpcIdHasBeenSet;
}

string ComputeConfig::GetBoundResourceId() const
{
    return m_boundResourceId;
}

void ComputeConfig::SetBoundResourceId(const string& _boundResourceId)
{
    m_boundResourceId = _boundResourceId;
    m_boundResourceIdHasBeenSet = true;
}

bool ComputeConfig::BoundResourceIdHasBeenSet() const
{
    return m_boundResourceIdHasBeenSet;
}

string ComputeConfig::GetBoundComputeResourceId() const
{
    return m_boundComputeResourceId;
}

void ComputeConfig::SetBoundComputeResourceId(const string& _boundComputeResourceId)
{
    m_boundComputeResourceId = _boundComputeResourceId;
    m_boundComputeResourceIdHasBeenSet = true;
}

bool ComputeConfig::BoundComputeResourceIdHasBeenSet() const
{
    return m_boundComputeResourceIdHasBeenSet;
}

string ComputeConfig::GetZone() const
{
    return m_zone;
}

void ComputeConfig::SetZone(const string& _zone)
{
    m_zone = _zone;
    m_zoneHasBeenSet = true;
}

bool ComputeConfig::ZoneHasBeenSet() const
{
    return m_zoneHasBeenSet;
}

