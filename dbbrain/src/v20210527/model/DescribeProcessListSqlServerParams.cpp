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

#include <tencentcloud/dbbrain/v20210527/model/DescribeProcessListSqlServerParams.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dbbrain::V20210527::Model;
using namespace std;

DescribeProcessListSqlServerParams::DescribeProcessListSqlServerParams() :
    m_sessionIdHasBeenSet(false),
    m_hostNameHasBeenSet(false),
    m_loginNameHasBeenSet(false),
    m_dbNameHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_commandHasBeenSet(false),
    m_sqlTextHasBeenSet(false),
    m_timeHasBeenSet(false)
{
}

CoreInternalOutcome DescribeProcessListSqlServerParams::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("SessionId") && !value["SessionId"].IsNull())
    {
        if (!value["SessionId"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListSqlServerParams.SessionId` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_sessionId = value["SessionId"].GetInt64();
        m_sessionIdHasBeenSet = true;
    }

    if (value.HasMember("HostName") && !value["HostName"].IsNull())
    {
        if (!value["HostName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListSqlServerParams.HostName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_hostName = string(value["HostName"].GetString());
        m_hostNameHasBeenSet = true;
    }

    if (value.HasMember("LoginName") && !value["LoginName"].IsNull())
    {
        if (!value["LoginName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListSqlServerParams.LoginName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_loginName = string(value["LoginName"].GetString());
        m_loginNameHasBeenSet = true;
    }

    if (value.HasMember("DbName") && !value["DbName"].IsNull())
    {
        if (!value["DbName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListSqlServerParams.DbName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dbName = string(value["DbName"].GetString());
        m_dbNameHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListSqlServerParams.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("Command") && !value["Command"].IsNull())
    {
        if (!value["Command"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListSqlServerParams.Command` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_command = string(value["Command"].GetString());
        m_commandHasBeenSet = true;
    }

    if (value.HasMember("SqlText") && !value["SqlText"].IsNull())
    {
        if (!value["SqlText"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListSqlServerParams.SqlText` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sqlText = string(value["SqlText"].GetString());
        m_sqlTextHasBeenSet = true;
    }

    if (value.HasMember("Time") && !value["Time"].IsNull())
    {
        if (!value["Time"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListSqlServerParams.Time` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_time = value["Time"].GetInt64();
        m_timeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DescribeProcessListSqlServerParams::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_sessionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SessionId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_sessionId, allocator);
    }

    if (m_hostNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HostName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_hostName.c_str(), allocator).Move(), allocator);
    }

    if (m_loginNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LoginName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_loginName.c_str(), allocator).Move(), allocator);
    }

    if (m_dbNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DbName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dbName.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_commandHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Command";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_command.c_str(), allocator).Move(), allocator);
    }

    if (m_sqlTextHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SqlText";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sqlText.c_str(), allocator).Move(), allocator);
    }

    if (m_timeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Time";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_time, allocator);
    }

}


int64_t DescribeProcessListSqlServerParams::GetSessionId() const
{
    return m_sessionId;
}

void DescribeProcessListSqlServerParams::SetSessionId(const int64_t& _sessionId)
{
    m_sessionId = _sessionId;
    m_sessionIdHasBeenSet = true;
}

bool DescribeProcessListSqlServerParams::SessionIdHasBeenSet() const
{
    return m_sessionIdHasBeenSet;
}

string DescribeProcessListSqlServerParams::GetHostName() const
{
    return m_hostName;
}

void DescribeProcessListSqlServerParams::SetHostName(const string& _hostName)
{
    m_hostName = _hostName;
    m_hostNameHasBeenSet = true;
}

bool DescribeProcessListSqlServerParams::HostNameHasBeenSet() const
{
    return m_hostNameHasBeenSet;
}

string DescribeProcessListSqlServerParams::GetLoginName() const
{
    return m_loginName;
}

void DescribeProcessListSqlServerParams::SetLoginName(const string& _loginName)
{
    m_loginName = _loginName;
    m_loginNameHasBeenSet = true;
}

bool DescribeProcessListSqlServerParams::LoginNameHasBeenSet() const
{
    return m_loginNameHasBeenSet;
}

string DescribeProcessListSqlServerParams::GetDbName() const
{
    return m_dbName;
}

void DescribeProcessListSqlServerParams::SetDbName(const string& _dbName)
{
    m_dbName = _dbName;
    m_dbNameHasBeenSet = true;
}

bool DescribeProcessListSqlServerParams::DbNameHasBeenSet() const
{
    return m_dbNameHasBeenSet;
}

string DescribeProcessListSqlServerParams::GetStatus() const
{
    return m_status;
}

void DescribeProcessListSqlServerParams::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool DescribeProcessListSqlServerParams::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string DescribeProcessListSqlServerParams::GetCommand() const
{
    return m_command;
}

void DescribeProcessListSqlServerParams::SetCommand(const string& _command)
{
    m_command = _command;
    m_commandHasBeenSet = true;
}

bool DescribeProcessListSqlServerParams::CommandHasBeenSet() const
{
    return m_commandHasBeenSet;
}

string DescribeProcessListSqlServerParams::GetSqlText() const
{
    return m_sqlText;
}

void DescribeProcessListSqlServerParams::SetSqlText(const string& _sqlText)
{
    m_sqlText = _sqlText;
    m_sqlTextHasBeenSet = true;
}

bool DescribeProcessListSqlServerParams::SqlTextHasBeenSet() const
{
    return m_sqlTextHasBeenSet;
}

int64_t DescribeProcessListSqlServerParams::GetTime() const
{
    return m_time;
}

void DescribeProcessListSqlServerParams::SetTime(const int64_t& _time)
{
    m_time = _time;
    m_timeHasBeenSet = true;
}

bool DescribeProcessListSqlServerParams::TimeHasBeenSet() const
{
    return m_timeHasBeenSet;
}

