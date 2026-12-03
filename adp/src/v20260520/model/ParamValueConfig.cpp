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

#include <tencentcloud/adp/v20260520/model/ParamValueConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Adp::V20260520::Model;
using namespace std;

ParamValueConfig::ParamValueConfig() :
    m_paramValueSourceHasBeenSet(false),
    m_fixedValueHasBeenSet(false),
    m_systemVariableHasBeenSet(false)
{
}

CoreInternalOutcome ParamValueConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ParamValueSource") && !value["ParamValueSource"].IsNull())
    {
        if (!value["ParamValueSource"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ParamValueConfig.ParamValueSource` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_paramValueSource = value["ParamValueSource"].GetInt64();
        m_paramValueSourceHasBeenSet = true;
    }

    if (value.HasMember("FixedValue") && !value["FixedValue"].IsNull())
    {
        if (!value["FixedValue"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ParamValueConfig.FixedValue` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_fixedValue.Deserialize(value["FixedValue"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_fixedValueHasBeenSet = true;
    }

    if (value.HasMember("SystemVariable") && !value["SystemVariable"].IsNull())
    {
        if (!value["SystemVariable"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ParamValueConfig.SystemVariable` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_systemVariable.Deserialize(value["SystemVariable"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_systemVariableHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ParamValueConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_paramValueSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ParamValueSource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_paramValueSource, allocator);
    }

    if (m_fixedValueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FixedValue";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_fixedValue.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_systemVariableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SystemVariable";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_systemVariable.ToJsonObject(value[key.c_str()], allocator);
    }

}


int64_t ParamValueConfig::GetParamValueSource() const
{
    return m_paramValueSource;
}

void ParamValueConfig::SetParamValueSource(const int64_t& _paramValueSource)
{
    m_paramValueSource = _paramValueSource;
    m_paramValueSourceHasBeenSet = true;
}

bool ParamValueConfig::ParamValueSourceHasBeenSet() const
{
    return m_paramValueSourceHasBeenSet;
}

FixedValue ParamValueConfig::GetFixedValue() const
{
    return m_fixedValue;
}

void ParamValueConfig::SetFixedValue(const FixedValue& _fixedValue)
{
    m_fixedValue = _fixedValue;
    m_fixedValueHasBeenSet = true;
}

bool ParamValueConfig::FixedValueHasBeenSet() const
{
    return m_fixedValueHasBeenSet;
}

SystemVariable ParamValueConfig::GetSystemVariable() const
{
    return m_systemVariable;
}

void ParamValueConfig::SetSystemVariable(const SystemVariable& _systemVariable)
{
    m_systemVariable = _systemVariable;
    m_systemVariableHasBeenSet = true;
}

bool ParamValueConfig::SystemVariableHasBeenSet() const
{
    return m_systemVariableHasBeenSet;
}

