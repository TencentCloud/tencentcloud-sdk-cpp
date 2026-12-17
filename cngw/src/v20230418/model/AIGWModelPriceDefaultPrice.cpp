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

#include <tencentcloud/cngw/v20230418/model/AIGWModelPriceDefaultPrice.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWModelPriceDefaultPrice::AIGWModelPriceDefaultPrice() :
    m_inputPriceHasBeenSet(false),
    m_cachedInputPriceHasBeenSet(false),
    m_outputPriceHasBeenSet(false)
{
}

CoreInternalOutcome AIGWModelPriceDefaultPrice::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("InputPrice") && !value["InputPrice"].IsNull())
    {
        if (!value["InputPrice"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWModelPriceDefaultPrice.InputPrice` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_inputPrice = string(value["InputPrice"].GetString());
        m_inputPriceHasBeenSet = true;
    }

    if (value.HasMember("CachedInputPrice") && !value["CachedInputPrice"].IsNull())
    {
        if (!value["CachedInputPrice"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWModelPriceDefaultPrice.CachedInputPrice` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cachedInputPrice = string(value["CachedInputPrice"].GetString());
        m_cachedInputPriceHasBeenSet = true;
    }

    if (value.HasMember("OutputPrice") && !value["OutputPrice"].IsNull())
    {
        if (!value["OutputPrice"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWModelPriceDefaultPrice.OutputPrice` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_outputPrice = string(value["OutputPrice"].GetString());
        m_outputPriceHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWModelPriceDefaultPrice::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_inputPriceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InputPrice";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_inputPrice.c_str(), allocator).Move(), allocator);
    }

    if (m_cachedInputPriceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CachedInputPrice";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cachedInputPrice.c_str(), allocator).Move(), allocator);
    }

    if (m_outputPriceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OutputPrice";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_outputPrice.c_str(), allocator).Move(), allocator);
    }

}


string AIGWModelPriceDefaultPrice::GetInputPrice() const
{
    return m_inputPrice;
}

void AIGWModelPriceDefaultPrice::SetInputPrice(const string& _inputPrice)
{
    m_inputPrice = _inputPrice;
    m_inputPriceHasBeenSet = true;
}

bool AIGWModelPriceDefaultPrice::InputPriceHasBeenSet() const
{
    return m_inputPriceHasBeenSet;
}

string AIGWModelPriceDefaultPrice::GetCachedInputPrice() const
{
    return m_cachedInputPrice;
}

void AIGWModelPriceDefaultPrice::SetCachedInputPrice(const string& _cachedInputPrice)
{
    m_cachedInputPrice = _cachedInputPrice;
    m_cachedInputPriceHasBeenSet = true;
}

bool AIGWModelPriceDefaultPrice::CachedInputPriceHasBeenSet() const
{
    return m_cachedInputPriceHasBeenSet;
}

string AIGWModelPriceDefaultPrice::GetOutputPrice() const
{
    return m_outputPrice;
}

void AIGWModelPriceDefaultPrice::SetOutputPrice(const string& _outputPrice)
{
    m_outputPrice = _outputPrice;
    m_outputPriceHasBeenSet = true;
}

bool AIGWModelPriceDefaultPrice::OutputPriceHasBeenSet() const
{
    return m_outputPriceHasBeenSet;
}

