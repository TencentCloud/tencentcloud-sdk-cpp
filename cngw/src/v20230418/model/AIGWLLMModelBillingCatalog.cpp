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

#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelBillingCatalog.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWLLMModelBillingCatalog::AIGWLLMModelBillingCatalog() :
    m_catalogIdHasBeenSet(false),
    m_catalogVersionHasBeenSet(false),
    m_providerHasBeenSet(false),
    m_modelNameHasBeenSet(false),
    m_displayNameHasBeenSet(false),
    m_sceneTypeHasBeenSet(false),
    m_priceUnitsHasBeenSet(false),
    m_supportedOperationsHasBeenSet(false),
    m_priceItemDefinitionsHasBeenSet(false),
    m_minGatewayVersionHasBeenSet(false),
    m_availableHasBeenSet(false),
    m_unavailableReasonHasBeenSet(false)
{
}

CoreInternalOutcome AIGWLLMModelBillingCatalog::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("CatalogId") && !value["CatalogId"].IsNull())
    {
        if (!value["CatalogId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelBillingCatalog.CatalogId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_catalogId = string(value["CatalogId"].GetString());
        m_catalogIdHasBeenSet = true;
    }

    if (value.HasMember("CatalogVersion") && !value["CatalogVersion"].IsNull())
    {
        if (!value["CatalogVersion"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelBillingCatalog.CatalogVersion` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_catalogVersion = value["CatalogVersion"].GetUint64();
        m_catalogVersionHasBeenSet = true;
    }

    if (value.HasMember("Provider") && !value["Provider"].IsNull())
    {
        if (!value["Provider"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelBillingCatalog.Provider` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_provider = string(value["Provider"].GetString());
        m_providerHasBeenSet = true;
    }

    if (value.HasMember("ModelName") && !value["ModelName"].IsNull())
    {
        if (!value["ModelName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelBillingCatalog.ModelName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelName = string(value["ModelName"].GetString());
        m_modelNameHasBeenSet = true;
    }

    if (value.HasMember("DisplayName") && !value["DisplayName"].IsNull())
    {
        if (!value["DisplayName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelBillingCatalog.DisplayName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_displayName = string(value["DisplayName"].GetString());
        m_displayNameHasBeenSet = true;
    }

    if (value.HasMember("SceneType") && !value["SceneType"].IsNull())
    {
        if (!value["SceneType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelBillingCatalog.SceneType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sceneType = string(value["SceneType"].GetString());
        m_sceneTypeHasBeenSet = true;
    }

    if (value.HasMember("PriceUnits") && !value["PriceUnits"].IsNull())
    {
        if (!value["PriceUnits"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelBillingCatalog.PriceUnits` is not array type"));

        const rapidjson::Value &tmpValue = value["PriceUnits"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_priceUnits.push_back((*itr).GetString());
        }
        m_priceUnitsHasBeenSet = true;
    }

    if (value.HasMember("SupportedOperations") && !value["SupportedOperations"].IsNull())
    {
        if (!value["SupportedOperations"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelBillingCatalog.SupportedOperations` is not array type"));

        const rapidjson::Value &tmpValue = value["SupportedOperations"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_supportedOperations.push_back((*itr).GetString());
        }
        m_supportedOperationsHasBeenSet = true;
    }

    if (value.HasMember("PriceItemDefinitions") && !value["PriceItemDefinitions"].IsNull())
    {
        if (!value["PriceItemDefinitions"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelBillingCatalog.PriceItemDefinitions` is not array type"));

        const rapidjson::Value &tmpValue = value["PriceItemDefinitions"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIGWLLMModelBillingItemDefinition item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_priceItemDefinitions.push_back(item);
        }
        m_priceItemDefinitionsHasBeenSet = true;
    }

    if (value.HasMember("MinGatewayVersion") && !value["MinGatewayVersion"].IsNull())
    {
        if (!value["MinGatewayVersion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelBillingCatalog.MinGatewayVersion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_minGatewayVersion = string(value["MinGatewayVersion"].GetString());
        m_minGatewayVersionHasBeenSet = true;
    }

    if (value.HasMember("Available") && !value["Available"].IsNull())
    {
        if (!value["Available"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelBillingCatalog.Available` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_available = value["Available"].GetBool();
        m_availableHasBeenSet = true;
    }

    if (value.HasMember("UnavailableReason") && !value["UnavailableReason"].IsNull())
    {
        if (!value["UnavailableReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMModelBillingCatalog.UnavailableReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_unavailableReason = string(value["UnavailableReason"].GetString());
        m_unavailableReasonHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWLLMModelBillingCatalog::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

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

    if (m_providerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Provider";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_provider.c_str(), allocator).Move(), allocator);
    }

    if (m_modelNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelName.c_str(), allocator).Move(), allocator);
    }

    if (m_displayNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DisplayName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_displayName.c_str(), allocator).Move(), allocator);
    }

    if (m_sceneTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SceneType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sceneType.c_str(), allocator).Move(), allocator);
    }

    if (m_priceUnitsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PriceUnits";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_priceUnits.begin(); itr != m_priceUnits.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_supportedOperationsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SupportedOperations";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_supportedOperations.begin(); itr != m_supportedOperations.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_priceItemDefinitionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PriceItemDefinitions";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_priceItemDefinitions.begin(); itr != m_priceItemDefinitions.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_minGatewayVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MinGatewayVersion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_minGatewayVersion.c_str(), allocator).Move(), allocator);
    }

    if (m_availableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Available";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_available, allocator);
    }

    if (m_unavailableReasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UnavailableReason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_unavailableReason.c_str(), allocator).Move(), allocator);
    }

}


string AIGWLLMModelBillingCatalog::GetCatalogId() const
{
    return m_catalogId;
}

void AIGWLLMModelBillingCatalog::SetCatalogId(const string& _catalogId)
{
    m_catalogId = _catalogId;
    m_catalogIdHasBeenSet = true;
}

bool AIGWLLMModelBillingCatalog::CatalogIdHasBeenSet() const
{
    return m_catalogIdHasBeenSet;
}

uint64_t AIGWLLMModelBillingCatalog::GetCatalogVersion() const
{
    return m_catalogVersion;
}

void AIGWLLMModelBillingCatalog::SetCatalogVersion(const uint64_t& _catalogVersion)
{
    m_catalogVersion = _catalogVersion;
    m_catalogVersionHasBeenSet = true;
}

bool AIGWLLMModelBillingCatalog::CatalogVersionHasBeenSet() const
{
    return m_catalogVersionHasBeenSet;
}

string AIGWLLMModelBillingCatalog::GetProvider() const
{
    return m_provider;
}

void AIGWLLMModelBillingCatalog::SetProvider(const string& _provider)
{
    m_provider = _provider;
    m_providerHasBeenSet = true;
}

bool AIGWLLMModelBillingCatalog::ProviderHasBeenSet() const
{
    return m_providerHasBeenSet;
}

string AIGWLLMModelBillingCatalog::GetModelName() const
{
    return m_modelName;
}

void AIGWLLMModelBillingCatalog::SetModelName(const string& _modelName)
{
    m_modelName = _modelName;
    m_modelNameHasBeenSet = true;
}

bool AIGWLLMModelBillingCatalog::ModelNameHasBeenSet() const
{
    return m_modelNameHasBeenSet;
}

string AIGWLLMModelBillingCatalog::GetDisplayName() const
{
    return m_displayName;
}

void AIGWLLMModelBillingCatalog::SetDisplayName(const string& _displayName)
{
    m_displayName = _displayName;
    m_displayNameHasBeenSet = true;
}

bool AIGWLLMModelBillingCatalog::DisplayNameHasBeenSet() const
{
    return m_displayNameHasBeenSet;
}

string AIGWLLMModelBillingCatalog::GetSceneType() const
{
    return m_sceneType;
}

void AIGWLLMModelBillingCatalog::SetSceneType(const string& _sceneType)
{
    m_sceneType = _sceneType;
    m_sceneTypeHasBeenSet = true;
}

bool AIGWLLMModelBillingCatalog::SceneTypeHasBeenSet() const
{
    return m_sceneTypeHasBeenSet;
}

vector<string> AIGWLLMModelBillingCatalog::GetPriceUnits() const
{
    return m_priceUnits;
}

void AIGWLLMModelBillingCatalog::SetPriceUnits(const vector<string>& _priceUnits)
{
    m_priceUnits = _priceUnits;
    m_priceUnitsHasBeenSet = true;
}

bool AIGWLLMModelBillingCatalog::PriceUnitsHasBeenSet() const
{
    return m_priceUnitsHasBeenSet;
}

vector<string> AIGWLLMModelBillingCatalog::GetSupportedOperations() const
{
    return m_supportedOperations;
}

void AIGWLLMModelBillingCatalog::SetSupportedOperations(const vector<string>& _supportedOperations)
{
    m_supportedOperations = _supportedOperations;
    m_supportedOperationsHasBeenSet = true;
}

bool AIGWLLMModelBillingCatalog::SupportedOperationsHasBeenSet() const
{
    return m_supportedOperationsHasBeenSet;
}

vector<AIGWLLMModelBillingItemDefinition> AIGWLLMModelBillingCatalog::GetPriceItemDefinitions() const
{
    return m_priceItemDefinitions;
}

void AIGWLLMModelBillingCatalog::SetPriceItemDefinitions(const vector<AIGWLLMModelBillingItemDefinition>& _priceItemDefinitions)
{
    m_priceItemDefinitions = _priceItemDefinitions;
    m_priceItemDefinitionsHasBeenSet = true;
}

bool AIGWLLMModelBillingCatalog::PriceItemDefinitionsHasBeenSet() const
{
    return m_priceItemDefinitionsHasBeenSet;
}

string AIGWLLMModelBillingCatalog::GetMinGatewayVersion() const
{
    return m_minGatewayVersion;
}

void AIGWLLMModelBillingCatalog::SetMinGatewayVersion(const string& _minGatewayVersion)
{
    m_minGatewayVersion = _minGatewayVersion;
    m_minGatewayVersionHasBeenSet = true;
}

bool AIGWLLMModelBillingCatalog::MinGatewayVersionHasBeenSet() const
{
    return m_minGatewayVersionHasBeenSet;
}

bool AIGWLLMModelBillingCatalog::GetAvailable() const
{
    return m_available;
}

void AIGWLLMModelBillingCatalog::SetAvailable(const bool& _available)
{
    m_available = _available;
    m_availableHasBeenSet = true;
}

bool AIGWLLMModelBillingCatalog::AvailableHasBeenSet() const
{
    return m_availableHasBeenSet;
}

string AIGWLLMModelBillingCatalog::GetUnavailableReason() const
{
    return m_unavailableReason;
}

void AIGWLLMModelBillingCatalog::SetUnavailableReason(const string& _unavailableReason)
{
    m_unavailableReason = _unavailableReason;
    m_unavailableReasonHasBeenSet = true;
}

bool AIGWLLMModelBillingCatalog::UnavailableReasonHasBeenSet() const
{
    return m_unavailableReasonHasBeenSet;
}

