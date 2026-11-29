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

#include <tencentcloud/tcb/v20180608/model/VariableValueFrom.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcb::V20180608::Model;
using namespace std;

VariableValueFrom::VariableValueFrom() :
    m_fieldRefHasBeenSet(false)
{
}

CoreInternalOutcome VariableValueFrom::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("FieldRef") && !value["FieldRef"].IsNull())
    {
        if (!value["FieldRef"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `VariableValueFrom.FieldRef` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_fieldRef.Deserialize(value["FieldRef"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_fieldRefHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void VariableValueFrom::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_fieldRefHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FieldRef";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_fieldRef.ToJsonObject(value[key.c_str()], allocator);
    }

}


VariableFieldRef VariableValueFrom::GetFieldRef() const
{
    return m_fieldRef;
}

void VariableValueFrom::SetFieldRef(const VariableFieldRef& _fieldRef)
{
    m_fieldRef = _fieldRef;
    m_fieldRefHasBeenSet = true;
}

bool VariableValueFrom::FieldRefHasBeenSet() const
{
    return m_fieldRefHasBeenSet;
}

