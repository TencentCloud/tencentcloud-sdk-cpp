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

#include <tencentcloud/cngw/v20230418/model/AIGWRouteSessionAffinityConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWRouteSessionAffinityConfig::AIGWRouteSessionAffinityConfig() :
    m_enabledHasBeenSet(false),
    m_sessionKeySourceHasBeenSet(false),
    m_tTLSecondsHasBeenSet(false),
    m_headerNameHasBeenSet(false)
{
}

CoreInternalOutcome AIGWRouteSessionAffinityConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Enabled") && !value["Enabled"].IsNull())
    {
        if (!value["Enabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWRouteSessionAffinityConfig.Enabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enabled = value["Enabled"].GetBool();
        m_enabledHasBeenSet = true;
    }

    if (value.HasMember("SessionKeySource") && !value["SessionKeySource"].IsNull())
    {
        if (!value["SessionKeySource"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWRouteSessionAffinityConfig.SessionKeySource` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sessionKeySource = string(value["SessionKeySource"].GetString());
        m_sessionKeySourceHasBeenSet = true;
    }

    if (value.HasMember("TTLSeconds") && !value["TTLSeconds"].IsNull())
    {
        if (!value["TTLSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWRouteSessionAffinityConfig.TTLSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_tTLSeconds = value["TTLSeconds"].GetInt64();
        m_tTLSecondsHasBeenSet = true;
    }

    if (value.HasMember("HeaderName") && !value["HeaderName"].IsNull())
    {
        if (!value["HeaderName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWRouteSessionAffinityConfig.HeaderName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_headerName = string(value["HeaderName"].GetString());
        m_headerNameHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWRouteSessionAffinityConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_enabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enabled, allocator);
    }

    if (m_sessionKeySourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SessionKeySource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sessionKeySource.c_str(), allocator).Move(), allocator);
    }

    if (m_tTLSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TTLSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_tTLSeconds, allocator);
    }

    if (m_headerNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HeaderName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_headerName.c_str(), allocator).Move(), allocator);
    }

}


bool AIGWRouteSessionAffinityConfig::GetEnabled() const
{
    return m_enabled;
}

void AIGWRouteSessionAffinityConfig::SetEnabled(const bool& _enabled)
{
    m_enabled = _enabled;
    m_enabledHasBeenSet = true;
}

bool AIGWRouteSessionAffinityConfig::EnabledHasBeenSet() const
{
    return m_enabledHasBeenSet;
}

string AIGWRouteSessionAffinityConfig::GetSessionKeySource() const
{
    return m_sessionKeySource;
}

void AIGWRouteSessionAffinityConfig::SetSessionKeySource(const string& _sessionKeySource)
{
    m_sessionKeySource = _sessionKeySource;
    m_sessionKeySourceHasBeenSet = true;
}

bool AIGWRouteSessionAffinityConfig::SessionKeySourceHasBeenSet() const
{
    return m_sessionKeySourceHasBeenSet;
}

int64_t AIGWRouteSessionAffinityConfig::GetTTLSeconds() const
{
    return m_tTLSeconds;
}

void AIGWRouteSessionAffinityConfig::SetTTLSeconds(const int64_t& _tTLSeconds)
{
    m_tTLSeconds = _tTLSeconds;
    m_tTLSecondsHasBeenSet = true;
}

bool AIGWRouteSessionAffinityConfig::TTLSecondsHasBeenSet() const
{
    return m_tTLSecondsHasBeenSet;
}

string AIGWRouteSessionAffinityConfig::GetHeaderName() const
{
    return m_headerName;
}

void AIGWRouteSessionAffinityConfig::SetHeaderName(const string& _headerName)
{
    m_headerName = _headerName;
    m_headerNameHasBeenSet = true;
}

bool AIGWRouteSessionAffinityConfig::HeaderNameHasBeenSet() const
{
    return m_headerNameHasBeenSet;
}

