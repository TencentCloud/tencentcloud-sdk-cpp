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

#include <tencentcloud/tione/v20211111/model/ResourceReservationConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ResourceReservationConfig::ResourceReservationConfig() :
    m_enableHasBeenSet(false),
    m_reserveDurationInHoursHasBeenSet(false)
{
}

CoreInternalOutcome ResourceReservationConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Enable") && !value["Enable"].IsNull())
    {
        if (!value["Enable"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ResourceReservationConfig.Enable` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enable = value["Enable"].GetBool();
        m_enableHasBeenSet = true;
    }

    if (value.HasMember("ReserveDurationInHours") && !value["ReserveDurationInHours"].IsNull())
    {
        if (!value["ReserveDurationInHours"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ResourceReservationConfig.ReserveDurationInHours` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_reserveDurationInHours = value["ReserveDurationInHours"].GetUint64();
        m_reserveDurationInHoursHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ResourceReservationConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_enableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enable";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enable, allocator);
    }

    if (m_reserveDurationInHoursHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReserveDurationInHours";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_reserveDurationInHours, allocator);
    }

}


bool ResourceReservationConfig::GetEnable() const
{
    return m_enable;
}

void ResourceReservationConfig::SetEnable(const bool& _enable)
{
    m_enable = _enable;
    m_enableHasBeenSet = true;
}

bool ResourceReservationConfig::EnableHasBeenSet() const
{
    return m_enableHasBeenSet;
}

uint64_t ResourceReservationConfig::GetReserveDurationInHours() const
{
    return m_reserveDurationInHours;
}

void ResourceReservationConfig::SetReserveDurationInHours(const uint64_t& _reserveDurationInHours)
{
    m_reserveDurationInHours = _reserveDurationInHours;
    m_reserveDurationInHoursHasBeenSet = true;
}

bool ResourceReservationConfig::ReserveDurationInHoursHasBeenSet() const
{
    return m_reserveDurationInHoursHasBeenSet;
}

