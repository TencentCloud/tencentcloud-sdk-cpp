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

#include <tencentcloud/makers/v20261113/model/AgentOverviewItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

AgentOverviewItem::AgentOverviewItem() :
    m_keyHasBeenSet(false),
    m_labelHasBeenSet(false),
    m_valueHasBeenSet(false),
    m_unitHasBeenSet(false),
    m_yoyHasBeenSet(false),
    m_deltaSemanticHasBeenSet(false)
{
}

CoreInternalOutcome AgentOverviewItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Key") && !value["Key"].IsNull())
    {
        if (!value["Key"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AgentOverviewItem.Key` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_key = string(value["Key"].GetString());
        m_keyHasBeenSet = true;
    }

    if (value.HasMember("Label") && !value["Label"].IsNull())
    {
        if (!value["Label"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AgentOverviewItem.Label` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_label = string(value["Label"].GetString());
        m_labelHasBeenSet = true;
    }

    if (value.HasMember("Value") && !value["Value"].IsNull())
    {
        if (!value["Value"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `AgentOverviewItem.Value` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_value = value["Value"].GetDouble();
        m_valueHasBeenSet = true;
    }

    if (value.HasMember("Unit") && !value["Unit"].IsNull())
    {
        if (!value["Unit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AgentOverviewItem.Unit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_unit = string(value["Unit"].GetString());
        m_unitHasBeenSet = true;
    }

    if (value.HasMember("Yoy") && !value["Yoy"].IsNull())
    {
        if (!value["Yoy"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `AgentOverviewItem.Yoy` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_yoy = value["Yoy"].GetDouble();
        m_yoyHasBeenSet = true;
    }

    if (value.HasMember("DeltaSemantic") && !value["DeltaSemantic"].IsNull())
    {
        if (!value["DeltaSemantic"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AgentOverviewItem.DeltaSemantic` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_deltaSemantic = string(value["DeltaSemantic"].GetString());
        m_deltaSemanticHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AgentOverviewItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_keyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Key";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_key.c_str(), allocator).Move(), allocator);
    }

    if (m_labelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Label";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_label.c_str(), allocator).Move(), allocator);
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

    if (m_yoyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Yoy";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_yoy, allocator);
    }

    if (m_deltaSemanticHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeltaSemantic";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_deltaSemantic.c_str(), allocator).Move(), allocator);
    }

}


string AgentOverviewItem::GetKey() const
{
    return m_key;
}

void AgentOverviewItem::SetKey(const string& _key)
{
    m_key = _key;
    m_keyHasBeenSet = true;
}

bool AgentOverviewItem::KeyHasBeenSet() const
{
    return m_keyHasBeenSet;
}

string AgentOverviewItem::GetLabel() const
{
    return m_label;
}

void AgentOverviewItem::SetLabel(const string& _label)
{
    m_label = _label;
    m_labelHasBeenSet = true;
}

bool AgentOverviewItem::LabelHasBeenSet() const
{
    return m_labelHasBeenSet;
}

double AgentOverviewItem::GetValue() const
{
    return m_value;
}

void AgentOverviewItem::SetValue(const double& _value)
{
    m_value = _value;
    m_valueHasBeenSet = true;
}

bool AgentOverviewItem::ValueHasBeenSet() const
{
    return m_valueHasBeenSet;
}

string AgentOverviewItem::GetUnit() const
{
    return m_unit;
}

void AgentOverviewItem::SetUnit(const string& _unit)
{
    m_unit = _unit;
    m_unitHasBeenSet = true;
}

bool AgentOverviewItem::UnitHasBeenSet() const
{
    return m_unitHasBeenSet;
}

double AgentOverviewItem::GetYoy() const
{
    return m_yoy;
}

void AgentOverviewItem::SetYoy(const double& _yoy)
{
    m_yoy = _yoy;
    m_yoyHasBeenSet = true;
}

bool AgentOverviewItem::YoyHasBeenSet() const
{
    return m_yoyHasBeenSet;
}

string AgentOverviewItem::GetDeltaSemantic() const
{
    return m_deltaSemantic;
}

void AgentOverviewItem::SetDeltaSemantic(const string& _deltaSemantic)
{
    m_deltaSemantic = _deltaSemantic;
    m_deltaSemanticHasBeenSet = true;
}

bool AgentOverviewItem::DeltaSemanticHasBeenSet() const
{
    return m_deltaSemanticHasBeenSet;
}

