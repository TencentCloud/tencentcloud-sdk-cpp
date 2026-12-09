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

#include <tencentcloud/makers/v20261113/model/ExecuteDatabaseStatementResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

ExecuteDatabaseStatementResponse::ExecuteDatabaseStatementResponse() :
    m_databaseIdHasBeenSet(false),
    m_scopeHasBeenSet(false),
    m_commandHasBeenSet(false),
    m_rowCountHasBeenSet(false),
    m_rowsHasBeenSet(false),
    m_truncatedHasBeenSet(false),
    m_resultsHasBeenSet(false)
{
}

CoreInternalOutcome ExecuteDatabaseStatementResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("DatabaseId") && !rsp["DatabaseId"].IsNull())
    {
        if (!rsp["DatabaseId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DatabaseId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_databaseId = string(rsp["DatabaseId"].GetString());
        m_databaseIdHasBeenSet = true;
    }

    if (rsp.HasMember("Scope") && !rsp["Scope"].IsNull())
    {
        if (!rsp["Scope"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Scope` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_scope = string(rsp["Scope"].GetString());
        m_scopeHasBeenSet = true;
    }

    if (rsp.HasMember("Command") && !rsp["Command"].IsNull())
    {
        if (!rsp["Command"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Command` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_command = string(rsp["Command"].GetString());
        m_commandHasBeenSet = true;
    }

    if (rsp.HasMember("RowCount") && !rsp["RowCount"].IsNull())
    {
        if (!rsp["RowCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `RowCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_rowCount = rsp["RowCount"].GetUint64();
        m_rowCountHasBeenSet = true;
    }

    if (rsp.HasMember("Rows") && !rsp["Rows"].IsNull())
    {
        if (!rsp["Rows"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Rows` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_rows = string(rsp["Rows"].GetString());
        m_rowsHasBeenSet = true;
    }

    if (rsp.HasMember("Truncated") && !rsp["Truncated"].IsNull())
    {
        if (!rsp["Truncated"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `Truncated` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_truncated = rsp["Truncated"].GetBool();
        m_truncatedHasBeenSet = true;
    }

    if (rsp.HasMember("Results") && !rsp["Results"].IsNull())
    {
        if (!rsp["Results"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Results` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_results = string(rsp["Results"].GetString());
        m_resultsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string ExecuteDatabaseStatementResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_databaseIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatabaseId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_databaseId.c_str(), allocator).Move(), allocator);
    }

    if (m_scopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Scope";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_scope.c_str(), allocator).Move(), allocator);
    }

    if (m_commandHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Command";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_command.c_str(), allocator).Move(), allocator);
    }

    if (m_rowCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RowCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_rowCount, allocator);
    }

    if (m_rowsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Rows";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_rows.c_str(), allocator).Move(), allocator);
    }

    if (m_truncatedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Truncated";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_truncated, allocator);
    }

    if (m_resultsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Results";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_results.c_str(), allocator).Move(), allocator);
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


string ExecuteDatabaseStatementResponse::GetDatabaseId() const
{
    return m_databaseId;
}

bool ExecuteDatabaseStatementResponse::DatabaseIdHasBeenSet() const
{
    return m_databaseIdHasBeenSet;
}

string ExecuteDatabaseStatementResponse::GetScope() const
{
    return m_scope;
}

bool ExecuteDatabaseStatementResponse::ScopeHasBeenSet() const
{
    return m_scopeHasBeenSet;
}

string ExecuteDatabaseStatementResponse::GetCommand() const
{
    return m_command;
}

bool ExecuteDatabaseStatementResponse::CommandHasBeenSet() const
{
    return m_commandHasBeenSet;
}

uint64_t ExecuteDatabaseStatementResponse::GetRowCount() const
{
    return m_rowCount;
}

bool ExecuteDatabaseStatementResponse::RowCountHasBeenSet() const
{
    return m_rowCountHasBeenSet;
}

string ExecuteDatabaseStatementResponse::GetRows() const
{
    return m_rows;
}

bool ExecuteDatabaseStatementResponse::RowsHasBeenSet() const
{
    return m_rowsHasBeenSet;
}

bool ExecuteDatabaseStatementResponse::GetTruncated() const
{
    return m_truncated;
}

bool ExecuteDatabaseStatementResponse::TruncatedHasBeenSet() const
{
    return m_truncatedHasBeenSet;
}

string ExecuteDatabaseStatementResponse::GetResults() const
{
    return m_results;
}

bool ExecuteDatabaseStatementResponse::ResultsHasBeenSet() const
{
    return m_resultsHasBeenSet;
}


