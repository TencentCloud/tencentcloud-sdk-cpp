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

#include <tencentcloud/teo/v20220901/model/LogStoreDeliveryInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Teo::V20220901::Model;
using namespace std;

LogStoreDeliveryInfo::LogStoreDeliveryInfo() :
    m_zoneIdHasBeenSet(false),
    m_logStoreIdHasBeenSet(false)
{
}

CoreInternalOutcome LogStoreDeliveryInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ZoneId") && !value["ZoneId"].IsNull())
    {
        if (!value["ZoneId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogStoreDeliveryInfo.ZoneId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_zoneId = string(value["ZoneId"].GetString());
        m_zoneIdHasBeenSet = true;
    }

    if (value.HasMember("LogStoreId") && !value["LogStoreId"].IsNull())
    {
        if (!value["LogStoreId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogStoreDeliveryInfo.LogStoreId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logStoreId = string(value["LogStoreId"].GetString());
        m_logStoreIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LogStoreDeliveryInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_zoneIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ZoneId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_zoneId.c_str(), allocator).Move(), allocator);
    }

    if (m_logStoreIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogStoreId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logStoreId.c_str(), allocator).Move(), allocator);
    }

}


string LogStoreDeliveryInfo::GetZoneId() const
{
    return m_zoneId;
}

void LogStoreDeliveryInfo::SetZoneId(const string& _zoneId)
{
    m_zoneId = _zoneId;
    m_zoneIdHasBeenSet = true;
}

bool LogStoreDeliveryInfo::ZoneIdHasBeenSet() const
{
    return m_zoneIdHasBeenSet;
}

string LogStoreDeliveryInfo::GetLogStoreId() const
{
    return m_logStoreId;
}

void LogStoreDeliveryInfo::SetLogStoreId(const string& _logStoreId)
{
    m_logStoreId = _logStoreId;
    m_logStoreIdHasBeenSet = true;
}

bool LogStoreDeliveryInfo::LogStoreIdHasBeenSet() const
{
    return m_logStoreIdHasBeenSet;
}

