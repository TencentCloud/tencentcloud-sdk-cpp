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

#include <tencentcloud/databuddy/v20260715/model/GetQueryRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

GetQueryRequest::GetQueryRequest() :
    m_workspaceIdHasBeenSet(false),
    m_includeContentHasBeenSet(false),
    m_queryIdHasBeenSet(false),
    m_queryPathHasBeenSet(false),
    m_versionIdHasBeenSet(false)
{
}

string GetQueryRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_workspaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkspaceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_workspaceId.c_str(), allocator).Move(), allocator);
    }

    if (m_includeContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IncludeContent";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_includeContent, allocator);
    }

    if (m_queryIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QueryId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_queryId.c_str(), allocator).Move(), allocator);
    }

    if (m_queryPathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QueryPath";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_queryPath.c_str(), allocator).Move(), allocator);
    }

    if (m_versionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VersionId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_versionId.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string GetQueryRequest::GetWorkspaceId() const
{
    return m_workspaceId;
}

void GetQueryRequest::SetWorkspaceId(const string& _workspaceId)
{
    m_workspaceId = _workspaceId;
    m_workspaceIdHasBeenSet = true;
}

bool GetQueryRequest::WorkspaceIdHasBeenSet() const
{
    return m_workspaceIdHasBeenSet;
}

bool GetQueryRequest::GetIncludeContent() const
{
    return m_includeContent;
}

void GetQueryRequest::SetIncludeContent(const bool& _includeContent)
{
    m_includeContent = _includeContent;
    m_includeContentHasBeenSet = true;
}

bool GetQueryRequest::IncludeContentHasBeenSet() const
{
    return m_includeContentHasBeenSet;
}

string GetQueryRequest::GetQueryId() const
{
    return m_queryId;
}

void GetQueryRequest::SetQueryId(const string& _queryId)
{
    m_queryId = _queryId;
    m_queryIdHasBeenSet = true;
}

bool GetQueryRequest::QueryIdHasBeenSet() const
{
    return m_queryIdHasBeenSet;
}

string GetQueryRequest::GetQueryPath() const
{
    return m_queryPath;
}

void GetQueryRequest::SetQueryPath(const string& _queryPath)
{
    m_queryPath = _queryPath;
    m_queryPathHasBeenSet = true;
}

bool GetQueryRequest::QueryPathHasBeenSet() const
{
    return m_queryPathHasBeenSet;
}

string GetQueryRequest::GetVersionId() const
{
    return m_versionId;
}

void GetQueryRequest::SetVersionId(const string& _versionId)
{
    m_versionId = _versionId;
    m_versionIdHasBeenSet = true;
}

bool GetQueryRequest::VersionIdHasBeenSet() const
{
    return m_versionIdHasBeenSet;
}


