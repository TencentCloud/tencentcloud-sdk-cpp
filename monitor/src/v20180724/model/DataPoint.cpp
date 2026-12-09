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

#include <tencentcloud/monitor/v20180724/model/DataPoint.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Monitor::V20180724::Model;
using namespace std;

DataPoint::DataPoint() :
    m_dimensionsHasBeenSet(false),
    m_timestampsHasBeenSet(false),
    m_valuesHasBeenSet(false),
    m_maxValuesHasBeenSet(false),
    m_minValuesHasBeenSet(false),
    m_avgValuesHasBeenSet(false),
    m_p50ValuesHasBeenSet(false),
    m_p90ValuesHasBeenSet(false),
    m_p95ValuesHasBeenSet(false),
    m_p99ValuesHasBeenSet(false)
{
}

CoreInternalOutcome DataPoint::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Dimensions") && !value["Dimensions"].IsNull())
    {
        if (!value["Dimensions"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DataPoint.Dimensions` is not array type"));

        const rapidjson::Value &tmpValue = value["Dimensions"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            Dimension item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_dimensions.push_back(item);
        }
        m_dimensionsHasBeenSet = true;
    }

    if (value.HasMember("Timestamps") && !value["Timestamps"].IsNull())
    {
        if (!value["Timestamps"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DataPoint.Timestamps` is not array type"));

        const rapidjson::Value &tmpValue = value["Timestamps"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_timestamps.push_back((*itr).GetDouble());
        }
        m_timestampsHasBeenSet = true;
    }

    if (value.HasMember("Values") && !value["Values"].IsNull())
    {
        if (!value["Values"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DataPoint.Values` is not array type"));

        const rapidjson::Value &tmpValue = value["Values"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_values.push_back((*itr).GetDouble());
        }
        m_valuesHasBeenSet = true;
    }

    if (value.HasMember("MaxValues") && !value["MaxValues"].IsNull())
    {
        if (!value["MaxValues"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DataPoint.MaxValues` is not array type"));

        const rapidjson::Value &tmpValue = value["MaxValues"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_maxValues.push_back((*itr).GetDouble());
        }
        m_maxValuesHasBeenSet = true;
    }

    if (value.HasMember("MinValues") && !value["MinValues"].IsNull())
    {
        if (!value["MinValues"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DataPoint.MinValues` is not array type"));

        const rapidjson::Value &tmpValue = value["MinValues"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_minValues.push_back((*itr).GetDouble());
        }
        m_minValuesHasBeenSet = true;
    }

    if (value.HasMember("AvgValues") && !value["AvgValues"].IsNull())
    {
        if (!value["AvgValues"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DataPoint.AvgValues` is not array type"));

        const rapidjson::Value &tmpValue = value["AvgValues"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_avgValues.push_back((*itr).GetDouble());
        }
        m_avgValuesHasBeenSet = true;
    }

    if (value.HasMember("P50Values") && !value["P50Values"].IsNull())
    {
        if (!value["P50Values"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DataPoint.P50Values` is not array type"));

        const rapidjson::Value &tmpValue = value["P50Values"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_p50Values.push_back((*itr).GetDouble());
        }
        m_p50ValuesHasBeenSet = true;
    }

    if (value.HasMember("P90Values") && !value["P90Values"].IsNull())
    {
        if (!value["P90Values"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DataPoint.P90Values` is not array type"));

        const rapidjson::Value &tmpValue = value["P90Values"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_p90Values.push_back((*itr).GetDouble());
        }
        m_p90ValuesHasBeenSet = true;
    }

    if (value.HasMember("P95Values") && !value["P95Values"].IsNull())
    {
        if (!value["P95Values"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DataPoint.P95Values` is not array type"));

        const rapidjson::Value &tmpValue = value["P95Values"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_p95Values.push_back((*itr).GetDouble());
        }
        m_p95ValuesHasBeenSet = true;
    }

    if (value.HasMember("P99Values") && !value["P99Values"].IsNull())
    {
        if (!value["P99Values"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DataPoint.P99Values` is not array type"));

        const rapidjson::Value &tmpValue = value["P99Values"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_p99Values.push_back((*itr).GetDouble());
        }
        m_p99ValuesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DataPoint::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_dimensionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Dimensions";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_dimensions.begin(); itr != m_dimensions.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_timestampsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Timestamps";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_timestamps.begin(); itr != m_timestamps.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetDouble(*itr), allocator);
        }
    }

    if (m_valuesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Values";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_values.begin(); itr != m_values.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetDouble(*itr), allocator);
        }
    }

    if (m_maxValuesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxValues";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_maxValues.begin(); itr != m_maxValues.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetDouble(*itr), allocator);
        }
    }

    if (m_minValuesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MinValues";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_minValues.begin(); itr != m_minValues.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetDouble(*itr), allocator);
        }
    }

    if (m_avgValuesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AvgValues";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_avgValues.begin(); itr != m_avgValues.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetDouble(*itr), allocator);
        }
    }

    if (m_p50ValuesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "P50Values";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_p50Values.begin(); itr != m_p50Values.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetDouble(*itr), allocator);
        }
    }

    if (m_p90ValuesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "P90Values";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_p90Values.begin(); itr != m_p90Values.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetDouble(*itr), allocator);
        }
    }

    if (m_p95ValuesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "P95Values";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_p95Values.begin(); itr != m_p95Values.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetDouble(*itr), allocator);
        }
    }

    if (m_p99ValuesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "P99Values";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_p99Values.begin(); itr != m_p99Values.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetDouble(*itr), allocator);
        }
    }

}


vector<Dimension> DataPoint::GetDimensions() const
{
    return m_dimensions;
}

void DataPoint::SetDimensions(const vector<Dimension>& _dimensions)
{
    m_dimensions = _dimensions;
    m_dimensionsHasBeenSet = true;
}

bool DataPoint::DimensionsHasBeenSet() const
{
    return m_dimensionsHasBeenSet;
}

vector<double> DataPoint::GetTimestamps() const
{
    return m_timestamps;
}

void DataPoint::SetTimestamps(const vector<double>& _timestamps)
{
    m_timestamps = _timestamps;
    m_timestampsHasBeenSet = true;
}

bool DataPoint::TimestampsHasBeenSet() const
{
    return m_timestampsHasBeenSet;
}

vector<double> DataPoint::GetValues() const
{
    return m_values;
}

void DataPoint::SetValues(const vector<double>& _values)
{
    m_values = _values;
    m_valuesHasBeenSet = true;
}

bool DataPoint::ValuesHasBeenSet() const
{
    return m_valuesHasBeenSet;
}

vector<double> DataPoint::GetMaxValues() const
{
    return m_maxValues;
}

void DataPoint::SetMaxValues(const vector<double>& _maxValues)
{
    m_maxValues = _maxValues;
    m_maxValuesHasBeenSet = true;
}

bool DataPoint::MaxValuesHasBeenSet() const
{
    return m_maxValuesHasBeenSet;
}

vector<double> DataPoint::GetMinValues() const
{
    return m_minValues;
}

void DataPoint::SetMinValues(const vector<double>& _minValues)
{
    m_minValues = _minValues;
    m_minValuesHasBeenSet = true;
}

bool DataPoint::MinValuesHasBeenSet() const
{
    return m_minValuesHasBeenSet;
}

vector<double> DataPoint::GetAvgValues() const
{
    return m_avgValues;
}

void DataPoint::SetAvgValues(const vector<double>& _avgValues)
{
    m_avgValues = _avgValues;
    m_avgValuesHasBeenSet = true;
}

bool DataPoint::AvgValuesHasBeenSet() const
{
    return m_avgValuesHasBeenSet;
}

vector<double> DataPoint::GetP50Values() const
{
    return m_p50Values;
}

void DataPoint::SetP50Values(const vector<double>& _p50Values)
{
    m_p50Values = _p50Values;
    m_p50ValuesHasBeenSet = true;
}

bool DataPoint::P50ValuesHasBeenSet() const
{
    return m_p50ValuesHasBeenSet;
}

vector<double> DataPoint::GetP90Values() const
{
    return m_p90Values;
}

void DataPoint::SetP90Values(const vector<double>& _p90Values)
{
    m_p90Values = _p90Values;
    m_p90ValuesHasBeenSet = true;
}

bool DataPoint::P90ValuesHasBeenSet() const
{
    return m_p90ValuesHasBeenSet;
}

vector<double> DataPoint::GetP95Values() const
{
    return m_p95Values;
}

void DataPoint::SetP95Values(const vector<double>& _p95Values)
{
    m_p95Values = _p95Values;
    m_p95ValuesHasBeenSet = true;
}

bool DataPoint::P95ValuesHasBeenSet() const
{
    return m_p95ValuesHasBeenSet;
}

vector<double> DataPoint::GetP99Values() const
{
    return m_p99Values;
}

void DataPoint::SetP99Values(const vector<double>& _p99Values)
{
    m_p99Values = _p99Values;
    m_p99ValuesHasBeenSet = true;
}

bool DataPoint::P99ValuesHasBeenSet() const
{
    return m_p99ValuesHasBeenSet;
}

