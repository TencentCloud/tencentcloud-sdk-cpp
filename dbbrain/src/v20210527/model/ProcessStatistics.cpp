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

#include <tencentcloud/dbbrain/v20210527/model/ProcessStatistics.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dbbrain::V20210527::Model;
using namespace std;

ProcessStatistics::ProcessStatistics() :
    m_userStatisticsHasBeenSet(false),
    m_hostStatisticsHasBeenSet(false),
    m_dBStatisticsHasBeenSet(false),
    m_sqlTplStatisticsHasBeenSet(false),
    m_nodeStatisticsHasBeenSet(false)
{
}

CoreInternalOutcome ProcessStatistics::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("UserStatistics") && !value["UserStatistics"].IsNull())
    {
        if (!value["UserStatistics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ProcessStatistics.UserStatistics` is not array type"));

        const rapidjson::Value &tmpValue = value["UserStatistics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            StatItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_userStatistics.push_back(item);
        }
        m_userStatisticsHasBeenSet = true;
    }

    if (value.HasMember("HostStatistics") && !value["HostStatistics"].IsNull())
    {
        if (!value["HostStatistics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ProcessStatistics.HostStatistics` is not array type"));

        const rapidjson::Value &tmpValue = value["HostStatistics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            StatItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_hostStatistics.push_back(item);
        }
        m_hostStatisticsHasBeenSet = true;
    }

    if (value.HasMember("DBStatistics") && !value["DBStatistics"].IsNull())
    {
        if (!value["DBStatistics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ProcessStatistics.DBStatistics` is not array type"));

        const rapidjson::Value &tmpValue = value["DBStatistics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            StatItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_dBStatistics.push_back(item);
        }
        m_dBStatisticsHasBeenSet = true;
    }

    if (value.HasMember("SqlTplStatistics") && !value["SqlTplStatistics"].IsNull())
    {
        if (!value["SqlTplStatistics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ProcessStatistics.SqlTplStatistics` is not array type"));

        const rapidjson::Value &tmpValue = value["SqlTplStatistics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            SqlTplStatItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_sqlTplStatistics.push_back(item);
        }
        m_sqlTplStatisticsHasBeenSet = true;
    }

    if (value.HasMember("NodeStatistics") && !value["NodeStatistics"].IsNull())
    {
        if (!value["NodeStatistics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ProcessStatistics.NodeStatistics` is not array type"));

        const rapidjson::Value &tmpValue = value["NodeStatistics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            NodeStatItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_nodeStatistics.push_back(item);
        }
        m_nodeStatisticsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ProcessStatistics::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_userStatisticsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserStatistics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_userStatistics.begin(); itr != m_userStatistics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_hostStatisticsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HostStatistics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_hostStatistics.begin(); itr != m_hostStatistics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_dBStatisticsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DBStatistics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_dBStatistics.begin(); itr != m_dBStatistics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_sqlTplStatisticsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SqlTplStatistics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_sqlTplStatistics.begin(); itr != m_sqlTplStatistics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_nodeStatisticsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeStatistics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_nodeStatistics.begin(); itr != m_nodeStatistics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


vector<StatItem> ProcessStatistics::GetUserStatistics() const
{
    return m_userStatistics;
}

void ProcessStatistics::SetUserStatistics(const vector<StatItem>& _userStatistics)
{
    m_userStatistics = _userStatistics;
    m_userStatisticsHasBeenSet = true;
}

bool ProcessStatistics::UserStatisticsHasBeenSet() const
{
    return m_userStatisticsHasBeenSet;
}

vector<StatItem> ProcessStatistics::GetHostStatistics() const
{
    return m_hostStatistics;
}

void ProcessStatistics::SetHostStatistics(const vector<StatItem>& _hostStatistics)
{
    m_hostStatistics = _hostStatistics;
    m_hostStatisticsHasBeenSet = true;
}

bool ProcessStatistics::HostStatisticsHasBeenSet() const
{
    return m_hostStatisticsHasBeenSet;
}

vector<StatItem> ProcessStatistics::GetDBStatistics() const
{
    return m_dBStatistics;
}

void ProcessStatistics::SetDBStatistics(const vector<StatItem>& _dBStatistics)
{
    m_dBStatistics = _dBStatistics;
    m_dBStatisticsHasBeenSet = true;
}

bool ProcessStatistics::DBStatisticsHasBeenSet() const
{
    return m_dBStatisticsHasBeenSet;
}

vector<SqlTplStatItem> ProcessStatistics::GetSqlTplStatistics() const
{
    return m_sqlTplStatistics;
}

void ProcessStatistics::SetSqlTplStatistics(const vector<SqlTplStatItem>& _sqlTplStatistics)
{
    m_sqlTplStatistics = _sqlTplStatistics;
    m_sqlTplStatisticsHasBeenSet = true;
}

bool ProcessStatistics::SqlTplStatisticsHasBeenSet() const
{
    return m_sqlTplStatisticsHasBeenSet;
}

vector<NodeStatItem> ProcessStatistics::GetNodeStatistics() const
{
    return m_nodeStatistics;
}

void ProcessStatistics::SetNodeStatistics(const vector<NodeStatItem>& _nodeStatistics)
{
    m_nodeStatistics = _nodeStatistics;
    m_nodeStatisticsHasBeenSet = true;
}

bool ProcessStatistics::NodeStatisticsHasBeenSet() const
{
    return m_nodeStatisticsHasBeenSet;
}

