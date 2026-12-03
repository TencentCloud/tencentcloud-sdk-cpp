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

#include <tencentcloud/tione/v20211111/model/BaselineMetric.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

BaselineMetric::BaselineMetric() :
    m_nameHasBeenSet(false),
    m_valueHasBeenSet(false),
    m_upperDeviationHasBeenSet(false),
    m_lowerDeviationHasBeenSet(false)
{
}

CoreInternalOutcome BaselineMetric::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `BaselineMetric.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Value") && !value["Value"].IsNull())
    {
        if (!value["Value"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `BaselineMetric.Value` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_value = value["Value"].GetDouble();
        m_valueHasBeenSet = true;
    }

    if (value.HasMember("UpperDeviation") && !value["UpperDeviation"].IsNull())
    {
        if (!value["UpperDeviation"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `BaselineMetric.UpperDeviation` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_upperDeviation = value["UpperDeviation"].GetDouble();
        m_upperDeviationHasBeenSet = true;
    }

    if (value.HasMember("LowerDeviation") && !value["LowerDeviation"].IsNull())
    {
        if (!value["LowerDeviation"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `BaselineMetric.LowerDeviation` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_lowerDeviation = value["LowerDeviation"].GetDouble();
        m_lowerDeviationHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void BaselineMetric::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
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

    if (m_upperDeviationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpperDeviation";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_upperDeviation, allocator);
    }

    if (m_lowerDeviationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LowerDeviation";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_lowerDeviation, allocator);
    }

}


string BaselineMetric::GetName() const
{
    return m_name;
}

void BaselineMetric::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool BaselineMetric::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

double BaselineMetric::GetValue() const
{
    return m_value;
}

void BaselineMetric::SetValue(const double& _value)
{
    m_value = _value;
    m_valueHasBeenSet = true;
}

bool BaselineMetric::ValueHasBeenSet() const
{
    return m_valueHasBeenSet;
}

double BaselineMetric::GetUpperDeviation() const
{
    return m_upperDeviation;
}

void BaselineMetric::SetUpperDeviation(const double& _upperDeviation)
{
    m_upperDeviation = _upperDeviation;
    m_upperDeviationHasBeenSet = true;
}

bool BaselineMetric::UpperDeviationHasBeenSet() const
{
    return m_upperDeviationHasBeenSet;
}

double BaselineMetric::GetLowerDeviation() const
{
    return m_lowerDeviation;
}

void BaselineMetric::SetLowerDeviation(const double& _lowerDeviation)
{
    m_lowerDeviation = _lowerDeviation;
    m_lowerDeviationHasBeenSet = true;
}

bool BaselineMetric::LowerDeviationHasBeenSet() const
{
    return m_lowerDeviationHasBeenSet;
}

