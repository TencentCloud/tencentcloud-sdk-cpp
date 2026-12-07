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

#include <tencentcloud/databuddy/v20260715/model/ListSemanticModelsRsp.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

ListSemanticModelsRsp::ListSemanticModelsRsp() :
    m_modelsHasBeenSet(false),
    m_totalCountHasBeenSet(false),
    m_pageNumberHasBeenSet(false),
    m_pageSizeHasBeenSet(false),
    m_publishTotalCountHasBeenSet(false),
    m_disableTotalCountHasBeenSet(false),
    m_totalPageNumberHasBeenSet(false),
    m_itemsHasBeenSet(false)
{
}

CoreInternalOutcome ListSemanticModelsRsp::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Models") && !value["Models"].IsNull())
    {
        if (!value["Models"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ListSemanticModelsRsp.Models` is not array type"));

        const rapidjson::Value &tmpValue = value["Models"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            SemanticModelVO item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_models.push_back(item);
        }
        m_modelsHasBeenSet = true;
    }

    if (value.HasMember("TotalCount") && !value["TotalCount"].IsNull())
    {
        if (!value["TotalCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ListSemanticModelsRsp.TotalCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalCount = value["TotalCount"].GetInt64();
        m_totalCountHasBeenSet = true;
    }

    if (value.HasMember("PageNumber") && !value["PageNumber"].IsNull())
    {
        if (!value["PageNumber"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ListSemanticModelsRsp.PageNumber` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_pageNumber = value["PageNumber"].GetInt64();
        m_pageNumberHasBeenSet = true;
    }

    if (value.HasMember("PageSize") && !value["PageSize"].IsNull())
    {
        if (!value["PageSize"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ListSemanticModelsRsp.PageSize` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_pageSize = value["PageSize"].GetInt64();
        m_pageSizeHasBeenSet = true;
    }

    if (value.HasMember("PublishTotalCount") && !value["PublishTotalCount"].IsNull())
    {
        if (!value["PublishTotalCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ListSemanticModelsRsp.PublishTotalCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_publishTotalCount = value["PublishTotalCount"].GetInt64();
        m_publishTotalCountHasBeenSet = true;
    }

    if (value.HasMember("DisableTotalCount") && !value["DisableTotalCount"].IsNull())
    {
        if (!value["DisableTotalCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ListSemanticModelsRsp.DisableTotalCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_disableTotalCount = value["DisableTotalCount"].GetInt64();
        m_disableTotalCountHasBeenSet = true;
    }

    if (value.HasMember("TotalPageNumber") && !value["TotalPageNumber"].IsNull())
    {
        if (!value["TotalPageNumber"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ListSemanticModelsRsp.TotalPageNumber` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalPageNumber = value["TotalPageNumber"].GetInt64();
        m_totalPageNumberHasBeenSet = true;
    }

    if (value.HasMember("Items") && !value["Items"].IsNull())
    {
        if (!value["Items"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ListSemanticModelsRsp.Items` is not array type"));

        const rapidjson::Value &tmpValue = value["Items"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            SemanticModelVO item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_items.push_back(item);
        }
        m_itemsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ListSemanticModelsRsp::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modelsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Models";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_models.begin(); itr != m_models.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_totalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalCount, allocator);
    }

    if (m_pageNumberHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PageNumber";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_pageNumber, allocator);
    }

    if (m_pageSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PageSize";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_pageSize, allocator);
    }

    if (m_publishTotalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublishTotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_publishTotalCount, allocator);
    }

    if (m_disableTotalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DisableTotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_disableTotalCount, allocator);
    }

    if (m_totalPageNumberHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalPageNumber";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalPageNumber, allocator);
    }

    if (m_itemsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Items";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_items.begin(); itr != m_items.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


vector<SemanticModelVO> ListSemanticModelsRsp::GetModels() const
{
    return m_models;
}

void ListSemanticModelsRsp::SetModels(const vector<SemanticModelVO>& _models)
{
    m_models = _models;
    m_modelsHasBeenSet = true;
}

bool ListSemanticModelsRsp::ModelsHasBeenSet() const
{
    return m_modelsHasBeenSet;
}

int64_t ListSemanticModelsRsp::GetTotalCount() const
{
    return m_totalCount;
}

void ListSemanticModelsRsp::SetTotalCount(const int64_t& _totalCount)
{
    m_totalCount = _totalCount;
    m_totalCountHasBeenSet = true;
}

bool ListSemanticModelsRsp::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

int64_t ListSemanticModelsRsp::GetPageNumber() const
{
    return m_pageNumber;
}

void ListSemanticModelsRsp::SetPageNumber(const int64_t& _pageNumber)
{
    m_pageNumber = _pageNumber;
    m_pageNumberHasBeenSet = true;
}

bool ListSemanticModelsRsp::PageNumberHasBeenSet() const
{
    return m_pageNumberHasBeenSet;
}

int64_t ListSemanticModelsRsp::GetPageSize() const
{
    return m_pageSize;
}

void ListSemanticModelsRsp::SetPageSize(const int64_t& _pageSize)
{
    m_pageSize = _pageSize;
    m_pageSizeHasBeenSet = true;
}

bool ListSemanticModelsRsp::PageSizeHasBeenSet() const
{
    return m_pageSizeHasBeenSet;
}

int64_t ListSemanticModelsRsp::GetPublishTotalCount() const
{
    return m_publishTotalCount;
}

void ListSemanticModelsRsp::SetPublishTotalCount(const int64_t& _publishTotalCount)
{
    m_publishTotalCount = _publishTotalCount;
    m_publishTotalCountHasBeenSet = true;
}

bool ListSemanticModelsRsp::PublishTotalCountHasBeenSet() const
{
    return m_publishTotalCountHasBeenSet;
}

int64_t ListSemanticModelsRsp::GetDisableTotalCount() const
{
    return m_disableTotalCount;
}

void ListSemanticModelsRsp::SetDisableTotalCount(const int64_t& _disableTotalCount)
{
    m_disableTotalCount = _disableTotalCount;
    m_disableTotalCountHasBeenSet = true;
}

bool ListSemanticModelsRsp::DisableTotalCountHasBeenSet() const
{
    return m_disableTotalCountHasBeenSet;
}

int64_t ListSemanticModelsRsp::GetTotalPageNumber() const
{
    return m_totalPageNumber;
}

void ListSemanticModelsRsp::SetTotalPageNumber(const int64_t& _totalPageNumber)
{
    m_totalPageNumber = _totalPageNumber;
    m_totalPageNumberHasBeenSet = true;
}

bool ListSemanticModelsRsp::TotalPageNumberHasBeenSet() const
{
    return m_totalPageNumberHasBeenSet;
}

vector<SemanticModelVO> ListSemanticModelsRsp::GetItems() const
{
    return m_items;
}

void ListSemanticModelsRsp::SetItems(const vector<SemanticModelVO>& _items)
{
    m_items = _items;
    m_itemsHasBeenSet = true;
}

bool ListSemanticModelsRsp::ItemsHasBeenSet() const
{
    return m_itemsHasBeenSet;
}

