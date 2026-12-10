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

#include <tencentcloud/nexa/v20260713/model/SpecItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Nexa::V20260713::Model;
using namespace std;

SpecItem::SpecItem() :
    m_specCodeHasBeenSet(false),
    m_specNameHasBeenSet(false),
    m_cpuHasBeenSet(false),
    m_memoryHasBeenSet(false),
    m_diskHasBeenSet(false),
    m_diskMinHasBeenSet(false),
    m_diskMaxHasBeenSet(false),
    m_nodeMinHasBeenSet(false),
    m_nodeMaxHasBeenSet(false),
    m_diskTypesHasBeenSet(false),
    m_storageTypeHasBeenSet(false),
    m_specTypeHasBeenSet(false)
{
}

CoreInternalOutcome SpecItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("SpecCode") && !value["SpecCode"].IsNull())
    {
        if (!value["SpecCode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SpecItem.SpecCode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_specCode = string(value["SpecCode"].GetString());
        m_specCodeHasBeenSet = true;
    }

    if (value.HasMember("SpecName") && !value["SpecName"].IsNull())
    {
        if (!value["SpecName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SpecItem.SpecName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_specName = string(value["SpecName"].GetString());
        m_specNameHasBeenSet = true;
    }

    if (value.HasMember("Cpu") && !value["Cpu"].IsNull())
    {
        if (!value["Cpu"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SpecItem.Cpu` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_cpu = value["Cpu"].GetInt64();
        m_cpuHasBeenSet = true;
    }

    if (value.HasMember("Memory") && !value["Memory"].IsNull())
    {
        if (!value["Memory"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SpecItem.Memory` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_memory = value["Memory"].GetInt64();
        m_memoryHasBeenSet = true;
    }

    if (value.HasMember("Disk") && !value["Disk"].IsNull())
    {
        if (!value["Disk"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SpecItem.Disk` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_disk = value["Disk"].GetInt64();
        m_diskHasBeenSet = true;
    }

    if (value.HasMember("DiskMin") && !value["DiskMin"].IsNull())
    {
        if (!value["DiskMin"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SpecItem.DiskMin` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_diskMin = value["DiskMin"].GetInt64();
        m_diskMinHasBeenSet = true;
    }

    if (value.HasMember("DiskMax") && !value["DiskMax"].IsNull())
    {
        if (!value["DiskMax"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SpecItem.DiskMax` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_diskMax = value["DiskMax"].GetInt64();
        m_diskMaxHasBeenSet = true;
    }

    if (value.HasMember("NodeMin") && !value["NodeMin"].IsNull())
    {
        if (!value["NodeMin"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SpecItem.NodeMin` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_nodeMin = value["NodeMin"].GetInt64();
        m_nodeMinHasBeenSet = true;
    }

    if (value.HasMember("NodeMax") && !value["NodeMax"].IsNull())
    {
        if (!value["NodeMax"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SpecItem.NodeMax` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_nodeMax = value["NodeMax"].GetInt64();
        m_nodeMaxHasBeenSet = true;
    }

    if (value.HasMember("DiskTypes") && !value["DiskTypes"].IsNull())
    {
        if (!value["DiskTypes"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SpecItem.DiskTypes` is not array type"));

        const rapidjson::Value &tmpValue = value["DiskTypes"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_diskTypes.push_back((*itr).GetString());
        }
        m_diskTypesHasBeenSet = true;
    }

    if (value.HasMember("StorageType") && !value["StorageType"].IsNull())
    {
        if (!value["StorageType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SpecItem.StorageType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_storageType = string(value["StorageType"].GetString());
        m_storageTypeHasBeenSet = true;
    }

    if (value.HasMember("SpecType") && !value["SpecType"].IsNull())
    {
        if (!value["SpecType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SpecItem.SpecType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_specType = string(value["SpecType"].GetString());
        m_specTypeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SpecItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_specCodeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SpecCode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_specCode.c_str(), allocator).Move(), allocator);
    }

    if (m_specNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SpecName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_specName.c_str(), allocator).Move(), allocator);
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

    if (m_diskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Disk";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_disk, allocator);
    }

    if (m_diskMinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiskMin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_diskMin, allocator);
    }

    if (m_diskMaxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiskMax";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_diskMax, allocator);
    }

    if (m_nodeMinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeMin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_nodeMin, allocator);
    }

    if (m_nodeMaxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeMax";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_nodeMax, allocator);
    }

    if (m_diskTypesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiskTypes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_diskTypes.begin(); itr != m_diskTypes.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_storageTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_storageType.c_str(), allocator).Move(), allocator);
    }

    if (m_specTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SpecType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_specType.c_str(), allocator).Move(), allocator);
    }

}


string SpecItem::GetSpecCode() const
{
    return m_specCode;
}

void SpecItem::SetSpecCode(const string& _specCode)
{
    m_specCode = _specCode;
    m_specCodeHasBeenSet = true;
}

bool SpecItem::SpecCodeHasBeenSet() const
{
    return m_specCodeHasBeenSet;
}

string SpecItem::GetSpecName() const
{
    return m_specName;
}

void SpecItem::SetSpecName(const string& _specName)
{
    m_specName = _specName;
    m_specNameHasBeenSet = true;
}

bool SpecItem::SpecNameHasBeenSet() const
{
    return m_specNameHasBeenSet;
}

int64_t SpecItem::GetCpu() const
{
    return m_cpu;
}

void SpecItem::SetCpu(const int64_t& _cpu)
{
    m_cpu = _cpu;
    m_cpuHasBeenSet = true;
}

bool SpecItem::CpuHasBeenSet() const
{
    return m_cpuHasBeenSet;
}

int64_t SpecItem::GetMemory() const
{
    return m_memory;
}

void SpecItem::SetMemory(const int64_t& _memory)
{
    m_memory = _memory;
    m_memoryHasBeenSet = true;
}

bool SpecItem::MemoryHasBeenSet() const
{
    return m_memoryHasBeenSet;
}

int64_t SpecItem::GetDisk() const
{
    return m_disk;
}

void SpecItem::SetDisk(const int64_t& _disk)
{
    m_disk = _disk;
    m_diskHasBeenSet = true;
}

bool SpecItem::DiskHasBeenSet() const
{
    return m_diskHasBeenSet;
}

int64_t SpecItem::GetDiskMin() const
{
    return m_diskMin;
}

void SpecItem::SetDiskMin(const int64_t& _diskMin)
{
    m_diskMin = _diskMin;
    m_diskMinHasBeenSet = true;
}

bool SpecItem::DiskMinHasBeenSet() const
{
    return m_diskMinHasBeenSet;
}

int64_t SpecItem::GetDiskMax() const
{
    return m_diskMax;
}

void SpecItem::SetDiskMax(const int64_t& _diskMax)
{
    m_diskMax = _diskMax;
    m_diskMaxHasBeenSet = true;
}

bool SpecItem::DiskMaxHasBeenSet() const
{
    return m_diskMaxHasBeenSet;
}

int64_t SpecItem::GetNodeMin() const
{
    return m_nodeMin;
}

void SpecItem::SetNodeMin(const int64_t& _nodeMin)
{
    m_nodeMin = _nodeMin;
    m_nodeMinHasBeenSet = true;
}

bool SpecItem::NodeMinHasBeenSet() const
{
    return m_nodeMinHasBeenSet;
}

int64_t SpecItem::GetNodeMax() const
{
    return m_nodeMax;
}

void SpecItem::SetNodeMax(const int64_t& _nodeMax)
{
    m_nodeMax = _nodeMax;
    m_nodeMaxHasBeenSet = true;
}

bool SpecItem::NodeMaxHasBeenSet() const
{
    return m_nodeMaxHasBeenSet;
}

vector<string> SpecItem::GetDiskTypes() const
{
    return m_diskTypes;
}

void SpecItem::SetDiskTypes(const vector<string>& _diskTypes)
{
    m_diskTypes = _diskTypes;
    m_diskTypesHasBeenSet = true;
}

bool SpecItem::DiskTypesHasBeenSet() const
{
    return m_diskTypesHasBeenSet;
}

string SpecItem::GetStorageType() const
{
    return m_storageType;
}

void SpecItem::SetStorageType(const string& _storageType)
{
    m_storageType = _storageType;
    m_storageTypeHasBeenSet = true;
}

bool SpecItem::StorageTypeHasBeenSet() const
{
    return m_storageTypeHasBeenSet;
}

string SpecItem::GetSpecType() const
{
    return m_specType;
}

void SpecItem::SetSpecType(const string& _specType)
{
    m_specType = _specType;
    m_specTypeHasBeenSet = true;
}

bool SpecItem::SpecTypeHasBeenSet() const
{
    return m_specTypeHasBeenSet;
}

