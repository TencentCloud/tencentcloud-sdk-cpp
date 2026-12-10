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

#include <tencentcloud/nexa/v20260713/model/DescribeInstanceDetailResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Nexa::V20260713::Model;
using namespace std;

DescribeInstanceDetailResponse::DescribeInstanceDetailResponse() :
    m_instanceIdHasBeenSet(false),
    m_instanceNameHasBeenSet(false),
    m_regionHasBeenSet(false),
    m_zoneHasBeenSet(false),
    m_zonesHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_statusDescHasBeenSet(false),
    m_nodeCountHasBeenSet(false),
    m_cpuHasBeenSet(false),
    m_memoryHasBeenSet(false),
    m_diskSizeHasBeenSet(false),
    m_diskTypeHasBeenSet(false),
    m_kernelVersionHasBeenSet(false),
    m_vpcIdHasBeenSet(false),
    m_subnetIdHasBeenSet(false),
    m_vipHasBeenSet(false),
    m_vPortHasBeenSet(false),
    m_deployModeHasBeenSet(false),
    m_enginesHasBeenSet(false),
    m_enableGooseFSHasBeenSet(false),
    m_enableEncryptionHasBeenSet(false),
    m_allowedActionsHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_expireTimeHasBeenSet(false),
    m_isolatedTimeHasBeenSet(false)
{
}

CoreInternalOutcome DescribeInstanceDetailResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("InstanceId") && !rsp["InstanceId"].IsNull())
    {
        if (!rsp["InstanceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `InstanceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceId = string(rsp["InstanceId"].GetString());
        m_instanceIdHasBeenSet = true;
    }

    if (rsp.HasMember("InstanceName") && !rsp["InstanceName"].IsNull())
    {
        if (!rsp["InstanceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `InstanceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceName = string(rsp["InstanceName"].GetString());
        m_instanceNameHasBeenSet = true;
    }

    if (rsp.HasMember("Region") && !rsp["Region"].IsNull())
    {
        if (!rsp["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(rsp["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (rsp.HasMember("Zone") && !rsp["Zone"].IsNull())
    {
        if (!rsp["Zone"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Zone` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_zone = string(rsp["Zone"].GetString());
        m_zoneHasBeenSet = true;
    }

    if (rsp.HasMember("Zones") && !rsp["Zones"].IsNull())
    {
        if (!rsp["Zones"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Zones` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Zones"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_zones.push_back((*itr).GetString());
        }
        m_zonesHasBeenSet = true;
    }

    if (rsp.HasMember("Status") && !rsp["Status"].IsNull())
    {
        if (!rsp["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(rsp["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (rsp.HasMember("StatusDesc") && !rsp["StatusDesc"].IsNull())
    {
        if (!rsp["StatusDesc"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `StatusDesc` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_statusDesc = string(rsp["StatusDesc"].GetString());
        m_statusDescHasBeenSet = true;
    }

    if (rsp.HasMember("NodeCount") && !rsp["NodeCount"].IsNull())
    {
        if (!rsp["NodeCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `NodeCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_nodeCount = rsp["NodeCount"].GetInt64();
        m_nodeCountHasBeenSet = true;
    }

    if (rsp.HasMember("Cpu") && !rsp["Cpu"].IsNull())
    {
        if (!rsp["Cpu"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `Cpu` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_cpu = rsp["Cpu"].GetInt64();
        m_cpuHasBeenSet = true;
    }

    if (rsp.HasMember("Memory") && !rsp["Memory"].IsNull())
    {
        if (!rsp["Memory"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `Memory` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_memory = rsp["Memory"].GetInt64();
        m_memoryHasBeenSet = true;
    }

    if (rsp.HasMember("DiskSize") && !rsp["DiskSize"].IsNull())
    {
        if (!rsp["DiskSize"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DiskSize` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_diskSize = rsp["DiskSize"].GetInt64();
        m_diskSizeHasBeenSet = true;
    }

    if (rsp.HasMember("DiskType") && !rsp["DiskType"].IsNull())
    {
        if (!rsp["DiskType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DiskType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_diskType = string(rsp["DiskType"].GetString());
        m_diskTypeHasBeenSet = true;
    }

    if (rsp.HasMember("KernelVersion") && !rsp["KernelVersion"].IsNull())
    {
        if (!rsp["KernelVersion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `KernelVersion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_kernelVersion = string(rsp["KernelVersion"].GetString());
        m_kernelVersionHasBeenSet = true;
    }

    if (rsp.HasMember("VpcId") && !rsp["VpcId"].IsNull())
    {
        if (!rsp["VpcId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VpcId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vpcId = string(rsp["VpcId"].GetString());
        m_vpcIdHasBeenSet = true;
    }

    if (rsp.HasMember("SubnetId") && !rsp["SubnetId"].IsNull())
    {
        if (!rsp["SubnetId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubnetId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subnetId = string(rsp["SubnetId"].GetString());
        m_subnetIdHasBeenSet = true;
    }

    if (rsp.HasMember("Vip") && !rsp["Vip"].IsNull())
    {
        if (!rsp["Vip"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Vip` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vip = string(rsp["Vip"].GetString());
        m_vipHasBeenSet = true;
    }

    if (rsp.HasMember("VPort") && !rsp["VPort"].IsNull())
    {
        if (!rsp["VPort"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `VPort` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_vPort = rsp["VPort"].GetInt64();
        m_vPortHasBeenSet = true;
    }

    if (rsp.HasMember("DeployMode") && !rsp["DeployMode"].IsNull())
    {
        if (!rsp["DeployMode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DeployMode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_deployMode = string(rsp["DeployMode"].GetString());
        m_deployModeHasBeenSet = true;
    }

    if (rsp.HasMember("Engines") && !rsp["Engines"].IsNull())
    {
        if (!rsp["Engines"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Engines` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Engines"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EngineConfig item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_engines.push_back(item);
        }
        m_enginesHasBeenSet = true;
    }

    if (rsp.HasMember("EnableGooseFS") && !rsp["EnableGooseFS"].IsNull())
    {
        if (!rsp["EnableGooseFS"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `EnableGooseFS` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enableGooseFS = rsp["EnableGooseFS"].GetBool();
        m_enableGooseFSHasBeenSet = true;
    }

    if (rsp.HasMember("EnableEncryption") && !rsp["EnableEncryption"].IsNull())
    {
        if (!rsp["EnableEncryption"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `EnableEncryption` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enableEncryption = rsp["EnableEncryption"].GetBool();
        m_enableEncryptionHasBeenSet = true;
    }

    if (rsp.HasMember("AllowedActions") && !rsp["AllowedActions"].IsNull())
    {
        if (!rsp["AllowedActions"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AllowedActions` is not array type"));

        const rapidjson::Value &tmpValue = rsp["AllowedActions"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_allowedActions.push_back((*itr).GetString());
        }
        m_allowedActionsHasBeenSet = true;
    }

    if (rsp.HasMember("CreateTime") && !rsp["CreateTime"].IsNull())
    {
        if (!rsp["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(rsp["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (rsp.HasMember("UpdateTime") && !rsp["UpdateTime"].IsNull())
    {
        if (!rsp["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(rsp["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }

    if (rsp.HasMember("ExpireTime") && !rsp["ExpireTime"].IsNull())
    {
        if (!rsp["ExpireTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExpireTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_expireTime = string(rsp["ExpireTime"].GetString());
        m_expireTimeHasBeenSet = true;
    }

    if (rsp.HasMember("IsolatedTime") && !rsp["IsolatedTime"].IsNull())
    {
        if (!rsp["IsolatedTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `IsolatedTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_isolatedTime = string(rsp["IsolatedTime"].GetString());
        m_isolatedTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeInstanceDetailResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceName.c_str(), allocator).Move(), allocator);
    }

    if (m_regionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Region";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_region.c_str(), allocator).Move(), allocator);
    }

    if (m_zoneHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Zone";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_zone.c_str(), allocator).Move(), allocator);
    }

    if (m_zonesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Zones";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_zones.begin(); itr != m_zones.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_statusDescHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StatusDesc";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_statusDesc.c_str(), allocator).Move(), allocator);
    }

    if (m_nodeCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_nodeCount, allocator);
    }

    if (m_cpuHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Cpu";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_cpu, allocator);
    }

    if (m_memoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Memory";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_memory, allocator);
    }

    if (m_diskSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiskSize";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_diskSize, allocator);
    }

    if (m_diskTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiskType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_diskType.c_str(), allocator).Move(), allocator);
    }

    if (m_kernelVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KernelVersion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_kernelVersion.c_str(), allocator).Move(), allocator);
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

    if (m_vipHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Vip";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_vip.c_str(), allocator).Move(), allocator);
    }

    if (m_vPortHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VPort";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_vPort, allocator);
    }

    if (m_deployModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeployMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_deployMode.c_str(), allocator).Move(), allocator);
    }

    if (m_enginesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Engines";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_engines.begin(); itr != m_engines.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_enableGooseFSHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableGooseFS";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enableGooseFS, allocator);
    }

    if (m_enableEncryptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableEncryption";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enableEncryption, allocator);
    }

    if (m_allowedActionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AllowedActions";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_allowedActions.begin(); itr != m_allowedActions.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_expireTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpireTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_expireTime.c_str(), allocator).Move(), allocator);
    }

    if (m_isolatedTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsolatedTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_isolatedTime.c_str(), allocator).Move(), allocator);
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


string DescribeInstanceDetailResponse::GetInstanceId() const
{
    return m_instanceId;
}

bool DescribeInstanceDetailResponse::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

string DescribeInstanceDetailResponse::GetInstanceName() const
{
    return m_instanceName;
}

bool DescribeInstanceDetailResponse::InstanceNameHasBeenSet() const
{
    return m_instanceNameHasBeenSet;
}

string DescribeInstanceDetailResponse::GetRegion() const
{
    return m_region;
}

bool DescribeInstanceDetailResponse::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

string DescribeInstanceDetailResponse::GetZone() const
{
    return m_zone;
}

bool DescribeInstanceDetailResponse::ZoneHasBeenSet() const
{
    return m_zoneHasBeenSet;
}

vector<string> DescribeInstanceDetailResponse::GetZones() const
{
    return m_zones;
}

bool DescribeInstanceDetailResponse::ZonesHasBeenSet() const
{
    return m_zonesHasBeenSet;
}

string DescribeInstanceDetailResponse::GetStatus() const
{
    return m_status;
}

bool DescribeInstanceDetailResponse::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string DescribeInstanceDetailResponse::GetStatusDesc() const
{
    return m_statusDesc;
}

bool DescribeInstanceDetailResponse::StatusDescHasBeenSet() const
{
    return m_statusDescHasBeenSet;
}

int64_t DescribeInstanceDetailResponse::GetNodeCount() const
{
    return m_nodeCount;
}

bool DescribeInstanceDetailResponse::NodeCountHasBeenSet() const
{
    return m_nodeCountHasBeenSet;
}

int64_t DescribeInstanceDetailResponse::GetCpu() const
{
    return m_cpu;
}

bool DescribeInstanceDetailResponse::CpuHasBeenSet() const
{
    return m_cpuHasBeenSet;
}

int64_t DescribeInstanceDetailResponse::GetMemory() const
{
    return m_memory;
}

bool DescribeInstanceDetailResponse::MemoryHasBeenSet() const
{
    return m_memoryHasBeenSet;
}

int64_t DescribeInstanceDetailResponse::GetDiskSize() const
{
    return m_diskSize;
}

bool DescribeInstanceDetailResponse::DiskSizeHasBeenSet() const
{
    return m_diskSizeHasBeenSet;
}

string DescribeInstanceDetailResponse::GetDiskType() const
{
    return m_diskType;
}

bool DescribeInstanceDetailResponse::DiskTypeHasBeenSet() const
{
    return m_diskTypeHasBeenSet;
}

string DescribeInstanceDetailResponse::GetKernelVersion() const
{
    return m_kernelVersion;
}

bool DescribeInstanceDetailResponse::KernelVersionHasBeenSet() const
{
    return m_kernelVersionHasBeenSet;
}

string DescribeInstanceDetailResponse::GetVpcId() const
{
    return m_vpcId;
}

bool DescribeInstanceDetailResponse::VpcIdHasBeenSet() const
{
    return m_vpcIdHasBeenSet;
}

string DescribeInstanceDetailResponse::GetSubnetId() const
{
    return m_subnetId;
}

bool DescribeInstanceDetailResponse::SubnetIdHasBeenSet() const
{
    return m_subnetIdHasBeenSet;
}

string DescribeInstanceDetailResponse::GetVip() const
{
    return m_vip;
}

bool DescribeInstanceDetailResponse::VipHasBeenSet() const
{
    return m_vipHasBeenSet;
}

int64_t DescribeInstanceDetailResponse::GetVPort() const
{
    return m_vPort;
}

bool DescribeInstanceDetailResponse::VPortHasBeenSet() const
{
    return m_vPortHasBeenSet;
}

string DescribeInstanceDetailResponse::GetDeployMode() const
{
    return m_deployMode;
}

bool DescribeInstanceDetailResponse::DeployModeHasBeenSet() const
{
    return m_deployModeHasBeenSet;
}

vector<EngineConfig> DescribeInstanceDetailResponse::GetEngines() const
{
    return m_engines;
}

bool DescribeInstanceDetailResponse::EnginesHasBeenSet() const
{
    return m_enginesHasBeenSet;
}

bool DescribeInstanceDetailResponse::GetEnableGooseFS() const
{
    return m_enableGooseFS;
}

bool DescribeInstanceDetailResponse::EnableGooseFSHasBeenSet() const
{
    return m_enableGooseFSHasBeenSet;
}

bool DescribeInstanceDetailResponse::GetEnableEncryption() const
{
    return m_enableEncryption;
}

bool DescribeInstanceDetailResponse::EnableEncryptionHasBeenSet() const
{
    return m_enableEncryptionHasBeenSet;
}

vector<string> DescribeInstanceDetailResponse::GetAllowedActions() const
{
    return m_allowedActions;
}

bool DescribeInstanceDetailResponse::AllowedActionsHasBeenSet() const
{
    return m_allowedActionsHasBeenSet;
}

string DescribeInstanceDetailResponse::GetCreateTime() const
{
    return m_createTime;
}

bool DescribeInstanceDetailResponse::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string DescribeInstanceDetailResponse::GetUpdateTime() const
{
    return m_updateTime;
}

bool DescribeInstanceDetailResponse::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

string DescribeInstanceDetailResponse::GetExpireTime() const
{
    return m_expireTime;
}

bool DescribeInstanceDetailResponse::ExpireTimeHasBeenSet() const
{
    return m_expireTimeHasBeenSet;
}

string DescribeInstanceDetailResponse::GetIsolatedTime() const
{
    return m_isolatedTime;
}

bool DescribeInstanceDetailResponse::IsolatedTimeHasBeenSet() const
{
    return m_isolatedTimeHasBeenSet;
}


