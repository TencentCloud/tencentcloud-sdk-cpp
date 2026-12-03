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

#include <tencentcloud/cngw/v20230418/model/AIGWLLMCacheConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWLLMCacheConfig::AIGWLLMCacheConfig() :
    m_gatewayIdHasBeenSet(false),
    m_resourceTypeHasBeenSet(false),
    m_resourceIdHasBeenSet(false),
    m_resourceNameHasBeenSet(false),
    m_enableHasBeenSet(false),
    m_exactCacheHasBeenSet(false),
    m_semanticCacheHasBeenSet(false),
    m_enableCacheIsolationHasBeenSet(false),
    m_cacheIsolationDimensionHasBeenSet(false),
    m_cacheOnlySuccessHasBeenSet(false),
    m_cacheHeaderIndicatorHasBeenSet(false),
    m_cacheTypesHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_modifyTimeHasBeenSet(false)
{
}

CoreInternalOutcome AIGWLLMCacheConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("GatewayId") && !value["GatewayId"].IsNull())
    {
        if (!value["GatewayId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfig.GatewayId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_gatewayId = string(value["GatewayId"].GetString());
        m_gatewayIdHasBeenSet = true;
    }

    if (value.HasMember("ResourceType") && !value["ResourceType"].IsNull())
    {
        if (!value["ResourceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfig.ResourceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceType = string(value["ResourceType"].GetString());
        m_resourceTypeHasBeenSet = true;
    }

    if (value.HasMember("ResourceId") && !value["ResourceId"].IsNull())
    {
        if (!value["ResourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfig.ResourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceId = string(value["ResourceId"].GetString());
        m_resourceIdHasBeenSet = true;
    }

    if (value.HasMember("ResourceName") && !value["ResourceName"].IsNull())
    {
        if (!value["ResourceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfig.ResourceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceName = string(value["ResourceName"].GetString());
        m_resourceNameHasBeenSet = true;
    }

    if (value.HasMember("Enable") && !value["Enable"].IsNull())
    {
        if (!value["Enable"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfig.Enable` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enable = value["Enable"].GetBool();
        m_enableHasBeenSet = true;
    }

    if (value.HasMember("ExactCache") && !value["ExactCache"].IsNull())
    {
        if (!value["ExactCache"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfig.ExactCache` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_exactCache.Deserialize(value["ExactCache"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_exactCacheHasBeenSet = true;
    }

    if (value.HasMember("SemanticCache") && !value["SemanticCache"].IsNull())
    {
        if (!value["SemanticCache"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfig.SemanticCache` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_semanticCache.Deserialize(value["SemanticCache"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_semanticCacheHasBeenSet = true;
    }

    if (value.HasMember("EnableCacheIsolation") && !value["EnableCacheIsolation"].IsNull())
    {
        if (!value["EnableCacheIsolation"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfig.EnableCacheIsolation` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enableCacheIsolation = value["EnableCacheIsolation"].GetBool();
        m_enableCacheIsolationHasBeenSet = true;
    }

    if (value.HasMember("CacheIsolationDimension") && !value["CacheIsolationDimension"].IsNull())
    {
        if (!value["CacheIsolationDimension"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfig.CacheIsolationDimension` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cacheIsolationDimension = string(value["CacheIsolationDimension"].GetString());
        m_cacheIsolationDimensionHasBeenSet = true;
    }

    if (value.HasMember("CacheOnlySuccess") && !value["CacheOnlySuccess"].IsNull())
    {
        if (!value["CacheOnlySuccess"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfig.CacheOnlySuccess` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_cacheOnlySuccess = value["CacheOnlySuccess"].GetBool();
        m_cacheOnlySuccessHasBeenSet = true;
    }

    if (value.HasMember("CacheHeaderIndicator") && !value["CacheHeaderIndicator"].IsNull())
    {
        if (!value["CacheHeaderIndicator"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfig.CacheHeaderIndicator` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_cacheHeaderIndicator = value["CacheHeaderIndicator"].GetBool();
        m_cacheHeaderIndicatorHasBeenSet = true;
    }

    if (value.HasMember("CacheTypes") && !value["CacheTypes"].IsNull())
    {
        if (!value["CacheTypes"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfig.CacheTypes` is not array type"));

        const rapidjson::Value &tmpValue = value["CacheTypes"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_cacheTypes.push_back((*itr).GetString());
        }
        m_cacheTypesHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfig.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("ModifyTime") && !value["ModifyTime"].IsNull())
    {
        if (!value["ModifyTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWLLMCacheConfig.ModifyTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modifyTime = string(value["ModifyTime"].GetString());
        m_modifyTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWLLMCacheConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_gatewayIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GatewayId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_gatewayId.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceType.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceName.c_str(), allocator).Move(), allocator);
    }

    if (m_enableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enable";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enable, allocator);
    }

    if (m_exactCacheHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExactCache";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_exactCache.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_semanticCacheHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SemanticCache";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_semanticCache.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_enableCacheIsolationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableCacheIsolation";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enableCacheIsolation, allocator);
    }

    if (m_cacheIsolationDimensionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CacheIsolationDimension";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cacheIsolationDimension.c_str(), allocator).Move(), allocator);
    }

    if (m_cacheOnlySuccessHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CacheOnlySuccess";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_cacheOnlySuccess, allocator);
    }

    if (m_cacheHeaderIndicatorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CacheHeaderIndicator";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_cacheHeaderIndicator, allocator);
    }

    if (m_cacheTypesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CacheTypes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_cacheTypes.begin(); itr != m_cacheTypes.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_modifyTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModifyTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modifyTime.c_str(), allocator).Move(), allocator);
    }

}


string AIGWLLMCacheConfig::GetGatewayId() const
{
    return m_gatewayId;
}

void AIGWLLMCacheConfig::SetGatewayId(const string& _gatewayId)
{
    m_gatewayId = _gatewayId;
    m_gatewayIdHasBeenSet = true;
}

bool AIGWLLMCacheConfig::GatewayIdHasBeenSet() const
{
    return m_gatewayIdHasBeenSet;
}

string AIGWLLMCacheConfig::GetResourceType() const
{
    return m_resourceType;
}

void AIGWLLMCacheConfig::SetResourceType(const string& _resourceType)
{
    m_resourceType = _resourceType;
    m_resourceTypeHasBeenSet = true;
}

bool AIGWLLMCacheConfig::ResourceTypeHasBeenSet() const
{
    return m_resourceTypeHasBeenSet;
}

string AIGWLLMCacheConfig::GetResourceId() const
{
    return m_resourceId;
}

void AIGWLLMCacheConfig::SetResourceId(const string& _resourceId)
{
    m_resourceId = _resourceId;
    m_resourceIdHasBeenSet = true;
}

bool AIGWLLMCacheConfig::ResourceIdHasBeenSet() const
{
    return m_resourceIdHasBeenSet;
}

string AIGWLLMCacheConfig::GetResourceName() const
{
    return m_resourceName;
}

void AIGWLLMCacheConfig::SetResourceName(const string& _resourceName)
{
    m_resourceName = _resourceName;
    m_resourceNameHasBeenSet = true;
}

bool AIGWLLMCacheConfig::ResourceNameHasBeenSet() const
{
    return m_resourceNameHasBeenSet;
}

bool AIGWLLMCacheConfig::GetEnable() const
{
    return m_enable;
}

void AIGWLLMCacheConfig::SetEnable(const bool& _enable)
{
    m_enable = _enable;
    m_enableHasBeenSet = true;
}

bool AIGWLLMCacheConfig::EnableHasBeenSet() const
{
    return m_enableHasBeenSet;
}

AIGWExactCacheConfig AIGWLLMCacheConfig::GetExactCache() const
{
    return m_exactCache;
}

void AIGWLLMCacheConfig::SetExactCache(const AIGWExactCacheConfig& _exactCache)
{
    m_exactCache = _exactCache;
    m_exactCacheHasBeenSet = true;
}

bool AIGWLLMCacheConfig::ExactCacheHasBeenSet() const
{
    return m_exactCacheHasBeenSet;
}

AIGWSemanticCacheConfig AIGWLLMCacheConfig::GetSemanticCache() const
{
    return m_semanticCache;
}

void AIGWLLMCacheConfig::SetSemanticCache(const AIGWSemanticCacheConfig& _semanticCache)
{
    m_semanticCache = _semanticCache;
    m_semanticCacheHasBeenSet = true;
}

bool AIGWLLMCacheConfig::SemanticCacheHasBeenSet() const
{
    return m_semanticCacheHasBeenSet;
}

bool AIGWLLMCacheConfig::GetEnableCacheIsolation() const
{
    return m_enableCacheIsolation;
}

void AIGWLLMCacheConfig::SetEnableCacheIsolation(const bool& _enableCacheIsolation)
{
    m_enableCacheIsolation = _enableCacheIsolation;
    m_enableCacheIsolationHasBeenSet = true;
}

bool AIGWLLMCacheConfig::EnableCacheIsolationHasBeenSet() const
{
    return m_enableCacheIsolationHasBeenSet;
}

string AIGWLLMCacheConfig::GetCacheIsolationDimension() const
{
    return m_cacheIsolationDimension;
}

void AIGWLLMCacheConfig::SetCacheIsolationDimension(const string& _cacheIsolationDimension)
{
    m_cacheIsolationDimension = _cacheIsolationDimension;
    m_cacheIsolationDimensionHasBeenSet = true;
}

bool AIGWLLMCacheConfig::CacheIsolationDimensionHasBeenSet() const
{
    return m_cacheIsolationDimensionHasBeenSet;
}

bool AIGWLLMCacheConfig::GetCacheOnlySuccess() const
{
    return m_cacheOnlySuccess;
}

void AIGWLLMCacheConfig::SetCacheOnlySuccess(const bool& _cacheOnlySuccess)
{
    m_cacheOnlySuccess = _cacheOnlySuccess;
    m_cacheOnlySuccessHasBeenSet = true;
}

bool AIGWLLMCacheConfig::CacheOnlySuccessHasBeenSet() const
{
    return m_cacheOnlySuccessHasBeenSet;
}

bool AIGWLLMCacheConfig::GetCacheHeaderIndicator() const
{
    return m_cacheHeaderIndicator;
}

void AIGWLLMCacheConfig::SetCacheHeaderIndicator(const bool& _cacheHeaderIndicator)
{
    m_cacheHeaderIndicator = _cacheHeaderIndicator;
    m_cacheHeaderIndicatorHasBeenSet = true;
}

bool AIGWLLMCacheConfig::CacheHeaderIndicatorHasBeenSet() const
{
    return m_cacheHeaderIndicatorHasBeenSet;
}

vector<string> AIGWLLMCacheConfig::GetCacheTypes() const
{
    return m_cacheTypes;
}

void AIGWLLMCacheConfig::SetCacheTypes(const vector<string>& _cacheTypes)
{
    m_cacheTypes = _cacheTypes;
    m_cacheTypesHasBeenSet = true;
}

bool AIGWLLMCacheConfig::CacheTypesHasBeenSet() const
{
    return m_cacheTypesHasBeenSet;
}

string AIGWLLMCacheConfig::GetCreateTime() const
{
    return m_createTime;
}

void AIGWLLMCacheConfig::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool AIGWLLMCacheConfig::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string AIGWLLMCacheConfig::GetModifyTime() const
{
    return m_modifyTime;
}

void AIGWLLMCacheConfig::SetModifyTime(const string& _modifyTime)
{
    m_modifyTime = _modifyTime;
    m_modifyTimeHasBeenSet = true;
}

bool AIGWLLMCacheConfig::ModifyTimeHasBeenSet() const
{
    return m_modifyTimeHasBeenSet;
}

