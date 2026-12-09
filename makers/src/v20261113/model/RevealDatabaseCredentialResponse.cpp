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

#include <tencentcloud/makers/v20261113/model/RevealDatabaseCredentialResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

RevealDatabaseCredentialResponse::RevealDatabaseCredentialResponse() :
    m_databaseIdHasBeenSet(false),
    m_scopeHasBeenSet(false),
    m_publishableKeyHasBeenSet(false),
    m_secretKeyHasBeenSet(false),
    m_dataApiHostHasBeenSet(false),
    m_dataApiUrlHasBeenSet(false)
{
}

CoreInternalOutcome RevealDatabaseCredentialResponse::Deserialize(const string &payload)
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

    if (rsp.HasMember("PublishableKey") && !rsp["PublishableKey"].IsNull())
    {
        if (!rsp["PublishableKey"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PublishableKey` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_publishableKey = string(rsp["PublishableKey"].GetString());
        m_publishableKeyHasBeenSet = true;
    }

    if (rsp.HasMember("SecretKey") && !rsp["SecretKey"].IsNull())
    {
        if (!rsp["SecretKey"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SecretKey` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_secretKey = string(rsp["SecretKey"].GetString());
        m_secretKeyHasBeenSet = true;
    }

    if (rsp.HasMember("DataApiHost") && !rsp["DataApiHost"].IsNull())
    {
        if (!rsp["DataApiHost"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DataApiHost` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dataApiHost = string(rsp["DataApiHost"].GetString());
        m_dataApiHostHasBeenSet = true;
    }

    if (rsp.HasMember("DataApiUrl") && !rsp["DataApiUrl"].IsNull())
    {
        if (!rsp["DataApiUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DataApiUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dataApiUrl = string(rsp["DataApiUrl"].GetString());
        m_dataApiUrlHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string RevealDatabaseCredentialResponse::ToJsonString() const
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

    if (m_publishableKeyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublishableKey";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_publishableKey.c_str(), allocator).Move(), allocator);
    }

    if (m_secretKeyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecretKey";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_secretKey.c_str(), allocator).Move(), allocator);
    }

    if (m_dataApiHostHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DataApiHost";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dataApiHost.c_str(), allocator).Move(), allocator);
    }

    if (m_dataApiUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DataApiUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dataApiUrl.c_str(), allocator).Move(), allocator);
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


string RevealDatabaseCredentialResponse::GetDatabaseId() const
{
    return m_databaseId;
}

bool RevealDatabaseCredentialResponse::DatabaseIdHasBeenSet() const
{
    return m_databaseIdHasBeenSet;
}

string RevealDatabaseCredentialResponse::GetScope() const
{
    return m_scope;
}

bool RevealDatabaseCredentialResponse::ScopeHasBeenSet() const
{
    return m_scopeHasBeenSet;
}

string RevealDatabaseCredentialResponse::GetPublishableKey() const
{
    return m_publishableKey;
}

bool RevealDatabaseCredentialResponse::PublishableKeyHasBeenSet() const
{
    return m_publishableKeyHasBeenSet;
}

string RevealDatabaseCredentialResponse::GetSecretKey() const
{
    return m_secretKey;
}

bool RevealDatabaseCredentialResponse::SecretKeyHasBeenSet() const
{
    return m_secretKeyHasBeenSet;
}

string RevealDatabaseCredentialResponse::GetDataApiHost() const
{
    return m_dataApiHost;
}

bool RevealDatabaseCredentialResponse::DataApiHostHasBeenSet() const
{
    return m_dataApiHostHasBeenSet;
}

string RevealDatabaseCredentialResponse::GetDataApiUrl() const
{
    return m_dataApiUrl;
}

bool RevealDatabaseCredentialResponse::DataApiUrlHasBeenSet() const
{
    return m_dataApiUrlHasBeenSet;
}


