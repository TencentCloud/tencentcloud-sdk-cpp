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

#include <tencentcloud/tione/v20211111/model/JudgedMetric.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

JudgedMetric::JudgedMetric() :
    m_nameHasBeenSet(false),
    m_valueHasBeenSet(false),
    m_isInvalidHasBeenSet(false),
    m_unitHasBeenSet(false)
{
}

CoreInternalOutcome JudgedMetric::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `JudgedMetric.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Value") && !value["Value"].IsNull())
    {
        if (!value["Value"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `JudgedMetric.Value` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_value = value["Value"].GetDouble();
        m_valueHasBeenSet = true;
    }

    if (value.HasMember("IsInvalid") && !value["IsInvalid"].IsNull())
    {
        if (!value["IsInvalid"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `JudgedMetric.IsInvalid` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isInvalid = value["IsInvalid"].GetBool();
        m_isInvalidHasBeenSet = true;
    }

    if (value.HasMember("Unit") && !value["Unit"].IsNull())
    {
        if (!value["Unit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `JudgedMetric.Unit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_unit = string(value["Unit"].GetString());
        m_unitHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void JudgedMetric::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_valueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Value";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_value, allocator);
    }

    if (m_isInvalidHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsInvalid";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isInvalid, allocator);
    }

    if (m_unitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Unit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_unit.c_str(), allocator).Move(), allocator);
    }

}


string JudgedMetric::GetName() const
{
    return m_name;
}

void JudgedMetric::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool JudgedMetric::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

double JudgedMetric::GetValue() const
{
    return m_value;
}

void JudgedMetric::SetValue(const double& _value)
{
    m_value = _value;
    m_valueHasBeenSet = true;
}

bool JudgedMetric::ValueHasBeenSet() const
{
    return m_valueHasBeenSet;
}

bool JudgedMetric::GetIsInvalid() const
{
    return m_isInvalid;
}

void JudgedMetric::SetIsInvalid(const bool& _isInvalid)
{
    m_isInvalid = _isInvalid;
    m_isInvalidHasBeenSet = true;
}

bool JudgedMetric::IsInvalidHasBeenSet() const
{
    return m_isInvalidHasBeenSet;
}

string JudgedMetric::GetUnit() const
{
    return m_unit;
}

void JudgedMetric::SetUnit(const string& _unit)
{
    m_unit = _unit;
    m_unitHasBeenSet = true;
}

bool JudgedMetric::UnitHasBeenSet() const
{
    return m_unitHasBeenSet;
}

