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

#include <tencentcloud/csip/v20221121/model/MachineSystem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

MachineSystem::MachineSystem() :
    m_cpuHasBeenSet(false),
    m_cpuLoadHasBeenSet(false),
    m_cpuLoadNumHasBeenSet(false),
    m_cpuSizeHasBeenSet(false),
    m_diskLoadHasBeenSet(false),
    m_diskSizeHasBeenSet(false),
    m_firstTimeHasBeenSet(false),
    m_isNewHasBeenSet(false),
    m_machineInfoHasBeenSet(false),
    m_memLoadHasBeenSet(false),
    m_memSizeHasBeenSet(false),
    m_partitionCountHasBeenSet(false),
    m_updateTimeHasBeenSet(false)
{
}

CoreInternalOutcome MachineSystem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Cpu") && !value["Cpu"].IsNull())
    {
        if (!value["Cpu"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineSystem.Cpu` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cpu = string(value["Cpu"].GetString());
        m_cpuHasBeenSet = true;
    }

    if (value.HasMember("CpuLoad") && !value["CpuLoad"].IsNull())
    {
        if (!value["CpuLoad"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineSystem.CpuLoad` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cpuLoad = string(value["CpuLoad"].GetString());
        m_cpuLoadHasBeenSet = true;
    }

    if (value.HasMember("CpuLoadNum") && !value["CpuLoadNum"].IsNull())
    {
        if (!value["CpuLoadNum"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineSystem.CpuLoadNum` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cpuLoadNum = string(value["CpuLoadNum"].GetString());
        m_cpuLoadNumHasBeenSet = true;
    }

    if (value.HasMember("CpuSize") && !value["CpuSize"].IsNull())
    {
        if (!value["CpuSize"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineSystem.CpuSize` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_cpuSize = value["CpuSize"].GetUint64();
        m_cpuSizeHasBeenSet = true;
    }

    if (value.HasMember("DiskLoad") && !value["DiskLoad"].IsNull())
    {
        if (!value["DiskLoad"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineSystem.DiskLoad` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_diskLoad = string(value["DiskLoad"].GetString());
        m_diskLoadHasBeenSet = true;
    }

    if (value.HasMember("DiskSize") && !value["DiskSize"].IsNull())
    {
        if (!value["DiskSize"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineSystem.DiskSize` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_diskSize = value["DiskSize"].GetUint64();
        m_diskSizeHasBeenSet = true;
    }

    if (value.HasMember("FirstTime") && !value["FirstTime"].IsNull())
    {
        if (!value["FirstTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineSystem.FirstTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_firstTime = value["FirstTime"].GetInt64();
        m_firstTimeHasBeenSet = true;
    }

    if (value.HasMember("IsNew") && !value["IsNew"].IsNull())
    {
        if (!value["IsNew"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineSystem.IsNew` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isNew = value["IsNew"].GetInt64();
        m_isNewHasBeenSet = true;
    }

    if (value.HasMember("MachineInfo") && !value["MachineInfo"].IsNull())
    {
        if (!value["MachineInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MachineSystem.MachineInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_machineInfo.Deserialize(value["MachineInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_machineInfoHasBeenSet = true;
    }

    if (value.HasMember("MemLoad") && !value["MemLoad"].IsNull())
    {
        if (!value["MemLoad"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineSystem.MemLoad` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_memLoad = string(value["MemLoad"].GetString());
        m_memLoadHasBeenSet = true;
    }

    if (value.HasMember("MemSize") && !value["MemSize"].IsNull())
    {
        if (!value["MemSize"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineSystem.MemSize` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_memSize = value["MemSize"].GetUint64();
        m_memSizeHasBeenSet = true;
    }

    if (value.HasMember("PartitionCount") && !value["PartitionCount"].IsNull())
    {
        if (!value["PartitionCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineSystem.PartitionCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_partitionCount = value["PartitionCount"].GetUint64();
        m_partitionCountHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineSystem.UpdateTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = value["UpdateTime"].GetInt64();
        m_updateTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MachineSystem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_cpuHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Cpu";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cpu.c_str(), allocator).Move(), allocator);
    }

    if (m_cpuLoadHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CpuLoad";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cpuLoad.c_str(), allocator).Move(), allocator);
    }

    if (m_cpuLoadNumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CpuLoadNum";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cpuLoadNum.c_str(), allocator).Move(), allocator);
    }

    if (m_cpuSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CpuSize";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_cpuSize, allocator);
    }

    if (m_diskLoadHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiskLoad";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_diskLoad.c_str(), allocator).Move(), allocator);
    }

    if (m_diskSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiskSize";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_diskSize, allocator);
    }

    if (m_firstTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FirstTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_firstTime, allocator);
    }

    if (m_isNewHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsNew";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isNew, allocator);
    }

    if (m_machineInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MachineInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_machineInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_memLoadHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MemLoad";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_memLoad.c_str(), allocator).Move(), allocator);
    }

    if (m_memSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MemSize";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_memSize, allocator);
    }

    if (m_partitionCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PartitionCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_partitionCount, allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_updateTime, allocator);
    }

}


string MachineSystem::GetCpu() const
{
    return m_cpu;
}

void MachineSystem::SetCpu(const string& _cpu)
{
    m_cpu = _cpu;
    m_cpuHasBeenSet = true;
}

bool MachineSystem::CpuHasBeenSet() const
{
    return m_cpuHasBeenSet;
}

string MachineSystem::GetCpuLoad() const
{
    return m_cpuLoad;
}

void MachineSystem::SetCpuLoad(const string& _cpuLoad)
{
    m_cpuLoad = _cpuLoad;
    m_cpuLoadHasBeenSet = true;
}

bool MachineSystem::CpuLoadHasBeenSet() const
{
    return m_cpuLoadHasBeenSet;
}

string MachineSystem::GetCpuLoadNum() const
{
    return m_cpuLoadNum;
}

void MachineSystem::SetCpuLoadNum(const string& _cpuLoadNum)
{
    m_cpuLoadNum = _cpuLoadNum;
    m_cpuLoadNumHasBeenSet = true;
}

bool MachineSystem::CpuLoadNumHasBeenSet() const
{
    return m_cpuLoadNumHasBeenSet;
}

uint64_t MachineSystem::GetCpuSize() const
{
    return m_cpuSize;
}

void MachineSystem::SetCpuSize(const uint64_t& _cpuSize)
{
    m_cpuSize = _cpuSize;
    m_cpuSizeHasBeenSet = true;
}

bool MachineSystem::CpuSizeHasBeenSet() const
{
    return m_cpuSizeHasBeenSet;
}

string MachineSystem::GetDiskLoad() const
{
    return m_diskLoad;
}

void MachineSystem::SetDiskLoad(const string& _diskLoad)
{
    m_diskLoad = _diskLoad;
    m_diskLoadHasBeenSet = true;
}

bool MachineSystem::DiskLoadHasBeenSet() const
{
    return m_diskLoadHasBeenSet;
}

uint64_t MachineSystem::GetDiskSize() const
{
    return m_diskSize;
}

void MachineSystem::SetDiskSize(const uint64_t& _diskSize)
{
    m_diskSize = _diskSize;
    m_diskSizeHasBeenSet = true;
}

bool MachineSystem::DiskSizeHasBeenSet() const
{
    return m_diskSizeHasBeenSet;
}

int64_t MachineSystem::GetFirstTime() const
{
    return m_firstTime;
}

void MachineSystem::SetFirstTime(const int64_t& _firstTime)
{
    m_firstTime = _firstTime;
    m_firstTimeHasBeenSet = true;
}

bool MachineSystem::FirstTimeHasBeenSet() const
{
    return m_firstTimeHasBeenSet;
}

int64_t MachineSystem::GetIsNew() const
{
    return m_isNew;
}

void MachineSystem::SetIsNew(const int64_t& _isNew)
{
    m_isNew = _isNew;
    m_isNewHasBeenSet = true;
}

bool MachineSystem::IsNewHasBeenSet() const
{
    return m_isNewHasBeenSet;
}

MachineBaseInfo MachineSystem::GetMachineInfo() const
{
    return m_machineInfo;
}

void MachineSystem::SetMachineInfo(const MachineBaseInfo& _machineInfo)
{
    m_machineInfo = _machineInfo;
    m_machineInfoHasBeenSet = true;
}

bool MachineSystem::MachineInfoHasBeenSet() const
{
    return m_machineInfoHasBeenSet;
}

string MachineSystem::GetMemLoad() const
{
    return m_memLoad;
}

void MachineSystem::SetMemLoad(const string& _memLoad)
{
    m_memLoad = _memLoad;
    m_memLoadHasBeenSet = true;
}

bool MachineSystem::MemLoadHasBeenSet() const
{
    return m_memLoadHasBeenSet;
}

uint64_t MachineSystem::GetMemSize() const
{
    return m_memSize;
}

void MachineSystem::SetMemSize(const uint64_t& _memSize)
{
    m_memSize = _memSize;
    m_memSizeHasBeenSet = true;
}

bool MachineSystem::MemSizeHasBeenSet() const
{
    return m_memSizeHasBeenSet;
}

uint64_t MachineSystem::GetPartitionCount() const
{
    return m_partitionCount;
}

void MachineSystem::SetPartitionCount(const uint64_t& _partitionCount)
{
    m_partitionCount = _partitionCount;
    m_partitionCountHasBeenSet = true;
}

bool MachineSystem::PartitionCountHasBeenSet() const
{
    return m_partitionCountHasBeenSet;
}

int64_t MachineSystem::GetUpdateTime() const
{
    return m_updateTime;
}

void MachineSystem::SetUpdateTime(const int64_t& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool MachineSystem::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

