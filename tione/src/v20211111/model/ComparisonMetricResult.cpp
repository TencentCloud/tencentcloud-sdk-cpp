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

#include <tencentcloud/tione/v20211111/model/ComparisonMetricResult.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ComparisonMetricResult::ComparisonMetricResult() :
    m_metricNameHasBeenSet(false),
    m_valueHasBeenSet(false),
    m_unitHasBeenSet(false),
    m_isInvalidHasBeenSet(false)
{
}

CoreInternalOutcome ComparisonMetricResult::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("MetricName") && !value["MetricName"].IsNull())
    {
        if (!value["MetricName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonMetricResult.MetricName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_metricName = string(value["MetricName"].GetString());
        m_metricNameHasBeenSet = true;
    }

    if (value.HasMember("Value") && !value["Value"].IsNull())
    {
        if (!value["Value"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonMetricResult.Value` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_value = value["Value"].GetDouble();
        m_valueHasBeenSet = true;
    }

    if (value.HasMember("Unit") && !value["Unit"].IsNull())
    {
        if (!value["Unit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonMetricResult.Unit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_unit = string(value["Unit"].GetString());
        m_unitHasBeenSet = true;
    }

    if (value.HasMember("IsInvalid") && !value["IsInvalid"].IsNull())
    {
        if (!value["IsInvalid"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonMetricResult.IsInvalid` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isInvalid = value["IsInvalid"].GetBool();
        m_isInvalidHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComparisonMetricResult::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_metricNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_metricName.c_str(), allocator).Move(), allocator);
    }

    if (m_valueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Value";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_value, allocator);
    }

    if (m_unitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Unit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_unit.c_str(), allocator).Move(), allocator);
    }

    if (m_isInvalidHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsInvalid";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isInvalid, allocator);
    }

}


string ComparisonMetricResult::GetMetricName() const
{
    return m_metricName;
}

void ComparisonMetricResult::SetMetricName(const string& _metricName)
{
    m_metricName = _metricName;
    m_metricNameHasBeenSet = true;
}

bool ComparisonMetricResult::MetricNameHasBeenSet() const
{
    return m_metricNameHasBeenSet;
}

double ComparisonMetricResult::GetValue() const
{
    return m_value;
}

void ComparisonMetricResult::SetValue(const double& _value)
{
    m_value = _value;
    m_valueHasBeenSet = true;
}

bool ComparisonMetricResult::ValueHasBeenSet() const
{
    return m_valueHasBeenSet;
}

string ComparisonMetricResult::GetUnit() const
{
    return m_unit;
}

void ComparisonMetricResult::SetUnit(const string& _unit)
{
    m_unit = _unit;
    m_unitHasBeenSet = true;
}

bool ComparisonMetricResult::UnitHasBeenSet() const
{
    return m_unitHasBeenSet;
}

bool ComparisonMetricResult::GetIsInvalid() const
{
    return m_isInvalid;
}

void ComparisonMetricResult::SetIsInvalid(const bool& _isInvalid)
{
    m_isInvalid = _isInvalid;
    m_isInvalidHasBeenSet = true;
}

bool ComparisonMetricResult::IsInvalidHasBeenSet() const
{
    return m_isInvalidHasBeenSet;
}

