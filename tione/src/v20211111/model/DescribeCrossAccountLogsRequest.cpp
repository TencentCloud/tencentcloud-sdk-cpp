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

#include <tencentcloud/tione/v20211111/model/DescribeCrossAccountLogsRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeCrossAccountLogsRequest::DescribeCrossAccountLogsRequest() :
    m_configHasBeenSet(false),
    m_fromHasBeenSet(false),
    m_toHasBeenSet(false),
    m_queryStringHasBeenSet(false),
    m_querySyntaxHasBeenSet(false),
    m_topicIdHasBeenSet(false),
    m_topicsHasBeenSet(false),
    m_sortHasBeenSet(false),
    m_limitHasBeenSet(false),
    m_offsetHasBeenSet(false),
    m_contextHasBeenSet(false),
    m_samplingRateHasBeenSet(false),
    m_useNewAnalysisHasBeenSet(false),
    m_highLightHasBeenSet(false)
{
}

string DescribeCrossAccountLogsRequest::ToJsonString() const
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

    if (m_queryStringHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QueryString";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_queryString.c_str(), allocator).Move(), allocator);
    }

    if (m_querySyntaxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QuerySyntax";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_querySyntax, allocator);
    }

    if (m_topicIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TopicId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_topicId.c_str(), allocator).Move(), allocator);
    }

    if (m_topicsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Topics";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_topics.begin(); itr != m_topics.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_sortHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Sort";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_sort.c_str(), allocator).Move(), allocator);
    }

    if (m_limitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Limit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_limit, allocator);
    }

    if (m_offsetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Offset";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_offset, allocator);
    }

    if (m_contextHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Context";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_context.c_str(), allocator).Move(), allocator);
    }

    if (m_samplingRateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SamplingRate";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_samplingRate, allocator);
    }

    if (m_useNewAnalysisHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UseNewAnalysis";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_useNewAnalysis, allocator);
    }

    if (m_highLightHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HighLight";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_highLight, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


UserLogConfig DescribeCrossAccountLogsRequest::GetConfig() const
{
    return m_config;
}

void DescribeCrossAccountLogsRequest::SetConfig(const UserLogConfig& _config)
{
    m_config = _config;
    m_configHasBeenSet = true;
}

bool DescribeCrossAccountLogsRequest::ConfigHasBeenSet() const
{
    return m_configHasBeenSet;
}

int64_t DescribeCrossAccountLogsRequest::GetFrom() const
{
    return m_from;
}

void DescribeCrossAccountLogsRequest::SetFrom(const int64_t& _from)
{
    m_from = _from;
    m_fromHasBeenSet = true;
}

bool DescribeCrossAccountLogsRequest::FromHasBeenSet() const
{
    return m_fromHasBeenSet;
}

int64_t DescribeCrossAccountLogsRequest::GetTo() const
{
    return m_to;
}

void DescribeCrossAccountLogsRequest::SetTo(const int64_t& _to)
{
    m_to = _to;
    m_toHasBeenSet = true;
}

bool DescribeCrossAccountLogsRequest::ToHasBeenSet() const
{
    return m_toHasBeenSet;
}

string DescribeCrossAccountLogsRequest::GetQueryString() const
{
    return m_queryString;
}

void DescribeCrossAccountLogsRequest::SetQueryString(const string& _queryString)
{
    m_queryString = _queryString;
    m_queryStringHasBeenSet = true;
}

bool DescribeCrossAccountLogsRequest::QueryStringHasBeenSet() const
{
    return m_queryStringHasBeenSet;
}

uint64_t DescribeCrossAccountLogsRequest::GetQuerySyntax() const
{
    return m_querySyntax;
}

void DescribeCrossAccountLogsRequest::SetQuerySyntax(const uint64_t& _querySyntax)
{
    m_querySyntax = _querySyntax;
    m_querySyntaxHasBeenSet = true;
}

bool DescribeCrossAccountLogsRequest::QuerySyntaxHasBeenSet() const
{
    return m_querySyntaxHasBeenSet;
}

string DescribeCrossAccountLogsRequest::GetTopicId() const
{
    return m_topicId;
}

void DescribeCrossAccountLogsRequest::SetTopicId(const string& _topicId)
{
    m_topicId = _topicId;
    m_topicIdHasBeenSet = true;
}

bool DescribeCrossAccountLogsRequest::TopicIdHasBeenSet() const
{
    return m_topicIdHasBeenSet;
}

vector<ClsMultiTopicSearchInformation> DescribeCrossAccountLogsRequest::GetTopics() const
{
    return m_topics;
}

void DescribeCrossAccountLogsRequest::SetTopics(const vector<ClsMultiTopicSearchInformation>& _topics)
{
    m_topics = _topics;
    m_topicsHasBeenSet = true;
}

bool DescribeCrossAccountLogsRequest::TopicsHasBeenSet() const
{
    return m_topicsHasBeenSet;
}

string DescribeCrossAccountLogsRequest::GetSort() const
{
    return m_sort;
}

void DescribeCrossAccountLogsRequest::SetSort(const string& _sort)
{
    m_sort = _sort;
    m_sortHasBeenSet = true;
}

bool DescribeCrossAccountLogsRequest::SortHasBeenSet() const
{
    return m_sortHasBeenSet;
}

int64_t DescribeCrossAccountLogsRequest::GetLimit() const
{
    return m_limit;
}

void DescribeCrossAccountLogsRequest::SetLimit(const int64_t& _limit)
{
    m_limit = _limit;
    m_limitHasBeenSet = true;
}

bool DescribeCrossAccountLogsRequest::LimitHasBeenSet() const
{
    return m_limitHasBeenSet;
}

uint64_t DescribeCrossAccountLogsRequest::GetOffset() const
{
    return m_offset;
}

void DescribeCrossAccountLogsRequest::SetOffset(const uint64_t& _offset)
{
    m_offset = _offset;
    m_offsetHasBeenSet = true;
}

bool DescribeCrossAccountLogsRequest::OffsetHasBeenSet() const
{
    return m_offsetHasBeenSet;
}

string DescribeCrossAccountLogsRequest::GetContext() const
{
    return m_context;
}

void DescribeCrossAccountLogsRequest::SetContext(const string& _context)
{
    m_context = _context;
    m_contextHasBeenSet = true;
}

bool DescribeCrossAccountLogsRequest::ContextHasBeenSet() const
{
    return m_contextHasBeenSet;
}

double DescribeCrossAccountLogsRequest::GetSamplingRate() const
{
    return m_samplingRate;
}

void DescribeCrossAccountLogsRequest::SetSamplingRate(const double& _samplingRate)
{
    m_samplingRate = _samplingRate;
    m_samplingRateHasBeenSet = true;
}

bool DescribeCrossAccountLogsRequest::SamplingRateHasBeenSet() const
{
    return m_samplingRateHasBeenSet;
}

bool DescribeCrossAccountLogsRequest::GetUseNewAnalysis() const
{
    return m_useNewAnalysis;
}

void DescribeCrossAccountLogsRequest::SetUseNewAnalysis(const bool& _useNewAnalysis)
{
    m_useNewAnalysis = _useNewAnalysis;
    m_useNewAnalysisHasBeenSet = true;
}

bool DescribeCrossAccountLogsRequest::UseNewAnalysisHasBeenSet() const
{
    return m_useNewAnalysisHasBeenSet;
}

bool DescribeCrossAccountLogsRequest::GetHighLight() const
{
    return m_highLight;
}

void DescribeCrossAccountLogsRequest::SetHighLight(const bool& _highLight)
{
    m_highLight = _highLight;
    m_highLightHasBeenSet = true;
}

bool DescribeCrossAccountLogsRequest::HighLightHasBeenSet() const
{
    return m_highLightHasBeenSet;
}


