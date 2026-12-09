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

#include <tencentcloud/tcb/v20180608/model/CustomSamlProvider.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcb::V20180608::Model;
using namespace std;

CustomSamlProvider::CustomSamlProvider() :
    m_attributeMappingHasBeenSet(false),
    m_entityIdHasBeenSet(false),
    m_metadataXmlHasBeenSet(false),
    m_nameIdFormatHasBeenSet(false),
    m_metadataUrlHasBeenSet(false)
{
}

CoreInternalOutcome CustomSamlProvider::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AttributeMapping") && !value["AttributeMapping"].IsNull())
    {
        if (!value["AttributeMapping"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomSamlProvider.AttributeMapping` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_attributeMapping = string(value["AttributeMapping"].GetString());
        m_attributeMappingHasBeenSet = true;
    }

    if (value.HasMember("EntityId") && !value["EntityId"].IsNull())
    {
        if (!value["EntityId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomSamlProvider.EntityId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_entityId = string(value["EntityId"].GetString());
        m_entityIdHasBeenSet = true;
    }

    if (value.HasMember("MetadataXml") && !value["MetadataXml"].IsNull())
    {
        if (!value["MetadataXml"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomSamlProvider.MetadataXml` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_metadataXml = string(value["MetadataXml"].GetString());
        m_metadataXmlHasBeenSet = true;
    }

    if (value.HasMember("NameIdFormat") && !value["NameIdFormat"].IsNull())
    {
        if (!value["NameIdFormat"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomSamlProvider.NameIdFormat` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nameIdFormat = string(value["NameIdFormat"].GetString());
        m_nameIdFormatHasBeenSet = true;
    }

    if (value.HasMember("MetadataUrl") && !value["MetadataUrl"].IsNull())
    {
        if (!value["MetadataUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomSamlProvider.MetadataUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_metadataUrl = string(value["MetadataUrl"].GetString());
        m_metadataUrlHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CustomSamlProvider::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_attributeMappingHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AttributeMapping";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_attributeMapping.c_str(), allocator).Move(), allocator);
    }

    if (m_entityIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EntityId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_entityId.c_str(), allocator).Move(), allocator);
    }

    if (m_metadataXmlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetadataXml";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_metadataXml.c_str(), allocator).Move(), allocator);
    }

    if (m_nameIdFormatHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NameIdFormat";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nameIdFormat.c_str(), allocator).Move(), allocator);
    }

    if (m_metadataUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetadataUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_metadataUrl.c_str(), allocator).Move(), allocator);
    }

}


string CustomSamlProvider::GetAttributeMapping() const
{
    return m_attributeMapping;
}

void CustomSamlProvider::SetAttributeMapping(const string& _attributeMapping)
{
    m_attributeMapping = _attributeMapping;
    m_attributeMappingHasBeenSet = true;
}

bool CustomSamlProvider::AttributeMappingHasBeenSet() const
{
    return m_attributeMappingHasBeenSet;
}

string CustomSamlProvider::GetEntityId() const
{
    return m_entityId;
}

void CustomSamlProvider::SetEntityId(const string& _entityId)
{
    m_entityId = _entityId;
    m_entityIdHasBeenSet = true;
}

bool CustomSamlProvider::EntityIdHasBeenSet() const
{
    return m_entityIdHasBeenSet;
}

string CustomSamlProvider::GetMetadataXml() const
{
    return m_metadataXml;
}

void CustomSamlProvider::SetMetadataXml(const string& _metadataXml)
{
    m_metadataXml = _metadataXml;
    m_metadataXmlHasBeenSet = true;
}

bool CustomSamlProvider::MetadataXmlHasBeenSet() const
{
    return m_metadataXmlHasBeenSet;
}

string CustomSamlProvider::GetNameIdFormat() const
{
    return m_nameIdFormat;
}

void CustomSamlProvider::SetNameIdFormat(const string& _nameIdFormat)
{
    m_nameIdFormat = _nameIdFormat;
    m_nameIdFormatHasBeenSet = true;
}

bool CustomSamlProvider::NameIdFormatHasBeenSet() const
{
    return m_nameIdFormatHasBeenSet;
}

string CustomSamlProvider::GetMetadataUrl() const
{
    return m_metadataUrl;
}

void CustomSamlProvider::SetMetadataUrl(const string& _metadataUrl)
{
    m_metadataUrl = _metadataUrl;
    m_metadataUrlHasBeenSet = true;
}

bool CustomSamlProvider::MetadataUrlHasBeenSet() const
{
    return m_metadataUrlHasBeenSet;
}

