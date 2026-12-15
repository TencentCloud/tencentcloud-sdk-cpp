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

#include <tencentcloud/dbbrain/v20210527/model/PostgresProcessItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dbbrain::V20210527::Model;
using namespace std;

PostgresProcessItem::PostgresProcessItem() :
    m_pIDHasBeenSet(false),
    m_hostHasBeenSet(false),
    m_clientPortHasBeenSet(false),
    m_dBHasBeenSet(false),
    m_userHasBeenSet(false),
    m_infoHasBeenSet(false),
    m_appNameHasBeenSet(false),
    m_statementStartHasBeenSet(false),
    m_stateHasBeenSet(false),
    m_sqlIdHasBeenSet(false),
    m_timeSecHasBeenSet(false)
{
}

CoreInternalOutcome PostgresProcessItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("PID") && !value["PID"].IsNull())
    {
        if (!value["PID"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PostgresProcessItem.PID` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_pID = string(value["PID"].GetString());
        m_pIDHasBeenSet = true;
    }

    if (value.HasMember("Host") && !value["Host"].IsNull())
    {
        if (!value["Host"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PostgresProcessItem.Host` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_host = string(value["Host"].GetString());
        m_hostHasBeenSet = true;
    }

    if (value.HasMember("ClientPort") && !value["ClientPort"].IsNull())
    {
        if (!value["ClientPort"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PostgresProcessItem.ClientPort` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_clientPort = string(value["ClientPort"].GetString());
        m_clientPortHasBeenSet = true;
    }

    if (value.HasMember("DB") && !value["DB"].IsNull())
    {
        if (!value["DB"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PostgresProcessItem.DB` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dB = string(value["DB"].GetString());
        m_dBHasBeenSet = true;
    }

    if (value.HasMember("User") && !value["User"].IsNull())
    {
        if (!value["User"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PostgresProcessItem.User` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_user = string(value["User"].GetString());
        m_userHasBeenSet = true;
    }

    if (value.HasMember("Info") && !value["Info"].IsNull())
    {
        if (!value["Info"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PostgresProcessItem.Info` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_info = string(value["Info"].GetString());
        m_infoHasBeenSet = true;
    }

    if (value.HasMember("AppName") && !value["AppName"].IsNull())
    {
        if (!value["AppName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PostgresProcessItem.AppName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_appName = string(value["AppName"].GetString());
        m_appNameHasBeenSet = true;
    }

    if (value.HasMember("StatementStart") && !value["StatementStart"].IsNull())
    {
        if (!value["StatementStart"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PostgresProcessItem.StatementStart` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_statementStart = string(value["StatementStart"].GetString());
        m_statementStartHasBeenSet = true;
    }

    if (value.HasMember("State") && !value["State"].IsNull())
    {
        if (!value["State"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PostgresProcessItem.State` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_state = string(value["State"].GetString());
        m_stateHasBeenSet = true;
    }

    if (value.HasMember("SqlId") && !value["SqlId"].IsNull())
    {
        if (!value["SqlId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PostgresProcessItem.SqlId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sqlId = string(value["SqlId"].GetString());
        m_sqlIdHasBeenSet = true;
    }

    if (value.HasMember("TimeSec") && !value["TimeSec"].IsNull())
    {
        if (!value["TimeSec"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PostgresProcessItem.TimeSec` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_timeSec = string(value["TimeSec"].GetString());
        m_timeSecHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PostgresProcessItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_pIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_pID.c_str(), allocator).Move(), allocator);
    }

    if (m_hostHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Host";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_host.c_str(), allocator).Move(), allocator);
    }

    if (m_clientPortHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClientPort";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_clientPort.c_str(), allocator).Move(), allocator);
    }

    if (m_dBHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DB";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dB.c_str(), allocator).Move(), allocator);
    }

    if (m_userHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "User";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_user.c_str(), allocator).Move(), allocator);
    }

    if (m_infoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Info";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_info.c_str(), allocator).Move(), allocator);
    }

    if (m_appNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AppName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_appName.c_str(), allocator).Move(), allocator);
    }

    if (m_statementStartHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StatementStart";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_statementStart.c_str(), allocator).Move(), allocator);
    }

    if (m_stateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "State";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_state.c_str(), allocator).Move(), allocator);
    }

    if (m_sqlIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SqlId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sqlId.c_str(), allocator).Move(), allocator);
    }

    if (m_timeSecHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeSec";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_timeSec.c_str(), allocator).Move(), allocator);
    }

}


string PostgresProcessItem::GetPID() const
{
    return m_pID;
}

void PostgresProcessItem::SetPID(const string& _pID)
{
    m_pID = _pID;
    m_pIDHasBeenSet = true;
}

bool PostgresProcessItem::PIDHasBeenSet() const
{
    return m_pIDHasBeenSet;
}

string PostgresProcessItem::GetHost() const
{
    return m_host;
}

void PostgresProcessItem::SetHost(const string& _host)
{
    m_host = _host;
    m_hostHasBeenSet = true;
}

bool PostgresProcessItem::HostHasBeenSet() const
{
    return m_hostHasBeenSet;
}

string PostgresProcessItem::GetClientPort() const
{
    return m_clientPort;
}

void PostgresProcessItem::SetClientPort(const string& _clientPort)
{
    m_clientPort = _clientPort;
    m_clientPortHasBeenSet = true;
}

bool PostgresProcessItem::ClientPortHasBeenSet() const
{
    return m_clientPortHasBeenSet;
}

string PostgresProcessItem::GetDB() const
{
    return m_dB;
}

void PostgresProcessItem::SetDB(const string& _dB)
{
    m_dB = _dB;
    m_dBHasBeenSet = true;
}

bool PostgresProcessItem::DBHasBeenSet() const
{
    return m_dBHasBeenSet;
}

string PostgresProcessItem::GetUser() const
{
    return m_user;
}

void PostgresProcessItem::SetUser(const string& _user)
{
    m_user = _user;
    m_userHasBeenSet = true;
}

bool PostgresProcessItem::UserHasBeenSet() const
{
    return m_userHasBeenSet;
}

string PostgresProcessItem::GetInfo() const
{
    return m_info;
}

void PostgresProcessItem::SetInfo(const string& _info)
{
    m_info = _info;
    m_infoHasBeenSet = true;
}

bool PostgresProcessItem::InfoHasBeenSet() const
{
    return m_infoHasBeenSet;
}

string PostgresProcessItem::GetAppName() const
{
    return m_appName;
}

void PostgresProcessItem::SetAppName(const string& _appName)
{
    m_appName = _appName;
    m_appNameHasBeenSet = true;
}

bool PostgresProcessItem::AppNameHasBeenSet() const
{
    return m_appNameHasBeenSet;
}

string PostgresProcessItem::GetStatementStart() const
{
    return m_statementStart;
}

void PostgresProcessItem::SetStatementStart(const string& _statementStart)
{
    m_statementStart = _statementStart;
    m_statementStartHasBeenSet = true;
}

bool PostgresProcessItem::StatementStartHasBeenSet() const
{
    return m_statementStartHasBeenSet;
}

string PostgresProcessItem::GetState() const
{
    return m_state;
}

void PostgresProcessItem::SetState(const string& _state)
{
    m_state = _state;
    m_stateHasBeenSet = true;
}

bool PostgresProcessItem::StateHasBeenSet() const
{
    return m_stateHasBeenSet;
}

string PostgresProcessItem::GetSqlId() const
{
    return m_sqlId;
}

void PostgresProcessItem::SetSqlId(const string& _sqlId)
{
    m_sqlId = _sqlId;
    m_sqlIdHasBeenSet = true;
}

bool PostgresProcessItem::SqlIdHasBeenSet() const
{
    return m_sqlIdHasBeenSet;
}

string PostgresProcessItem::GetTimeSec() const
{
    return m_timeSec;
}

void PostgresProcessItem::SetTimeSec(const string& _timeSec)
{
    m_timeSec = _timeSec;
    m_timeSecHasBeenSet = true;
}

bool PostgresProcessItem::TimeSecHasBeenSet() const
{
    return m_timeSecHasBeenSet;
}

