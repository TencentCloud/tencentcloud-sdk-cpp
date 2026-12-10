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

#include <tencentcloud/databuddy/v20260715/model/ListTagsRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

ListTagsRequest::ListTagsRequest() :
    m_workspaceIdHasBeenSet(false),
    m_tagIdsHasBeenSet(false),
    m_tagNamesHasBeenSet(false),
    m_controlHasBeenSet(false),
    m_typesHasBeenSet(false),
    m_keyWordHasBeenSet(false),
    m_orderByHasBeenSet(false),
    m_sourceTypesHasBeenSet(false),
    m_securityTypesHasBeenSet(false),
    m_policyBindStatusHasBeenSet(false),
    m_sharedHasBeenSet(false),
    m_pageNumberHasBeenSet(false),
    m_pageSizeHasBeenSet(false),
    m_keywordHasBeenSet(false)
{
}

string ListTagsRequest::ToJsonString() const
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

    if (m_tagIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_tagIds.begin(); itr != m_tagIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_tagNamesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagNames";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_tagNames.begin(); itr != m_tagNames.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_controlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Control";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_control, allocator);
    }

    if (m_typesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Types";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_types.begin(); itr != m_types.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_keyWordHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KeyWord";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_keyWord.c_str(), allocator).Move(), allocator);
    }

    if (m_orderByHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OrderBy";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_orderBy.begin(); itr != m_orderBy.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_sourceTypesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceTypes";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_sourceTypes.begin(); itr != m_sourceTypes.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_securityTypesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecurityTypes";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_securityTypes.begin(); itr != m_securityTypes.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_policyBindStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PolicyBindStatus";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_policyBindStatus, allocator);
    }

    if (m_sharedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Shared";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_shared, allocator);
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


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ListTagsRequest::GetWorkspaceId() const
{
    return m_workspaceId;
}

void ListTagsRequest::SetWorkspaceId(const string& _workspaceId)
{
    m_workspaceId = _workspaceId;
    m_workspaceIdHasBeenSet = true;
}

bool ListTagsRequest::WorkspaceIdHasBeenSet() const
{
    return m_workspaceIdHasBeenSet;
}

vector<string> ListTagsRequest::GetTagIds() const
{
    return m_tagIds;
}

void ListTagsRequest::SetTagIds(const vector<string>& _tagIds)
{
    m_tagIds = _tagIds;
    m_tagIdsHasBeenSet = true;
}

bool ListTagsRequest::TagIdsHasBeenSet() const
{
    return m_tagIdsHasBeenSet;
}

vector<string> ListTagsRequest::GetTagNames() const
{
    return m_tagNames;
}

void ListTagsRequest::SetTagNames(const vector<string>& _tagNames)
{
    m_tagNames = _tagNames;
    m_tagNamesHasBeenSet = true;
}

bool ListTagsRequest::TagNamesHasBeenSet() const
{
    return m_tagNamesHasBeenSet;
}

int64_t ListTagsRequest::GetControl() const
{
    return m_control;
}

void ListTagsRequest::SetControl(const int64_t& _control)
{
    m_control = _control;
    m_controlHasBeenSet = true;
}

bool ListTagsRequest::ControlHasBeenSet() const
{
    return m_controlHasBeenSet;
}

vector<int64_t> ListTagsRequest::GetTypes() const
{
    return m_types;
}

void ListTagsRequest::SetTypes(const vector<int64_t>& _types)
{
    m_types = _types;
    m_typesHasBeenSet = true;
}

bool ListTagsRequest::TypesHasBeenSet() const
{
    return m_typesHasBeenSet;
}

string ListTagsRequest::GetKeyWord() const
{
    return m_keyWord;
}

void ListTagsRequest::SetKeyWord(const string& _keyWord)
{
    m_keyWord = _keyWord;
    m_keyWordHasBeenSet = true;
}

bool ListTagsRequest::KeyWordHasBeenSet() const
{
    return m_keyWordHasBeenSet;
}

vector<string> ListTagsRequest::GetOrderBy() const
{
    return m_orderBy;
}

void ListTagsRequest::SetOrderBy(const vector<string>& _orderBy)
{
    m_orderBy = _orderBy;
    m_orderByHasBeenSet = true;
}

bool ListTagsRequest::OrderByHasBeenSet() const
{
    return m_orderByHasBeenSet;
}

vector<int64_t> ListTagsRequest::GetSourceTypes() const
{
    return m_sourceTypes;
}

void ListTagsRequest::SetSourceTypes(const vector<int64_t>& _sourceTypes)
{
    m_sourceTypes = _sourceTypes;
    m_sourceTypesHasBeenSet = true;
}

bool ListTagsRequest::SourceTypesHasBeenSet() const
{
    return m_sourceTypesHasBeenSet;
}

vector<string> ListTagsRequest::GetSecurityTypes() const
{
    return m_securityTypes;
}

void ListTagsRequest::SetSecurityTypes(const vector<string>& _securityTypes)
{
    m_securityTypes = _securityTypes;
    m_securityTypesHasBeenSet = true;
}

bool ListTagsRequest::SecurityTypesHasBeenSet() const
{
    return m_securityTypesHasBeenSet;
}

int64_t ListTagsRequest::GetPolicyBindStatus() const
{
    return m_policyBindStatus;
}

void ListTagsRequest::SetPolicyBindStatus(const int64_t& _policyBindStatus)
{
    m_policyBindStatus = _policyBindStatus;
    m_policyBindStatusHasBeenSet = true;
}

bool ListTagsRequest::PolicyBindStatusHasBeenSet() const
{
    return m_policyBindStatusHasBeenSet;
}

bool ListTagsRequest::GetShared() const
{
    return m_shared;
}

void ListTagsRequest::SetShared(const bool& _shared)
{
    m_shared = _shared;
    m_sharedHasBeenSet = true;
}

bool ListTagsRequest::SharedHasBeenSet() const
{
    return m_sharedHasBeenSet;
}

int64_t ListTagsRequest::GetPageNumber() const
{
    return m_pageNumber;
}

void ListTagsRequest::SetPageNumber(const int64_t& _pageNumber)
{
    m_pageNumber = _pageNumber;
    m_pageNumberHasBeenSet = true;
}

bool ListTagsRequest::PageNumberHasBeenSet() const
{
    return m_pageNumberHasBeenSet;
}

int64_t ListTagsRequest::GetPageSize() const
{
    return m_pageSize;
}

void ListTagsRequest::SetPageSize(const int64_t& _pageSize)
{
    m_pageSize = _pageSize;
    m_pageSizeHasBeenSet = true;
}

bool ListTagsRequest::PageSizeHasBeenSet() const
{
    return m_pageSizeHasBeenSet;
}

string ListTagsRequest::GetKeyword() const
{
    return m_keyword;
}

void ListTagsRequest::SetKeyword(const string& _keyword)
{
    m_keyword = _keyword;
    m_keywordHasBeenSet = true;
}

bool ListTagsRequest::KeywordHasBeenSet() const
{
    return m_keywordHasBeenSet;
}


