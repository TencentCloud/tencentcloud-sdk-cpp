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

#include <tencentcloud/databuddy/v20260715/model/CatalogAutoCollectConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

CatalogAutoCollectConfig::CatalogAutoCollectConfig() :
    m_resourceGroupIdHasBeenSet(false),
    m_triggerConfigHasBeenSet(false)
{
}

CoreInternalOutcome CatalogAutoCollectConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ResourceGroupId") && !value["ResourceGroupId"].IsNull())
    {
        if (!value["ResourceGroupId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CatalogAutoCollectConfig.ResourceGroupId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceGroupId = string(value["ResourceGroupId"].GetString());
        m_resourceGroupIdHasBeenSet = true;
    }

    if (value.HasMember("TriggerConfig") && !value["TriggerConfig"].IsNull())
    {
        if (!value["TriggerConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CatalogAutoCollectConfig.TriggerConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_triggerConfig.Deserialize(value["TriggerConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_triggerConfigHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CatalogAutoCollectConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_resourceGroupIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceGroupId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceGroupId.c_str(), allocator).Move(), allocator);
    }

    if (m_triggerConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TriggerConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_triggerConfig.ToJsonObject(value[key.c_str()], allocator);
    }

}


string CatalogAutoCollectConfig::GetResourceGroupId() const
{
    return m_resourceGroupId;
}

void CatalogAutoCollectConfig::SetResourceGroupId(const string& _resourceGroupId)
{
    m_resourceGroupId = _resourceGroupId;
    m_resourceGroupIdHasBeenSet = true;
}

bool CatalogAutoCollectConfig::ResourceGroupIdHasBeenSet() const
{
    return m_resourceGroupIdHasBeenSet;
}

MetaCollectTriggerConfig CatalogAutoCollectConfig::GetTriggerConfig() const
{
    return m_triggerConfig;
}

void CatalogAutoCollectConfig::SetTriggerConfig(const MetaCollectTriggerConfig& _triggerConfig)
{
    m_triggerConfig = _triggerConfig;
    m_triggerConfigHasBeenSet = true;
}

bool CatalogAutoCollectConfig::TriggerConfigHasBeenSet() const
{
    return m_triggerConfigHasBeenSet;
}

