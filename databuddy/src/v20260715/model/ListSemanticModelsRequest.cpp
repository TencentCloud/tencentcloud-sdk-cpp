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

#include <tencentcloud/databuddy/v20260715/model/ListSemanticModelsRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

ListSemanticModelsRequest::ListSemanticModelsRequest() :
    m_workspaceIdHasBeenSet(false),
    m_idListHasBeenSet(false),
    m_keyWordHasBeenSet(false),
    m_keywordHasBeenSet(false),
    m_ownerListHasBeenSet(false),
    m_updateUserListHasBeenSet(false),
    m_startUpdateTimeHasBeenSet(false),
    m_endUpdateTimeHasBeenSet(false),
    m_metadataStatusListHasBeenSet(false),
    m_orderByUpdateTimeHasBeenSet(false),
    m_pageNumberHasBeenSet(false),
    m_pageSizeHasBeenSet(false),
    m_datasourceIdHasBeenSet(false),
    m_filterNullDatasourceHasBeenSet(false),
    m_catalogSourceHasBeenSet(false),
    m_orphanOnlyHasBeenSet(false),
    m_domainIdListHasBeenSet(false),
    m_orderBysHasBeenSet(false)
{
}

string ListSemanticModelsRequest::ToJsonString() const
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

    if (m_idListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IdList";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_idList.begin(); itr != m_idList.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_keyWordHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KeyWord";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_keyWord.c_str(), allocator).Move(), allocator);
    }

    if (m_keywordHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Keyword";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_keyword.c_str(), allocator).Move(), allocator);
    }

    if (m_ownerListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerList";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_ownerList.begin(); itr != m_ownerList.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_updateUserListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateUserList";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_updateUserList.begin(); itr != m_updateUserList.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_startUpdateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartUpdateTime";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_startUpdateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_endUpdateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndUpdateTime";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_endUpdateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_metadataStatusListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetadataStatusList";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_metadataStatusList.begin(); itr != m_metadataStatusList.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_orderByUpdateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OrderByUpdateTime";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_orderByUpdateTime.c_str(), allocator).Move(), allocator);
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

    if (m_datasourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasourceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_datasourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_filterNullDatasourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FilterNullDatasource";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_filterNullDatasource, allocator);
    }

    if (m_catalogSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CatalogSource";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_catalogSource.c_str(), allocator).Move(), allocator);
    }

    if (m_orphanOnlyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OrphanOnly";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_orphanOnly, allocator);
    }

    if (m_domainIdListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DomainIdList";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_domainIdList.begin(); itr != m_domainIdList.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_orderBysHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OrderBys";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_orderBys.begin(); itr != m_orderBys.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ListSemanticModelsRequest::GetWorkspaceId() const
{
    return m_workspaceId;
}

void ListSemanticModelsRequest::SetWorkspaceId(const string& _workspaceId)
{
    m_workspaceId = _workspaceId;
    m_workspaceIdHasBeenSet = true;
}

bool ListSemanticModelsRequest::WorkspaceIdHasBeenSet() const
{
    return m_workspaceIdHasBeenSet;
}

vector<string> ListSemanticModelsRequest::GetIdList() const
{
    return m_idList;
}

void ListSemanticModelsRequest::SetIdList(const vector<string>& _idList)
{
    m_idList = _idList;
    m_idListHasBeenSet = true;
}

bool ListSemanticModelsRequest::IdListHasBeenSet() const
{
    return m_idListHasBeenSet;
}

string ListSemanticModelsRequest::GetKeyWord() const
{
    return m_keyWord;
}

void ListSemanticModelsRequest::SetKeyWord(const string& _keyWord)
{
    m_keyWord = _keyWord;
    m_keyWordHasBeenSet = true;
}

bool ListSemanticModelsRequest::KeyWordHasBeenSet() const
{
    return m_keyWordHasBeenSet;
}

string ListSemanticModelsRequest::GetKeyword() const
{
    return m_keyword;
}

void ListSemanticModelsRequest::SetKeyword(const string& _keyword)
{
    m_keyword = _keyword;
    m_keywordHasBeenSet = true;
}

bool ListSemanticModelsRequest::KeywordHasBeenSet() const
{
    return m_keywordHasBeenSet;
}

vector<string> ListSemanticModelsRequest::GetOwnerList() const
{
    return m_ownerList;
}

void ListSemanticModelsRequest::SetOwnerList(const vector<string>& _ownerList)
{
    m_ownerList = _ownerList;
    m_ownerListHasBeenSet = true;
}

bool ListSemanticModelsRequest::OwnerListHasBeenSet() const
{
    return m_ownerListHasBeenSet;
}

vector<string> ListSemanticModelsRequest::GetUpdateUserList() const
{
    return m_updateUserList;
}

void ListSemanticModelsRequest::SetUpdateUserList(const vector<string>& _updateUserList)
{
    m_updateUserList = _updateUserList;
    m_updateUserListHasBeenSet = true;
}

bool ListSemanticModelsRequest::UpdateUserListHasBeenSet() const
{
    return m_updateUserListHasBeenSet;
}

string ListSemanticModelsRequest::GetStartUpdateTime() const
{
    return m_startUpdateTime;
}

void ListSemanticModelsRequest::SetStartUpdateTime(const string& _startUpdateTime)
{
    m_startUpdateTime = _startUpdateTime;
    m_startUpdateTimeHasBeenSet = true;
}

bool ListSemanticModelsRequest::StartUpdateTimeHasBeenSet() const
{
    return m_startUpdateTimeHasBeenSet;
}

string ListSemanticModelsRequest::GetEndUpdateTime() const
{
    return m_endUpdateTime;
}

void ListSemanticModelsRequest::SetEndUpdateTime(const string& _endUpdateTime)
{
    m_endUpdateTime = _endUpdateTime;
    m_endUpdateTimeHasBeenSet = true;
}

bool ListSemanticModelsRequest::EndUpdateTimeHasBeenSet() const
{
    return m_endUpdateTimeHasBeenSet;
}

vector<int64_t> ListSemanticModelsRequest::GetMetadataStatusList() const
{
    return m_metadataStatusList;
}

void ListSemanticModelsRequest::SetMetadataStatusList(const vector<int64_t>& _metadataStatusList)
{
    m_metadataStatusList = _metadataStatusList;
    m_metadataStatusListHasBeenSet = true;
}

bool ListSemanticModelsRequest::MetadataStatusListHasBeenSet() const
{
    return m_metadataStatusListHasBeenSet;
}

string ListSemanticModelsRequest::GetOrderByUpdateTime() const
{
    return m_orderByUpdateTime;
}

void ListSemanticModelsRequest::SetOrderByUpdateTime(const string& _orderByUpdateTime)
{
    m_orderByUpdateTime = _orderByUpdateTime;
    m_orderByUpdateTimeHasBeenSet = true;
}

bool ListSemanticModelsRequest::OrderByUpdateTimeHasBeenSet() const
{
    return m_orderByUpdateTimeHasBeenSet;
}

int64_t ListSemanticModelsRequest::GetPageNumber() const
{
    return m_pageNumber;
}

void ListSemanticModelsRequest::SetPageNumber(const int64_t& _pageNumber)
{
    m_pageNumber = _pageNumber;
    m_pageNumberHasBeenSet = true;
}

bool ListSemanticModelsRequest::PageNumberHasBeenSet() const
{
    return m_pageNumberHasBeenSet;
}

int64_t ListSemanticModelsRequest::GetPageSize() const
{
    return m_pageSize;
}

void ListSemanticModelsRequest::SetPageSize(const int64_t& _pageSize)
{
    m_pageSize = _pageSize;
    m_pageSizeHasBeenSet = true;
}

bool ListSemanticModelsRequest::PageSizeHasBeenSet() const
{
    return m_pageSizeHasBeenSet;
}

string ListSemanticModelsRequest::GetDatasourceId() const
{
    return m_datasourceId;
}

void ListSemanticModelsRequest::SetDatasourceId(const string& _datasourceId)
{
    m_datasourceId = _datasourceId;
    m_datasourceIdHasBeenSet = true;
}

bool ListSemanticModelsRequest::DatasourceIdHasBeenSet() const
{
    return m_datasourceIdHasBeenSet;
}

bool ListSemanticModelsRequest::GetFilterNullDatasource() const
{
    return m_filterNullDatasource;
}

void ListSemanticModelsRequest::SetFilterNullDatasource(const bool& _filterNullDatasource)
{
    m_filterNullDatasource = _filterNullDatasource;
    m_filterNullDatasourceHasBeenSet = true;
}

bool ListSemanticModelsRequest::FilterNullDatasourceHasBeenSet() const
{
    return m_filterNullDatasourceHasBeenSet;
}

string ListSemanticModelsRequest::GetCatalogSource() const
{
    return m_catalogSource;
}

void ListSemanticModelsRequest::SetCatalogSource(const string& _catalogSource)
{
    m_catalogSource = _catalogSource;
    m_catalogSourceHasBeenSet = true;
}

bool ListSemanticModelsRequest::CatalogSourceHasBeenSet() const
{
    return m_catalogSourceHasBeenSet;
}

bool ListSemanticModelsRequest::GetOrphanOnly() const
{
    return m_orphanOnly;
}

void ListSemanticModelsRequest::SetOrphanOnly(const bool& _orphanOnly)
{
    m_orphanOnly = _orphanOnly;
    m_orphanOnlyHasBeenSet = true;
}

bool ListSemanticModelsRequest::OrphanOnlyHasBeenSet() const
{
    return m_orphanOnlyHasBeenSet;
}

vector<int64_t> ListSemanticModelsRequest::GetDomainIdList() const
{
    return m_domainIdList;
}

void ListSemanticModelsRequest::SetDomainIdList(const vector<int64_t>& _domainIdList)
{
    m_domainIdList = _domainIdList;
    m_domainIdListHasBeenSet = true;
}

bool ListSemanticModelsRequest::DomainIdListHasBeenSet() const
{
    return m_domainIdListHasBeenSet;
}

vector<OrderBy> ListSemanticModelsRequest::GetOrderBys() const
{
    return m_orderBys;
}

void ListSemanticModelsRequest::SetOrderBys(const vector<OrderBy>& _orderBys)
{
    m_orderBys = _orderBys;
    m_orderBysHasBeenSet = true;
}

bool ListSemanticModelsRequest::OrderBysHasBeenSet() const
{
    return m_orderBysHasBeenSet;
}


