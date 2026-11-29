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

#include <tencentcloud/databuddy/v20260715/model/ListAnalysisSpacesRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

ListAnalysisSpacesRequest::ListAnalysisSpacesRequest() :
    m_workspaceIdHasBeenSet(false),
    m_spaceTypeHasBeenSet(false),
    m_pageNumberHasBeenSet(false),
    m_pageSizeHasBeenSet(false),
    m_keywordHasBeenSet(false),
    m_analysisSpaceIdsHasBeenSet(false),
    m_startUpdateTimeHasBeenSet(false)
{
}

string ListAnalysisSpacesRequest::ToJsonString() const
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

    if (m_spaceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SpaceType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_spaceType, allocator);
    }

    if (m_pageNumberHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PageNumber";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_pageNumber, allocator);
    }

    if (m_pageSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PageSize";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_pageSize, allocator);
    }

    if (m_keywordHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Keyword";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_keyword.c_str(), allocator).Move(), allocator);
    }

    if (m_analysisSpaceIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AnalysisSpaceIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_analysisSpaceIds.begin(); itr != m_analysisSpaceIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_startUpdateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartUpdateTime";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_startUpdateTime, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ListAnalysisSpacesRequest::GetWorkspaceId() const
{
    return m_workspaceId;
}

void ListAnalysisSpacesRequest::SetWorkspaceId(const string& _workspaceId)
{
    m_workspaceId = _workspaceId;
    m_workspaceIdHasBeenSet = true;
}

bool ListAnalysisSpacesRequest::WorkspaceIdHasBeenSet() const
{
    return m_workspaceIdHasBeenSet;
}

int64_t ListAnalysisSpacesRequest::GetSpaceType() const
{
    return m_spaceType;
}

void ListAnalysisSpacesRequest::SetSpaceType(const int64_t& _spaceType)
{
    m_spaceType = _spaceType;
    m_spaceTypeHasBeenSet = true;
}

bool ListAnalysisSpacesRequest::SpaceTypeHasBeenSet() const
{
    return m_spaceTypeHasBeenSet;
}

int64_t ListAnalysisSpacesRequest::GetPageNumber() const
{
    return m_pageNumber;
}

void ListAnalysisSpacesRequest::SetPageNumber(const int64_t& _pageNumber)
{
    m_pageNumber = _pageNumber;
    m_pageNumberHasBeenSet = true;
}

bool ListAnalysisSpacesRequest::PageNumberHasBeenSet() const
{
    return m_pageNumberHasBeenSet;
}

int64_t ListAnalysisSpacesRequest::GetPageSize() const
{
    return m_pageSize;
}

void ListAnalysisSpacesRequest::SetPageSize(const int64_t& _pageSize)
{
    m_pageSize = _pageSize;
    m_pageSizeHasBeenSet = true;
}

bool ListAnalysisSpacesRequest::PageSizeHasBeenSet() const
{
    return m_pageSizeHasBeenSet;
}

string ListAnalysisSpacesRequest::GetKeyword() const
{
    return m_keyword;
}

void ListAnalysisSpacesRequest::SetKeyword(const string& _keyword)
{
    m_keyword = _keyword;
    m_keywordHasBeenSet = true;
}

bool ListAnalysisSpacesRequest::KeywordHasBeenSet() const
{
    return m_keywordHasBeenSet;
}

vector<string> ListAnalysisSpacesRequest::GetAnalysisSpaceIds() const
{
    return m_analysisSpaceIds;
}

void ListAnalysisSpacesRequest::SetAnalysisSpaceIds(const vector<string>& _analysisSpaceIds)
{
    m_analysisSpaceIds = _analysisSpaceIds;
    m_analysisSpaceIdsHasBeenSet = true;
}

bool ListAnalysisSpacesRequest::AnalysisSpaceIdsHasBeenSet() const
{
    return m_analysisSpaceIdsHasBeenSet;
}

int64_t ListAnalysisSpacesRequest::GetStartUpdateTime() const
{
    return m_startUpdateTime;
}

void ListAnalysisSpacesRequest::SetStartUpdateTime(const int64_t& _startUpdateTime)
{
    m_startUpdateTime = _startUpdateTime;
    m_startUpdateTimeHasBeenSet = true;
}

bool ListAnalysisSpacesRequest::StartUpdateTimeHasBeenSet() const
{
    return m_startUpdateTimeHasBeenSet;
}


