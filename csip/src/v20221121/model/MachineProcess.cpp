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

#include <tencentcloud/csip/v20221121/model/MachineProcess.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

MachineProcess::MachineProcess() :
    m_descHasBeenSet(false),
    m_firstTimeHasBeenSet(false),
    m_groupNameHasBeenSet(false),
    m_hasSignHasBeenSet(false),
    m_installByPackageHasBeenSet(false),
    m_isNewHasBeenSet(false),
    m_machineInfoHasBeenSet(false),
    m_md5HasBeenSet(false),
    m_nameHasBeenSet(false),
    m_packageNameHasBeenSet(false),
    m_paramHasBeenSet(false),
    m_parentProcessNameHasBeenSet(false),
    m_pathHasBeenSet(false),
    m_pidHasBeenSet(false),
    m_ppidHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_ttyHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_userHasBeenSet(false),
    m_versionHasBeenSet(false)
{
}

CoreInternalOutcome MachineProcess::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Desc") && !value["Desc"].IsNull())
    {
        if (!value["Desc"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.Desc` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_desc = string(value["Desc"].GetString());
        m_descHasBeenSet = true;
    }

    if (value.HasMember("FirstTime") && !value["FirstTime"].IsNull())
    {
        if (!value["FirstTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.FirstTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_firstTime = value["FirstTime"].GetInt64();
        m_firstTimeHasBeenSet = true;
    }

    if (value.HasMember("GroupName") && !value["GroupName"].IsNull())
    {
        if (!value["GroupName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.GroupName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_groupName = string(value["GroupName"].GetString());
        m_groupNameHasBeenSet = true;
    }

    if (value.HasMember("HasSign") && !value["HasSign"].IsNull())
    {
        if (!value["HasSign"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.HasSign` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_hasSign = value["HasSign"].GetInt64();
        m_hasSignHasBeenSet = true;
    }

    if (value.HasMember("InstallByPackage") && !value["InstallByPackage"].IsNull())
    {
        if (!value["InstallByPackage"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.InstallByPackage` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_installByPackage = value["InstallByPackage"].GetInt64();
        m_installByPackageHasBeenSet = true;
    }

    if (value.HasMember("IsNew") && !value["IsNew"].IsNull())
    {
        if (!value["IsNew"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.IsNew` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isNew = value["IsNew"].GetInt64();
        m_isNewHasBeenSet = true;
    }

    if (value.HasMember("MachineInfo") && !value["MachineInfo"].IsNull())
    {
        if (!value["MachineInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.MachineInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_machineInfo.Deserialize(value["MachineInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_machineInfoHasBeenSet = true;
    }

    if (value.HasMember("Md5") && !value["Md5"].IsNull())
    {
        if (!value["Md5"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.Md5` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_md5 = string(value["Md5"].GetString());
        m_md5HasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("PackageName") && !value["PackageName"].IsNull())
    {
        if (!value["PackageName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.PackageName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_packageName = string(value["PackageName"].GetString());
        m_packageNameHasBeenSet = true;
    }

    if (value.HasMember("Param") && !value["Param"].IsNull())
    {
        if (!value["Param"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.Param` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_param = string(value["Param"].GetString());
        m_paramHasBeenSet = true;
    }

    if (value.HasMember("ParentProcessName") && !value["ParentProcessName"].IsNull())
    {
        if (!value["ParentProcessName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.ParentProcessName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_parentProcessName = string(value["ParentProcessName"].GetString());
        m_parentProcessNameHasBeenSet = true;
    }

    if (value.HasMember("Path") && !value["Path"].IsNull())
    {
        if (!value["Path"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.Path` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_path = string(value["Path"].GetString());
        m_pathHasBeenSet = true;
    }

    if (value.HasMember("Pid") && !value["Pid"].IsNull())
    {
        if (!value["Pid"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.Pid` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_pid = string(value["Pid"].GetString());
        m_pidHasBeenSet = true;
    }

    if (value.HasMember("Ppid") && !value["Ppid"].IsNull())
    {
        if (!value["Ppid"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.Ppid` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ppid = string(value["Ppid"].GetString());
        m_ppidHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.StartTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = value["StartTime"].GetInt64();
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("Tty") && !value["Tty"].IsNull())
    {
        if (!value["Tty"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.Tty` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tty = string(value["Tty"].GetString());
        m_ttyHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.UpdateTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = value["UpdateTime"].GetInt64();
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("User") && !value["User"].IsNull())
    {
        if (!value["User"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.User` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_user = string(value["User"].GetString());
        m_userHasBeenSet = true;
    }

    if (value.HasMember("Version") && !value["Version"].IsNull())
    {
        if (!value["Version"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineProcess.Version` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_version = string(value["Version"].GetString());
        m_versionHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MachineProcess::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_descHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Desc";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_desc.c_str(), allocator).Move(), allocator);
    }

    if (m_firstTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FirstTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_firstTime, allocator);
    }

    if (m_groupNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GroupName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_groupName.c_str(), allocator).Move(), allocator);
    }

    if (m_hasSignHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HasSign";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_hasSign, allocator);
    }

    if (m_installByPackageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstallByPackage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_installByPackage, allocator);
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

    if (m_md5HasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Md5";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_md5.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_packageNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PackageName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_packageName.c_str(), allocator).Move(), allocator);
    }

    if (m_paramHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Param";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_param.c_str(), allocator).Move(), allocator);
    }

    if (m_parentProcessNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ParentProcessName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_parentProcessName.c_str(), allocator).Move(), allocator);
    }

    if (m_pathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Path";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_path.c_str(), allocator).Move(), allocator);
    }

    if (m_pidHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Pid";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_pid.c_str(), allocator).Move(), allocator);
    }

    if (m_ppidHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Ppid";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ppid.c_str(), allocator).Move(), allocator);
    }

    if (m_startTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_startTime, allocator);
    }

    if (m_ttyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tty";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tty.c_str(), allocator).Move(), allocator);
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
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

    if (m_versionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Version";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_version.c_str(), allocator).Move(), allocator);
    }

}


string MachineProcess::GetDesc() const
{
    return m_desc;
}

void MachineProcess::SetDesc(const string& _desc)
{
    m_desc = _desc;
    m_descHasBeenSet = true;
}

bool MachineProcess::DescHasBeenSet() const
{
    return m_descHasBeenSet;
}

int64_t MachineProcess::GetFirstTime() const
{
    return m_firstTime;
}

void MachineProcess::SetFirstTime(const int64_t& _firstTime)
{
    m_firstTime = _firstTime;
    m_firstTimeHasBeenSet = true;
}

bool MachineProcess::FirstTimeHasBeenSet() const
{
    return m_firstTimeHasBeenSet;
}

string MachineProcess::GetGroupName() const
{
    return m_groupName;
}

void MachineProcess::SetGroupName(const string& _groupName)
{
    m_groupName = _groupName;
    m_groupNameHasBeenSet = true;
}

bool MachineProcess::GroupNameHasBeenSet() const
{
    return m_groupNameHasBeenSet;
}

int64_t MachineProcess::GetHasSign() const
{
    return m_hasSign;
}

void MachineProcess::SetHasSign(const int64_t& _hasSign)
{
    m_hasSign = _hasSign;
    m_hasSignHasBeenSet = true;
}

bool MachineProcess::HasSignHasBeenSet() const
{
    return m_hasSignHasBeenSet;
}

int64_t MachineProcess::GetInstallByPackage() const
{
    return m_installByPackage;
}

void MachineProcess::SetInstallByPackage(const int64_t& _installByPackage)
{
    m_installByPackage = _installByPackage;
    m_installByPackageHasBeenSet = true;
}

bool MachineProcess::InstallByPackageHasBeenSet() const
{
    return m_installByPackageHasBeenSet;
}

int64_t MachineProcess::GetIsNew() const
{
    return m_isNew;
}

void MachineProcess::SetIsNew(const int64_t& _isNew)
{
    m_isNew = _isNew;
    m_isNewHasBeenSet = true;
}

bool MachineProcess::IsNewHasBeenSet() const
{
    return m_isNewHasBeenSet;
}

MachineBaseInfo MachineProcess::GetMachineInfo() const
{
    return m_machineInfo;
}

void MachineProcess::SetMachineInfo(const MachineBaseInfo& _machineInfo)
{
    m_machineInfo = _machineInfo;
    m_machineInfoHasBeenSet = true;
}

bool MachineProcess::MachineInfoHasBeenSet() const
{
    return m_machineInfoHasBeenSet;
}

string MachineProcess::GetMd5() const
{
    return m_md5;
}

void MachineProcess::SetMd5(const string& _md5)
{
    m_md5 = _md5;
    m_md5HasBeenSet = true;
}

bool MachineProcess::Md5HasBeenSet() const
{
    return m_md5HasBeenSet;
}

string MachineProcess::GetName() const
{
    return m_name;
}

void MachineProcess::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool MachineProcess::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string MachineProcess::GetPackageName() const
{
    return m_packageName;
}

void MachineProcess::SetPackageName(const string& _packageName)
{
    m_packageName = _packageName;
    m_packageNameHasBeenSet = true;
}

bool MachineProcess::PackageNameHasBeenSet() const
{
    return m_packageNameHasBeenSet;
}

string MachineProcess::GetParam() const
{
    return m_param;
}

void MachineProcess::SetParam(const string& _param)
{
    m_param = _param;
    m_paramHasBeenSet = true;
}

bool MachineProcess::ParamHasBeenSet() const
{
    return m_paramHasBeenSet;
}

string MachineProcess::GetParentProcessName() const
{
    return m_parentProcessName;
}

void MachineProcess::SetParentProcessName(const string& _parentProcessName)
{
    m_parentProcessName = _parentProcessName;
    m_parentProcessNameHasBeenSet = true;
}

bool MachineProcess::ParentProcessNameHasBeenSet() const
{
    return m_parentProcessNameHasBeenSet;
}

string MachineProcess::GetPath() const
{
    return m_path;
}

void MachineProcess::SetPath(const string& _path)
{
    m_path = _path;
    m_pathHasBeenSet = true;
}

bool MachineProcess::PathHasBeenSet() const
{
    return m_pathHasBeenSet;
}

string MachineProcess::GetPid() const
{
    return m_pid;
}

void MachineProcess::SetPid(const string& _pid)
{
    m_pid = _pid;
    m_pidHasBeenSet = true;
}

bool MachineProcess::PidHasBeenSet() const
{
    return m_pidHasBeenSet;
}

string MachineProcess::GetPpid() const
{
    return m_ppid;
}

void MachineProcess::SetPpid(const string& _ppid)
{
    m_ppid = _ppid;
    m_ppidHasBeenSet = true;
}

bool MachineProcess::PpidHasBeenSet() const
{
    return m_ppidHasBeenSet;
}

int64_t MachineProcess::GetStartTime() const
{
    return m_startTime;
}

void MachineProcess::SetStartTime(const int64_t& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool MachineProcess::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string MachineProcess::GetTty() const
{
    return m_tty;
}

void MachineProcess::SetTty(const string& _tty)
{
    m_tty = _tty;
    m_ttyHasBeenSet = true;
}

bool MachineProcess::TtyHasBeenSet() const
{
    return m_ttyHasBeenSet;
}

string MachineProcess::GetType() const
{
    return m_type;
}

void MachineProcess::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool MachineProcess::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

int64_t MachineProcess::GetUpdateTime() const
{
    return m_updateTime;
}

void MachineProcess::SetUpdateTime(const int64_t& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool MachineProcess::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

string MachineProcess::GetUser() const
{
    return m_user;
}

void MachineProcess::SetUser(const string& _user)
{
    m_user = _user;
    m_userHasBeenSet = true;
}

bool MachineProcess::UserHasBeenSet() const
{
    return m_userHasBeenSet;
}

string MachineProcess::GetVersion() const
{
    return m_version;
}

void MachineProcess::SetVersion(const string& _version)
{
    m_version = _version;
    m_versionHasBeenSet = true;
}

bool MachineProcess::VersionHasBeenSet() const
{
    return m_versionHasBeenSet;
}

