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

#include <tencentcloud/makers/v20261113/model/ExecuteDatabaseStatementRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

ExecuteDatabaseStatementRequest::ExecuteDatabaseStatementRequest() :
    m_databaseIdHasBeenSet(false),
    m_scopeHasBeenSet(false),
    m_sQLHasBeenSet(false),
    m_parametersHasBeenSet(false),
    m_zoneIdHasBeenSet(false)
{
}

string ExecuteDatabaseStatementRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_databaseIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatabaseId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_databaseId.c_str(), allocator).Move(), allocator);
    }

    if (m_scopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Scope";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_scope.c_str(), allocator).Move(), allocator);
    }

    if (m_sQLHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SQL";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_sQL.c_str(), allocator).Move(), allocator);
    }

    if (m_parametersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Parameters";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_parameters.c_str(), allocator).Move(), allocator);
    }

    if (m_zoneIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ZoneId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_zoneId.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ExecuteDatabaseStatementRequest::GetDatabaseId() const
{
    return m_databaseId;
}

void ExecuteDatabaseStatementRequest::SetDatabaseId(const string& _databaseId)
{
    m_databaseId = _databaseId;
    m_databaseIdHasBeenSet = true;
}

bool ExecuteDatabaseStatementRequest::DatabaseIdHasBeenSet() const
{
    return m_databaseIdHasBeenSet;
}

string ExecuteDatabaseStatementRequest::GetScope() const
{
    return m_scope;
}

void ExecuteDatabaseStatementRequest::SetScope(const string& _scope)
{
    m_scope = _scope;
    m_scopeHasBeenSet = true;
}

bool ExecuteDatabaseStatementRequest::ScopeHasBeenSet() const
{
    return m_scopeHasBeenSet;
}

string ExecuteDatabaseStatementRequest::GetSQL() const
{
    return m_sQL;
}

void ExecuteDatabaseStatementRequest::SetSQL(const string& _sQL)
{
    m_sQL = _sQL;
    m_sQLHasBeenSet = true;
}

bool ExecuteDatabaseStatementRequest::SQLHasBeenSet() const
{
    return m_sQLHasBeenSet;
}

string ExecuteDatabaseStatementRequest::GetParameters() const
{
    return m_parameters;
}

void ExecuteDatabaseStatementRequest::SetParameters(const string& _parameters)
{
    m_parameters = _parameters;
    m_parametersHasBeenSet = true;
}

bool ExecuteDatabaseStatementRequest::ParametersHasBeenSet() const
{
    return m_parametersHasBeenSet;
}

string ExecuteDatabaseStatementRequest::GetZoneId() const
{
    return m_zoneId;
}

void ExecuteDatabaseStatementRequest::SetZoneId(const string& _zoneId)
{
    m_zoneId = _zoneId;
    m_zoneIdHasBeenSet = true;
}

bool ExecuteDatabaseStatementRequest::ZoneIdHasBeenSet() const
{
    return m_zoneIdHasBeenSet;
}


