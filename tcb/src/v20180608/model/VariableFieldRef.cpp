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

#include <tencentcloud/tcb/v20180608/model/VariableFieldRef.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcb::V20180608::Model;
using namespace std;

VariableFieldRef::VariableFieldRef() :
    m_fieldPathHasBeenSet(false),
    m_optionalHasBeenSet(false)
{
}

CoreInternalOutcome VariableFieldRef::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("FieldPath") && !value["FieldPath"].IsNull())
    {
        if (!value["FieldPath"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VariableFieldRef.FieldPath` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fieldPath = string(value["FieldPath"].GetString());
        m_fieldPathHasBeenSet = true;
    }

    if (value.HasMember("Optional") && !value["Optional"].IsNull())
    {
        if (!value["Optional"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `VariableFieldRef.Optional` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_optional = value["Optional"].GetBool();
        m_optionalHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void VariableFieldRef::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_fieldPathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FieldPath";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_fieldPath.c_str(), allocator).Move(), allocator);
    }

    if (m_optionalHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Optional";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_optional, allocator);
    }

}


string VariableFieldRef::GetFieldPath() const
{
    return m_fieldPath;
}

void VariableFieldRef::SetFieldPath(const string& _fieldPath)
{
    m_fieldPath = _fieldPath;
    m_fieldPathHasBeenSet = true;
}

bool VariableFieldRef::FieldPathHasBeenSet() const
{
    return m_fieldPathHasBeenSet;
}

bool VariableFieldRef::GetOptional() const
{
    return m_optional;
}

void VariableFieldRef::SetOptional(const bool& _optional)
{
    m_optional = _optional;
    m_optionalHasBeenSet = true;
}

bool VariableFieldRef::OptionalHasBeenSet() const
{
    return m_optionalHasBeenSet;
}

