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

#include <tencentcloud/tokenhub/v20260322/model/ModelCapability.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tokenhub::V20260322::Model;
using namespace std;

ModelCapability::ModelCapability() :
    m_capabilityNameHasBeenSet(false),
    m_capabilityValueHasBeenSet(false),
    m_displayNameHasBeenSet(false),
    m_descriptionHasBeenSet(false)
{
}

CoreInternalOutcome ModelCapability::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("CapabilityName") && !value["CapabilityName"].IsNull())
    {
        if (!value["CapabilityName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelCapability.CapabilityName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_capabilityName = string(value["CapabilityName"].GetString());
        m_capabilityNameHasBeenSet = true;
    }

    if (value.HasMember("CapabilityValue") && !value["CapabilityValue"].IsNull())
    {
        if (!value["CapabilityValue"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelCapability.CapabilityValue` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_capabilityValue = string(value["CapabilityValue"].GetString());
        m_capabilityValueHasBeenSet = true;
    }

    if (value.HasMember("DisplayName") && !value["DisplayName"].IsNull())
    {
        if (!value["DisplayName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelCapability.DisplayName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_displayName = string(value["DisplayName"].GetString());
        m_displayNameHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModelCapability.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ModelCapability::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_capabilityNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CapabilityName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_capabilityName.c_str(), allocator).Move(), allocator);
    }

    if (m_capabilityValueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CapabilityValue";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_capabilityValue.c_str(), allocator).Move(), allocator);
    }

    if (m_displayNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DisplayName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_displayName.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

}


string ModelCapability::GetCapabilityName() const
{
    return m_capabilityName;
}

void ModelCapability::SetCapabilityName(const string& _capabilityName)
{
    m_capabilityName = _capabilityName;
    m_capabilityNameHasBeenSet = true;
}

bool ModelCapability::CapabilityNameHasBeenSet() const
{
    return m_capabilityNameHasBeenSet;
}

string ModelCapability::GetCapabilityValue() const
{
    return m_capabilityValue;
}

void ModelCapability::SetCapabilityValue(const string& _capabilityValue)
{
    m_capabilityValue = _capabilityValue;
    m_capabilityValueHasBeenSet = true;
}

bool ModelCapability::CapabilityValueHasBeenSet() const
{
    return m_capabilityValueHasBeenSet;
}

string ModelCapability::GetDisplayName() const
{
    return m_displayName;
}

void ModelCapability::SetDisplayName(const string& _displayName)
{
    m_displayName = _displayName;
    m_displayNameHasBeenSet = true;
}

bool ModelCapability::DisplayNameHasBeenSet() const
{
    return m_displayNameHasBeenSet;
}

string ModelCapability::GetDescription() const
{
    return m_description;
}

void ModelCapability::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool ModelCapability::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

