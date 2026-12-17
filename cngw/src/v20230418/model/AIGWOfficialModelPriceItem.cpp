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

#include <tencentcloud/cngw/v20230418/model/AIGWOfficialModelPriceItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWOfficialModelPriceItem::AIGWOfficialModelPriceItem() :
    m_priceTypeHasBeenSet(false),
    m_priceUnitHasBeenSet(false),
    m_currencyHasBeenSet(false),
    m_inputPriceHasBeenSet(false),
    m_cachedInputPriceHasBeenSet(false),
    m_outputPriceHasBeenSet(false),
    m_tiersHasBeenSet(false),
    m_timePeriodsHasBeenSet(false),
    m_defaultPriceHasBeenSet(false)
{
}

CoreInternalOutcome AIGWOfficialModelPriceItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("PriceType") && !value["PriceType"].IsNull())
    {
        if (!value["PriceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWOfficialModelPriceItem.PriceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_priceType = string(value["PriceType"].GetString());
        m_priceTypeHasBeenSet = true;
    }

    if (value.HasMember("PriceUnit") && !value["PriceUnit"].IsNull())
    {
        if (!value["PriceUnit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWOfficialModelPriceItem.PriceUnit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_priceUnit = string(value["PriceUnit"].GetString());
        m_priceUnitHasBeenSet = true;
    }

    if (value.HasMember("Currency") && !value["Currency"].IsNull())
    {
        if (!value["Currency"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWOfficialModelPriceItem.Currency` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_currency = string(value["Currency"].GetString());
        m_currencyHasBeenSet = true;
    }

    if (value.HasMember("InputPrice") && !value["InputPrice"].IsNull())
    {
        if (!value["InputPrice"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWOfficialModelPriceItem.InputPrice` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_inputPrice = string(value["InputPrice"].GetString());
        m_inputPriceHasBeenSet = true;
    }

    if (value.HasMember("CachedInputPrice") && !value["CachedInputPrice"].IsNull())
    {
        if (!value["CachedInputPrice"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWOfficialModelPriceItem.CachedInputPrice` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cachedInputPrice = string(value["CachedInputPrice"].GetString());
        m_cachedInputPriceHasBeenSet = true;
    }

    if (value.HasMember("OutputPrice") && !value["OutputPrice"].IsNull())
    {
        if (!value["OutputPrice"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWOfficialModelPriceItem.OutputPrice` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_outputPrice = string(value["OutputPrice"].GetString());
        m_outputPriceHasBeenSet = true;
    }

    if (value.HasMember("Tiers") && !value["Tiers"].IsNull())
    {
        if (!value["Tiers"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWOfficialModelPriceItem.Tiers` is not array type"));

        const rapidjson::Value &tmpValue = value["Tiers"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIGWLLMModelPriceTier item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_tiers.push_back(item);
        }
        m_tiersHasBeenSet = true;
    }

    if (value.HasMember("TimePeriods") && !value["TimePeriods"].IsNull())
    {
        if (!value["TimePeriods"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWOfficialModelPriceItem.TimePeriods` is not array type"));

        const rapidjson::Value &tmpValue = value["TimePeriods"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIGWModelPriceTimePeriodItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_timePeriods.push_back(item);
        }
        m_timePeriodsHasBeenSet = true;
    }

    if (value.HasMember("DefaultPrice") && !value["DefaultPrice"].IsNull())
    {
        if (!value["DefaultPrice"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWOfficialModelPriceItem.DefaultPrice` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_defaultPrice.Deserialize(value["DefaultPrice"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_defaultPriceHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWOfficialModelPriceItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_priceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PriceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_priceType.c_str(), allocator).Move(), allocator);
    }

    if (m_priceUnitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PriceUnit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_priceUnit.c_str(), allocator).Move(), allocator);
    }

    if (m_currencyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Currency";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_currency.c_str(), allocator).Move(), allocator);
    }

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

    if (m_tiersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tiers";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tiers.begin(); itr != m_tiers.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_timePeriodsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimePeriods";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_timePeriods.begin(); itr != m_timePeriods.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_defaultPriceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultPrice";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_defaultPrice.ToJsonObject(value[key.c_str()], allocator);
    }

}


string AIGWOfficialModelPriceItem::GetPriceType() const
{
    return m_priceType;
}

void AIGWOfficialModelPriceItem::SetPriceType(const string& _priceType)
{
    m_priceType = _priceType;
    m_priceTypeHasBeenSet = true;
}

bool AIGWOfficialModelPriceItem::PriceTypeHasBeenSet() const
{
    return m_priceTypeHasBeenSet;
}

string AIGWOfficialModelPriceItem::GetPriceUnit() const
{
    return m_priceUnit;
}

void AIGWOfficialModelPriceItem::SetPriceUnit(const string& _priceUnit)
{
    m_priceUnit = _priceUnit;
    m_priceUnitHasBeenSet = true;
}

bool AIGWOfficialModelPriceItem::PriceUnitHasBeenSet() const
{
    return m_priceUnitHasBeenSet;
}

string AIGWOfficialModelPriceItem::GetCurrency() const
{
    return m_currency;
}

void AIGWOfficialModelPriceItem::SetCurrency(const string& _currency)
{
    m_currency = _currency;
    m_currencyHasBeenSet = true;
}

bool AIGWOfficialModelPriceItem::CurrencyHasBeenSet() const
{
    return m_currencyHasBeenSet;
}

string AIGWOfficialModelPriceItem::GetInputPrice() const
{
    return m_inputPrice;
}

void AIGWOfficialModelPriceItem::SetInputPrice(const string& _inputPrice)
{
    m_inputPrice = _inputPrice;
    m_inputPriceHasBeenSet = true;
}

bool AIGWOfficialModelPriceItem::InputPriceHasBeenSet() const
{
    return m_inputPriceHasBeenSet;
}

string AIGWOfficialModelPriceItem::GetCachedInputPrice() const
{
    return m_cachedInputPrice;
}

void AIGWOfficialModelPriceItem::SetCachedInputPrice(const string& _cachedInputPrice)
{
    m_cachedInputPrice = _cachedInputPrice;
    m_cachedInputPriceHasBeenSet = true;
}

bool AIGWOfficialModelPriceItem::CachedInputPriceHasBeenSet() const
{
    return m_cachedInputPriceHasBeenSet;
}

string AIGWOfficialModelPriceItem::GetOutputPrice() const
{
    return m_outputPrice;
}

void AIGWOfficialModelPriceItem::SetOutputPrice(const string& _outputPrice)
{
    m_outputPrice = _outputPrice;
    m_outputPriceHasBeenSet = true;
}

bool AIGWOfficialModelPriceItem::OutputPriceHasBeenSet() const
{
    return m_outputPriceHasBeenSet;
}

vector<AIGWLLMModelPriceTier> AIGWOfficialModelPriceItem::GetTiers() const
{
    return m_tiers;
}

void AIGWOfficialModelPriceItem::SetTiers(const vector<AIGWLLMModelPriceTier>& _tiers)
{
    m_tiers = _tiers;
    m_tiersHasBeenSet = true;
}

bool AIGWOfficialModelPriceItem::TiersHasBeenSet() const
{
    return m_tiersHasBeenSet;
}

vector<AIGWModelPriceTimePeriodItem> AIGWOfficialModelPriceItem::GetTimePeriods() const
{
    return m_timePeriods;
}

void AIGWOfficialModelPriceItem::SetTimePeriods(const vector<AIGWModelPriceTimePeriodItem>& _timePeriods)
{
    m_timePeriods = _timePeriods;
    m_timePeriodsHasBeenSet = true;
}

bool AIGWOfficialModelPriceItem::TimePeriodsHasBeenSet() const
{
    return m_timePeriodsHasBeenSet;
}

AIGWModelPriceDefaultPrice AIGWOfficialModelPriceItem::GetDefaultPrice() const
{
    return m_defaultPrice;
}

void AIGWOfficialModelPriceItem::SetDefaultPrice(const AIGWModelPriceDefaultPrice& _defaultPrice)
{
    m_defaultPrice = _defaultPrice;
    m_defaultPriceHasBeenSet = true;
}

bool AIGWOfficialModelPriceItem::DefaultPriceHasBeenSet() const
{
    return m_defaultPriceHasBeenSet;
}

