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

#include <tencentcloud/cngw/v20230418/model/AIGWLLMCacheConfigStatistics.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWLLMCacheConfigStatistics::AIGWLLMCacheConfigStatistics() :
    m_enabledCountHasBeenSet(false),
    m_exactCacheCountHasBeenSet(false),
    m_semanticCacheCountHasBeenSet(false),
    m_totalCountHasBeenSet(false)
{
}

CoreInternalOutcome AIGWLLMCacheConfigStatistics::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("EnabledCount") && !value["EnabledCount"].IsNull())
    {
        if (!value["EnabledCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfigStatistics.EnabledCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_enabledCount = value["EnabledCount"].GetInt64();
        m_enabledCountHasBeenSet = true;
    }

    if (value.HasMember("ExactCacheCount") && !value["ExactCacheCount"].IsNull())
    {
        if (!value["ExactCacheCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfigStatistics.ExactCacheCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_exactCacheCount = value["ExactCacheCount"].GetInt64();
        m_exactCacheCountHasBeenSet = true;
    }

    if (value.HasMember("SemanticCacheCount") && !value["SemanticCacheCount"].IsNull())
    {
        if (!value["SemanticCacheCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfigStatistics.SemanticCacheCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_semanticCacheCount = value["SemanticCacheCount"].GetInt64();
        m_semanticCacheCountHasBeenSet = true;
    }

    if (value.HasMember("TotalCount") && !value["TotalCount"].IsNull())
    {
        if (!value["TotalCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfigStatistics.TotalCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalCount = value["TotalCount"].GetInt64();
        m_totalCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWLLMCacheConfigStatistics::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_enabledCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnabledCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enabledCount, allocator);
    }

    if (m_exactCacheCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExactCacheCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_exactCacheCount, allocator);
    }

    if (m_semanticCacheCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SemanticCacheCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_semanticCacheCount, allocator);
    }

    if (m_totalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalCount, allocator);
    }

}


int64_t AIGWLLMCacheConfigStatistics::GetEnabledCount() const
{
    return m_enabledCount;
}

void AIGWLLMCacheConfigStatistics::SetEnabledCount(const int64_t& _enabledCount)
{
    m_enabledCount = _enabledCount;
    m_enabledCountHasBeenSet = true;
}

bool AIGWLLMCacheConfigStatistics::EnabledCountHasBeenSet() const
{
    return m_enabledCountHasBeenSet;
}

int64_t AIGWLLMCacheConfigStatistics::GetExactCacheCount() const
{
    return m_exactCacheCount;
}

void AIGWLLMCacheConfigStatistics::SetExactCacheCount(const int64_t& _exactCacheCount)
{
    m_exactCacheCount = _exactCacheCount;
    m_exactCacheCountHasBeenSet = true;
}

bool AIGWLLMCacheConfigStatistics::ExactCacheCountHasBeenSet() const
{
    return m_exactCacheCountHasBeenSet;
}

int64_t AIGWLLMCacheConfigStatistics::GetSemanticCacheCount() const
{
    return m_semanticCacheCount;
}

void AIGWLLMCacheConfigStatistics::SetSemanticCacheCount(const int64_t& _semanticCacheCount)
{
    m_semanticCacheCount = _semanticCacheCount;
    m_semanticCacheCountHasBeenSet = true;
}

bool AIGWLLMCacheConfigStatistics::SemanticCacheCountHasBeenSet() const
{
    return m_semanticCacheCountHasBeenSet;
}

int64_t AIGWLLMCacheConfigStatistics::GetTotalCount() const
{
    return m_totalCount;
}

void AIGWLLMCacheConfigStatistics::SetTotalCount(const int64_t& _totalCount)
{
    m_totalCount = _totalCount;
    m_totalCountHasBeenSet = true;
}

bool AIGWLLMCacheConfigStatistics::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

