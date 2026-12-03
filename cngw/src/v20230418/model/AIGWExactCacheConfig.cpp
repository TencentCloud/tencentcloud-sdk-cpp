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

#include <tencentcloud/cngw/v20230418/model/AIGWExactCacheConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWExactCacheConfig::AIGWExactCacheConfig() :
    m_enableHasBeenSet(false),
    m_tTLHasBeenSet(false),
    m_cacheKeyStrategyHasBeenSet(false),
    m_cacheKeyDimensionHasBeenSet(false),
    m_maxChainDepthHasBeenSet(false),
    m_redisConfigHasBeenSet(false)
{
}

CoreInternalOutcome AIGWExactCacheConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Enable") && !value["Enable"].IsNull())
    {
        if (!value["Enable"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWExactCacheConfig.Enable` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enable = value["Enable"].GetBool();
        m_enableHasBeenSet = true;
    }

    if (value.HasMember("TTL") && !value["TTL"].IsNull())
    {
        if (!value["TTL"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWExactCacheConfig.TTL` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_tTL = value["TTL"].GetInt64();
        m_tTLHasBeenSet = true;
    }

    if (value.HasMember("CacheKeyStrategy") && !value["CacheKeyStrategy"].IsNull())
    {
        if (!value["CacheKeyStrategy"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWExactCacheConfig.CacheKeyStrategy` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cacheKeyStrategy = string(value["CacheKeyStrategy"].GetString());
        m_cacheKeyStrategyHasBeenSet = true;
    }

    if (value.HasMember("CacheKeyDimension") && !value["CacheKeyDimension"].IsNull())
    {
        if (!value["CacheKeyDimension"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWExactCacheConfig.CacheKeyDimension` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cacheKeyDimension = string(value["CacheKeyDimension"].GetString());
        m_cacheKeyDimensionHasBeenSet = true;
    }

    if (value.HasMember("MaxChainDepth") && !value["MaxChainDepth"].IsNull())
    {
        if (!value["MaxChainDepth"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWExactCacheConfig.MaxChainDepth` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_maxChainDepth = value["MaxChainDepth"].GetInt64();
        m_maxChainDepthHasBeenSet = true;
    }

    if (value.HasMember("RedisConfig") && !value["RedisConfig"].IsNull())
    {
        if (!value["RedisConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWExactCacheConfig.RedisConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_redisConfig.Deserialize(value["RedisConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_redisConfigHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWExactCacheConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_enableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enable";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enable, allocator);
    }

    if (m_tTLHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TTL";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_tTL, allocator);
    }

    if (m_cacheKeyStrategyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CacheKeyStrategy";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cacheKeyStrategy.c_str(), allocator).Move(), allocator);
    }

    if (m_cacheKeyDimensionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CacheKeyDimension";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cacheKeyDimension.c_str(), allocator).Move(), allocator);
    }

    if (m_maxChainDepthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxChainDepth";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxChainDepth, allocator);
    }

    if (m_redisConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RedisConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_redisConfig.ToJsonObject(value[key.c_str()], allocator);
    }

}


bool AIGWExactCacheConfig::GetEnable() const
{
    return m_enable;
}

void AIGWExactCacheConfig::SetEnable(const bool& _enable)
{
    m_enable = _enable;
    m_enableHasBeenSet = true;
}

bool AIGWExactCacheConfig::EnableHasBeenSet() const
{
    return m_enableHasBeenSet;
}

int64_t AIGWExactCacheConfig::GetTTL() const
{
    return m_tTL;
}

void AIGWExactCacheConfig::SetTTL(const int64_t& _tTL)
{
    m_tTL = _tTL;
    m_tTLHasBeenSet = true;
}

bool AIGWExactCacheConfig::TTLHasBeenSet() const
{
    return m_tTLHasBeenSet;
}

string AIGWExactCacheConfig::GetCacheKeyStrategy() const
{
    return m_cacheKeyStrategy;
}

void AIGWExactCacheConfig::SetCacheKeyStrategy(const string& _cacheKeyStrategy)
{
    m_cacheKeyStrategy = _cacheKeyStrategy;
    m_cacheKeyStrategyHasBeenSet = true;
}

bool AIGWExactCacheConfig::CacheKeyStrategyHasBeenSet() const
{
    return m_cacheKeyStrategyHasBeenSet;
}

string AIGWExactCacheConfig::GetCacheKeyDimension() const
{
    return m_cacheKeyDimension;
}

void AIGWExactCacheConfig::SetCacheKeyDimension(const string& _cacheKeyDimension)
{
    m_cacheKeyDimension = _cacheKeyDimension;
    m_cacheKeyDimensionHasBeenSet = true;
}

bool AIGWExactCacheConfig::CacheKeyDimensionHasBeenSet() const
{
    return m_cacheKeyDimensionHasBeenSet;
}

int64_t AIGWExactCacheConfig::GetMaxChainDepth() const
{
    return m_maxChainDepth;
}

void AIGWExactCacheConfig::SetMaxChainDepth(const int64_t& _maxChainDepth)
{
    m_maxChainDepth = _maxChainDepth;
    m_maxChainDepthHasBeenSet = true;
}

bool AIGWExactCacheConfig::MaxChainDepthHasBeenSet() const
{
    return m_maxChainDepthHasBeenSet;
}

AIGWRedisConfig AIGWExactCacheConfig::GetRedisConfig() const
{
    return m_redisConfig;
}

void AIGWExactCacheConfig::SetRedisConfig(const AIGWRedisConfig& _redisConfig)
{
    m_redisConfig = _redisConfig;
    m_redisConfigHasBeenSet = true;
}

bool AIGWExactCacheConfig::RedisConfigHasBeenSet() const
{
    return m_redisConfigHasBeenSet;
}

