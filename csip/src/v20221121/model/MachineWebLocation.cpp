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

#include <tencentcloud/csip/v20221121/model/MachineWebLocation.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

MachineWebLocation::MachineWebLocation() :
    m_commandHasBeenSet(false),
    m_firstTimeHasBeenSet(false),
    m_ipHasBeenSet(false),
    m_isNewHasBeenSet(false),
    m_machineInfoHasBeenSet(false),
    m_mainPathHasBeenSet(false),
    m_mainPathOwnerHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_pathCountHasBeenSet(false),
    m_permissionHasBeenSet(false),
    m_portHasBeenSet(false),
    m_protoHasBeenSet(false),
    m_safeStatusHasBeenSet(false),
    m_serviceTypeHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_userHasBeenSet(false),
    m_webIdHasBeenSet(false)
{
}

CoreInternalOutcome MachineWebLocation::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Command") && !value["Command"].IsNull())
    {
        if (!value["Command"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.Command` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_command = string(value["Command"].GetString());
        m_commandHasBeenSet = true;
    }

    if (value.HasMember("FirstTime") && !value["FirstTime"].IsNull())
    {
        if (!value["FirstTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.FirstTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_firstTime = value["FirstTime"].GetInt64();
        m_firstTimeHasBeenSet = true;
    }

    if (value.HasMember("Ip") && !value["Ip"].IsNull())
    {
        if (!value["Ip"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.Ip` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ip = string(value["Ip"].GetString());
        m_ipHasBeenSet = true;
    }

    if (value.HasMember("IsNew") && !value["IsNew"].IsNull())
    {
        if (!value["IsNew"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.IsNew` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isNew = value["IsNew"].GetInt64();
        m_isNewHasBeenSet = true;
    }

    if (value.HasMember("MachineInfo") && !value["MachineInfo"].IsNull())
    {
        if (!value["MachineInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.MachineInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_machineInfo.Deserialize(value["MachineInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_machineInfoHasBeenSet = true;
    }

    if (value.HasMember("MainPath") && !value["MainPath"].IsNull())
    {
        if (!value["MainPath"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.MainPath` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mainPath = string(value["MainPath"].GetString());
        m_mainPathHasBeenSet = true;
    }

    if (value.HasMember("MainPathOwner") && !value["MainPathOwner"].IsNull())
    {
        if (!value["MainPathOwner"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.MainPathOwner` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mainPathOwner = string(value["MainPathOwner"].GetString());
        m_mainPathOwnerHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("PathCount") && !value["PathCount"].IsNull())
    {
        if (!value["PathCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.PathCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_pathCount = value["PathCount"].GetInt64();
        m_pathCountHasBeenSet = true;
    }

    if (value.HasMember("Permission") && !value["Permission"].IsNull())
    {
        if (!value["Permission"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.Permission` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_permission = string(value["Permission"].GetString());
        m_permissionHasBeenSet = true;
    }

    if (value.HasMember("Port") && !value["Port"].IsNull())
    {
        if (!value["Port"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.Port` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_port = string(value["Port"].GetString());
        m_portHasBeenSet = true;
    }

    if (value.HasMember("Proto") && !value["Proto"].IsNull())
    {
        if (!value["Proto"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.Proto` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_proto = string(value["Proto"].GetString());
        m_protoHasBeenSet = true;
    }

    if (value.HasMember("SafeStatus") && !value["SafeStatus"].IsNull())
    {
        if (!value["SafeStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.SafeStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_safeStatus = value["SafeStatus"].GetInt64();
        m_safeStatusHasBeenSet = true;
    }

    if (value.HasMember("ServiceType") && !value["ServiceType"].IsNull())
    {
        if (!value["ServiceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.ServiceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_serviceType = string(value["ServiceType"].GetString());
        m_serviceTypeHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.UpdateTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = value["UpdateTime"].GetInt64();
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("User") && !value["User"].IsNull())
    {
        if (!value["User"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.User` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_user = string(value["User"].GetString());
        m_userHasBeenSet = true;
    }

    if (value.HasMember("WebId") && !value["WebId"].IsNull())
    {
        if (!value["WebId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineWebLocation.WebId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_webId = string(value["WebId"].GetString());
        m_webIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MachineWebLocation::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_commandHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Command";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_command.c_str(), allocator).Move(), allocator);
    }

    if (m_firstTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FirstTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_firstTime, allocator);
    }

    if (m_ipHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Ip";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ip.c_str(), allocator).Move(), allocator);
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

    if (m_mainPathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MainPath";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mainPath.c_str(), allocator).Move(), allocator);
    }

    if (m_mainPathOwnerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MainPathOwner";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mainPathOwner.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_pathCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PathCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_pathCount, allocator);
    }

    if (m_permissionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Permission";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_permission.c_str(), allocator).Move(), allocator);
    }

    if (m_portHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Port";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_port.c_str(), allocator).Move(), allocator);
    }

    if (m_protoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Proto";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_proto.c_str(), allocator).Move(), allocator);
    }

    if (m_safeStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SafeStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_safeStatus, allocator);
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

    if (m_userHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "User";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_user.c_str(), allocator).Move(), allocator);
    }

    if (m_webIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WebId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_webId.c_str(), allocator).Move(), allocator);
    }

}


string MachineWebLocation::GetCommand() const
{
    return m_command;
}

void MachineWebLocation::SetCommand(const string& _command)
{
    m_command = _command;
    m_commandHasBeenSet = true;
}

bool MachineWebLocation::CommandHasBeenSet() const
{
    return m_commandHasBeenSet;
}

int64_t MachineWebLocation::GetFirstTime() const
{
    return m_firstTime;
}

void MachineWebLocation::SetFirstTime(const int64_t& _firstTime)
{
    m_firstTime = _firstTime;
    m_firstTimeHasBeenSet = true;
}

bool MachineWebLocation::FirstTimeHasBeenSet() const
{
    return m_firstTimeHasBeenSet;
}

string MachineWebLocation::GetIp() const
{
    return m_ip;
}

void MachineWebLocation::SetIp(const string& _ip)
{
    m_ip = _ip;
    m_ipHasBeenSet = true;
}

bool MachineWebLocation::IpHasBeenSet() const
{
    return m_ipHasBeenSet;
}

int64_t MachineWebLocation::GetIsNew() const
{
    return m_isNew;
}

void MachineWebLocation::SetIsNew(const int64_t& _isNew)
{
    m_isNew = _isNew;
    m_isNewHasBeenSet = true;
}

bool MachineWebLocation::IsNewHasBeenSet() const
{
    return m_isNewHasBeenSet;
}

MachineBaseInfo MachineWebLocation::GetMachineInfo() const
{
    return m_machineInfo;
}

void MachineWebLocation::SetMachineInfo(const MachineBaseInfo& _machineInfo)
{
    m_machineInfo = _machineInfo;
    m_machineInfoHasBeenSet = true;
}

bool MachineWebLocation::MachineInfoHasBeenSet() const
{
    return m_machineInfoHasBeenSet;
}

string MachineWebLocation::GetMainPath() const
{
    return m_mainPath;
}

void MachineWebLocation::SetMainPath(const string& _mainPath)
{
    m_mainPath = _mainPath;
    m_mainPathHasBeenSet = true;
}

bool MachineWebLocation::MainPathHasBeenSet() const
{
    return m_mainPathHasBeenSet;
}

string MachineWebLocation::GetMainPathOwner() const
{
    return m_mainPathOwner;
}

void MachineWebLocation::SetMainPathOwner(const string& _mainPathOwner)
{
    m_mainPathOwner = _mainPathOwner;
    m_mainPathOwnerHasBeenSet = true;
}

bool MachineWebLocation::MainPathOwnerHasBeenSet() const
{
    return m_mainPathOwnerHasBeenSet;
}

string MachineWebLocation::GetName() const
{
    return m_name;
}

void MachineWebLocation::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool MachineWebLocation::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

int64_t MachineWebLocation::GetPathCount() const
{
    return m_pathCount;
}

void MachineWebLocation::SetPathCount(const int64_t& _pathCount)
{
    m_pathCount = _pathCount;
    m_pathCountHasBeenSet = true;
}

bool MachineWebLocation::PathCountHasBeenSet() const
{
    return m_pathCountHasBeenSet;
}

string MachineWebLocation::GetPermission() const
{
    return m_permission;
}

void MachineWebLocation::SetPermission(const string& _permission)
{
    m_permission = _permission;
    m_permissionHasBeenSet = true;
}

bool MachineWebLocation::PermissionHasBeenSet() const
{
    return m_permissionHasBeenSet;
}

string MachineWebLocation::GetPort() const
{
    return m_port;
}

void MachineWebLocation::SetPort(const string& _port)
{
    m_port = _port;
    m_portHasBeenSet = true;
}

bool MachineWebLocation::PortHasBeenSet() const
{
    return m_portHasBeenSet;
}

string MachineWebLocation::GetProto() const
{
    return m_proto;
}

void MachineWebLocation::SetProto(const string& _proto)
{
    m_proto = _proto;
    m_protoHasBeenSet = true;
}

bool MachineWebLocation::ProtoHasBeenSet() const
{
    return m_protoHasBeenSet;
}

int64_t MachineWebLocation::GetSafeStatus() const
{
    return m_safeStatus;
}

void MachineWebLocation::SetSafeStatus(const int64_t& _safeStatus)
{
    m_safeStatus = _safeStatus;
    m_safeStatusHasBeenSet = true;
}

bool MachineWebLocation::SafeStatusHasBeenSet() const
{
    return m_safeStatusHasBeenSet;
}

string MachineWebLocation::GetServiceType() const
{
    return m_serviceType;
}

void MachineWebLocation::SetServiceType(const string& _serviceType)
{
    m_serviceType = _serviceType;
    m_serviceTypeHasBeenSet = true;
}

bool MachineWebLocation::ServiceTypeHasBeenSet() const
{
    return m_serviceTypeHasBeenSet;
}

int64_t MachineWebLocation::GetUpdateTime() const
{
    return m_updateTime;
}

void MachineWebLocation::SetUpdateTime(const int64_t& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool MachineWebLocation::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

string MachineWebLocation::GetUser() const
{
    return m_user;
}

void MachineWebLocation::SetUser(const string& _user)
{
    m_user = _user;
    m_userHasBeenSet = true;
}

bool MachineWebLocation::UserHasBeenSet() const
{
    return m_userHasBeenSet;
}

string MachineWebLocation::GetWebId() const
{
    return m_webId;
}

void MachineWebLocation::SetWebId(const string& _webId)
{
    m_webId = _webId;
    m_webIdHasBeenSet = true;
}

bool MachineWebLocation::WebIdHasBeenSet() const
{
    return m_webIdHasBeenSet;
}

