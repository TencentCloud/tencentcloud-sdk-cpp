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

#include <tencentcloud/mps/v20190612/model/WhiteModelUsage.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Mps::V20190612::Model;
using namespace std;

WhiteModelUsage::WhiteModelUsage() :
    m_inputTokensHasBeenSet(false),
    m_cachedReadTokensHasBeenSet(false),
    m_cacheWriteTokensHasBeenSet(false),
    m_outputTokensHasBeenSet(false),
    m_totalTokensHasBeenSet(false)
{
}

CoreInternalOutcome WhiteModelUsage::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("InputTokens") && !value["InputTokens"].IsNull())
    {
        if (!value["InputTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `WhiteModelUsage.InputTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_inputTokens = value["InputTokens"].GetInt64();
        m_inputTokensHasBeenSet = true;
    }

    if (value.HasMember("CachedReadTokens") && !value["CachedReadTokens"].IsNull())
    {
        if (!value["CachedReadTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `WhiteModelUsage.CachedReadTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_cachedReadTokens = value["CachedReadTokens"].GetInt64();
        m_cachedReadTokensHasBeenSet = true;
    }

    if (value.HasMember("CacheWriteTokens") && !value["CacheWriteTokens"].IsNull())
    {
        if (!value["CacheWriteTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `WhiteModelUsage.CacheWriteTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_cacheWriteTokens = value["CacheWriteTokens"].GetInt64();
        m_cacheWriteTokensHasBeenSet = true;
    }

    if (value.HasMember("OutputTokens") && !value["OutputTokens"].IsNull())
    {
        if (!value["OutputTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `WhiteModelUsage.OutputTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_outputTokens = value["OutputTokens"].GetInt64();
        m_outputTokensHasBeenSet = true;
    }

    if (value.HasMember("TotalTokens") && !value["TotalTokens"].IsNull())
    {
        if (!value["TotalTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `WhiteModelUsage.TotalTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalTokens = value["TotalTokens"].GetInt64();
        m_totalTokensHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void WhiteModelUsage::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_inputTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InputTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_inputTokens, allocator);
    }

    if (m_cachedReadTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CachedReadTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_cachedReadTokens, allocator);
    }

    if (m_cacheWriteTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CacheWriteTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_cacheWriteTokens, allocator);
    }

    if (m_outputTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OutputTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_outputTokens, allocator);
    }

    if (m_totalTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalTokens, allocator);
    }

}


int64_t WhiteModelUsage::GetInputTokens() const
{
    return m_inputTokens;
}

void WhiteModelUsage::SetInputTokens(const int64_t& _inputTokens)
{
    m_inputTokens = _inputTokens;
    m_inputTokensHasBeenSet = true;
}

bool WhiteModelUsage::InputTokensHasBeenSet() const
{
    return m_inputTokensHasBeenSet;
}

int64_t WhiteModelUsage::GetCachedReadTokens() const
{
    return m_cachedReadTokens;
}

void WhiteModelUsage::SetCachedReadTokens(const int64_t& _cachedReadTokens)
{
    m_cachedReadTokens = _cachedReadTokens;
    m_cachedReadTokensHasBeenSet = true;
}

bool WhiteModelUsage::CachedReadTokensHasBeenSet() const
{
    return m_cachedReadTokensHasBeenSet;
}

int64_t WhiteModelUsage::GetCacheWriteTokens() const
{
    return m_cacheWriteTokens;
}

void WhiteModelUsage::SetCacheWriteTokens(const int64_t& _cacheWriteTokens)
{
    m_cacheWriteTokens = _cacheWriteTokens;
    m_cacheWriteTokensHasBeenSet = true;
}

bool WhiteModelUsage::CacheWriteTokensHasBeenSet() const
{
    return m_cacheWriteTokensHasBeenSet;
}

int64_t WhiteModelUsage::GetOutputTokens() const
{
    return m_outputTokens;
}

void WhiteModelUsage::SetOutputTokens(const int64_t& _outputTokens)
{
    m_outputTokens = _outputTokens;
    m_outputTokensHasBeenSet = true;
}

bool WhiteModelUsage::OutputTokensHasBeenSet() const
{
    return m_outputTokensHasBeenSet;
}

int64_t WhiteModelUsage::GetTotalTokens() const
{
    return m_totalTokens;
}

void WhiteModelUsage::SetTotalTokens(const int64_t& _totalTokens)
{
    m_totalTokens = _totalTokens;
    m_totalTokensHasBeenSet = true;
}

bool WhiteModelUsage::TotalTokensHasBeenSet() const
{
    return m_totalTokensHasBeenSet;
}

