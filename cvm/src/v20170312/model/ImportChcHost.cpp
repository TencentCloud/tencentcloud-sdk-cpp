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

#include <tencentcloud/cvm/v20170312/model/ImportChcHost.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cvm::V20170312::Model;
using namespace std;

ImportChcHost::ImportChcHost() :
    m_serialNumberHasBeenSet(false),
    m_cpuHasBeenSet(false),
    m_memoryHasBeenSet(false),
    m_diskHasBeenSet(false),
    m_networkCardBandwidthHasBeenSet(false),
    m_architectureHasBeenSet(false),
    m_bootModeHasBeenSet(false),
    m_deviceTypeHasBeenSet(false),
    m_bmcUserHasBeenSet(false),
    m_passwordHasBeenSet(false)
{
}

CoreInternalOutcome ImportChcHost::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("SerialNumber") && !value["SerialNumber"].IsNull())
    {
        if (!value["SerialNumber"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImportChcHost.SerialNumber` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_serialNumber = string(value["SerialNumber"].GetString());
        m_serialNumberHasBeenSet = true;
    }

    if (value.HasMember("Cpu") && !value["Cpu"].IsNull())
    {
        if (!value["Cpu"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ImportChcHost.Cpu` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_cpu = value["Cpu"].GetInt64();
        m_cpuHasBeenSet = true;
    }

    if (value.HasMember("Memory") && !value["Memory"].IsNull())
    {
        if (!value["Memory"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ImportChcHost.Memory` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_memory = value["Memory"].GetInt64();
        m_memoryHasBeenSet = true;
    }

    if (value.HasMember("Disk") && !value["Disk"].IsNull())
    {
        if (!value["Disk"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImportChcHost.Disk` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_disk = string(value["Disk"].GetString());
        m_diskHasBeenSet = true;
    }

    if (value.HasMember("NetworkCardBandwidth") && !value["NetworkCardBandwidth"].IsNull())
    {
        if (!value["NetworkCardBandwidth"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImportChcHost.NetworkCardBandwidth` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_networkCardBandwidth = string(value["NetworkCardBandwidth"].GetString());
        m_networkCardBandwidthHasBeenSet = true;
    }

    if (value.HasMember("Architecture") && !value["Architecture"].IsNull())
    {
        if (!value["Architecture"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImportChcHost.Architecture` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_architecture = string(value["Architecture"].GetString());
        m_architectureHasBeenSet = true;
    }

    if (value.HasMember("BootMode") && !value["BootMode"].IsNull())
    {
        if (!value["BootMode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImportChcHost.BootMode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_bootMode = string(value["BootMode"].GetString());
        m_bootModeHasBeenSet = true;
    }

    if (value.HasMember("DeviceType") && !value["DeviceType"].IsNull())
    {
        if (!value["DeviceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImportChcHost.DeviceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_deviceType = string(value["DeviceType"].GetString());
        m_deviceTypeHasBeenSet = true;
    }

    if (value.HasMember("BmcUser") && !value["BmcUser"].IsNull())
    {
        if (!value["BmcUser"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImportChcHost.BmcUser` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_bmcUser = string(value["BmcUser"].GetString());
        m_bmcUserHasBeenSet = true;
    }

    if (value.HasMember("Password") && !value["Password"].IsNull())
    {
        if (!value["Password"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImportChcHost.Password` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_password = string(value["Password"].GetString());
        m_passwordHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ImportChcHost::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_serialNumberHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SerialNumber";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_serialNumber.c_str(), allocator).Move(), allocator);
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
        value.AddMember(iKey, rapidjson::Value(m_disk.c_str(), allocator).Move(), allocator);
    }

    if (m_networkCardBandwidthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NetworkCardBandwidth";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_networkCardBandwidth.c_str(), allocator).Move(), allocator);
    }

    if (m_architectureHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Architecture";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_architecture.c_str(), allocator).Move(), allocator);
    }

    if (m_bootModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BootMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_bootMode.c_str(), allocator).Move(), allocator);
    }

    if (m_deviceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeviceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_deviceType.c_str(), allocator).Move(), allocator);
    }

    if (m_bmcUserHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BmcUser";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_bmcUser.c_str(), allocator).Move(), allocator);
    }

    if (m_passwordHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Password";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_password.c_str(), allocator).Move(), allocator);
    }

}


string ImportChcHost::GetSerialNumber() const
{
    return m_serialNumber;
}

void ImportChcHost::SetSerialNumber(const string& _serialNumber)
{
    m_serialNumber = _serialNumber;
    m_serialNumberHasBeenSet = true;
}

bool ImportChcHost::SerialNumberHasBeenSet() const
{
    return m_serialNumberHasBeenSet;
}

int64_t ImportChcHost::GetCpu() const
{
    return m_cpu;
}

void ImportChcHost::SetCpu(const int64_t& _cpu)
{
    m_cpu = _cpu;
    m_cpuHasBeenSet = true;
}

bool ImportChcHost::CpuHasBeenSet() const
{
    return m_cpuHasBeenSet;
}

int64_t ImportChcHost::GetMemory() const
{
    return m_memory;
}

void ImportChcHost::SetMemory(const int64_t& _memory)
{
    m_memory = _memory;
    m_memoryHasBeenSet = true;
}

bool ImportChcHost::MemoryHasBeenSet() const
{
    return m_memoryHasBeenSet;
}

string ImportChcHost::GetDisk() const
{
    return m_disk;
}

void ImportChcHost::SetDisk(const string& _disk)
{
    m_disk = _disk;
    m_diskHasBeenSet = true;
}

bool ImportChcHost::DiskHasBeenSet() const
{
    return m_diskHasBeenSet;
}

string ImportChcHost::GetNetworkCardBandwidth() const
{
    return m_networkCardBandwidth;
}

void ImportChcHost::SetNetworkCardBandwidth(const string& _networkCardBandwidth)
{
    m_networkCardBandwidth = _networkCardBandwidth;
    m_networkCardBandwidthHasBeenSet = true;
}

bool ImportChcHost::NetworkCardBandwidthHasBeenSet() const
{
    return m_networkCardBandwidthHasBeenSet;
}

string ImportChcHost::GetArchitecture() const
{
    return m_architecture;
}

void ImportChcHost::SetArchitecture(const string& _architecture)
{
    m_architecture = _architecture;
    m_architectureHasBeenSet = true;
}

bool ImportChcHost::ArchitectureHasBeenSet() const
{
    return m_architectureHasBeenSet;
}

string ImportChcHost::GetBootMode() const
{
    return m_bootMode;
}

void ImportChcHost::SetBootMode(const string& _bootMode)
{
    m_bootMode = _bootMode;
    m_bootModeHasBeenSet = true;
}

bool ImportChcHost::BootModeHasBeenSet() const
{
    return m_bootModeHasBeenSet;
}

string ImportChcHost::GetDeviceType() const
{
    return m_deviceType;
}

void ImportChcHost::SetDeviceType(const string& _deviceType)
{
    m_deviceType = _deviceType;
    m_deviceTypeHasBeenSet = true;
}

bool ImportChcHost::DeviceTypeHasBeenSet() const
{
    return m_deviceTypeHasBeenSet;
}

string ImportChcHost::GetBmcUser() const
{
    return m_bmcUser;
}

void ImportChcHost::SetBmcUser(const string& _bmcUser)
{
    m_bmcUser = _bmcUser;
    m_bmcUserHasBeenSet = true;
}

bool ImportChcHost::BmcUserHasBeenSet() const
{
    return m_bmcUserHasBeenSet;
}

string ImportChcHost::GetPassword() const
{
    return m_password;
}

void ImportChcHost::SetPassword(const string& _password)
{
    m_password = _password;
    m_passwordHasBeenSet = true;
}

bool ImportChcHost::PasswordHasBeenSet() const
{
    return m_passwordHasBeenSet;
}

