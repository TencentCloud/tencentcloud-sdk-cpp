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

#include <tencentcloud/databuddy/v20260715/model/QueryRun.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

QueryRun::QueryRun() :
    m_endTimeHasBeenSet(false),
    m_errorMessageHasBeenSet(false),
    m_executionsHasBeenSet(false),
    m_queryIdHasBeenSet(false),
    m_runIdHasBeenSet(false),
    m_runNameHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_timeCostHasBeenSet(false),
    m_sqlSyntaxHasBeenSet(false)
{
}

CoreInternalOutcome QueryRun::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRun.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("ErrorMessage") && !value["ErrorMessage"].IsNull())
    {
        if (!value["ErrorMessage"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRun.ErrorMessage` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_errorMessage = string(value["ErrorMessage"].GetString());
        m_errorMessageHasBeenSet = true;
    }

    if (value.HasMember("Executions") && !value["Executions"].IsNull())
    {
        if (!value["Executions"].IsArray())
            return CoreInternalOutcome(Core::Error("response `QueryRun.Executions` is not array type"));

        const rapidjson::Value &tmpValue = value["Executions"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            QueryRunExecution item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_executions.push_back(item);
        }
        m_executionsHasBeenSet = true;
    }

    if (value.HasMember("QueryId") && !value["QueryId"].IsNull())
    {
        if (!value["QueryId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRun.QueryId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_queryId = string(value["QueryId"].GetString());
        m_queryIdHasBeenSet = true;
    }

    if (value.HasMember("RunId") && !value["RunId"].IsNull())
    {
        if (!value["RunId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRun.RunId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_runId = string(value["RunId"].GetString());
        m_runIdHasBeenSet = true;
    }

    if (value.HasMember("RunName") && !value["RunName"].IsNull())
    {
        if (!value["RunName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRun.RunName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_runName = string(value["RunName"].GetString());
        m_runNameHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRun.StartTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = string(value["StartTime"].GetString());
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRun.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("TimeCost") && !value["TimeCost"].IsNull())
    {
        if (!value["TimeCost"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRun.TimeCost` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_timeCost = string(value["TimeCost"].GetString());
        m_timeCostHasBeenSet = true;
    }

    if (value.HasMember("SqlSyntax") && !value["SqlSyntax"].IsNull())
    {
        if (!value["SqlSyntax"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryRun.SqlSyntax` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sqlSyntax = string(value["SqlSyntax"].GetString());
        m_sqlSyntaxHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void QueryRun::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_endTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_endTime.c_str(), allocator).Move(), allocator);
    }

    if (m_errorMessageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ErrorMessage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_errorMessage.c_str(), allocator).Move(), allocator);
    }

    if (m_executionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Executions";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_executions.begin(); itr != m_executions.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_queryIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QueryId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_queryId.c_str(), allocator).Move(), allocator);
    }

    if (m_runIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RunId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_runId.c_str(), allocator).Move(), allocator);
    }

    if (m_runNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RunName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_runName.c_str(), allocator).Move(), allocator);
    }

    if (m_startTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_startTime.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_timeCostHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeCost";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_timeCost.c_str(), allocator).Move(), allocator);
    }

    if (m_sqlSyntaxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SqlSyntax";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sqlSyntax.c_str(), allocator).Move(), allocator);
    }

}


string QueryRun::GetEndTime() const
{
    return m_endTime;
}

void QueryRun::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool QueryRun::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

string QueryRun::GetErrorMessage() const
{
    return m_errorMessage;
}

void QueryRun::SetErrorMessage(const string& _errorMessage)
{
    m_errorMessage = _errorMessage;
    m_errorMessageHasBeenSet = true;
}

bool QueryRun::ErrorMessageHasBeenSet() const
{
    return m_errorMessageHasBeenSet;
}

vector<QueryRunExecution> QueryRun::GetExecutions() const
{
    return m_executions;
}

void QueryRun::SetExecutions(const vector<QueryRunExecution>& _executions)
{
    m_executions = _executions;
    m_executionsHasBeenSet = true;
}

bool QueryRun::ExecutionsHasBeenSet() const
{
    return m_executionsHasBeenSet;
}

string QueryRun::GetQueryId() const
{
    return m_queryId;
}

void QueryRun::SetQueryId(const string& _queryId)
{
    m_queryId = _queryId;
    m_queryIdHasBeenSet = true;
}

bool QueryRun::QueryIdHasBeenSet() const
{
    return m_queryIdHasBeenSet;
}

string QueryRun::GetRunId() const
{
    return m_runId;
}

void QueryRun::SetRunId(const string& _runId)
{
    m_runId = _runId;
    m_runIdHasBeenSet = true;
}

bool QueryRun::RunIdHasBeenSet() const
{
    return m_runIdHasBeenSet;
}

string QueryRun::GetRunName() const
{
    return m_runName;
}

void QueryRun::SetRunName(const string& _runName)
{
    m_runName = _runName;
    m_runNameHasBeenSet = true;
}

bool QueryRun::RunNameHasBeenSet() const
{
    return m_runNameHasBeenSet;
}

string QueryRun::GetStartTime() const
{
    return m_startTime;
}

void QueryRun::SetStartTime(const string& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool QueryRun::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string QueryRun::GetStatus() const
{
    return m_status;
}

void QueryRun::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool QueryRun::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string QueryRun::GetTimeCost() const
{
    return m_timeCost;
}

void QueryRun::SetTimeCost(const string& _timeCost)
{
    m_timeCost = _timeCost;
    m_timeCostHasBeenSet = true;
}

bool QueryRun::TimeCostHasBeenSet() const
{
    return m_timeCostHasBeenSet;
}

string QueryRun::GetSqlSyntax() const
{
    return m_sqlSyntax;
}

void QueryRun::SetSqlSyntax(const string& _sqlSyntax)
{
    m_sqlSyntax = _sqlSyntax;
    m_sqlSyntaxHasBeenSet = true;
}

bool QueryRun::SqlSyntaxHasBeenSet() const
{
    return m_sqlSyntaxHasBeenSet;
}

