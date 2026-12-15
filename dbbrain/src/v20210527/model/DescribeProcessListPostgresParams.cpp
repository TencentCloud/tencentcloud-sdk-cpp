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

#include <tencentcloud/dbbrain/v20210527/model/DescribeProcessListPostgresParams.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dbbrain::V20210527::Model;
using namespace std;

DescribeProcessListPostgresParams::DescribeProcessListPostgresParams() :
    m_stateHasBeenSet(false),
    m_pidHasBeenSet(false),
    m_hostHasBeenSet(false),
    m_dbNameHasBeenSet(false),
    m_userNameHasBeenSet(false),
    m_infoHasBeenSet(false),
    m_appNameHasBeenSet(false),
    m_statementStartHasBeenSet(false)
{
}

CoreInternalOutcome DescribeProcessListPostgresParams::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("State") && !value["State"].IsNull())
    {
        if (!value["State"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListPostgresParams.State` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_state = string(value["State"].GetString());
        m_stateHasBeenSet = true;
    }

    if (value.HasMember("Pid") && !value["Pid"].IsNull())
    {
        if (!value["Pid"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListPostgresParams.Pid` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_pid = value["Pid"].GetInt64();
        m_pidHasBeenSet = true;
    }

    if (value.HasMember("Host") && !value["Host"].IsNull())
    {
        if (!value["Host"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListPostgresParams.Host` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_host = string(value["Host"].GetString());
        m_hostHasBeenSet = true;
    }

    if (value.HasMember("DbName") && !value["DbName"].IsNull())
    {
        if (!value["DbName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListPostgresParams.DbName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dbName = string(value["DbName"].GetString());
        m_dbNameHasBeenSet = true;
    }

    if (value.HasMember("UserName") && !value["UserName"].IsNull())
    {
        if (!value["UserName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListPostgresParams.UserName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_userName = string(value["UserName"].GetString());
        m_userNameHasBeenSet = true;
    }

    if (value.HasMember("Info") && !value["Info"].IsNull())
    {
        if (!value["Info"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListPostgresParams.Info` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_info = string(value["Info"].GetString());
        m_infoHasBeenSet = true;
    }

    if (value.HasMember("AppName") && !value["AppName"].IsNull())
    {
        if (!value["AppName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListPostgresParams.AppName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_appName = string(value["AppName"].GetString());
        m_appNameHasBeenSet = true;
    }

    if (value.HasMember("StatementStart") && !value["StatementStart"].IsNull())
    {
        if (!value["StatementStart"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListPostgresParams.StatementStart` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_statementStart = string(value["StatementStart"].GetString());
        m_statementStartHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DescribeProcessListPostgresParams::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_stateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "State";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_state.c_str(), allocator).Move(), allocator);
    }

    if (m_pidHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Pid";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_pid, allocator);
    }

    if (m_hostHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Host";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_host.c_str(), allocator).Move(), allocator);
    }

    if (m_dbNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DbName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dbName.c_str(), allocator).Move(), allocator);
    }

    if (m_userNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_userName.c_str(), allocator).Move(), allocator);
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

}


string DescribeProcessListPostgresParams::GetState() const
{
    return m_state;
}

void DescribeProcessListPostgresParams::SetState(const string& _state)
{
    m_state = _state;
    m_stateHasBeenSet = true;
}

bool DescribeProcessListPostgresParams::StateHasBeenSet() const
{
    return m_stateHasBeenSet;
}

int64_t DescribeProcessListPostgresParams::GetPid() const
{
    return m_pid;
}

void DescribeProcessListPostgresParams::SetPid(const int64_t& _pid)
{
    m_pid = _pid;
    m_pidHasBeenSet = true;
}

bool DescribeProcessListPostgresParams::PidHasBeenSet() const
{
    return m_pidHasBeenSet;
}

string DescribeProcessListPostgresParams::GetHost() const
{
    return m_host;
}

void DescribeProcessListPostgresParams::SetHost(const string& _host)
{
    m_host = _host;
    m_hostHasBeenSet = true;
}

bool DescribeProcessListPostgresParams::HostHasBeenSet() const
{
    return m_hostHasBeenSet;
}

string DescribeProcessListPostgresParams::GetDbName() const
{
    return m_dbName;
}

void DescribeProcessListPostgresParams::SetDbName(const string& _dbName)
{
    m_dbName = _dbName;
    m_dbNameHasBeenSet = true;
}

bool DescribeProcessListPostgresParams::DbNameHasBeenSet() const
{
    return m_dbNameHasBeenSet;
}

string DescribeProcessListPostgresParams::GetUserName() const
{
    return m_userName;
}

void DescribeProcessListPostgresParams::SetUserName(const string& _userName)
{
    m_userName = _userName;
    m_userNameHasBeenSet = true;
}

bool DescribeProcessListPostgresParams::UserNameHasBeenSet() const
{
    return m_userNameHasBeenSet;
}

string DescribeProcessListPostgresParams::GetInfo() const
{
    return m_info;
}

void DescribeProcessListPostgresParams::SetInfo(const string& _info)
{
    m_info = _info;
    m_infoHasBeenSet = true;
}

bool DescribeProcessListPostgresParams::InfoHasBeenSet() const
{
    return m_infoHasBeenSet;
}

string DescribeProcessListPostgresParams::GetAppName() const
{
    return m_appName;
}

void DescribeProcessListPostgresParams::SetAppName(const string& _appName)
{
    m_appName = _appName;
    m_appNameHasBeenSet = true;
}

bool DescribeProcessListPostgresParams::AppNameHasBeenSet() const
{
    return m_appNameHasBeenSet;
}

string DescribeProcessListPostgresParams::GetStatementStart() const
{
    return m_statementStart;
}

void DescribeProcessListPostgresParams::SetStatementStart(const string& _statementStart)
{
    m_statementStart = _statementStart;
    m_statementStartHasBeenSet = true;
}

bool DescribeProcessListPostgresParams::StatementStartHasBeenSet() const
{
    return m_statementStartHasBeenSet;
}

