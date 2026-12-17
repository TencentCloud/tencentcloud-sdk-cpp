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

#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelPrice.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWLLMModelPrice::AIGWLLMModelPrice() :
    m_modelPriceIdHasBeenSet(false),
    m_providerNameHasBeenSet(false),
    m_customProviderNameHasBeenSet(false),
    m_customProviderIdHasBeenSet(false),
    m_modelNameHasBeenSet(false),
    m_currencyHasBeenSet(false),
    m_inputPriceHasBeenSet(false),
    m_outputPriceHasBeenSet(false),
    m_priceUnitHasBeenSet(false),
    m_priceTypeHasBeenSet(false),
    m_cachedInputPriceHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_tiersHasBeenSet(false),
    m_officialPriceStatusHasBeenSet(false),
    m_extParamsHasBeenSet(false),
    m_providerHasBeenSet(false),
    m_timePeriodsHasBeenSet(false),
    m_defaultPriceHasBeenSet(false),
    m_sceneTypeHasBeenSet(false),
    m_catalogIdHasBeenSet(false),
    m_catalogVersionHasBeenSet(false),
    m_priceItemsHasBeenSet(false),
    m_providerIdHasBeenSet(false)
{
}

CoreInternalOutcome AIGWLLMModelPrice::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ModelPriceId") && !value["ModelPriceId"].IsNull())
    {
        if (!value["ModelPriceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.ModelPriceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelPriceId = string(value["ModelPriceId"].GetString());
        m_modelPriceIdHasBeenSet = true;
    }

    if (value.HasMember("ProviderName") && !value["ProviderName"].IsNull())
    {
        if (!value["ProviderName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.ProviderName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_providerName = string(value["ProviderName"].GetString());
        m_providerNameHasBeenSet = true;
    }

    if (value.HasMember("CustomProviderName") && !value["CustomProviderName"].IsNull())
    {
        if (!value["CustomProviderName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.CustomProviderName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_customProviderName = string(value["CustomProviderName"].GetString());
        m_customProviderNameHasBeenSet = true;
    }

    if (value.HasMember("CustomProviderId") && !value["CustomProviderId"].IsNull())
    {
        if (!value["CustomProviderId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.CustomProviderId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_customProviderId = string(value["CustomProviderId"].GetString());
        m_customProviderIdHasBeenSet = true;
    }

    if (value.HasMember("ModelName") && !value["ModelName"].IsNull())
    {
        if (!value["ModelName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.ModelName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelName = string(value["ModelName"].GetString());
        m_modelNameHasBeenSet = true;
    }

    if (value.HasMember("Currency") && !value["Currency"].IsNull())
    {
        if (!value["Currency"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.Currency` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_currency = string(value["Currency"].GetString());
        m_currencyHasBeenSet = true;
    }

    if (value.HasMember("InputPrice") && !value["InputPrice"].IsNull())
    {
        if (!value["InputPrice"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.InputPrice` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_inputPrice = string(value["InputPrice"].GetString());
        m_inputPriceHasBeenSet = true;
    }

    if (value.HasMember("OutputPrice") && !value["OutputPrice"].IsNull())
    {
        if (!value["OutputPrice"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.OutputPrice` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_outputPrice = string(value["OutputPrice"].GetString());
        m_outputPriceHasBeenSet = true;
    }

    if (value.HasMember("PriceUnit") && !value["PriceUnit"].IsNull())
    {
        if (!value["PriceUnit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.PriceUnit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_priceUnit = string(value["PriceUnit"].GetString());
        m_priceUnitHasBeenSet = true;
    }

    if (value.HasMember("PriceType") && !value["PriceType"].IsNull())
    {
        if (!value["PriceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.PriceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_priceType = string(value["PriceType"].GetString());
        m_priceTypeHasBeenSet = true;
    }

    if (value.HasMember("CachedInputPrice") && !value["CachedInputPrice"].IsNull())
    {
        if (!value["CachedInputPrice"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.CachedInputPrice` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cachedInputPrice = string(value["CachedInputPrice"].GetString());
        m_cachedInputPriceHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("Tiers") && !value["Tiers"].IsNull())
    {
        if (!value["Tiers"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.Tiers` is not array type"));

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

    if (value.HasMember("OfficialPriceStatus") && !value["OfficialPriceStatus"].IsNull())
    {
        if (!value["OfficialPriceStatus"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.OfficialPriceStatus` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_officialPriceStatus.Deserialize(value["OfficialPriceStatus"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_officialPriceStatusHasBeenSet = true;
    }

    if (value.HasMember("ExtParams") && !value["ExtParams"].IsNull())
    {
        if (!value["ExtParams"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.ExtParams` is not array type"));

        const rapidjson::Value &tmpValue = value["ExtParams"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            KeyValue item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_extParams.push_back(item);
        }
        m_extParamsHasBeenSet = true;
    }

    if (value.HasMember("Provider") && !value["Provider"].IsNull())
    {
        if (!value["Provider"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.Provider` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_provider = string(value["Provider"].GetString());
        m_providerHasBeenSet = true;
    }

    if (value.HasMember("TimePeriods") && !value["TimePeriods"].IsNull())
    {
        if (!value["TimePeriods"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.TimePeriods` is not array type"));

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
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.DefaultPrice` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_defaultPrice.Deserialize(value["DefaultPrice"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_defaultPriceHasBeenSet = true;
    }

    if (value.HasMember("SceneType") && !value["SceneType"].IsNull())
    {
        if (!value["SceneType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.SceneType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sceneType = string(value["SceneType"].GetString());
        m_sceneTypeHasBeenSet = true;
    }

    if (value.HasMember("CatalogId") && !value["CatalogId"].IsNull())
    {
        if (!value["CatalogId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.CatalogId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_catalogId = string(value["CatalogId"].GetString());
        m_catalogIdHasBeenSet = true;
    }

    if (value.HasMember("CatalogVersion") && !value["CatalogVersion"].IsNull())
    {
        if (!value["CatalogVersion"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.CatalogVersion` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_catalogVersion = value["CatalogVersion"].GetUint64();
        m_catalogVersionHasBeenSet = true;
    }

    if (value.HasMember("PriceItems") && !value["PriceItems"].IsNull())
    {
        if (!value["PriceItems"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.PriceItems` is not array type"));

        const rapidjson::Value &tmpValue = value["PriceItems"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIGWLLMModelPriceBillingItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_priceItems.push_back(item);
        }
        m_priceItemsHasBeenSet = true;
    }

    if (value.HasMember("ProviderId") && !value["ProviderId"].IsNull())
    {
        if (!value["ProviderId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelPrice.ProviderId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_providerId = string(value["ProviderId"].GetString());
        m_providerIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWLLMModelPrice::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modelPriceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelPriceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelPriceId.c_str(), allocator).Move(), allocator);
    }

    if (m_providerNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProviderName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_providerName.c_str(), allocator).Move(), allocator);
    }

    if (m_customProviderNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomProviderName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_customProviderName.c_str(), allocator).Move(), allocator);
    }

    if (m_customProviderIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomProviderId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_customProviderId.c_str(), allocator).Move(), allocator);
    }

    if (m_modelNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelName.c_str(), allocator).Move(), allocator);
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

    if (m_outputPriceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OutputPrice";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_outputPrice.c_str(), allocator).Move(), allocator);
    }

    if (m_priceUnitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PriceUnit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_priceUnit.c_str(), allocator).Move(), allocator);
    }

    if (m_priceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PriceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_priceType.c_str(), allocator).Move(), allocator);
    }

    if (m_cachedInputPriceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CachedInputPrice";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cachedInputPrice.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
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

    if (m_officialPriceStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OfficialPriceStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_officialPriceStatus.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_extParamsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExtParams";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_extParams.begin(); itr != m_extParams.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_providerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Provider";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_provider.c_str(), allocator).Move(), allocator);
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

    if (m_sceneTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SceneType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sceneType.c_str(), allocator).Move(), allocator);
    }

    if (m_catalogIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CatalogId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_catalogId.c_str(), allocator).Move(), allocator);
    }

    if (m_catalogVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CatalogVersion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_catalogVersion, allocator);
    }

    if (m_priceItemsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PriceItems";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_priceItems.begin(); itr != m_priceItems.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_providerIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProviderId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_providerId.c_str(), allocator).Move(), allocator);
    }

}


string AIGWLLMModelPrice::GetModelPriceId() const
{
    return m_modelPriceId;
}

void AIGWLLMModelPrice::SetModelPriceId(const string& _modelPriceId)
{
    m_modelPriceId = _modelPriceId;
    m_modelPriceIdHasBeenSet = true;
}

bool AIGWLLMModelPrice::ModelPriceIdHasBeenSet() const
{
    return m_modelPriceIdHasBeenSet;
}

string AIGWLLMModelPrice::GetProviderName() const
{
    return m_providerName;
}

void AIGWLLMModelPrice::SetProviderName(const string& _providerName)
{
    m_providerName = _providerName;
    m_providerNameHasBeenSet = true;
}

bool AIGWLLMModelPrice::ProviderNameHasBeenSet() const
{
    return m_providerNameHasBeenSet;
}

string AIGWLLMModelPrice::GetCustomProviderName() const
{
    return m_customProviderName;
}

void AIGWLLMModelPrice::SetCustomProviderName(const string& _customProviderName)
{
    m_customProviderName = _customProviderName;
    m_customProviderNameHasBeenSet = true;
}

bool AIGWLLMModelPrice::CustomProviderNameHasBeenSet() const
{
    return m_customProviderNameHasBeenSet;
}

string AIGWLLMModelPrice::GetCustomProviderId() const
{
    return m_customProviderId;
}

void AIGWLLMModelPrice::SetCustomProviderId(const string& _customProviderId)
{
    m_customProviderId = _customProviderId;
    m_customProviderIdHasBeenSet = true;
}

bool AIGWLLMModelPrice::CustomProviderIdHasBeenSet() const
{
    return m_customProviderIdHasBeenSet;
}

string AIGWLLMModelPrice::GetModelName() const
{
    return m_modelName;
}

void AIGWLLMModelPrice::SetModelName(const string& _modelName)
{
    m_modelName = _modelName;
    m_modelNameHasBeenSet = true;
}

bool AIGWLLMModelPrice::ModelNameHasBeenSet() const
{
    return m_modelNameHasBeenSet;
}

string AIGWLLMModelPrice::GetCurrency() const
{
    return m_currency;
}

void AIGWLLMModelPrice::SetCurrency(const string& _currency)
{
    m_currency = _currency;
    m_currencyHasBeenSet = true;
}

bool AIGWLLMModelPrice::CurrencyHasBeenSet() const
{
    return m_currencyHasBeenSet;
}

string AIGWLLMModelPrice::GetInputPrice() const
{
    return m_inputPrice;
}

void AIGWLLMModelPrice::SetInputPrice(const string& _inputPrice)
{
    m_inputPrice = _inputPrice;
    m_inputPriceHasBeenSet = true;
}

bool AIGWLLMModelPrice::InputPriceHasBeenSet() const
{
    return m_inputPriceHasBeenSet;
}

string AIGWLLMModelPrice::GetOutputPrice() const
{
    return m_outputPrice;
}

void AIGWLLMModelPrice::SetOutputPrice(const string& _outputPrice)
{
    m_outputPrice = _outputPrice;
    m_outputPriceHasBeenSet = true;
}

bool AIGWLLMModelPrice::OutputPriceHasBeenSet() const
{
    return m_outputPriceHasBeenSet;
}

string AIGWLLMModelPrice::GetPriceUnit() const
{
    return m_priceUnit;
}

void AIGWLLMModelPrice::SetPriceUnit(const string& _priceUnit)
{
    m_priceUnit = _priceUnit;
    m_priceUnitHasBeenSet = true;
}

bool AIGWLLMModelPrice::PriceUnitHasBeenSet() const
{
    return m_priceUnitHasBeenSet;
}

string AIGWLLMModelPrice::GetPriceType() const
{
    return m_priceType;
}

void AIGWLLMModelPrice::SetPriceType(const string& _priceType)
{
    m_priceType = _priceType;
    m_priceTypeHasBeenSet = true;
}

bool AIGWLLMModelPrice::PriceTypeHasBeenSet() const
{
    return m_priceTypeHasBeenSet;
}

string AIGWLLMModelPrice::GetCachedInputPrice() const
{
    return m_cachedInputPrice;
}

void AIGWLLMModelPrice::SetCachedInputPrice(const string& _cachedInputPrice)
{
    m_cachedInputPrice = _cachedInputPrice;
    m_cachedInputPriceHasBeenSet = true;
}

bool AIGWLLMModelPrice::CachedInputPriceHasBeenSet() const
{
    return m_cachedInputPriceHasBeenSet;
}

string AIGWLLMModelPrice::GetCreateTime() const
{
    return m_createTime;
}

void AIGWLLMModelPrice::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool AIGWLLMModelPrice::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string AIGWLLMModelPrice::GetUpdateTime() const
{
    return m_updateTime;
}

void AIGWLLMModelPrice::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool AIGWLLMModelPrice::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

vector<AIGWLLMModelPriceTier> AIGWLLMModelPrice::GetTiers() const
{
    return m_tiers;
}

void AIGWLLMModelPrice::SetTiers(const vector<AIGWLLMModelPriceTier>& _tiers)
{
    m_tiers = _tiers;
    m_tiersHasBeenSet = true;
}

bool AIGWLLMModelPrice::TiersHasBeenSet() const
{
    return m_tiersHasBeenSet;
}

AIGWOfficialModelPriceItem AIGWLLMModelPrice::GetOfficialPriceStatus() const
{
    return m_officialPriceStatus;
}

void AIGWLLMModelPrice::SetOfficialPriceStatus(const AIGWOfficialModelPriceItem& _officialPriceStatus)
{
    m_officialPriceStatus = _officialPriceStatus;
    m_officialPriceStatusHasBeenSet = true;
}

bool AIGWLLMModelPrice::OfficialPriceStatusHasBeenSet() const
{
    return m_officialPriceStatusHasBeenSet;
}

vector<KeyValue> AIGWLLMModelPrice::GetExtParams() const
{
    return m_extParams;
}

void AIGWLLMModelPrice::SetExtParams(const vector<KeyValue>& _extParams)
{
    m_extParams = _extParams;
    m_extParamsHasBeenSet = true;
}

bool AIGWLLMModelPrice::ExtParamsHasBeenSet() const
{
    return m_extParamsHasBeenSet;
}

string AIGWLLMModelPrice::GetProvider() const
{
    return m_provider;
}

void AIGWLLMModelPrice::SetProvider(const string& _provider)
{
    m_provider = _provider;
    m_providerHasBeenSet = true;
}

bool AIGWLLMModelPrice::ProviderHasBeenSet() const
{
    return m_providerHasBeenSet;
}

vector<AIGWModelPriceTimePeriodItem> AIGWLLMModelPrice::GetTimePeriods() const
{
    return m_timePeriods;
}

void AIGWLLMModelPrice::SetTimePeriods(const vector<AIGWModelPriceTimePeriodItem>& _timePeriods)
{
    m_timePeriods = _timePeriods;
    m_timePeriodsHasBeenSet = true;
}

bool AIGWLLMModelPrice::TimePeriodsHasBeenSet() const
{
    return m_timePeriodsHasBeenSet;
}

AIGWModelPriceDefaultPrice AIGWLLMModelPrice::GetDefaultPrice() const
{
    return m_defaultPrice;
}

void AIGWLLMModelPrice::SetDefaultPrice(const AIGWModelPriceDefaultPrice& _defaultPrice)
{
    m_defaultPrice = _defaultPrice;
    m_defaultPriceHasBeenSet = true;
}

bool AIGWLLMModelPrice::DefaultPriceHasBeenSet() const
{
    return m_defaultPriceHasBeenSet;
}

string AIGWLLMModelPrice::GetSceneType() const
{
    return m_sceneType;
}

void AIGWLLMModelPrice::SetSceneType(const string& _sceneType)
{
    m_sceneType = _sceneType;
    m_sceneTypeHasBeenSet = true;
}

bool AIGWLLMModelPrice::SceneTypeHasBeenSet() const
{
    return m_sceneTypeHasBeenSet;
}

string AIGWLLMModelPrice::GetCatalogId() const
{
    return m_catalogId;
}

void AIGWLLMModelPrice::SetCatalogId(const string& _catalogId)
{
    m_catalogId = _catalogId;
    m_catalogIdHasBeenSet = true;
}

bool AIGWLLMModelPrice::CatalogIdHasBeenSet() const
{
    return m_catalogIdHasBeenSet;
}

uint64_t AIGWLLMModelPrice::GetCatalogVersion() const
{
    return m_catalogVersion;
}

void AIGWLLMModelPrice::SetCatalogVersion(const uint64_t& _catalogVersion)
{
    m_catalogVersion = _catalogVersion;
    m_catalogVersionHasBeenSet = true;
}

bool AIGWLLMModelPrice::CatalogVersionHasBeenSet() const
{
    return m_catalogVersionHasBeenSet;
}

vector<AIGWLLMModelPriceBillingItem> AIGWLLMModelPrice::GetPriceItems() const
{
    return m_priceItems;
}

void AIGWLLMModelPrice::SetPriceItems(const vector<AIGWLLMModelPriceBillingItem>& _priceItems)
{
    m_priceItems = _priceItems;
    m_priceItemsHasBeenSet = true;
}

bool AIGWLLMModelPrice::PriceItemsHasBeenSet() const
{
    return m_priceItemsHasBeenSet;
}

string AIGWLLMModelPrice::GetProviderId() const
{
    return m_providerId;
}

void AIGWLLMModelPrice::SetProviderId(const string& _providerId)
{
    m_providerId = _providerId;
    m_providerIdHasBeenSet = true;
}

bool AIGWLLMModelPrice::ProviderIdHasBeenSet() const
{
    return m_providerIdHasBeenSet;
}

