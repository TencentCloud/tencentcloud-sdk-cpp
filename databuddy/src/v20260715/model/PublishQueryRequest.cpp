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

#include <tencentcloud/databuddy/v20260715/model/PublishQueryRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

PublishQueryRequest::PublishQueryRequest() :
    m_queryIdHasBeenSet(false),
    m_workspaceIdHasBeenSet(false),
    m_queryConfigHasBeenSet(false),
    m_storageHasBeenSet(false)
{
}

string PublishQueryRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_queryIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QueryId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_queryId.c_str(), allocator).Move(), allocator);
    }

    if (m_workspaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkspaceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_workspaceId.c_str(), allocator).Move(), allocator);
    }

    if (m_queryConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QueryConfig";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_queryConfig.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_storageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Storage";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_storage.ToJsonObject(d[key.c_str()], allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string PublishQueryRequest::GetQueryId() const
{
    return m_queryId;
}

void PublishQueryRequest::SetQueryId(const string& _queryId)
{
    m_queryId = _queryId;
    m_queryIdHasBeenSet = true;
}

bool PublishQueryRequest::QueryIdHasBeenSet() const
{
    return m_queryIdHasBeenSet;
}

string PublishQueryRequest::GetWorkspaceId() const
{
    return m_workspaceId;
}

void PublishQueryRequest::SetWorkspaceId(const string& _workspaceId)
{
    m_workspaceId = _workspaceId;
    m_workspaceIdHasBeenSet = true;
}

bool PublishQueryRequest::WorkspaceIdHasBeenSet() const
{
    return m_workspaceIdHasBeenSet;
}

QueryConfig PublishQueryRequest::GetQueryConfig() const
{
    return m_queryConfig;
}

void PublishQueryRequest::SetQueryConfig(const QueryConfig& _queryConfig)
{
    m_queryConfig = _queryConfig;
    m_queryConfigHasBeenSet = true;
}

bool PublishQueryRequest::QueryConfigHasBeenSet() const
{
    return m_queryConfigHasBeenSet;
}

QueryStorage PublishQueryRequest::GetStorage() const
{
    return m_storage;
}

void PublishQueryRequest::SetStorage(const QueryStorage& _storage)
{
    m_storage = _storage;
    m_storageHasBeenSet = true;
}

bool PublishQueryRequest::StorageHasBeenSet() const
{
    return m_storageHasBeenSet;
}


