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

#include <tencentcloud/tcb/v20180608/model/Variable.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcb::V20180608::Model;
using namespace std;

Variable::Variable() :
    m_keyHasBeenSet(false),
    m_valueHasBeenSet(false),
    m_valueFromHasBeenSet(false)
{
}

CoreInternalOutcome Variable::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Key") && !value["Key"].IsNull())
    {
        if (!value["Key"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Variable.Key` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_key = string(value["Key"].GetString());
        m_keyHasBeenSet = true;
    }

    if (value.HasMember("Value") && !value["Value"].IsNull())
    {
        if (!value["Value"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Variable.Value` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_value = string(value["Value"].GetString());
        m_valueHasBeenSet = true;
    }

    if (value.HasMember("ValueFrom") && !value["ValueFrom"].IsNull())
    {
        if (!value["ValueFrom"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `Variable.ValueFrom` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_valueFrom.Deserialize(value["ValueFrom"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_valueFromHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void Variable::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_keyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Key";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_key.c_str(), allocator).Move(), allocator);
    }

    if (m_valueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Value";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_value.c_str(), allocator).Move(), allocator);
    }

    if (m_valueFromHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ValueFrom";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_valueFrom.ToJsonObject(value[key.c_str()], allocator);
    }

}


string Variable::GetKey() const
{
    return m_key;
}

void Variable::SetKey(const string& _key)
{
    m_key = _key;
    m_keyHasBeenSet = true;
}

bool Variable::KeyHasBeenSet() const
{
    return m_keyHasBeenSet;
}

string Variable::GetValue() const
{
    return m_value;
}

void Variable::SetValue(const string& _value)
{
    m_value = _value;
    m_valueHasBeenSet = true;
}

bool Variable::ValueHasBeenSet() const
{
    return m_valueHasBeenSet;
}

VariableValueFrom Variable::GetValueFrom() const
{
    return m_valueFrom;
}

void Variable::SetValueFrom(const VariableValueFrom& _valueFrom)
{
    m_valueFrom = _valueFrom;
    m_valueFromHasBeenSet = true;
}

bool Variable::ValueFromHasBeenSet() const
{
    return m_valueFromHasBeenSet;
}

