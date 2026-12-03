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

#include <tencentcloud/cngw/v20230418/model/AIGWSemanticCacheConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWSemanticCacheConfig::AIGWSemanticCacheConfig() :
    m_enableHasBeenSet(false),
    m_similarityThresholdHasBeenSet(false),
    m_maxTokenDistanceHasBeenSet(false),
    m_tTLHasBeenSet(false),
    m_vDBConfigHasBeenSet(false),
    m_vectorStoreTypeHasBeenSet(false),
    m_eSConfigHasBeenSet(false)
{
}

CoreInternalOutcome AIGWSemanticCacheConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Enable") && !value["Enable"].IsNull())
    {
        if (!value["Enable"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWSemanticCacheConfig.Enable` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enable = value["Enable"].GetBool();
        m_enableHasBeenSet = true;
    }

    if (value.HasMember("SimilarityThreshold") && !value["SimilarityThreshold"].IsNull())
    {
        if (!value["SimilarityThreshold"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWSemanticCacheConfig.SimilarityThreshold` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_similarityThreshold = value["SimilarityThreshold"].GetDouble();
        m_similarityThresholdHasBeenSet = true;
    }

    if (value.HasMember("MaxTokenDistance") && !value["MaxTokenDistance"].IsNull())
    {
        if (!value["MaxTokenDistance"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWSemanticCacheConfig.MaxTokenDistance` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_maxTokenDistance = value["MaxTokenDistance"].GetInt64();
        m_maxTokenDistanceHasBeenSet = true;
    }

    if (value.HasMember("TTL") && !value["TTL"].IsNull())
    {
        if (!value["TTL"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWSemanticCacheConfig.TTL` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_tTL = value["TTL"].GetInt64();
        m_tTLHasBeenSet = true;
    }

    if (value.HasMember("VDBConfig") && !value["VDBConfig"].IsNull())
    {
        if (!value["VDBConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWSemanticCacheConfig.VDBConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_vDBConfig.Deserialize(value["VDBConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_vDBConfigHasBeenSet = true;
    }

    if (value.HasMember("VectorStoreType") && !value["VectorStoreType"].IsNull())
    {
        if (!value["VectorStoreType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWSemanticCacheConfig.VectorStoreType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vectorStoreType = string(value["VectorStoreType"].GetString());
        m_vectorStoreTypeHasBeenSet = true;
    }

    if (value.HasMember("ESConfig") && !value["ESConfig"].IsNull())
    {
        if (!value["ESConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWSemanticCacheConfig.ESConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_eSConfig.Deserialize(value["ESConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_eSConfigHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWSemanticCacheConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_enableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enable";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enable, allocator);
    }

    if (m_similarityThresholdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SimilarityThreshold";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_similarityThreshold, allocator);
    }

    if (m_maxTokenDistanceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxTokenDistance";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxTokenDistance, allocator);
    }

    if (m_tTLHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TTL";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_tTL, allocator);
    }

    if (m_vDBConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VDBConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_vDBConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_vectorStoreTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VectorStoreType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_vectorStoreType.c_str(), allocator).Move(), allocator);
    }

    if (m_eSConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ESConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_eSConfig.ToJsonObject(value[key.c_str()], allocator);
    }

}


bool AIGWSemanticCacheConfig::GetEnable() const
{
    return m_enable;
}

void AIGWSemanticCacheConfig::SetEnable(const bool& _enable)
{
    m_enable = _enable;
    m_enableHasBeenSet = true;
}

bool AIGWSemanticCacheConfig::EnableHasBeenSet() const
{
    return m_enableHasBeenSet;
}

double AIGWSemanticCacheConfig::GetSimilarityThreshold() const
{
    return m_similarityThreshold;
}

void AIGWSemanticCacheConfig::SetSimilarityThreshold(const double& _similarityThreshold)
{
    m_similarityThreshold = _similarityThreshold;
    m_similarityThresholdHasBeenSet = true;
}

bool AIGWSemanticCacheConfig::SimilarityThresholdHasBeenSet() const
{
    return m_similarityThresholdHasBeenSet;
}

int64_t AIGWSemanticCacheConfig::GetMaxTokenDistance() const
{
    return m_maxTokenDistance;
}

void AIGWSemanticCacheConfig::SetMaxTokenDistance(const int64_t& _maxTokenDistance)
{
    m_maxTokenDistance = _maxTokenDistance;
    m_maxTokenDistanceHasBeenSet = true;
}

bool AIGWSemanticCacheConfig::MaxTokenDistanceHasBeenSet() const
{
    return m_maxTokenDistanceHasBeenSet;
}

int64_t AIGWSemanticCacheConfig::GetTTL() const
{
    return m_tTL;
}

void AIGWSemanticCacheConfig::SetTTL(const int64_t& _tTL)
{
    m_tTL = _tTL;
    m_tTLHasBeenSet = true;
}

bool AIGWSemanticCacheConfig::TTLHasBeenSet() const
{
    return m_tTLHasBeenSet;
}

AIGWVDBConfig AIGWSemanticCacheConfig::GetVDBConfig() const
{
    return m_vDBConfig;
}

void AIGWSemanticCacheConfig::SetVDBConfig(const AIGWVDBConfig& _vDBConfig)
{
    m_vDBConfig = _vDBConfig;
    m_vDBConfigHasBeenSet = true;
}

bool AIGWSemanticCacheConfig::VDBConfigHasBeenSet() const
{
    return m_vDBConfigHasBeenSet;
}

string AIGWSemanticCacheConfig::GetVectorStoreType() const
{
    return m_vectorStoreType;
}

void AIGWSemanticCacheConfig::SetVectorStoreType(const string& _vectorStoreType)
{
    m_vectorStoreType = _vectorStoreType;
    m_vectorStoreTypeHasBeenSet = true;
}

bool AIGWSemanticCacheConfig::VectorStoreTypeHasBeenSet() const
{
    return m_vectorStoreTypeHasBeenSet;
}

AIGWESConfig AIGWSemanticCacheConfig::GetESConfig() const
{
    return m_eSConfig;
}

void AIGWSemanticCacheConfig::SetESConfig(const AIGWESConfig& _eSConfig)
{
    m_eSConfig = _eSConfig;
    m_eSConfigHasBeenSet = true;
}

bool AIGWSemanticCacheConfig::ESConfigHasBeenSet() const
{
    return m_eSConfigHasBeenSet;
}

