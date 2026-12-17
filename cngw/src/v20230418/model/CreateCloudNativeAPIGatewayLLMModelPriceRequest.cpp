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

#include <tencentcloud/cngw/v20230418/model/CreateCloudNativeAPIGatewayLLMModelPriceRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

CreateCloudNativeAPIGatewayLLMModelPriceRequest::CreateCloudNativeAPIGatewayLLMModelPriceRequest() :
    m_gatewayIdHasBeenSet(false),
    m_providerHasBeenSet(false),
    m_modelNameHasBeenSet(false),
    m_priceTypeHasBeenSet(false),
    m_priceUnitHasBeenSet(false),
    m_currencyHasBeenSet(false),
    m_customProviderNameHasBeenSet(false),
    m_customProviderIdHasBeenSet(false),
    m_inputPriceHasBeenSet(false),
    m_outputPriceHasBeenSet(false),
    m_cachedInputPriceHasBeenSet(false),
    m_tiersHasBeenSet(false),
    m_timePeriodsHasBeenSet(false),
    m_defaultPriceHasBeenSet(false),
    m_extParamsHasBeenSet(false),
    m_sceneTypeHasBeenSet(false),
    m_catalogIdHasBeenSet(false),
    m_catalogVersionHasBeenSet(false),
    m_priceItemsHasBeenSet(false)
{
}

string CreateCloudNativeAPIGatewayLLMModelPriceRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_gatewayIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GatewayId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_gatewayId.c_str(), allocator).Move(), allocator);
    }

    if (m_providerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Provider";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_provider.c_str(), allocator).Move(), allocator);
    }

    if (m_modelNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_modelName.c_str(), allocator).Move(), allocator);
    }

    if (m_priceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PriceType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_priceType.c_str(), allocator).Move(), allocator);
    }

    if (m_priceUnitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PriceUnit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_priceUnit.c_str(), allocator).Move(), allocator);
    }

    if (m_currencyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Currency";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_currency.c_str(), allocator).Move(), allocator);
    }

    if (m_customProviderNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomProviderName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_customProviderName.c_str(), allocator).Move(), allocator);
    }

    if (m_customProviderIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomProviderId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_customProviderId.c_str(), allocator).Move(), allocator);
    }

    if (m_inputPriceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InputPrice";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_inputPrice.c_str(), allocator).Move(), allocator);
    }

    if (m_outputPriceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OutputPrice";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_outputPrice.c_str(), allocator).Move(), allocator);
    }

    if (m_cachedInputPriceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CachedInputPrice";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_cachedInputPrice.c_str(), allocator).Move(), allocator);
    }

    if (m_tiersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tiers";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tiers.begin(); itr != m_tiers.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_timePeriodsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimePeriods";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_timePeriods.begin(); itr != m_timePeriods.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_defaultPriceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultPrice";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_defaultPrice.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_extParamsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExtParams";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_extParams.begin(); itr != m_extParams.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_sceneTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SceneType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_sceneType.c_str(), allocator).Move(), allocator);
    }

    if (m_catalogIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CatalogId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_catalogId.c_str(), allocator).Move(), allocator);
    }

    if (m_catalogVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CatalogVersion";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_catalogVersion, allocator);
    }

    if (m_priceItemsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PriceItems";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_priceItems.begin(); itr != m_priceItems.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetGatewayId() const
{
    return m_gatewayId;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetGatewayId(const string& _gatewayId)
{
    m_gatewayId = _gatewayId;
    m_gatewayIdHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::GatewayIdHasBeenSet() const
{
    return m_gatewayIdHasBeenSet;
}

string CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetProvider() const
{
    return m_provider;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetProvider(const string& _provider)
{
    m_provider = _provider;
    m_providerHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::ProviderHasBeenSet() const
{
    return m_providerHasBeenSet;
}

string CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetModelName() const
{
    return m_modelName;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetModelName(const string& _modelName)
{
    m_modelName = _modelName;
    m_modelNameHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::ModelNameHasBeenSet() const
{
    return m_modelNameHasBeenSet;
}

string CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetPriceType() const
{
    return m_priceType;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetPriceType(const string& _priceType)
{
    m_priceType = _priceType;
    m_priceTypeHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::PriceTypeHasBeenSet() const
{
    return m_priceTypeHasBeenSet;
}

string CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetPriceUnit() const
{
    return m_priceUnit;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetPriceUnit(const string& _priceUnit)
{
    m_priceUnit = _priceUnit;
    m_priceUnitHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::PriceUnitHasBeenSet() const
{
    return m_priceUnitHasBeenSet;
}

string CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetCurrency() const
{
    return m_currency;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetCurrency(const string& _currency)
{
    m_currency = _currency;
    m_currencyHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::CurrencyHasBeenSet() const
{
    return m_currencyHasBeenSet;
}

string CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetCustomProviderName() const
{
    return m_customProviderName;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetCustomProviderName(const string& _customProviderName)
{
    m_customProviderName = _customProviderName;
    m_customProviderNameHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::CustomProviderNameHasBeenSet() const
{
    return m_customProviderNameHasBeenSet;
}

string CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetCustomProviderId() const
{
    return m_customProviderId;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetCustomProviderId(const string& _customProviderId)
{
    m_customProviderId = _customProviderId;
    m_customProviderIdHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::CustomProviderIdHasBeenSet() const
{
    return m_customProviderIdHasBeenSet;
}

string CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetInputPrice() const
{
    return m_inputPrice;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetInputPrice(const string& _inputPrice)
{
    m_inputPrice = _inputPrice;
    m_inputPriceHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::InputPriceHasBeenSet() const
{
    return m_inputPriceHasBeenSet;
}

string CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetOutputPrice() const
{
    return m_outputPrice;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetOutputPrice(const string& _outputPrice)
{
    m_outputPrice = _outputPrice;
    m_outputPriceHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::OutputPriceHasBeenSet() const
{
    return m_outputPriceHasBeenSet;
}

string CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetCachedInputPrice() const
{
    return m_cachedInputPrice;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetCachedInputPrice(const string& _cachedInputPrice)
{
    m_cachedInputPrice = _cachedInputPrice;
    m_cachedInputPriceHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::CachedInputPriceHasBeenSet() const
{
    return m_cachedInputPriceHasBeenSet;
}

vector<AIGWLLMModelPriceTier> CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetTiers() const
{
    return m_tiers;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetTiers(const vector<AIGWLLMModelPriceTier>& _tiers)
{
    m_tiers = _tiers;
    m_tiersHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::TiersHasBeenSet() const
{
    return m_tiersHasBeenSet;
}

vector<AIGWModelPriceTimePeriodItem> CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetTimePeriods() const
{
    return m_timePeriods;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetTimePeriods(const vector<AIGWModelPriceTimePeriodItem>& _timePeriods)
{
    m_timePeriods = _timePeriods;
    m_timePeriodsHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::TimePeriodsHasBeenSet() const
{
    return m_timePeriodsHasBeenSet;
}

AIGWModelPriceDefaultPrice CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetDefaultPrice() const
{
    return m_defaultPrice;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetDefaultPrice(const AIGWModelPriceDefaultPrice& _defaultPrice)
{
    m_defaultPrice = _defaultPrice;
    m_defaultPriceHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::DefaultPriceHasBeenSet() const
{
    return m_defaultPriceHasBeenSet;
}

vector<KeyValue> CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetExtParams() const
{
    return m_extParams;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetExtParams(const vector<KeyValue>& _extParams)
{
    m_extParams = _extParams;
    m_extParamsHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::ExtParamsHasBeenSet() const
{
    return m_extParamsHasBeenSet;
}

string CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetSceneType() const
{
    return m_sceneType;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetSceneType(const string& _sceneType)
{
    m_sceneType = _sceneType;
    m_sceneTypeHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::SceneTypeHasBeenSet() const
{
    return m_sceneTypeHasBeenSet;
}

string CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetCatalogId() const
{
    return m_catalogId;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetCatalogId(const string& _catalogId)
{
    m_catalogId = _catalogId;
    m_catalogIdHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::CatalogIdHasBeenSet() const
{
    return m_catalogIdHasBeenSet;
}

uint64_t CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetCatalogVersion() const
{
    return m_catalogVersion;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetCatalogVersion(const uint64_t& _catalogVersion)
{
    m_catalogVersion = _catalogVersion;
    m_catalogVersionHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::CatalogVersionHasBeenSet() const
{
    return m_catalogVersionHasBeenSet;
}

vector<AIGWLLMModelPriceBillingItem> CreateCloudNativeAPIGatewayLLMModelPriceRequest::GetPriceItems() const
{
    return m_priceItems;
}

void CreateCloudNativeAPIGatewayLLMModelPriceRequest::SetPriceItems(const vector<AIGWLLMModelPriceBillingItem>& _priceItems)
{
    m_priceItems = _priceItems;
    m_priceItemsHasBeenSet = true;
}

bool CreateCloudNativeAPIGatewayLLMModelPriceRequest::PriceItemsHasBeenSet() const
{
    return m_priceItemsHasBeenSet;
}


