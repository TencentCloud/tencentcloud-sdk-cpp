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

#include <tencentcloud/tione/v20211111/model/DescribeCrossAccountTopicsRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeCrossAccountTopicsRequest::DescribeCrossAccountTopicsRequest() :
    m_configHasBeenSet(false),
    m_filtersHasBeenSet(false),
    m_offsetHasBeenSet(false),
    m_limitHasBeenSet(false),
    m_preciseSearchHasBeenSet(false),
    m_bizTypeHasBeenSet(false)
{
}

string DescribeCrossAccountTopicsRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_configHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Config";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_config.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_filtersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Filters";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_filters.begin(); itr != m_filters.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_offsetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Offset";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_offset, allocator);
    }

    if (m_limitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Limit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_limit, allocator);
    }

    if (m_preciseSearchHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PreciseSearch";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_preciseSearch, allocator);
    }

    if (m_bizTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BizType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_bizType, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


UserLogConfig DescribeCrossAccountTopicsRequest::GetConfig() const
{
    return m_config;
}

void DescribeCrossAccountTopicsRequest::SetConfig(const UserLogConfig& _config)
{
    m_config = _config;
    m_configHasBeenSet = true;
}

bool DescribeCrossAccountTopicsRequest::ConfigHasBeenSet() const
{
    return m_configHasBeenSet;
}

vector<ClsFilter> DescribeCrossAccountTopicsRequest::GetFilters() const
{
    return m_filters;
}

void DescribeCrossAccountTopicsRequest::SetFilters(const vector<ClsFilter>& _filters)
{
    m_filters = _filters;
    m_filtersHasBeenSet = true;
}

bool DescribeCrossAccountTopicsRequest::FiltersHasBeenSet() const
{
    return m_filtersHasBeenSet;
}

int64_t DescribeCrossAccountTopicsRequest::GetOffset() const
{
    return m_offset;
}

void DescribeCrossAccountTopicsRequest::SetOffset(const int64_t& _offset)
{
    m_offset = _offset;
    m_offsetHasBeenSet = true;
}

bool DescribeCrossAccountTopicsRequest::OffsetHasBeenSet() const
{
    return m_offsetHasBeenSet;
}

int64_t DescribeCrossAccountTopicsRequest::GetLimit() const
{
    return m_limit;
}

void DescribeCrossAccountTopicsRequest::SetLimit(const int64_t& _limit)
{
    m_limit = _limit;
    m_limitHasBeenSet = true;
}

bool DescribeCrossAccountTopicsRequest::LimitHasBeenSet() const
{
    return m_limitHasBeenSet;
}

uint64_t DescribeCrossAccountTopicsRequest::GetPreciseSearch() const
{
    return m_preciseSearch;
}

void DescribeCrossAccountTopicsRequest::SetPreciseSearch(const uint64_t& _preciseSearch)
{
    m_preciseSearch = _preciseSearch;
    m_preciseSearchHasBeenSet = true;
}

bool DescribeCrossAccountTopicsRequest::PreciseSearchHasBeenSet() const
{
    return m_preciseSearchHasBeenSet;
}

uint64_t DescribeCrossAccountTopicsRequest::GetBizType() const
{
    return m_bizType;
}

void DescribeCrossAccountTopicsRequest::SetBizType(const uint64_t& _bizType)
{
    m_bizType = _bizType;
    m_bizTypeHasBeenSet = true;
}

bool DescribeCrossAccountTopicsRequest::BizTypeHasBeenSet() const
{
    return m_bizTypeHasBeenSet;
}


