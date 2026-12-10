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

#include <tencentcloud/nexa/v20260713/model/CreateInstancesRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Nexa::V20260713::Model;
using namespace std;

CreateInstancesRequest::CreateInstancesRequest() :
    m_vpcIdHasBeenSet(false),
    m_subnetIdHasBeenSet(false),
    m_cpuHasBeenSet(false),
    m_memoryHasBeenSet(false),
    m_diskSizeHasBeenSet(false),
    m_diskTypeHasBeenSet(false),
    m_instanceNameHasBeenSet(false),
    m_zoneHasBeenSet(false),
    m_zonesHasBeenSet(false),
    m_nodeCountHasBeenSet(false),
    m_adminPasswordHasBeenSet(false),
    m_goodsNumHasBeenSet(false),
    m_portHasBeenSet(false),
    m_kernelVersionHasBeenSet(false),
    m_deployModeHasBeenSet(false),
    m_enableNexaHasBeenSet(false),
    m_searchHasBeenSet(false),
    m_analysisHasBeenSet(false),
    m_wideTableHasBeenSet(false),
    m_nTSHasBeenSet(false),
    m_enableGooseFSHasBeenSet(false),
    m_aiEngineHasBeenSet(false)
{
}

string CreateInstancesRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_vpcIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VpcId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_vpcId.c_str(), allocator).Move(), allocator);
    }

    if (m_subnetIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubnetId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_subnetId.c_str(), allocator).Move(), allocator);
    }

    if (m_cpuHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Cpu";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_cpu, allocator);
    }

    if (m_memoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Memory";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_memory, allocator);
    }

    if (m_diskSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiskSize";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_diskSize, allocator);
    }

    if (m_diskTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiskType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_diskType.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_instanceName.c_str(), allocator).Move(), allocator);
    }

    if (m_zoneHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Zone";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_zone.c_str(), allocator).Move(), allocator);
    }

    if (m_zonesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Zones";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_zones.begin(); itr != m_zones.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_nodeCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeCount";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_nodeCount, allocator);
    }

    if (m_adminPasswordHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdminPassword";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_adminPassword.c_str(), allocator).Move(), allocator);
    }

    if (m_goodsNumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GoodsNum";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_goodsNum, allocator);
    }

    if (m_portHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Port";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_port, allocator);
    }

    if (m_kernelVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KernelVersion";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_kernelVersion.c_str(), allocator).Move(), allocator);
    }

    if (m_deployModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeployMode";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_deployMode.c_str(), allocator).Move(), allocator);
    }

    if (m_enableNexaHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableNexa";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_enableNexa, allocator);
    }

    if (m_searchHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Search";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_search.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_analysisHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Analysis";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_analysis.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_wideTableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WideTable";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_wideTable.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_nTSHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NTS";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_nTS.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_enableGooseFSHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableGooseFS";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_enableGooseFS, allocator);
    }

    if (m_aiEngineHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AiEngine";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_aiEngine.ToJsonObject(d[key.c_str()], allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateInstancesRequest::GetVpcId() const
{
    return m_vpcId;
}

void CreateInstancesRequest::SetVpcId(const string& _vpcId)
{
    m_vpcId = _vpcId;
    m_vpcIdHasBeenSet = true;
}

bool CreateInstancesRequest::VpcIdHasBeenSet() const
{
    return m_vpcIdHasBeenSet;
}

string CreateInstancesRequest::GetSubnetId() const
{
    return m_subnetId;
}

void CreateInstancesRequest::SetSubnetId(const string& _subnetId)
{
    m_subnetId = _subnetId;
    m_subnetIdHasBeenSet = true;
}

bool CreateInstancesRequest::SubnetIdHasBeenSet() const
{
    return m_subnetIdHasBeenSet;
}

int64_t CreateInstancesRequest::GetCpu() const
{
    return m_cpu;
}

void CreateInstancesRequest::SetCpu(const int64_t& _cpu)
{
    m_cpu = _cpu;
    m_cpuHasBeenSet = true;
}

bool CreateInstancesRequest::CpuHasBeenSet() const
{
    return m_cpuHasBeenSet;
}

int64_t CreateInstancesRequest::GetMemory() const
{
    return m_memory;
}

void CreateInstancesRequest::SetMemory(const int64_t& _memory)
{
    m_memory = _memory;
    m_memoryHasBeenSet = true;
}

bool CreateInstancesRequest::MemoryHasBeenSet() const
{
    return m_memoryHasBeenSet;
}

int64_t CreateInstancesRequest::GetDiskSize() const
{
    return m_diskSize;
}

void CreateInstancesRequest::SetDiskSize(const int64_t& _diskSize)
{
    m_diskSize = _diskSize;
    m_diskSizeHasBeenSet = true;
}

bool CreateInstancesRequest::DiskSizeHasBeenSet() const
{
    return m_diskSizeHasBeenSet;
}

string CreateInstancesRequest::GetDiskType() const
{
    return m_diskType;
}

void CreateInstancesRequest::SetDiskType(const string& _diskType)
{
    m_diskType = _diskType;
    m_diskTypeHasBeenSet = true;
}

bool CreateInstancesRequest::DiskTypeHasBeenSet() const
{
    return m_diskTypeHasBeenSet;
}

string CreateInstancesRequest::GetInstanceName() const
{
    return m_instanceName;
}

void CreateInstancesRequest::SetInstanceName(const string& _instanceName)
{
    m_instanceName = _instanceName;
    m_instanceNameHasBeenSet = true;
}

bool CreateInstancesRequest::InstanceNameHasBeenSet() const
{
    return m_instanceNameHasBeenSet;
}

string CreateInstancesRequest::GetZone() const
{
    return m_zone;
}

void CreateInstancesRequest::SetZone(const string& _zone)
{
    m_zone = _zone;
    m_zoneHasBeenSet = true;
}

bool CreateInstancesRequest::ZoneHasBeenSet() const
{
    return m_zoneHasBeenSet;
}

vector<string> CreateInstancesRequest::GetZones() const
{
    return m_zones;
}

void CreateInstancesRequest::SetZones(const vector<string>& _zones)
{
    m_zones = _zones;
    m_zonesHasBeenSet = true;
}

bool CreateInstancesRequest::ZonesHasBeenSet() const
{
    return m_zonesHasBeenSet;
}

int64_t CreateInstancesRequest::GetNodeCount() const
{
    return m_nodeCount;
}

void CreateInstancesRequest::SetNodeCount(const int64_t& _nodeCount)
{
    m_nodeCount = _nodeCount;
    m_nodeCountHasBeenSet = true;
}

bool CreateInstancesRequest::NodeCountHasBeenSet() const
{
    return m_nodeCountHasBeenSet;
}

string CreateInstancesRequest::GetAdminPassword() const
{
    return m_adminPassword;
}

void CreateInstancesRequest::SetAdminPassword(const string& _adminPassword)
{
    m_adminPassword = _adminPassword;
    m_adminPasswordHasBeenSet = true;
}

bool CreateInstancesRequest::AdminPasswordHasBeenSet() const
{
    return m_adminPasswordHasBeenSet;
}

int64_t CreateInstancesRequest::GetGoodsNum() const
{
    return m_goodsNum;
}

void CreateInstancesRequest::SetGoodsNum(const int64_t& _goodsNum)
{
    m_goodsNum = _goodsNum;
    m_goodsNumHasBeenSet = true;
}

bool CreateInstancesRequest::GoodsNumHasBeenSet() const
{
    return m_goodsNumHasBeenSet;
}

int64_t CreateInstancesRequest::GetPort() const
{
    return m_port;
}

void CreateInstancesRequest::SetPort(const int64_t& _port)
{
    m_port = _port;
    m_portHasBeenSet = true;
}

bool CreateInstancesRequest::PortHasBeenSet() const
{
    return m_portHasBeenSet;
}

string CreateInstancesRequest::GetKernelVersion() const
{
    return m_kernelVersion;
}

void CreateInstancesRequest::SetKernelVersion(const string& _kernelVersion)
{
    m_kernelVersion = _kernelVersion;
    m_kernelVersionHasBeenSet = true;
}

bool CreateInstancesRequest::KernelVersionHasBeenSet() const
{
    return m_kernelVersionHasBeenSet;
}

string CreateInstancesRequest::GetDeployMode() const
{
    return m_deployMode;
}

void CreateInstancesRequest::SetDeployMode(const string& _deployMode)
{
    m_deployMode = _deployMode;
    m_deployModeHasBeenSet = true;
}

bool CreateInstancesRequest::DeployModeHasBeenSet() const
{
    return m_deployModeHasBeenSet;
}

bool CreateInstancesRequest::GetEnableNexa() const
{
    return m_enableNexa;
}

void CreateInstancesRequest::SetEnableNexa(const bool& _enableNexa)
{
    m_enableNexa = _enableNexa;
    m_enableNexaHasBeenSet = true;
}

bool CreateInstancesRequest::EnableNexaHasBeenSet() const
{
    return m_enableNexaHasBeenSet;
}

SearchSpec CreateInstancesRequest::GetSearch() const
{
    return m_search;
}

void CreateInstancesRequest::SetSearch(const SearchSpec& _search)
{
    m_search = _search;
    m_searchHasBeenSet = true;
}

bool CreateInstancesRequest::SearchHasBeenSet() const
{
    return m_searchHasBeenSet;
}

AnalysisSpec CreateInstancesRequest::GetAnalysis() const
{
    return m_analysis;
}

void CreateInstancesRequest::SetAnalysis(const AnalysisSpec& _analysis)
{
    m_analysis = _analysis;
    m_analysisHasBeenSet = true;
}

bool CreateInstancesRequest::AnalysisHasBeenSet() const
{
    return m_analysisHasBeenSet;
}

WideTableSpec CreateInstancesRequest::GetWideTable() const
{
    return m_wideTable;
}

void CreateInstancesRequest::SetWideTable(const WideTableSpec& _wideTable)
{
    m_wideTable = _wideTable;
    m_wideTableHasBeenSet = true;
}

bool CreateInstancesRequest::WideTableHasBeenSet() const
{
    return m_wideTableHasBeenSet;
}

NTSSpec CreateInstancesRequest::GetNTS() const
{
    return m_nTS;
}

void CreateInstancesRequest::SetNTS(const NTSSpec& _nTS)
{
    m_nTS = _nTS;
    m_nTSHasBeenSet = true;
}

bool CreateInstancesRequest::NTSHasBeenSet() const
{
    return m_nTSHasBeenSet;
}

bool CreateInstancesRequest::GetEnableGooseFS() const
{
    return m_enableGooseFS;
}

void CreateInstancesRequest::SetEnableGooseFS(const bool& _enableGooseFS)
{
    m_enableGooseFS = _enableGooseFS;
    m_enableGooseFSHasBeenSet = true;
}

bool CreateInstancesRequest::EnableGooseFSHasBeenSet() const
{
    return m_enableGooseFSHasBeenSet;
}

AiEngineSpec CreateInstancesRequest::GetAiEngine() const
{
    return m_aiEngine;
}

void CreateInstancesRequest::SetAiEngine(const AiEngineSpec& _aiEngine)
{
    m_aiEngine = _aiEngine;
    m_aiEngineHasBeenSet = true;
}

bool CreateInstancesRequest::AiEngineHasBeenSet() const
{
    return m_aiEngineHasBeenSet;
}


