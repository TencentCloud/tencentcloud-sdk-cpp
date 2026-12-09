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

#include <tencentcloud/makers/v20261113/model/AgentMetricChart.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

AgentMetricChart::AgentMetricChart() :
    m_keyHasBeenSet(false),
    m_titleHasBeenSet(false),
    m_unitHasBeenSet(false),
    m_isMultiLineHasBeenSet(false),
    m_seriesHasBeenSet(false)
{
}

CoreInternalOutcome AgentMetricChart::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Key") && !value["Key"].IsNull())
    {
        if (!value["Key"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AgentMetricChart.Key` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_key = string(value["Key"].GetString());
        m_keyHasBeenSet = true;
    }

    if (value.HasMember("Title") && !value["Title"].IsNull())
    {
        if (!value["Title"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AgentMetricChart.Title` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_title = string(value["Title"].GetString());
        m_titleHasBeenSet = true;
    }

    if (value.HasMember("Unit") && !value["Unit"].IsNull())
    {
        if (!value["Unit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AgentMetricChart.Unit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_unit = string(value["Unit"].GetString());
        m_unitHasBeenSet = true;
    }

    if (value.HasMember("IsMultiLine") && !value["IsMultiLine"].IsNull())
    {
        if (!value["IsMultiLine"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AgentMetricChart.IsMultiLine` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isMultiLine = value["IsMultiLine"].GetBool();
        m_isMultiLineHasBeenSet = true;
    }

    if (value.HasMember("Series") && !value["Series"].IsNull())
    {
        if (!value["Series"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AgentMetricChart.Series` is not array type"));

        const rapidjson::Value &tmpValue = value["Series"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AgentMetricPoint item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_series.push_back(item);
        }
        m_seriesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AgentMetricChart::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_keyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Key";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_key.c_str(), allocator).Move(), allocator);
    }

    if (m_titleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Title";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_title.c_str(), allocator).Move(), allocator);
    }

    if (m_unitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Unit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_unit.c_str(), allocator).Move(), allocator);
    }

    if (m_isMultiLineHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsMultiLine";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isMultiLine, allocator);
    }

    if (m_seriesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Series";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_series.begin(); itr != m_series.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string AgentMetricChart::GetKey() const
{
    return m_key;
}

void AgentMetricChart::SetKey(const string& _key)
{
    m_key = _key;
    m_keyHasBeenSet = true;
}

bool AgentMetricChart::KeyHasBeenSet() const
{
    return m_keyHasBeenSet;
}

string AgentMetricChart::GetTitle() const
{
    return m_title;
}

void AgentMetricChart::SetTitle(const string& _title)
{
    m_title = _title;
    m_titleHasBeenSet = true;
}

bool AgentMetricChart::TitleHasBeenSet() const
{
    return m_titleHasBeenSet;
}

string AgentMetricChart::GetUnit() const
{
    return m_unit;
}

void AgentMetricChart::SetUnit(const string& _unit)
{
    m_unit = _unit;
    m_unitHasBeenSet = true;
}

bool AgentMetricChart::UnitHasBeenSet() const
{
    return m_unitHasBeenSet;
}

bool AgentMetricChart::GetIsMultiLine() const
{
    return m_isMultiLine;
}

void AgentMetricChart::SetIsMultiLine(const bool& _isMultiLine)
{
    m_isMultiLine = _isMultiLine;
    m_isMultiLineHasBeenSet = true;
}

bool AgentMetricChart::IsMultiLineHasBeenSet() const
{
    return m_isMultiLineHasBeenSet;
}

vector<AgentMetricPoint> AgentMetricChart::GetSeries() const
{
    return m_series;
}

void AgentMetricChart::SetSeries(const vector<AgentMetricPoint>& _series)
{
    m_series = _series;
    m_seriesHasBeenSet = true;
}

bool AgentMetricChart::SeriesHasBeenSet() const
{
    return m_seriesHasBeenSet;
}

