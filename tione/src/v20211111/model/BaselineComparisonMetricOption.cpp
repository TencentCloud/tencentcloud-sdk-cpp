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

#include <tencentcloud/tione/v20211111/model/BaselineComparisonMetricOption.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

BaselineComparisonMetricOption::BaselineComparisonMetricOption() :
    m_nameHasBeenSet(false),
    m_unitHasBeenSet(false),
    m_defaultSelectedHasBeenSet(false)
{
}

CoreInternalOutcome BaselineComparisonMetricOption::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `BaselineComparisonMetricOption.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Unit") && !value["Unit"].IsNull())
    {
        if (!value["Unit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `BaselineComparisonMetricOption.Unit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_unit = string(value["Unit"].GetString());
        m_unitHasBeenSet = true;
    }

    if (value.HasMember("DefaultSelected") && !value["DefaultSelected"].IsNull())
    {
        if (!value["DefaultSelected"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `BaselineComparisonMetricOption.DefaultSelected` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_defaultSelected = value["DefaultSelected"].GetBool();
        m_defaultSelectedHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void BaselineComparisonMetricOption::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_unitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Unit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_unit.c_str(), allocator).Move(), allocator);
    }

    if (m_defaultSelectedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultSelected";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_defaultSelected, allocator);
    }

}


string BaselineComparisonMetricOption::GetName() const
{
    return m_name;
}

void BaselineComparisonMetricOption::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool BaselineComparisonMetricOption::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string BaselineComparisonMetricOption::GetUnit() const
{
    return m_unit;
}

void BaselineComparisonMetricOption::SetUnit(const string& _unit)
{
    m_unit = _unit;
    m_unitHasBeenSet = true;
}

bool BaselineComparisonMetricOption::UnitHasBeenSet() const
{
    return m_unitHasBeenSet;
}

bool BaselineComparisonMetricOption::GetDefaultSelected() const
{
    return m_defaultSelected;
}

void BaselineComparisonMetricOption::SetDefaultSelected(const bool& _defaultSelected)
{
    m_defaultSelected = _defaultSelected;
    m_defaultSelectedHasBeenSet = true;
}

bool BaselineComparisonMetricOption::DefaultSelectedHasBeenSet() const
{
    return m_defaultSelectedHasBeenSet;
}

