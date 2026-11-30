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

#include <tencentcloud/csip/v20221121/model/MachineWebApp.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

MachineWebApp::MachineWebApp() :
    m_descHasBeenSet(false),
    m_domainHasBeenSet(false),
    m_firstTimeHasBeenSet(false),
    m_isNewHasBeenSet(false),
    m_machineInfoHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_pluginCountHasBeenSet(false),
    m_rootPathHasBeenSet(false),
    m_serviceTypeHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_versionHasBeenSet(false),
    m_virtualPathHasBeenSet(false)
{
}

CoreInternalOutcome MachineWebApp::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Desc") && !value["Desc"].IsNull())
    {
        if (!value["Desc"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebApp.Desc` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_desc = string(value["Desc"].GetString());
        m_descHasBeenSet = true;
    }

    if (value.HasMember("Domain") && !value["Domain"].IsNull())
    {
        if (!value["Domain"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebApp.Domain` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_domain = string(value["Domain"].GetString());
        m_domainHasBeenSet = true;
    }

    if (value.HasMember("FirstTime") && !value["FirstTime"].IsNull())
    {
        if (!value["FirstTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebApp.FirstTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_firstTime = value["FirstTime"].GetInt64();
        m_firstTimeHasBeenSet = true;
    }

    if (value.HasMember("IsNew") && !value["IsNew"].IsNull())
    {
        if (!value["IsNew"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebApp.IsNew` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isNew = value["IsNew"].GetInt64();
        m_isNewHasBeenSet = true;
    }

    if (value.HasMember("MachineInfo") && !value["MachineInfo"].IsNull())
    {
        if (!value["MachineInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebApp.MachineInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_machineInfo.Deserialize(value["MachineInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_machineInfoHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebApp.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("PluginCount") && !value["PluginCount"].IsNull())
    {
        if (!value["PluginCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebApp.PluginCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_pluginCount = value["PluginCount"].GetInt64();
        m_pluginCountHasBeenSet = true;
    }

    if (value.HasMember("RootPath") && !value["RootPath"].IsNull())
    {
        if (!value["RootPath"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebApp.RootPath` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_rootPath = string(value["RootPath"].GetString());
        m_rootPathHasBeenSet = true;
    }

    if (value.HasMember("ServiceType") && !value["ServiceType"].IsNull())
    {
        if (!value["ServiceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebApp.ServiceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_serviceType = string(value["ServiceType"].GetString());
        m_serviceTypeHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebApp.UpdateTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = value["UpdateTime"].GetInt64();
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("Version") && !value["Version"].IsNull())
    {
        if (!value["Version"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebApp.Version` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_version = string(value["Version"].GetString());
        m_versionHasBeenSet = true;
    }

    if (value.HasMember("VirtualPath") && !value["VirtualPath"].IsNull())
    {
        if (!value["VirtualPath"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebApp.VirtualPath` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_virtualPath = string(value["VirtualPath"].GetString());
        m_virtualPathHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MachineWebApp::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_descHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Desc";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_desc.c_str(), allocator).Move(), allocator);
    }

    if (m_domainHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Domain";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_domain.c_str(), allocator).Move(), allocator);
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

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_pluginCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PluginCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_pluginCount, allocator);
    }

    if (m_rootPathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RootPath";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_rootPath.c_str(), allocator).Move(), allocator);
    }

    if (m_serviceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ServiceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_serviceType.c_str(), allocator).Move(), allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_updateTime, allocator);
    }

    if (m_versionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Version";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_version.c_str(), allocator).Move(), allocator);
    }

    if (m_virtualPathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VirtualPath";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_virtualPath.c_str(), allocator).Move(), allocator);
    }

}


string MachineWebApp::GetDesc() const
{
    return m_desc;
}

void MachineWebApp::SetDesc(const string& _desc)
{
    m_desc = _desc;
    m_descHasBeenSet = true;
}

bool MachineWebApp::DescHasBeenSet() const
{
    return m_descHasBeenSet;
}

string MachineWebApp::GetDomain() const
{
    return m_domain;
}

void MachineWebApp::SetDomain(const string& _domain)
{
    m_domain = _domain;
    m_domainHasBeenSet = true;
}

bool MachineWebApp::DomainHasBeenSet() const
{
    return m_domainHasBeenSet;
}

int64_t MachineWebApp::GetFirstTime() const
{
    return m_firstTime;
}

void MachineWebApp::SetFirstTime(const int64_t& _firstTime)
{
    m_firstTime = _firstTime;
    m_firstTimeHasBeenSet = true;
}

bool MachineWebApp::FirstTimeHasBeenSet() const
{
    return m_firstTimeHasBeenSet;
}

int64_t MachineWebApp::GetIsNew() const
{
    return m_isNew;
}

void MachineWebApp::SetIsNew(const int64_t& _isNew)
{
    m_isNew = _isNew;
    m_isNewHasBeenSet = true;
}

bool MachineWebApp::IsNewHasBeenSet() const
{
    return m_isNewHasBeenSet;
}

MachineBaseInfo MachineWebApp::GetMachineInfo() const
{
    return m_machineInfo;
}

void MachineWebApp::SetMachineInfo(const MachineBaseInfo& _machineInfo)
{
    m_machineInfo = _machineInfo;
    m_machineInfoHasBeenSet = true;
}

bool MachineWebApp::MachineInfoHasBeenSet() const
{
    return m_machineInfoHasBeenSet;
}

string MachineWebApp::GetName() const
{
    return m_name;
}

void MachineWebApp::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool MachineWebApp::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

int64_t MachineWebApp::GetPluginCount() const
{
    return m_pluginCount;
}

void MachineWebApp::SetPluginCount(const int64_t& _pluginCount)
{
    m_pluginCount = _pluginCount;
    m_pluginCountHasBeenSet = true;
}

bool MachineWebApp::PluginCountHasBeenSet() const
{
    return m_pluginCountHasBeenSet;
}

string MachineWebApp::GetRootPath() const
{
    return m_rootPath;
}

void MachineWebApp::SetRootPath(const string& _rootPath)
{
    m_rootPath = _rootPath;
    m_rootPathHasBeenSet = true;
}

bool MachineWebApp::RootPathHasBeenSet() const
{
    return m_rootPathHasBeenSet;
}

string MachineWebApp::GetServiceType() const
{
    return m_serviceType;
}

void MachineWebApp::SetServiceType(const string& _serviceType)
{
    m_serviceType = _serviceType;
    m_serviceTypeHasBeenSet = true;
}

bool MachineWebApp::ServiceTypeHasBeenSet() const
{
    return m_serviceTypeHasBeenSet;
}

int64_t MachineWebApp::GetUpdateTime() const
{
    return m_updateTime;
}

void MachineWebApp::SetUpdateTime(const int64_t& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool MachineWebApp::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

string MachineWebApp::GetVersion() const
{
    return m_version;
}

void MachineWebApp::SetVersion(const string& _version)
{
    m_version = _version;
    m_versionHasBeenSet = true;
}

bool MachineWebApp::VersionHasBeenSet() const
{
    return m_versionHasBeenSet;
}

string MachineWebApp::GetVirtualPath() const
{
    return m_virtualPath;
}

void MachineWebApp::SetVirtualPath(const string& _virtualPath)
{
    m_virtualPath = _virtualPath;
    m_virtualPathHasBeenSet = true;
}

bool MachineWebApp::VirtualPathHasBeenSet() const
{
    return m_virtualPathHasBeenSet;
}

