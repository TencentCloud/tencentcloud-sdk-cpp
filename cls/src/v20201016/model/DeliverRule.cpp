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

#include <tencentcloud/cls/v20201016/model/DeliverRule.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cls::V20201016::Model;
using namespace std;

DeliverRule::DeliverRule() :
    m_dataScopeHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false)
{
}

CoreInternalOutcome DeliverRule::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("DataScope") && !value["DataScope"].IsNull())
    {
        if (!value["DataScope"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `DeliverRule.DataScope` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_dataScope = value["DataScope"].GetUint64();
        m_dataScopeHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `DeliverRule.StartTime` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = value["StartTime"].GetUint64();
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `DeliverRule.EndTime` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = value["EndTime"].GetUint64();
        m_endTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DeliverRule::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_dataScopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DataScope";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_dataScope, allocator);
    }

    if (m_startTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_startTime, allocator);
    }

    if (m_endTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_endTime, allocator);
    }

}


uint64_t DeliverRule::GetDataScope() const
{
    return m_dataScope;
}

void DeliverRule::SetDataScope(const uint64_t& _dataScope)
{
    m_dataScope = _dataScope;
    m_dataScopeHasBeenSet = true;
}

bool DeliverRule::DataScopeHasBeenSet() const
{
    return m_dataScopeHasBeenSet;
}

uint64_t DeliverRule::GetStartTime() const
{
    return m_startTime;
}

void DeliverRule::SetStartTime(const uint64_t& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool DeliverRule::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

uint64_t DeliverRule::GetEndTime() const
{
    return m_endTime;
}

void DeliverRule::SetEndTime(const uint64_t& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool DeliverRule::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

