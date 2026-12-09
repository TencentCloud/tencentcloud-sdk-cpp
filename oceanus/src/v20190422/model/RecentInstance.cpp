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

#include <tencentcloud/oceanus/v20190422/model/RecentInstance.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Oceanus::V20190422::Model;
using namespace std;

RecentInstance::RecentInstance() :
    m_jobInstanceIdHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_stopTimeHasBeenSet(false)
{
}

CoreInternalOutcome RecentInstance::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("JobInstanceId") && !value["JobInstanceId"].IsNull())
    {
        if (!value["JobInstanceId"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RecentInstance.JobInstanceId` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_jobInstanceId = value["JobInstanceId"].GetInt64();
        m_jobInstanceIdHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RecentInstance.Status` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_status = value["Status"].GetInt64();
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RecentInstance.StartTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = string(value["StartTime"].GetString());
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("StopTime") && !value["StopTime"].IsNull())
    {
        if (!value["StopTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RecentInstance.StopTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_stopTime = string(value["StopTime"].GetString());
        m_stopTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void RecentInstance::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_jobInstanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JobInstanceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_jobInstanceId, allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_status, allocator);
    }

    if (m_startTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_startTime.c_str(), allocator).Move(), allocator);
    }

    if (m_stopTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StopTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_stopTime.c_str(), allocator).Move(), allocator);
    }

}


int64_t RecentInstance::GetJobInstanceId() const
{
    return m_jobInstanceId;
}

void RecentInstance::SetJobInstanceId(const int64_t& _jobInstanceId)
{
    m_jobInstanceId = _jobInstanceId;
    m_jobInstanceIdHasBeenSet = true;
}

bool RecentInstance::JobInstanceIdHasBeenSet() const
{
    return m_jobInstanceIdHasBeenSet;
}

int64_t RecentInstance::GetStatus() const
{
    return m_status;
}

void RecentInstance::SetStatus(const int64_t& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool RecentInstance::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string RecentInstance::GetStartTime() const
{
    return m_startTime;
}

void RecentInstance::SetStartTime(const string& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool RecentInstance::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string RecentInstance::GetStopTime() const
{
    return m_stopTime;
}

void RecentInstance::SetStopTime(const string& _stopTime)
{
    m_stopTime = _stopTime;
    m_stopTimeHasBeenSet = true;
}

bool RecentInstance::StopTimeHasBeenSet() const
{
    return m_stopTimeHasBeenSet;
}

