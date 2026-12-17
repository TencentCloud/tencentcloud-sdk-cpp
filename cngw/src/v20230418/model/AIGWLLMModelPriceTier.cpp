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

#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelPriceTier.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWLLMModelPriceTier::AIGWLLMModelPriceTier() :
    m_tierIndexHasBeenSet(false),
    m_minPromptTokensHasBeenSet(false),
    m_inputPriceHasBeenSet(false),
    m_outputPriceHasBeenSet(false),
    m_maxPromptTokensHasBeenSet(false),
    m_cachedInputPriceHasBeenSet(false)
{
}

CoreInternalOutcome AIGWLLMModelPriceTier::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TierIndex") && !value["TierIndex"].IsNull())
    {
        if (!value["TierIndex"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPriceTier.TierIndex` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_tierIndex = value["TierIndex"].GetInt64();
        m_tierIndexHasBeenSet = true;
    }

    if (value.HasMember("MinPromptTokens") && !value["MinPromptTokens"].IsNull())
    {
        if (!value["MinPromptTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPriceTier.MinPromptTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_minPromptTokens = value["MinPromptTokens"].GetInt64();
        m_minPromptTokensHasBeenSet = true;
    }

    if (value.HasMember("InputPrice") && !value["InputPrice"].IsNull())
    {
        if (!value["InputPrice"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPriceTier.InputPrice` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_inputPrice = string(value["InputPrice"].GetString());
        m_inputPriceHasBeenSet = true;
    }

    if (value.HasMember("OutputPrice") && !value["OutputPrice"].IsNull())
    {
        if (!value["OutputPrice"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPriceTier.OutputPrice` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_outputPrice = string(value["OutputPrice"].GetString());
        m_outputPriceHasBeenSet = true;
    }

    if (value.HasMember("MaxPromptTokens") && !value["MaxPromptTokens"].IsNull())
    {
        if (!value["MaxPromptTokens"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPriceTier.MaxPromptTokens` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_maxPromptTokens = value["MaxPromptTokens"].GetInt64();
        m_maxPromptTokensHasBeenSet = true;
    }

    if (value.HasMember("CachedInputPrice") && !value["CachedInputPrice"].IsNull())
    {
        if (!value["CachedInputPrice"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPriceTier.CachedInputPrice` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cachedInputPrice = string(value["CachedInputPrice"].GetString());
        m_cachedInputPriceHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWLLMModelPriceTier::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_tierIndexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TierIndex";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_tierIndex, allocator);
    }

    if (m_minPromptTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MinPromptTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_minPromptTokens, allocator);
    }

    if (m_inputPriceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InputPrice";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_inputPrice.c_str(), allocator).Move(), allocator);
    }

    if (m_outputPriceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OutputPrice";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_outputPrice.c_str(), allocator).Move(), allocator);
    }

    if (m_maxPromptTokensHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxPromptTokens";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxPromptTokens, allocator);
    }

    if (m_cachedInputPriceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CachedInputPrice";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cachedInputPrice.c_str(), allocator).Move(), allocator);
    }

}


int64_t AIGWLLMModelPriceTier::GetTierIndex() const
{
    return m_tierIndex;
}

void AIGWLLMModelPriceTier::SetTierIndex(const int64_t& _tierIndex)
{
    m_tierIndex = _tierIndex;
    m_tierIndexHasBeenSet = true;
}

bool AIGWLLMModelPriceTier::TierIndexHasBeenSet() const
{
    return m_tierIndexHasBeenSet;
}

int64_t AIGWLLMModelPriceTier::GetMinPromptTokens() const
{
    return m_minPromptTokens;
}

void AIGWLLMModelPriceTier::SetMinPromptTokens(const int64_t& _minPromptTokens)
{
    m_minPromptTokens = _minPromptTokens;
    m_minPromptTokensHasBeenSet = true;
}

bool AIGWLLMModelPriceTier::MinPromptTokensHasBeenSet() const
{
    return m_minPromptTokensHasBeenSet;
}

string AIGWLLMModelPriceTier::GetInputPrice() const
{
    return m_inputPrice;
}

void AIGWLLMModelPriceTier::SetInputPrice(const string& _inputPrice)
{
    m_inputPrice = _inputPrice;
    m_inputPriceHasBeenSet = true;
}

bool AIGWLLMModelPriceTier::InputPriceHasBeenSet() const
{
    return m_inputPriceHasBeenSet;
}

string AIGWLLMModelPriceTier::GetOutputPrice() const
{
    return m_outputPrice;
}

void AIGWLLMModelPriceTier::SetOutputPrice(const string& _outputPrice)
{
    m_outputPrice = _outputPrice;
    m_outputPriceHasBeenSet = true;
}

bool AIGWLLMModelPriceTier::OutputPriceHasBeenSet() const
{
    return m_outputPriceHasBeenSet;
}

int64_t AIGWLLMModelPriceTier::GetMaxPromptTokens() const
{
    return m_maxPromptTokens;
}

void AIGWLLMModelPriceTier::SetMaxPromptTokens(const int64_t& _maxPromptTokens)
{
    m_maxPromptTokens = _maxPromptTokens;
    m_maxPromptTokensHasBeenSet = true;
}

bool AIGWLLMModelPriceTier::MaxPromptTokensHasBeenSet() const
{
    return m_maxPromptTokensHasBeenSet;
}

string AIGWLLMModelPriceTier::GetCachedInputPrice() const
{
    return m_cachedInputPrice;
}

void AIGWLLMModelPriceTier::SetCachedInputPrice(const string& _cachedInputPrice)
{
    m_cachedInputPrice = _cachedInputPrice;
    m_cachedInputPriceHasBeenSet = true;
}

bool AIGWLLMModelPriceTier::CachedInputPriceHasBeenSet() const
{
    return m_cachedInputPriceHasBeenSet;
}

