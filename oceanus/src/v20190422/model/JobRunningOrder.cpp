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

#include <tencentcloud/oceanus/v20190422/model/JobRunningOrder.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Oceanus::V20190422::Model;
using namespace std;

JobRunningOrder::JobRunningOrder() :
    m_jobIdHasBeenSet(false),
    m_runningOrderIdHasBeenSet(false)
{
}

CoreInternalOutcome JobRunningOrder::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("JobId") && !value["JobId"].IsNull())
    {
        if (!value["JobId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `JobRunningOrder.JobId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_jobId = string(value["JobId"].GetString());
        m_jobIdHasBeenSet = true;
    }

    if (value.HasMember("RunningOrderId") && !value["RunningOrderId"].IsNull())
    {
        if (!value["RunningOrderId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `JobRunningOrder.RunningOrderId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_runningOrderId = value["RunningOrderId"].GetUint64();
        m_runningOrderIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void JobRunningOrder::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_jobIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JobId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_jobId.c_str(), allocator).Move(), allocator);
    }

    if (m_runningOrderIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RunningOrderId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_runningOrderId, allocator);
    }

}


string JobRunningOrder::GetJobId() const
{
    return m_jobId;
}

void JobRunningOrder::SetJobId(const string& _jobId)
{
    m_jobId = _jobId;
    m_jobIdHasBeenSet = true;
}

bool JobRunningOrder::JobIdHasBeenSet() const
{
    return m_jobIdHasBeenSet;
}

uint64_t JobRunningOrder::GetRunningOrderId() const
{
    return m_runningOrderId;
}

void JobRunningOrder::SetRunningOrderId(const uint64_t& _runningOrderId)
{
    m_runningOrderId = _runningOrderId;
    m_runningOrderIdHasBeenSet = true;
}

bool JobRunningOrder::RunningOrderIdHasBeenSet() const
{
    return m_runningOrderIdHasBeenSet;
}

