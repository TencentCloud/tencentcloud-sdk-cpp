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

#include <tencentcloud/teo/v20220901/model/LogStoreDataSource.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Teo::V20220901::Model;
using namespace std;

LogStoreDataSource::LogStoreDataSource() :
    m_zoneIdHasBeenSet(false),
    m_realtimeLogDeliveryTaskIdHasBeenSet(false)
{
}

CoreInternalOutcome LogStoreDataSource::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ZoneId") && !value["ZoneId"].IsNull())
    {
        if (!value["ZoneId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogStoreDataSource.ZoneId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_zoneId = string(value["ZoneId"].GetString());
        m_zoneIdHasBeenSet = true;
    }

    if (value.HasMember("RealtimeLogDeliveryTaskId") && !value["RealtimeLogDeliveryTaskId"].IsNull())
    {
        if (!value["RealtimeLogDeliveryTaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogStoreDataSource.RealtimeLogDeliveryTaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_realtimeLogDeliveryTaskId = string(value["RealtimeLogDeliveryTaskId"].GetString());
        m_realtimeLogDeliveryTaskIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LogStoreDataSource::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_zoneIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ZoneId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_zoneId.c_str(), allocator).Move(), allocator);
    }

    if (m_realtimeLogDeliveryTaskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RealtimeLogDeliveryTaskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_realtimeLogDeliveryTaskId.c_str(), allocator).Move(), allocator);
    }

}


string LogStoreDataSource::GetZoneId() const
{
    return m_zoneId;
}

void LogStoreDataSource::SetZoneId(const string& _zoneId)
{
    m_zoneId = _zoneId;
    m_zoneIdHasBeenSet = true;
}

bool LogStoreDataSource::ZoneIdHasBeenSet() const
{
    return m_zoneIdHasBeenSet;
}

string LogStoreDataSource::GetRealtimeLogDeliveryTaskId() const
{
    return m_realtimeLogDeliveryTaskId;
}

void LogStoreDataSource::SetRealtimeLogDeliveryTaskId(const string& _realtimeLogDeliveryTaskId)
{
    m_realtimeLogDeliveryTaskId = _realtimeLogDeliveryTaskId;
    m_realtimeLogDeliveryTaskIdHasBeenSet = true;
}

bool LogStoreDataSource::RealtimeLogDeliveryTaskIdHasBeenSet() const
{
    return m_realtimeLogDeliveryTaskIdHasBeenSet;
}

