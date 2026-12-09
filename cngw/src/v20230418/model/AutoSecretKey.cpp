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

#include <tencentcloud/cngw/v20230418/model/AutoSecretKey.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AutoSecretKey::AutoSecretKey() :
    m_nameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_validityHasBeenSet(false)
{
}

CoreInternalOutcome AutoSecretKey::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AutoSecretKey.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AutoSecretKey.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("Validity") && !value["Validity"].IsNull())
    {
        if (!value["Validity"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AutoSecretKey.Validity` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_validity.Deserialize(value["Validity"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_validityHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AutoSecretKey::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_validityHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Validity";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_validity.ToJsonObject(value[key.c_str()], allocator);
    }

}


string AutoSecretKey::GetName() const
{
    return m_name;
}

void AutoSecretKey::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool AutoSecretKey::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string AutoSecretKey::GetDescription() const
{
    return m_description;
}

void AutoSecretKey::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool AutoSecretKey::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

APIKeyValidity AutoSecretKey::GetValidity() const
{
    return m_validity;
}

void AutoSecretKey::SetValidity(const APIKeyValidity& _validity)
{
    m_validity = _validity;
    m_validityHasBeenSet = true;
}

bool AutoSecretKey::ValidityHasBeenSet() const
{
    return m_validityHasBeenSet;
}

