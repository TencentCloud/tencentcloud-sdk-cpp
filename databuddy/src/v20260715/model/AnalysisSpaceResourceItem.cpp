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

#include <tencentcloud/databuddy/v20260715/model/AnalysisSpaceResourceItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

AnalysisSpaceResourceItem::AnalysisSpaceResourceItem() :
    m_resourceTypeHasBeenSet(false),
    m_resourceIdHasBeenSet(false),
    m_connectionIdHasBeenSet(false),
    m_isExternalHasBeenSet(false),
    m_catalogSourceHasBeenSet(false)
{
}

CoreInternalOutcome AnalysisSpaceResourceItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ResourceType") && !value["ResourceType"].IsNull())
    {
        if (!value["ResourceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceResourceItem.ResourceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceType = string(value["ResourceType"].GetString());
        m_resourceTypeHasBeenSet = true;
    }

    if (value.HasMember("ResourceId") && !value["ResourceId"].IsNull())
    {
        if (!value["ResourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceResourceItem.ResourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceId = string(value["ResourceId"].GetString());
        m_resourceIdHasBeenSet = true;
    }

    if (value.HasMember("ConnectionId") && !value["ConnectionId"].IsNull())
    {
        if (!value["ConnectionId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceResourceItem.ConnectionId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_connectionId = string(value["ConnectionId"].GetString());
        m_connectionIdHasBeenSet = true;
    }

    if (value.HasMember("IsExternal") && !value["IsExternal"].IsNull())
    {
        if (!value["IsExternal"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceResourceItem.IsExternal` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isExternal = value["IsExternal"].GetBool();
        m_isExternalHasBeenSet = true;
    }

    if (value.HasMember("CatalogSource") && !value["CatalogSource"].IsNull())
    {
        if (!value["CatalogSource"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AnalysisSpaceResourceItem.CatalogSource` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_catalogSource = string(value["CatalogSource"].GetString());
        m_catalogSourceHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AnalysisSpaceResourceItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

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

    if (m_connectionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConnectionId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_connectionId.c_str(), allocator).Move(), allocator);
    }

    if (m_isExternalHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsExternal";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isExternal, allocator);
    }

    if (m_catalogSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CatalogSource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_catalogSource.c_str(), allocator).Move(), allocator);
    }

}


string AnalysisSpaceResourceItem::GetResourceType() const
{
    return m_resourceType;
}

void AnalysisSpaceResourceItem::SetResourceType(const string& _resourceType)
{
    m_resourceType = _resourceType;
    m_resourceTypeHasBeenSet = true;
}

bool AnalysisSpaceResourceItem::ResourceTypeHasBeenSet() const
{
    return m_resourceTypeHasBeenSet;
}

string AnalysisSpaceResourceItem::GetResourceId() const
{
    return m_resourceId;
}

void AnalysisSpaceResourceItem::SetResourceId(const string& _resourceId)
{
    m_resourceId = _resourceId;
    m_resourceIdHasBeenSet = true;
}

bool AnalysisSpaceResourceItem::ResourceIdHasBeenSet() const
{
    return m_resourceIdHasBeenSet;
}

string AnalysisSpaceResourceItem::GetConnectionId() const
{
    return m_connectionId;
}

void AnalysisSpaceResourceItem::SetConnectionId(const string& _connectionId)
{
    m_connectionId = _connectionId;
    m_connectionIdHasBeenSet = true;
}

bool AnalysisSpaceResourceItem::ConnectionIdHasBeenSet() const
{
    return m_connectionIdHasBeenSet;
}

bool AnalysisSpaceResourceItem::GetIsExternal() const
{
    return m_isExternal;
}

void AnalysisSpaceResourceItem::SetIsExternal(const bool& _isExternal)
{
    m_isExternal = _isExternal;
    m_isExternalHasBeenSet = true;
}

bool AnalysisSpaceResourceItem::IsExternalHasBeenSet() const
{
    return m_isExternalHasBeenSet;
}

string AnalysisSpaceResourceItem::GetCatalogSource() const
{
    return m_catalogSource;
}

void AnalysisSpaceResourceItem::SetCatalogSource(const string& _catalogSource)
{
    m_catalogSource = _catalogSource;
    m_catalogSourceHasBeenSet = true;
}

bool AnalysisSpaceResourceItem::CatalogSourceHasBeenSet() const
{
    return m_catalogSourceHasBeenSet;
}

