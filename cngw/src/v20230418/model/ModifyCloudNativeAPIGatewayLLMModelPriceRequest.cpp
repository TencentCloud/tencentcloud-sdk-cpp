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

#include <tencentcloud/cngw/v20230418/model/ModifyCloudNativeAPIGatewayLLMModelPriceRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

ModifyCloudNativeAPIGatewayLLMModelPriceRequest::ModifyCloudNativeAPIGatewayLLMModelPriceRequest() :
    m_gatewayIdHasBeenSet(false),
    m_idHasBeenSet(false),
    m_modelPriceIdHasBeenSet(false),
    m_inputPriceHasBeenSet(false),
    m_outputPriceHasBeenSet(false),
    m_priceTypeHasBeenSet(false),
    m_priceUnitHasBeenSet(false),
    m_currencyHasBeenSet(false),
    m_cachedInputPriceHasBeenSet(false),
    m_tiersHasBeenSet(false),
    m_providerHasBeenSet(false),
    m_modelNameHasBeenSet(false),
    m_customProviderNameHasBeenSet(false),
    m_customProviderIdHasBeenSet(false),
    m_extParamsHasBeenSet(false),
    m_timePeriodsHasBeenSet(false),
    m_defaultPriceHasBeenSet(false),
    m_sceneTypeHasBeenSet(false),
    m_catalogIdHasBeenSet(false),
    m_catalogVersionHasBeenSet(false),
    m_priceItemsHasBeenSet(false)
{
}

string ModifyCloudNativeAPIGatewayLLMModelPriceRequest::ToJsonString() const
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

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_id, allocator);
    }

    if (m_modelPriceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelPriceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_modelPriceId.c_str(), allocator).Move(), allocator);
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


string ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetGatewayId() const
{
    return m_gatewayId;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetGatewayId(const string& _gatewayId)
{
    m_gatewayId = _gatewayId;
    m_gatewayIdHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GatewayIdHasBeenSet() const
{
    return m_gatewayIdHasBeenSet;
}

uint64_t ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetId() const
{
    return m_id;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetId(const uint64_t& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetModelPriceId() const
{
    return m_modelPriceId;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetModelPriceId(const string& _modelPriceId)
{
    m_modelPriceId = _modelPriceId;
    m_modelPriceIdHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::ModelPriceIdHasBeenSet() const
{
    return m_modelPriceIdHasBeenSet;
}

string ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetInputPrice() const
{
    return m_inputPrice;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetInputPrice(const string& _inputPrice)
{
    m_inputPrice = _inputPrice;
    m_inputPriceHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::InputPriceHasBeenSet() const
{
    return m_inputPriceHasBeenSet;
}

string ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetOutputPrice() const
{
    return m_outputPrice;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetOutputPrice(const string& _outputPrice)
{
    m_outputPrice = _outputPrice;
    m_outputPriceHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::OutputPriceHasBeenSet() const
{
    return m_outputPriceHasBeenSet;
}

string ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetPriceType() const
{
    return m_priceType;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetPriceType(const string& _priceType)
{
    m_priceType = _priceType;
    m_priceTypeHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::PriceTypeHasBeenSet() const
{
    return m_priceTypeHasBeenSet;
}

string ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetPriceUnit() const
{
    return m_priceUnit;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetPriceUnit(const string& _priceUnit)
{
    m_priceUnit = _priceUnit;
    m_priceUnitHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::PriceUnitHasBeenSet() const
{
    return m_priceUnitHasBeenSet;
}

string ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetCurrency() const
{
    return m_currency;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetCurrency(const string& _currency)
{
    m_currency = _currency;
    m_currencyHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::CurrencyHasBeenSet() const
{
    return m_currencyHasBeenSet;
}

string ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetCachedInputPrice() const
{
    return m_cachedInputPrice;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetCachedInputPrice(const string& _cachedInputPrice)
{
    m_cachedInputPrice = _cachedInputPrice;
    m_cachedInputPriceHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::CachedInputPriceHasBeenSet() const
{
    return m_cachedInputPriceHasBeenSet;
}

vector<AIGWLLMModelPriceTier> ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetTiers() const
{
    return m_tiers;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetTiers(const vector<AIGWLLMModelPriceTier>& _tiers)
{
    m_tiers = _tiers;
    m_tiersHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::TiersHasBeenSet() const
{
    return m_tiersHasBeenSet;
}

string ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetProvider() const
{
    return m_provider;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetProvider(const string& _provider)
{
    m_provider = _provider;
    m_providerHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::ProviderHasBeenSet() const
{
    return m_providerHasBeenSet;
}

string ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetModelName() const
{
    return m_modelName;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetModelName(const string& _modelName)
{
    m_modelName = _modelName;
    m_modelNameHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::ModelNameHasBeenSet() const
{
    return m_modelNameHasBeenSet;
}

string ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetCustomProviderName() const
{
    return m_customProviderName;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetCustomProviderName(const string& _customProviderName)
{
    m_customProviderName = _customProviderName;
    m_customProviderNameHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::CustomProviderNameHasBeenSet() const
{
    return m_customProviderNameHasBeenSet;
}

string ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetCustomProviderId() const
{
    return m_customProviderId;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetCustomProviderId(const string& _customProviderId)
{
    m_customProviderId = _customProviderId;
    m_customProviderIdHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::CustomProviderIdHasBeenSet() const
{
    return m_customProviderIdHasBeenSet;
}

vector<KeyValue> ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetExtParams() const
{
    return m_extParams;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetExtParams(const vector<KeyValue>& _extParams)
{
    m_extParams = _extParams;
    m_extParamsHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::ExtParamsHasBeenSet() const
{
    return m_extParamsHasBeenSet;
}

vector<AIGWModelPriceTimePeriodItem> ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetTimePeriods() const
{
    return m_timePeriods;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetTimePeriods(const vector<AIGWModelPriceTimePeriodItem>& _timePeriods)
{
    m_timePeriods = _timePeriods;
    m_timePeriodsHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::TimePeriodsHasBeenSet() const
{
    return m_timePeriodsHasBeenSet;
}

AIGWModelPriceDefaultPrice ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetDefaultPrice() const
{
    return m_defaultPrice;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetDefaultPrice(const AIGWModelPriceDefaultPrice& _defaultPrice)
{
    m_defaultPrice = _defaultPrice;
    m_defaultPriceHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::DefaultPriceHasBeenSet() const
{
    return m_defaultPriceHasBeenSet;
}

string ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetSceneType() const
{
    return m_sceneType;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetSceneType(const string& _sceneType)
{
    m_sceneType = _sceneType;
    m_sceneTypeHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SceneTypeHasBeenSet() const
{
    return m_sceneTypeHasBeenSet;
}

string ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetCatalogId() const
{
    return m_catalogId;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetCatalogId(const string& _catalogId)
{
    m_catalogId = _catalogId;
    m_catalogIdHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::CatalogIdHasBeenSet() const
{
    return m_catalogIdHasBeenSet;
}

uint64_t ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetCatalogVersion() const
{
    return m_catalogVersion;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetCatalogVersion(const uint64_t& _catalogVersion)
{
    m_catalogVersion = _catalogVersion;
    m_catalogVersionHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::CatalogVersionHasBeenSet() const
{
    return m_catalogVersionHasBeenSet;
}

vector<AIGWLLMModelPriceBillingItem> ModifyCloudNativeAPIGatewayLLMModelPriceRequest::GetPriceItems() const
{
    return m_priceItems;
}

void ModifyCloudNativeAPIGatewayLLMModelPriceRequest::SetPriceItems(const vector<AIGWLLMModelPriceBillingItem>& _priceItems)
{
    m_priceItems = _priceItems;
    m_priceItemsHasBeenSet = true;
}

bool ModifyCloudNativeAPIGatewayLLMModelPriceRequest::PriceItemsHasBeenSet() const
{
    return m_priceItemsHasBeenSet;
}


