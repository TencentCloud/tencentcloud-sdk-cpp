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

#include <tencentcloud/databuddy/v20260715/model/OffsetWindowVO.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

OffsetWindowVO::OffsetWindowVO() :
    m_offsetWindowValueHasBeenSet(false),
    m_offsetWindowUnitHasBeenSet(false)
{
}

CoreInternalOutcome OffsetWindowVO::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("OffsetWindowValue") && !value["OffsetWindowValue"].IsNull())
    {
        if (!value["OffsetWindowValue"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `OffsetWindowVO.OffsetWindowValue` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_offsetWindowValue = string(value["OffsetWindowValue"].GetString());
        m_offsetWindowValueHasBeenSet = true;
    }

    if (value.HasMember("OffsetWindowUnit") && !value["OffsetWindowUnit"].IsNull())
    {
        if (!value["OffsetWindowUnit"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `OffsetWindowVO.OffsetWindowUnit` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_offsetWindowUnit = value["OffsetWindowUnit"].GetInt64();
        m_offsetWindowUnitHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void OffsetWindowVO::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_offsetWindowValueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OffsetWindowValue";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_offsetWindowValue.c_str(), allocator).Move(), allocator);
    }

    if (m_offsetWindowUnitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OffsetWindowUnit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_offsetWindowUnit, allocator);
    }

}


string OffsetWindowVO::GetOffsetWindowValue() const
{
    return m_offsetWindowValue;
}

void OffsetWindowVO::SetOffsetWindowValue(const string& _offsetWindowValue)
{
    m_offsetWindowValue = _offsetWindowValue;
    m_offsetWindowValueHasBeenSet = true;
}

bool OffsetWindowVO::OffsetWindowValueHasBeenSet() const
{
    return m_offsetWindowValueHasBeenSet;
}

int64_t OffsetWindowVO::GetOffsetWindowUnit() const
{
    return m_offsetWindowUnit;
}

void OffsetWindowVO::SetOffsetWindowUnit(const int64_t& _offsetWindowUnit)
{
    m_offsetWindowUnit = _offsetWindowUnit;
    m_offsetWindowUnitHasBeenSet = true;
}

bool OffsetWindowVO::OffsetWindowUnitHasBeenSet() const
{
    return m_offsetWindowUnitHasBeenSet;
}

