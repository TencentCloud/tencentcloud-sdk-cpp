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

#include <tencentcloud/nexa/v20260713/model/AnalysisSpec.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Nexa::V20260713::Model;
using namespace std;

AnalysisSpec::AnalysisSpec() :
    m_enableHasBeenSet(false),
    m_cpuHasBeenSet(false),
    m_memoryHasBeenSet(false),
    m_nodeCountHasBeenSet(false),
    m_diskSizeHasBeenSet(false),
    m_storageTypeHasBeenSet(false),
    m_enableEncryptionHasBeenSet(false)
{
}

CoreInternalOutcome AnalysisSpec::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Enable") && !value["Enable"].IsNull())
    {
        if (!value["Enable"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpec.Enable` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enable = value["Enable"].GetBool();
        m_enableHasBeenSet = true;
    }

    if (value.HasMember("Cpu") && !value["Cpu"].IsNull())
    {
        if (!value["Cpu"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpec.Cpu` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_cpu = value["Cpu"].GetInt64();
        m_cpuHasBeenSet = true;
    }

    if (value.HasMember("Memory") && !value["Memory"].IsNull())
    {
        if (!value["Memory"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpec.Memory` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_memory = value["Memory"].GetInt64();
        m_memoryHasBeenSet = true;
    }

    if (value.HasMember("NodeCount") && !value["NodeCount"].IsNull())
    {
        if (!value["NodeCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpec.NodeCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_nodeCount = value["NodeCount"].GetInt64();
        m_nodeCountHasBeenSet = true;
    }

    if (value.HasMember("DiskSize") && !value["DiskSize"].IsNull())
    {
        if (!value["DiskSize"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpec.DiskSize` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_diskSize = value["DiskSize"].GetInt64();
        m_diskSizeHasBeenSet = true;
    }

    if (value.HasMember("StorageType") && !value["StorageType"].IsNull())
    {
        if (!value["StorageType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpec.StorageType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_storageType = string(value["StorageType"].GetString());
        m_storageTypeHasBeenSet = true;
    }

    if (value.HasMember("EnableEncryption") && !value["EnableEncryption"].IsNull())
    {
        if (!value["EnableEncryption"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpec.EnableEncryption` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enableEncryption = value["EnableEncryption"].GetBool();
        m_enableEncryptionHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AnalysisSpec::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_enableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enable";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enable, allocator);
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

    if (m_nodeCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_nodeCount, allocator);
    }

    if (m_diskSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiskSize";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_diskSize, allocator);
    }

    if (m_storageTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_storageType.c_str(), allocator).Move(), allocator);
    }

    if (m_enableEncryptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableEncryption";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enableEncryption, allocator);
    }

}


bool AnalysisSpec::GetEnable() const
{
    return m_enable;
}

void AnalysisSpec::SetEnable(const bool& _enable)
{
    m_enable = _enable;
    m_enableHasBeenSet = true;
}

bool AnalysisSpec::EnableHasBeenSet() const
{
    return m_enableHasBeenSet;
}

int64_t AnalysisSpec::GetCpu() const
{
    return m_cpu;
}

void AnalysisSpec::SetCpu(const int64_t& _cpu)
{
    m_cpu = _cpu;
    m_cpuHasBeenSet = true;
}

bool AnalysisSpec::CpuHasBeenSet() const
{
    return m_cpuHasBeenSet;
}

int64_t AnalysisSpec::GetMemory() const
{
    return m_memory;
}

void AnalysisSpec::SetMemory(const int64_t& _memory)
{
    m_memory = _memory;
    m_memoryHasBeenSet = true;
}

bool AnalysisSpec::MemoryHasBeenSet() const
{
    return m_memoryHasBeenSet;
}

int64_t AnalysisSpec::GetNodeCount() const
{
    return m_nodeCount;
}

void AnalysisSpec::SetNodeCount(const int64_t& _nodeCount)
{
    m_nodeCount = _nodeCount;
    m_nodeCountHasBeenSet = true;
}

bool AnalysisSpec::NodeCountHasBeenSet() const
{
    return m_nodeCountHasBeenSet;
}

int64_t AnalysisSpec::GetDiskSize() const
{
    return m_diskSize;
}

void AnalysisSpec::SetDiskSize(const int64_t& _diskSize)
{
    m_diskSize = _diskSize;
    m_diskSizeHasBeenSet = true;
}

bool AnalysisSpec::DiskSizeHasBeenSet() const
{
    return m_diskSizeHasBeenSet;
}

string AnalysisSpec::GetStorageType() const
{
    return m_storageType;
}

void AnalysisSpec::SetStorageType(const string& _storageType)
{
    m_storageType = _storageType;
    m_storageTypeHasBeenSet = true;
}

bool AnalysisSpec::StorageTypeHasBeenSet() const
{
    return m_storageTypeHasBeenSet;
}

bool AnalysisSpec::GetEnableEncryption() const
{
    return m_enableEncryption;
}

void AnalysisSpec::SetEnableEncryption(const bool& _enableEncryption)
{
    m_enableEncryption = _enableEncryption;
    m_enableEncryptionHasBeenSet = true;
}

bool AnalysisSpec::EnableEncryptionHasBeenSet() const
{
    return m_enableEncryptionHasBeenSet;
}

