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

#include <tencentcloud/makers/v20261113/model/RotateDatabaseCredentialRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

RotateDatabaseCredentialRequest::RotateDatabaseCredentialRequest() :
    m_zoneIdHasBeenSet(false),
    m_databaseIdHasBeenSet(false),
    m_credentialTypeHasBeenSet(false)
{
}

string RotateDatabaseCredentialRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_zoneIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ZoneId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_zoneId.c_str(), allocator).Move(), allocator);
    }

    if (m_databaseIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatabaseId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_databaseId.c_str(), allocator).Move(), allocator);
    }

    if (m_credentialTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CredentialType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_credentialType.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string RotateDatabaseCredentialRequest::GetZoneId() const
{
    return m_zoneId;
}

void RotateDatabaseCredentialRequest::SetZoneId(const string& _zoneId)
{
    m_zoneId = _zoneId;
    m_zoneIdHasBeenSet = true;
}

bool RotateDatabaseCredentialRequest::ZoneIdHasBeenSet() const
{
    return m_zoneIdHasBeenSet;
}

string RotateDatabaseCredentialRequest::GetDatabaseId() const
{
    return m_databaseId;
}

void RotateDatabaseCredentialRequest::SetDatabaseId(const string& _databaseId)
{
    m_databaseId = _databaseId;
    m_databaseIdHasBeenSet = true;
}

bool RotateDatabaseCredentialRequest::DatabaseIdHasBeenSet() const
{
    return m_databaseIdHasBeenSet;
}

string RotateDatabaseCredentialRequest::GetCredentialType() const
{
    return m_credentialType;
}

void RotateDatabaseCredentialRequest::SetCredentialType(const string& _credentialType)
{
    m_credentialType = _credentialType;
    m_credentialTypeHasBeenSet = true;
}

bool RotateDatabaseCredentialRequest::CredentialTypeHasBeenSet() const
{
    return m_credentialTypeHasBeenSet;
}


