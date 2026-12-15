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

#include <tencentcloud/dbbrain/v20210527/model/DescribeProcessListMysqlParams.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dbbrain::V20210527::Model;
using namespace std;

DescribeProcessListMysqlParams::DescribeProcessListMysqlParams() :
    m_userHasBeenSet(false),
    m_hostHasBeenSet(false),
    m_dbHasBeenSet(false),
    m_commandHasBeenSet(false),
    m_timeHasBeenSet(false),
    m_idHasBeenSet(false),
    m_stateHasBeenSet(false),
    m_infoHasBeenSet(false),
    m_statDimensionsHasBeenSet(false)
{
}

CoreInternalOutcome DescribeProcessListMysqlParams::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("User") && !value["User"].IsNull())
    {
        if (!value["User"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListMysqlParams.User` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_user = string(value["User"].GetString());
        m_userHasBeenSet = true;
    }

    if (value.HasMember("Host") && !value["Host"].IsNull())
    {
        if (!value["Host"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListMysqlParams.Host` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_host = string(value["Host"].GetString());
        m_hostHasBeenSet = true;
    }

    if (value.HasMember("Db") && !value["Db"].IsNull())
    {
        if (!value["Db"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListMysqlParams.Db` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_db = string(value["Db"].GetString());
        m_dbHasBeenSet = true;
    }

    if (value.HasMember("Command") && !value["Command"].IsNull())
    {
        if (!value["Command"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListMysqlParams.Command` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_command = string(value["Command"].GetString());
        m_commandHasBeenSet = true;
    }

    if (value.HasMember("Time") && !value["Time"].IsNull())
    {
        if (!value["Time"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListMysqlParams.Time` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_time = value["Time"].GetInt64();
        m_timeHasBeenSet = true;
    }

    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListMysqlParams.Id` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_id = value["Id"].GetInt64();
        m_idHasBeenSet = true;
    }

    if (value.HasMember("State") && !value["State"].IsNull())
    {
        if (!value["State"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListMysqlParams.State` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_state = string(value["State"].GetString());
        m_stateHasBeenSet = true;
    }

    if (value.HasMember("Info") && !value["Info"].IsNull())
    {
        if (!value["Info"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListMysqlParams.Info` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_info = string(value["Info"].GetString());
        m_infoHasBeenSet = true;
    }

    if (value.HasMember("StatDimensions") && !value["StatDimensions"].IsNull())
    {
        if (!value["StatDimensions"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DescribeProcessListMysqlParams.StatDimensions` is not array type"));

        const rapidjson::Value &tmpValue = value["StatDimensions"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            StatDimension item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_statDimensions.push_back(item);
        }
        m_statDimensionsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DescribeProcessListMysqlParams::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_userHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "User";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_user.c_str(), allocator).Move(), allocator);
    }

    if (m_hostHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Host";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_host.c_str(), allocator).Move(), allocator);
    }

    if (m_dbHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Db";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_db.c_str(), allocator).Move(), allocator);
    }

    if (m_commandHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Command";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_command.c_str(), allocator).Move(), allocator);
    }

    if (m_timeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Time";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_time, allocator);
    }

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_id, allocator);
    }

    if (m_stateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "State";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_state.c_str(), allocator).Move(), allocator);
    }

    if (m_infoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Info";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_info.c_str(), allocator).Move(), allocator);
    }

    if (m_statDimensionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StatDimensions";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_statDimensions.begin(); itr != m_statDimensions.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string DescribeProcessListMysqlParams::GetUser() const
{
    return m_user;
}

void DescribeProcessListMysqlParams::SetUser(const string& _user)
{
    m_user = _user;
    m_userHasBeenSet = true;
}

bool DescribeProcessListMysqlParams::UserHasBeenSet() const
{
    return m_userHasBeenSet;
}

string DescribeProcessListMysqlParams::GetHost() const
{
    return m_host;
}

void DescribeProcessListMysqlParams::SetHost(const string& _host)
{
    m_host = _host;
    m_hostHasBeenSet = true;
}

bool DescribeProcessListMysqlParams::HostHasBeenSet() const
{
    return m_hostHasBeenSet;
}

string DescribeProcessListMysqlParams::GetDb() const
{
    return m_db;
}

void DescribeProcessListMysqlParams::SetDb(const string& _db)
{
    m_db = _db;
    m_dbHasBeenSet = true;
}

bool DescribeProcessListMysqlParams::DbHasBeenSet() const
{
    return m_dbHasBeenSet;
}

string DescribeProcessListMysqlParams::GetCommand() const
{
    return m_command;
}

void DescribeProcessListMysqlParams::SetCommand(const string& _command)
{
    m_command = _command;
    m_commandHasBeenSet = true;
}

bool DescribeProcessListMysqlParams::CommandHasBeenSet() const
{
    return m_commandHasBeenSet;
}

int64_t DescribeProcessListMysqlParams::GetTime() const
{
    return m_time;
}

void DescribeProcessListMysqlParams::SetTime(const int64_t& _time)
{
    m_time = _time;
    m_timeHasBeenSet = true;
}

bool DescribeProcessListMysqlParams::TimeHasBeenSet() const
{
    return m_timeHasBeenSet;
}

int64_t DescribeProcessListMysqlParams::GetId() const
{
    return m_id;
}

void DescribeProcessListMysqlParams::SetId(const int64_t& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool DescribeProcessListMysqlParams::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string DescribeProcessListMysqlParams::GetState() const
{
    return m_state;
}

void DescribeProcessListMysqlParams::SetState(const string& _state)
{
    m_state = _state;
    m_stateHasBeenSet = true;
}

bool DescribeProcessListMysqlParams::StateHasBeenSet() const
{
    return m_stateHasBeenSet;
}

string DescribeProcessListMysqlParams::GetInfo() const
{
    return m_info;
}

void DescribeProcessListMysqlParams::SetInfo(const string& _info)
{
    m_info = _info;
    m_infoHasBeenSet = true;
}

bool DescribeProcessListMysqlParams::InfoHasBeenSet() const
{
    return m_infoHasBeenSet;
}

vector<StatDimension> DescribeProcessListMysqlParams::GetStatDimensions() const
{
    return m_statDimensions;
}

void DescribeProcessListMysqlParams::SetStatDimensions(const vector<StatDimension>& _statDimensions)
{
    m_statDimensions = _statDimensions;
    m_statDimensionsHasBeenSet = true;
}

bool DescribeProcessListMysqlParams::StatDimensionsHasBeenSet() const
{
    return m_statDimensionsHasBeenSet;
}

