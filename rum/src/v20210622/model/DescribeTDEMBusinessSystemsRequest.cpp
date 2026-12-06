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

#include <tencentcloud/rum/v20210622/model/DescribeTDEMBusinessSystemsRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Rum::V20210622::Model;
using namespace std;

DescribeTDEMBusinessSystemsRequest::DescribeTDEMBusinessSystemsRequest() :
    m_offsetHasBeenSet(false),
    m_limitHasBeenSet(false),
    m_demoModeHasBeenSet(false),
    m_keywordHasBeenSet(false)
{
}

string DescribeTDEMBusinessSystemsRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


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

    if (m_demoModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DemoMode";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_demoMode, allocator);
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


int64_t DescribeTDEMBusinessSystemsRequest::GetOffset() const
{
    return m_offset;
}

void DescribeTDEMBusinessSystemsRequest::SetOffset(const int64_t& _offset)
{
    m_offset = _offset;
    m_offsetHasBeenSet = true;
}

bool DescribeTDEMBusinessSystemsRequest::OffsetHasBeenSet() const
{
    return m_offsetHasBeenSet;
}

int64_t DescribeTDEMBusinessSystemsRequest::GetLimit() const
{
    return m_limit;
}

void DescribeTDEMBusinessSystemsRequest::SetLimit(const int64_t& _limit)
{
    m_limit = _limit;
    m_limitHasBeenSet = true;
}

bool DescribeTDEMBusinessSystemsRequest::LimitHasBeenSet() const
{
    return m_limitHasBeenSet;
}

bool DescribeTDEMBusinessSystemsRequest::GetDemoMode() const
{
    return m_demoMode;
}

void DescribeTDEMBusinessSystemsRequest::SetDemoMode(const bool& _demoMode)
{
    m_demoMode = _demoMode;
    m_demoModeHasBeenSet = true;
}

bool DescribeTDEMBusinessSystemsRequest::DemoModeHasBeenSet() const
{
    return m_demoModeHasBeenSet;
}

string DescribeTDEMBusinessSystemsRequest::GetKeyword() const
{
    return m_keyword;
}

void DescribeTDEMBusinessSystemsRequest::SetKeyword(const string& _keyword)
{
    m_keyword = _keyword;
    m_keywordHasBeenSet = true;
}

bool DescribeTDEMBusinessSystemsRequest::KeywordHasBeenSet() const
{
    return m_keywordHasBeenSet;
}


