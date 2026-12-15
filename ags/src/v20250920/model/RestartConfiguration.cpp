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

#include <tencentcloud/ags/v20250920/model/RestartConfiguration.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ags::V20250920::Model;
using namespace std;

RestartConfiguration::RestartConfiguration() :
    m_maxRestartsHasBeenSet(false),
    m_stableDurationSecondsHasBeenSet(false),
    m_maxIntervalSecondsHasBeenSet(false)
{
}

CoreInternalOutcome RestartConfiguration::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("MaxRestarts") && !value["MaxRestarts"].IsNull())
    {
        if (!value["MaxRestarts"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RestartConfiguration.MaxRestarts` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_maxRestarts = value["MaxRestarts"].GetInt64();
        m_maxRestartsHasBeenSet = true;
    }

    if (value.HasMember("StableDurationSeconds") && !value["StableDurationSeconds"].IsNull())
    {
        if (!value["StableDurationSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RestartConfiguration.StableDurationSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_stableDurationSeconds = value["StableDurationSeconds"].GetInt64();
        m_stableDurationSecondsHasBeenSet = true;
    }

    if (value.HasMember("MaxIntervalSeconds") && !value["MaxIntervalSeconds"].IsNull())
    {
        if (!value["MaxIntervalSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RestartConfiguration.MaxIntervalSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_maxIntervalSeconds = value["MaxIntervalSeconds"].GetInt64();
        m_maxIntervalSecondsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void RestartConfiguration::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_maxRestartsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxRestarts";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxRestarts, allocator);
    }

    if (m_stableDurationSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StableDurationSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_stableDurationSeconds, allocator);
    }

    if (m_maxIntervalSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxIntervalSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxIntervalSeconds, allocator);
    }

}


int64_t RestartConfiguration::GetMaxRestarts() const
{
    return m_maxRestarts;
}

void RestartConfiguration::SetMaxRestarts(const int64_t& _maxRestarts)
{
    m_maxRestarts = _maxRestarts;
    m_maxRestartsHasBeenSet = true;
}

bool RestartConfiguration::MaxRestartsHasBeenSet() const
{
    return m_maxRestartsHasBeenSet;
}

int64_t RestartConfiguration::GetStableDurationSeconds() const
{
    return m_stableDurationSeconds;
}

void RestartConfiguration::SetStableDurationSeconds(const int64_t& _stableDurationSeconds)
{
    m_stableDurationSeconds = _stableDurationSeconds;
    m_stableDurationSecondsHasBeenSet = true;
}

bool RestartConfiguration::StableDurationSecondsHasBeenSet() const
{
    return m_stableDurationSecondsHasBeenSet;
}

int64_t RestartConfiguration::GetMaxIntervalSeconds() const
{
    return m_maxIntervalSeconds;
}

void RestartConfiguration::SetMaxIntervalSeconds(const int64_t& _maxIntervalSeconds)
{
    m_maxIntervalSeconds = _maxIntervalSeconds;
    m_maxIntervalSecondsHasBeenSet = true;
}

bool RestartConfiguration::MaxIntervalSecondsHasBeenSet() const
{
    return m_maxIntervalSecondsHasBeenSet;
}

