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

#include <tencentcloud/cngw/v20230418/model/AIGWAISourceProbeInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWAISourceProbeInfo::AIGWAISourceProbeInfo() :
    m_versionHasBeenSet(false),
    m_latencyMsHasBeenSet(false)
{
}

CoreInternalOutcome AIGWAISourceProbeInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Version") && !value["Version"].IsNull())
    {
        if (!value["Version"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAISourceProbeInfo.Version` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_version = string(value["Version"].GetString());
        m_versionHasBeenSet = true;
    }

    if (value.HasMember("LatencyMs") && !value["LatencyMs"].IsNull())
    {
        if (!value["LatencyMs"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWAISourceProbeInfo.LatencyMs` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_latencyMs = value["LatencyMs"].GetInt64();
        m_latencyMsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWAISourceProbeInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_versionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Version";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_version.c_str(), allocator).Move(), allocator);
    }

    if (m_latencyMsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LatencyMs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_latencyMs, allocator);
    }

}


string AIGWAISourceProbeInfo::GetVersion() const
{
    return m_version;
}

void AIGWAISourceProbeInfo::SetVersion(const string& _version)
{
    m_version = _version;
    m_versionHasBeenSet = true;
}

bool AIGWAISourceProbeInfo::VersionHasBeenSet() const
{
    return m_versionHasBeenSet;
}

int64_t AIGWAISourceProbeInfo::GetLatencyMs() const
{
    return m_latencyMs;
}

void AIGWAISourceProbeInfo::SetLatencyMs(const int64_t& _latencyMs)
{
    m_latencyMs = _latencyMs;
    m_latencyMsHasBeenSet = true;
}

bool AIGWAISourceProbeInfo::LatencyMsHasBeenSet() const
{
    return m_latencyMsHasBeenSet;
}

