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

#include <tencentcloud/csip/v20221121/model/MachinePort.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

MachinePort::MachinePort() :
    m_bindIpHasBeenSet(false),
    m_firstTimeHasBeenSet(false),
    m_groupNameHasBeenSet(false),
    m_isNewHasBeenSet(false),
    m_machineInfoHasBeenSet(false),
    m_md5HasBeenSet(false),
    m_paramHasBeenSet(false),
    m_parentProcessNameHasBeenSet(false),
    m_pidHasBeenSet(false),
    m_portHasBeenSet(false),
    m_ppidHasBeenSet(false),
    m_processNameHasBeenSet(false),
    m_processPathHasBeenSet(false),
    m_processVersionHasBeenSet(false),
    m_protoHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_teletypeHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_userHasBeenSet(false)
{
}

CoreInternalOutcome MachinePort::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("BindIp") && !value["BindIp"].IsNull())
    {
        if (!value["BindIp"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.BindIp` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_bindIp = string(value["BindIp"].GetString());
        m_bindIpHasBeenSet = true;
    }

    if (value.HasMember("FirstTime") && !value["FirstTime"].IsNull())
    {
        if (!value["FirstTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.FirstTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_firstTime = value["FirstTime"].GetInt64();
        m_firstTimeHasBeenSet = true;
    }

    if (value.HasMember("GroupName") && !value["GroupName"].IsNull())
    {
        if (!value["GroupName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.GroupName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_groupName = string(value["GroupName"].GetString());
        m_groupNameHasBeenSet = true;
    }

    if (value.HasMember("IsNew") && !value["IsNew"].IsNull())
    {
        if (!value["IsNew"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.IsNew` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isNew = value["IsNew"].GetInt64();
        m_isNewHasBeenSet = true;
    }

    if (value.HasMember("MachineInfo") && !value["MachineInfo"].IsNull())
    {
        if (!value["MachineInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.MachineInfo` is not object type").SetRequestId(requestId));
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
            return CoreInternalOutcome(Core::Error("response `MachinePort.Md5` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_md5 = string(value["Md5"].GetString());
        m_md5HasBeenSet = true;
    }

    if (value.HasMember("Param") && !value["Param"].IsNull())
    {
        if (!value["Param"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.Param` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_param = string(value["Param"].GetString());
        m_paramHasBeenSet = true;
    }

    if (value.HasMember("ParentProcessName") && !value["ParentProcessName"].IsNull())
    {
        if (!value["ParentProcessName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.ParentProcessName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_parentProcessName = string(value["ParentProcessName"].GetString());
        m_parentProcessNameHasBeenSet = true;
    }

    if (value.HasMember("Pid") && !value["Pid"].IsNull())
    {
        if (!value["Pid"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.Pid` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_pid = string(value["Pid"].GetString());
        m_pidHasBeenSet = true;
    }

    if (value.HasMember("Port") && !value["Port"].IsNull())
    {
        if (!value["Port"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.Port` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_port = string(value["Port"].GetString());
        m_portHasBeenSet = true;
    }

    if (value.HasMember("Ppid") && !value["Ppid"].IsNull())
    {
        if (!value["Ppid"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.Ppid` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ppid = string(value["Ppid"].GetString());
        m_ppidHasBeenSet = true;
    }

    if (value.HasMember("ProcessName") && !value["ProcessName"].IsNull())
    {
        if (!value["ProcessName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.ProcessName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_processName = string(value["ProcessName"].GetString());
        m_processNameHasBeenSet = true;
    }

    if (value.HasMember("ProcessPath") && !value["ProcessPath"].IsNull())
    {
        if (!value["ProcessPath"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.ProcessPath` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_processPath = string(value["ProcessPath"].GetString());
        m_processPathHasBeenSet = true;
    }

    if (value.HasMember("ProcessVersion") && !value["ProcessVersion"].IsNull())
    {
        if (!value["ProcessVersion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.ProcessVersion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_processVersion = string(value["ProcessVersion"].GetString());
        m_processVersionHasBeenSet = true;
    }

    if (value.HasMember("Proto") && !value["Proto"].IsNull())
    {
        if (!value["Proto"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.Proto` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_proto = string(value["Proto"].GetString());
        m_protoHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.StartTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = value["StartTime"].GetInt64();
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("Teletype") && !value["Teletype"].IsNull())
    {
        if (!value["Teletype"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.Teletype` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_teletype = string(value["Teletype"].GetString());
        m_teletypeHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.UpdateTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = value["UpdateTime"].GetInt64();
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("User") && !value["User"].IsNull())
    {
        if (!value["User"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachinePort.User` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_user = string(value["User"].GetString());
        m_userHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MachinePort::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_bindIpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BindIp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_bindIp.c_str(), allocator).Move(), allocator);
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

    if (m_pidHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Pid";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_pid.c_str(), allocator).Move(), allocator);
    }

    if (m_portHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Port";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_port.c_str(), allocator).Move(), allocator);
    }

    if (m_ppidHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Ppid";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ppid.c_str(), allocator).Move(), allocator);
    }

    if (m_processNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProcessName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_processName.c_str(), allocator).Move(), allocator);
    }

    if (m_processPathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProcessPath";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_processPath.c_str(), allocator).Move(), allocator);
    }

    if (m_processVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProcessVersion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_processVersion.c_str(), allocator).Move(), allocator);
    }

    if (m_protoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Proto";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_proto.c_str(), allocator).Move(), allocator);
    }

    if (m_startTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_startTime, allocator);
    }

    if (m_teletypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Teletype";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_teletype.c_str(), allocator).Move(), allocator);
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

}


string MachinePort::GetBindIp() const
{
    return m_bindIp;
}

void MachinePort::SetBindIp(const string& _bindIp)
{
    m_bindIp = _bindIp;
    m_bindIpHasBeenSet = true;
}

bool MachinePort::BindIpHasBeenSet() const
{
    return m_bindIpHasBeenSet;
}

int64_t MachinePort::GetFirstTime() const
{
    return m_firstTime;
}

void MachinePort::SetFirstTime(const int64_t& _firstTime)
{
    m_firstTime = _firstTime;
    m_firstTimeHasBeenSet = true;
}

bool MachinePort::FirstTimeHasBeenSet() const
{
    return m_firstTimeHasBeenSet;
}

string MachinePort::GetGroupName() const
{
    return m_groupName;
}

void MachinePort::SetGroupName(const string& _groupName)
{
    m_groupName = _groupName;
    m_groupNameHasBeenSet = true;
}

bool MachinePort::GroupNameHasBeenSet() const
{
    return m_groupNameHasBeenSet;
}

int64_t MachinePort::GetIsNew() const
{
    return m_isNew;
}

void MachinePort::SetIsNew(const int64_t& _isNew)
{
    m_isNew = _isNew;
    m_isNewHasBeenSet = true;
}

bool MachinePort::IsNewHasBeenSet() const
{
    return m_isNewHasBeenSet;
}

MachineBaseInfo MachinePort::GetMachineInfo() const
{
    return m_machineInfo;
}

void MachinePort::SetMachineInfo(const MachineBaseInfo& _machineInfo)
{
    m_machineInfo = _machineInfo;
    m_machineInfoHasBeenSet = true;
}

bool MachinePort::MachineInfoHasBeenSet() const
{
    return m_machineInfoHasBeenSet;
}

string MachinePort::GetMd5() const
{
    return m_md5;
}

void MachinePort::SetMd5(const string& _md5)
{
    m_md5 = _md5;
    m_md5HasBeenSet = true;
}

bool MachinePort::Md5HasBeenSet() const
{
    return m_md5HasBeenSet;
}

string MachinePort::GetParam() const
{
    return m_param;
}

void MachinePort::SetParam(const string& _param)
{
    m_param = _param;
    m_paramHasBeenSet = true;
}

bool MachinePort::ParamHasBeenSet() const
{
    return m_paramHasBeenSet;
}

string MachinePort::GetParentProcessName() const
{
    return m_parentProcessName;
}

void MachinePort::SetParentProcessName(const string& _parentProcessName)
{
    m_parentProcessName = _parentProcessName;
    m_parentProcessNameHasBeenSet = true;
}

bool MachinePort::ParentProcessNameHasBeenSet() const
{
    return m_parentProcessNameHasBeenSet;
}

string MachinePort::GetPid() const
{
    return m_pid;
}

void MachinePort::SetPid(const string& _pid)
{
    m_pid = _pid;
    m_pidHasBeenSet = true;
}

bool MachinePort::PidHasBeenSet() const
{
    return m_pidHasBeenSet;
}

string MachinePort::GetPort() const
{
    return m_port;
}

void MachinePort::SetPort(const string& _port)
{
    m_port = _port;
    m_portHasBeenSet = true;
}

bool MachinePort::PortHasBeenSet() const
{
    return m_portHasBeenSet;
}

string MachinePort::GetPpid() const
{
    return m_ppid;
}

void MachinePort::SetPpid(const string& _ppid)
{
    m_ppid = _ppid;
    m_ppidHasBeenSet = true;
}

bool MachinePort::PpidHasBeenSet() const
{
    return m_ppidHasBeenSet;
}

string MachinePort::GetProcessName() const
{
    return m_processName;
}

void MachinePort::SetProcessName(const string& _processName)
{
    m_processName = _processName;
    m_processNameHasBeenSet = true;
}

bool MachinePort::ProcessNameHasBeenSet() const
{
    return m_processNameHasBeenSet;
}

string MachinePort::GetProcessPath() const
{
    return m_processPath;
}

void MachinePort::SetProcessPath(const string& _processPath)
{
    m_processPath = _processPath;
    m_processPathHasBeenSet = true;
}

bool MachinePort::ProcessPathHasBeenSet() const
{
    return m_processPathHasBeenSet;
}

string MachinePort::GetProcessVersion() const
{
    return m_processVersion;
}

void MachinePort::SetProcessVersion(const string& _processVersion)
{
    m_processVersion = _processVersion;
    m_processVersionHasBeenSet = true;
}

bool MachinePort::ProcessVersionHasBeenSet() const
{
    return m_processVersionHasBeenSet;
}

string MachinePort::GetProto() const
{
    return m_proto;
}

void MachinePort::SetProto(const string& _proto)
{
    m_proto = _proto;
    m_protoHasBeenSet = true;
}

bool MachinePort::ProtoHasBeenSet() const
{
    return m_protoHasBeenSet;
}

int64_t MachinePort::GetStartTime() const
{
    return m_startTime;
}

void MachinePort::SetStartTime(const int64_t& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool MachinePort::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string MachinePort::GetTeletype() const
{
    return m_teletype;
}

void MachinePort::SetTeletype(const string& _teletype)
{
    m_teletype = _teletype;
    m_teletypeHasBeenSet = true;
}

bool MachinePort::TeletypeHasBeenSet() const
{
    return m_teletypeHasBeenSet;
}

int64_t MachinePort::GetUpdateTime() const
{
    return m_updateTime;
}

void MachinePort::SetUpdateTime(const int64_t& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool MachinePort::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

string MachinePort::GetUser() const
{
    return m_user;
}

void MachinePort::SetUser(const string& _user)
{
    m_user = _user;
    m_userHasBeenSet = true;
}

bool MachinePort::UserHasBeenSet() const
{
    return m_userHasBeenSet;
}

