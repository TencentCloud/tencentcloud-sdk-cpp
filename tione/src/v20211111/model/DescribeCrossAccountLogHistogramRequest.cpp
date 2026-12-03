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

#include <tencentcloud/tione/v20211111/model/DescribeCrossAccountLogHistogramRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeCrossAccountLogHistogramRequest::DescribeCrossAccountLogHistogramRequest() :
    m_configHasBeenSet(false),
    m_fromHasBeenSet(false),
    m_toHasBeenSet(false),
    m_queryHasBeenSet(false),
    m_topicIdHasBeenSet(false),
    m_intervalHasBeenSet(false),
    m_syntaxRuleHasBeenSet(false)
{
}

string DescribeCrossAccountLogHistogramRequest::ToJsonString() const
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

    if (m_fromHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "From";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_from, allocator);
    }

    if (m_toHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "To";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_to, allocator);
    }

    if (m_queryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Query";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_query.c_str(), allocator).Move(), allocator);
    }

    if (m_topicIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TopicId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_topicId.c_str(), allocator).Move(), allocator);
    }

    if (m_intervalHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Interval";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_interval, allocator);
    }

    if (m_syntaxRuleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SyntaxRule";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_syntaxRule, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


UserLogConfig DescribeCrossAccountLogHistogramRequest::GetConfig() const
{
    return m_config;
}

void DescribeCrossAccountLogHistogramRequest::SetConfig(const UserLogConfig& _config)
{
    m_config = _config;
    m_configHasBeenSet = true;
}

bool DescribeCrossAccountLogHistogramRequest::ConfigHasBeenSet() const
{
    return m_configHasBeenSet;
}

int64_t DescribeCrossAccountLogHistogramRequest::GetFrom() const
{
    return m_from;
}

void DescribeCrossAccountLogHistogramRequest::SetFrom(const int64_t& _from)
{
    m_from = _from;
    m_fromHasBeenSet = true;
}

bool DescribeCrossAccountLogHistogramRequest::FromHasBeenSet() const
{
    return m_fromHasBeenSet;
}

int64_t DescribeCrossAccountLogHistogramRequest::GetTo() const
{
    return m_to;
}

void DescribeCrossAccountLogHistogramRequest::SetTo(const int64_t& _to)
{
    m_to = _to;
    m_toHasBeenSet = true;
}

bool DescribeCrossAccountLogHistogramRequest::ToHasBeenSet() const
{
    return m_toHasBeenSet;
}

string DescribeCrossAccountLogHistogramRequest::GetQuery() const
{
    return m_query;
}

void DescribeCrossAccountLogHistogramRequest::SetQuery(const string& _query)
{
    m_query = _query;
    m_queryHasBeenSet = true;
}

bool DescribeCrossAccountLogHistogramRequest::QueryHasBeenSet() const
{
    return m_queryHasBeenSet;
}

string DescribeCrossAccountLogHistogramRequest::GetTopicId() const
{
    return m_topicId;
}

void DescribeCrossAccountLogHistogramRequest::SetTopicId(const string& _topicId)
{
    m_topicId = _topicId;
    m_topicIdHasBeenSet = true;
}

bool DescribeCrossAccountLogHistogramRequest::TopicIdHasBeenSet() const
{
    return m_topicIdHasBeenSet;
}

int64_t DescribeCrossAccountLogHistogramRequest::GetInterval() const
{
    return m_interval;
}

void DescribeCrossAccountLogHistogramRequest::SetInterval(const int64_t& _interval)
{
    m_interval = _interval;
    m_intervalHasBeenSet = true;
}

bool DescribeCrossAccountLogHistogramRequest::IntervalHasBeenSet() const
{
    return m_intervalHasBeenSet;
}

uint64_t DescribeCrossAccountLogHistogramRequest::GetSyntaxRule() const
{
    return m_syntaxRule;
}

void DescribeCrossAccountLogHistogramRequest::SetSyntaxRule(const uint64_t& _syntaxRule)
{
    m_syntaxRule = _syntaxRule;
    m_syntaxRuleHasBeenSet = true;
}

bool DescribeCrossAccountLogHistogramRequest::SyntaxRuleHasBeenSet() const
{
    return m_syntaxRuleHasBeenSet;
}


