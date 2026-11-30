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

#include <tencentcloud/csip/v20221121/model/MachineUser.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

MachineUser::MachineUser() :
    m_firstTimeHasBeenSet(false),
    m_gidHasBeenSet(false),
    m_homePathHasBeenSet(false),
    m_isDomainHasBeenSet(false),
    m_isNewHasBeenSet(false),
    m_isRootHasBeenSet(false),
    m_isSshLoginHasBeenSet(false),
    m_isSudoHasBeenSet(false),
    m_lastLoginTimeHasBeenSet(false),
    m_loginTypeHasBeenSet(false),
    m_machineInfoHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_passwordChangeTimeHasBeenSet(false),
    m_passwordDueTimeHasBeenSet(false),
    m_passwordLockDaysHasBeenSet(false),
    m_passwordStatusHasBeenSet(false),
    m_shellHasBeenSet(false),
    m_shellLoginStatusHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_uidHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_userTypeHasBeenSet(false)
{
}

CoreInternalOutcome MachineUser::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("FirstTime") && !value["FirstTime"].IsNull())
    {
        if (!value["FirstTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.FirstTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_firstTime = value["FirstTime"].GetInt64();
        m_firstTimeHasBeenSet = true;
    }

    if (value.HasMember("Gid") && !value["Gid"].IsNull())
    {
        if (!value["Gid"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.Gid` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_gid = string(value["Gid"].GetString());
        m_gidHasBeenSet = true;
    }

    if (value.HasMember("HomePath") && !value["HomePath"].IsNull())
    {
        if (!value["HomePath"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.HomePath` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_homePath = string(value["HomePath"].GetString());
        m_homePathHasBeenSet = true;
    }

    if (value.HasMember("IsDomain") && !value["IsDomain"].IsNull())
    {
        if (!value["IsDomain"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.IsDomain` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isDomain = value["IsDomain"].GetInt64();
        m_isDomainHasBeenSet = true;
    }

    if (value.HasMember("IsNew") && !value["IsNew"].IsNull())
    {
        if (!value["IsNew"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.IsNew` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isNew = value["IsNew"].GetInt64();
        m_isNewHasBeenSet = true;
    }

    if (value.HasMember("IsRoot") && !value["IsRoot"].IsNull())
    {
        if (!value["IsRoot"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.IsRoot` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isRoot = value["IsRoot"].GetInt64();
        m_isRootHasBeenSet = true;
    }

    if (value.HasMember("IsSshLogin") && !value["IsSshLogin"].IsNull())
    {
        if (!value["IsSshLogin"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.IsSshLogin` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isSshLogin = value["IsSshLogin"].GetInt64();
        m_isSshLoginHasBeenSet = true;
    }

    if (value.HasMember("IsSudo") && !value["IsSudo"].IsNull())
    {
        if (!value["IsSudo"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.IsSudo` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isSudo = value["IsSudo"].GetInt64();
        m_isSudoHasBeenSet = true;
    }

    if (value.HasMember("LastLoginTime") && !value["LastLoginTime"].IsNull())
    {
        if (!value["LastLoginTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.LastLoginTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_lastLoginTime = value["LastLoginTime"].GetInt64();
        m_lastLoginTimeHasBeenSet = true;
    }

    if (value.HasMember("LoginType") && !value["LoginType"].IsNull())
    {
        if (!value["LoginType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.LoginType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_loginType = string(value["LoginType"].GetString());
        m_loginTypeHasBeenSet = true;
    }

    if (value.HasMember("MachineInfo") && !value["MachineInfo"].IsNull())
    {
        if (!value["MachineInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.MachineInfo` is not object type").SetRequestId(requestId));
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
            return CoreInternalOutcome(Core::Error("response `MachineUser.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("PasswordChangeTime") && !value["PasswordChangeTime"].IsNull())
    {
        if (!value["PasswordChangeTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.PasswordChangeTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_passwordChangeTime = string(value["PasswordChangeTime"].GetString());
        m_passwordChangeTimeHasBeenSet = true;
    }

    if (value.HasMember("PasswordDueTime") && !value["PasswordDueTime"].IsNull())
    {
        if (!value["PasswordDueTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.PasswordDueTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_passwordDueTime = string(value["PasswordDueTime"].GetString());
        m_passwordDueTimeHasBeenSet = true;
    }

    if (value.HasMember("PasswordLockDays") && !value["PasswordLockDays"].IsNull())
    {
        if (!value["PasswordLockDays"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.PasswordLockDays` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_passwordLockDays = value["PasswordLockDays"].GetInt64();
        m_passwordLockDaysHasBeenSet = true;
    }

    if (value.HasMember("PasswordStatus") && !value["PasswordStatus"].IsNull())
    {
        if (!value["PasswordStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.PasswordStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_passwordStatus = value["PasswordStatus"].GetInt64();
        m_passwordStatusHasBeenSet = true;
    }

    if (value.HasMember("Shell") && !value["Shell"].IsNull())
    {
        if (!value["Shell"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.Shell` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_shell = string(value["Shell"].GetString());
        m_shellHasBeenSet = true;
    }

    if (value.HasMember("ShellLoginStatus") && !value["ShellLoginStatus"].IsNull())
    {
        if (!value["ShellLoginStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.ShellLoginStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_shellLoginStatus = value["ShellLoginStatus"].GetInt64();
        m_shellLoginStatusHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("Uid") && !value["Uid"].IsNull())
    {
        if (!value["Uid"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.Uid` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uid = string(value["Uid"].GetString());
        m_uidHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.UpdateTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = value["UpdateTime"].GetInt64();
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("UserType") && !value["UserType"].IsNull())
    {
        if (!value["UserType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineUser.UserType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_userType = value["UserType"].GetInt64();
        m_userTypeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MachineUser::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_firstTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FirstTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_firstTime, allocator);
    }

    if (m_gidHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Gid";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_gid.c_str(), allocator).Move(), allocator);
    }

    if (m_homePathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HomePath";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_homePath.c_str(), allocator).Move(), allocator);
    }

    if (m_isDomainHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsDomain";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isDomain, allocator);
    }

    if (m_isNewHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsNew";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isNew, allocator);
    }

    if (m_isRootHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsRoot";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isRoot, allocator);
    }

    if (m_isSshLoginHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsSshLogin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isSshLogin, allocator);
    }

    if (m_isSudoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsSudo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isSudo, allocator);
    }

    if (m_lastLoginTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LastLoginTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_lastLoginTime, allocator);
    }

    if (m_loginTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LoginType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_loginType.c_str(), allocator).Move(), allocator);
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

    if (m_passwordChangeTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PasswordChangeTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_passwordChangeTime.c_str(), allocator).Move(), allocator);
    }

    if (m_passwordDueTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PasswordDueTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_passwordDueTime.c_str(), allocator).Move(), allocator);
    }

    if (m_passwordLockDaysHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PasswordLockDays";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_passwordLockDays, allocator);
    }

    if (m_passwordStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PasswordStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_passwordStatus, allocator);
    }

    if (m_shellHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Shell";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_shell.c_str(), allocator).Move(), allocator);
    }

    if (m_shellLoginStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ShellLoginStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_shellLoginStatus, allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_uidHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Uid";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_uid.c_str(), allocator).Move(), allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_updateTime, allocator);
    }

    if (m_userTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_userType, allocator);
    }

}


int64_t MachineUser::GetFirstTime() const
{
    return m_firstTime;
}

void MachineUser::SetFirstTime(const int64_t& _firstTime)
{
    m_firstTime = _firstTime;
    m_firstTimeHasBeenSet = true;
}

bool MachineUser::FirstTimeHasBeenSet() const
{
    return m_firstTimeHasBeenSet;
}

string MachineUser::GetGid() const
{
    return m_gid;
}

void MachineUser::SetGid(const string& _gid)
{
    m_gid = _gid;
    m_gidHasBeenSet = true;
}

bool MachineUser::GidHasBeenSet() const
{
    return m_gidHasBeenSet;
}

string MachineUser::GetHomePath() const
{
    return m_homePath;
}

void MachineUser::SetHomePath(const string& _homePath)
{
    m_homePath = _homePath;
    m_homePathHasBeenSet = true;
}

bool MachineUser::HomePathHasBeenSet() const
{
    return m_homePathHasBeenSet;
}

int64_t MachineUser::GetIsDomain() const
{
    return m_isDomain;
}

void MachineUser::SetIsDomain(const int64_t& _isDomain)
{
    m_isDomain = _isDomain;
    m_isDomainHasBeenSet = true;
}

bool MachineUser::IsDomainHasBeenSet() const
{
    return m_isDomainHasBeenSet;
}

int64_t MachineUser::GetIsNew() const
{
    return m_isNew;
}

void MachineUser::SetIsNew(const int64_t& _isNew)
{
    m_isNew = _isNew;
    m_isNewHasBeenSet = true;
}

bool MachineUser::IsNewHasBeenSet() const
{
    return m_isNewHasBeenSet;
}

int64_t MachineUser::GetIsRoot() const
{
    return m_isRoot;
}

void MachineUser::SetIsRoot(const int64_t& _isRoot)
{
    m_isRoot = _isRoot;
    m_isRootHasBeenSet = true;
}

bool MachineUser::IsRootHasBeenSet() const
{
    return m_isRootHasBeenSet;
}

int64_t MachineUser::GetIsSshLogin() const
{
    return m_isSshLogin;
}

void MachineUser::SetIsSshLogin(const int64_t& _isSshLogin)
{
    m_isSshLogin = _isSshLogin;
    m_isSshLoginHasBeenSet = true;
}

bool MachineUser::IsSshLoginHasBeenSet() const
{
    return m_isSshLoginHasBeenSet;
}

int64_t MachineUser::GetIsSudo() const
{
    return m_isSudo;
}

void MachineUser::SetIsSudo(const int64_t& _isSudo)
{
    m_isSudo = _isSudo;
    m_isSudoHasBeenSet = true;
}

bool MachineUser::IsSudoHasBeenSet() const
{
    return m_isSudoHasBeenSet;
}

int64_t MachineUser::GetLastLoginTime() const
{
    return m_lastLoginTime;
}

void MachineUser::SetLastLoginTime(const int64_t& _lastLoginTime)
{
    m_lastLoginTime = _lastLoginTime;
    m_lastLoginTimeHasBeenSet = true;
}

bool MachineUser::LastLoginTimeHasBeenSet() const
{
    return m_lastLoginTimeHasBeenSet;
}

string MachineUser::GetLoginType() const
{
    return m_loginType;
}

void MachineUser::SetLoginType(const string& _loginType)
{
    m_loginType = _loginType;
    m_loginTypeHasBeenSet = true;
}

bool MachineUser::LoginTypeHasBeenSet() const
{
    return m_loginTypeHasBeenSet;
}

MachineBaseInfo MachineUser::GetMachineInfo() const
{
    return m_machineInfo;
}

void MachineUser::SetMachineInfo(const MachineBaseInfo& _machineInfo)
{
    m_machineInfo = _machineInfo;
    m_machineInfoHasBeenSet = true;
}

bool MachineUser::MachineInfoHasBeenSet() const
{
    return m_machineInfoHasBeenSet;
}

string MachineUser::GetName() const
{
    return m_name;
}

void MachineUser::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool MachineUser::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string MachineUser::GetPasswordChangeTime() const
{
    return m_passwordChangeTime;
}

void MachineUser::SetPasswordChangeTime(const string& _passwordChangeTime)
{
    m_passwordChangeTime = _passwordChangeTime;
    m_passwordChangeTimeHasBeenSet = true;
}

bool MachineUser::PasswordChangeTimeHasBeenSet() const
{
    return m_passwordChangeTimeHasBeenSet;
}

string MachineUser::GetPasswordDueTime() const
{
    return m_passwordDueTime;
}

void MachineUser::SetPasswordDueTime(const string& _passwordDueTime)
{
    m_passwordDueTime = _passwordDueTime;
    m_passwordDueTimeHasBeenSet = true;
}

bool MachineUser::PasswordDueTimeHasBeenSet() const
{
    return m_passwordDueTimeHasBeenSet;
}

int64_t MachineUser::GetPasswordLockDays() const
{
    return m_passwordLockDays;
}

void MachineUser::SetPasswordLockDays(const int64_t& _passwordLockDays)
{
    m_passwordLockDays = _passwordLockDays;
    m_passwordLockDaysHasBeenSet = true;
}

bool MachineUser::PasswordLockDaysHasBeenSet() const
{
    return m_passwordLockDaysHasBeenSet;
}

int64_t MachineUser::GetPasswordStatus() const
{
    return m_passwordStatus;
}

void MachineUser::SetPasswordStatus(const int64_t& _passwordStatus)
{
    m_passwordStatus = _passwordStatus;
    m_passwordStatusHasBeenSet = true;
}

bool MachineUser::PasswordStatusHasBeenSet() const
{
    return m_passwordStatusHasBeenSet;
}

string MachineUser::GetShell() const
{
    return m_shell;
}

void MachineUser::SetShell(const string& _shell)
{
    m_shell = _shell;
    m_shellHasBeenSet = true;
}

bool MachineUser::ShellHasBeenSet() const
{
    return m_shellHasBeenSet;
}

int64_t MachineUser::GetShellLoginStatus() const
{
    return m_shellLoginStatus;
}

void MachineUser::SetShellLoginStatus(const int64_t& _shellLoginStatus)
{
    m_shellLoginStatus = _shellLoginStatus;
    m_shellLoginStatusHasBeenSet = true;
}

bool MachineUser::ShellLoginStatusHasBeenSet() const
{
    return m_shellLoginStatusHasBeenSet;
}

string MachineUser::GetStatus() const
{
    return m_status;
}

void MachineUser::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool MachineUser::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string MachineUser::GetUid() const
{
    return m_uid;
}

void MachineUser::SetUid(const string& _uid)
{
    m_uid = _uid;
    m_uidHasBeenSet = true;
}

bool MachineUser::UidHasBeenSet() const
{
    return m_uidHasBeenSet;
}

int64_t MachineUser::GetUpdateTime() const
{
    return m_updateTime;
}

void MachineUser::SetUpdateTime(const int64_t& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool MachineUser::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

int64_t MachineUser::GetUserType() const
{
    return m_userType;
}

void MachineUser::SetUserType(const int64_t& _userType)
{
    m_userType = _userType;
    m_userTypeHasBeenSet = true;
}

bool MachineUser::UserTypeHasBeenSet() const
{
    return m_userTypeHasBeenSet;
}

