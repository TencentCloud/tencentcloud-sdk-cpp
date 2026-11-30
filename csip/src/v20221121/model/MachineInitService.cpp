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

#include <tencentcloud/csip/v20221121/model/MachineInitService.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

MachineInitService::MachineInitService() :
    m_firstTimeHasBeenSet(false),
    m_isAutoRunHasBeenSet(false),
    m_isNewHasBeenSet(false),
    m_machineInfoHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_pathHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_userHasBeenSet(false)
{
}

CoreInternalOutcome MachineInitService::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("FirstTime") && !value["FirstTime"].IsNull())
    {
        if (!value["FirstTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineInitService.FirstTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_firstTime = value["FirstTime"].GetInt64();
        m_firstTimeHasBeenSet = true;
    }

    if (value.HasMember("IsAutoRun") && !value["IsAutoRun"].IsNull())
    {
        if (!value["IsAutoRun"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineInitService.IsAutoRun` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isAutoRun = value["IsAutoRun"].GetInt64();
        m_isAutoRunHasBeenSet = true;
    }

    if (value.HasMember("IsNew") && !value["IsNew"].IsNull())
    {
        if (!value["IsNew"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineInitService.IsNew` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isNew = value["IsNew"].GetInt64();
        m_isNewHasBeenSet = true;
    }

    if (value.HasMember("MachineInfo") && !value["MachineInfo"].IsNull())
    {
        if (!value["MachineInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MachineInitService.MachineInfo` is not object type").SetRequestId(requestId));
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
            return CoreInternalOutcome(Core::Error("response `MachineInitService.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Path") && !value["Path"].IsNull())
    {
        if (!value["Path"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineInitService.Path` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_path = string(value["Path"].GetString());
        m_pathHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineInitService.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineInitService.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MachineInitService.UpdateTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = value["UpdateTime"].GetInt64();
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("User") && !value["User"].IsNull())
    {
        if (!value["User"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MachineInitService.User` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_user = string(value["User"].GetString());
        m_userHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MachineInitService::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_firstTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FirstTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_firstTime, allocator);
    }

    if (m_isAutoRunHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsAutoRun";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isAutoRun, allocator);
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

    if (m_pathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Path";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_path.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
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

}


int64_t MachineInitService::GetFirstTime() const
{
    return m_firstTime;
}

void MachineInitService::SetFirstTime(const int64_t& _firstTime)
{
    m_firstTime = _firstTime;
    m_firstTimeHasBeenSet = true;
}

bool MachineInitService::FirstTimeHasBeenSet() const
{
    return m_firstTimeHasBeenSet;
}

int64_t MachineInitService::GetIsAutoRun() const
{
    return m_isAutoRun;
}

void MachineInitService::SetIsAutoRun(const int64_t& _isAutoRun)
{
    m_isAutoRun = _isAutoRun;
    m_isAutoRunHasBeenSet = true;
}

bool MachineInitService::IsAutoRunHasBeenSet() const
{
    return m_isAutoRunHasBeenSet;
}

int64_t MachineInitService::GetIsNew() const
{
    return m_isNew;
}

void MachineInitService::SetIsNew(const int64_t& _isNew)
{
    m_isNew = _isNew;
    m_isNewHasBeenSet = true;
}

bool MachineInitService::IsNewHasBeenSet() const
{
    return m_isNewHasBeenSet;
}

MachineBaseInfo MachineInitService::GetMachineInfo() const
{
    return m_machineInfo;
}

void MachineInitService::SetMachineInfo(const MachineBaseInfo& _machineInfo)
{
    m_machineInfo = _machineInfo;
    m_machineInfoHasBeenSet = true;
}

bool MachineInitService::MachineInfoHasBeenSet() const
{
    return m_machineInfoHasBeenSet;
}

string MachineInitService::GetName() const
{
    return m_name;
}

void MachineInitService::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool MachineInitService::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string MachineInitService::GetPath() const
{
    return m_path;
}

void MachineInitService::SetPath(const string& _path)
{
    m_path = _path;
    m_pathHasBeenSet = true;
}

bool MachineInitService::PathHasBeenSet() const
{
    return m_pathHasBeenSet;
}

string MachineInitService::GetStatus() const
{
    return m_status;
}

void MachineInitService::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool MachineInitService::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string MachineInitService::GetType() const
{
    return m_type;
}

void MachineInitService::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool MachineInitService::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

int64_t MachineInitService::GetUpdateTime() const
{
    return m_updateTime;
}

void MachineInitService::SetUpdateTime(const int64_t& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool MachineInitService::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

string MachineInitService::GetUser() const
{
    return m_user;
}

void MachineInitService::SetUser(const string& _user)
{
    m_user = _user;
    m_userHasBeenSet = true;
}

bool MachineInitService::UserHasBeenSet() const
{
    return m_userHasBeenSet;
}

