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

#include <tencentcloud/cngw/v20230418/model/AIGWMCPToolDBParam.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWMCPToolDBParam::AIGWMCPToolDBParam() :
    m_nameHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_slotHasBeenSet(false),
    m_ordinalHasBeenSet(false),
    m_defaultHasBeenSet(false)
{
}

CoreInternalOutcome AIGWMCPToolDBParam::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWMCPToolDBParam.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWMCPToolDBParam.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("Slot") && !value["Slot"].IsNull())
    {
        if (!value["Slot"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWMCPToolDBParam.Slot` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_slot = string(value["Slot"].GetString());
        m_slotHasBeenSet = true;
    }

    if (value.HasMember("Ordinal") && !value["Ordinal"].IsNull())
    {
        if (!value["Ordinal"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWMCPToolDBParam.Ordinal` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_ordinal = value["Ordinal"].GetInt64();
        m_ordinalHasBeenSet = true;
    }

    if (value.HasMember("Default") && !value["Default"].IsNull())
    {
        if (!value["Default"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWMCPToolDBParam.Default` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_default = value["Default"].GetInt64();
        m_defaultHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWMCPToolDBParam::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_slotHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Slot";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_slot.c_str(), allocator).Move(), allocator);
    }

    if (m_ordinalHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Ordinal";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ordinal, allocator);
    }

    if (m_defaultHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Default";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_default, allocator);
    }

}


string AIGWMCPToolDBParam::GetName() const
{
    return m_name;
}

void AIGWMCPToolDBParam::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool AIGWMCPToolDBParam::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string AIGWMCPToolDBParam::GetType() const
{
    return m_type;
}

void AIGWMCPToolDBParam::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool AIGWMCPToolDBParam::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string AIGWMCPToolDBParam::GetSlot() const
{
    return m_slot;
}

void AIGWMCPToolDBParam::SetSlot(const string& _slot)
{
    m_slot = _slot;
    m_slotHasBeenSet = true;
}

bool AIGWMCPToolDBParam::SlotHasBeenSet() const
{
    return m_slotHasBeenSet;
}

int64_t AIGWMCPToolDBParam::GetOrdinal() const
{
    return m_ordinal;
}

void AIGWMCPToolDBParam::SetOrdinal(const int64_t& _ordinal)
{
    m_ordinal = _ordinal;
    m_ordinalHasBeenSet = true;
}

bool AIGWMCPToolDBParam::OrdinalHasBeenSet() const
{
    return m_ordinalHasBeenSet;
}

int64_t AIGWMCPToolDBParam::GetDefault() const
{
    return m_default;
}

void AIGWMCPToolDBParam::SetDefault(const int64_t& _default)
{
    m_default = _default;
    m_defaultHasBeenSet = true;
}

bool AIGWMCPToolDBParam::DefaultHasBeenSet() const
{
    return m_defaultHasBeenSet;
}

