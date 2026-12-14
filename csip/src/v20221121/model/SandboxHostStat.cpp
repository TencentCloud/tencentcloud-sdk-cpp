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

#include <tencentcloud/csip/v20221121/model/SandboxHostStat.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

SandboxHostStat::SandboxHostStat() :
    m_nameHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_ruleCountHasBeenSet(false),
    m_alertCountHasBeenSet(false)
{
}

CoreInternalOutcome SandboxHostStat::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SandboxHostStat.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SandboxHostStat.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("RuleCount") && !value["RuleCount"].IsNull())
    {
        if (!value["RuleCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SandboxHostStat.RuleCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_ruleCount = value["RuleCount"].GetInt64();
        m_ruleCountHasBeenSet = true;
    }

    if (value.HasMember("AlertCount") && !value["AlertCount"].IsNull())
    {
        if (!value["AlertCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SandboxHostStat.AlertCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_alertCount = value["AlertCount"].GetInt64();
        m_alertCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SandboxHostStat::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_ruleCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RuleCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ruleCount, allocator);
    }

    if (m_alertCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AlertCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_alertCount, allocator);
    }

}


string SandboxHostStat::GetName() const
{
    return m_name;
}

void SandboxHostStat::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool SandboxHostStat::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string SandboxHostStat::GetStatus() const
{
    return m_status;
}

void SandboxHostStat::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool SandboxHostStat::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

int64_t SandboxHostStat::GetRuleCount() const
{
    return m_ruleCount;
}

void SandboxHostStat::SetRuleCount(const int64_t& _ruleCount)
{
    m_ruleCount = _ruleCount;
    m_ruleCountHasBeenSet = true;
}

bool SandboxHostStat::RuleCountHasBeenSet() const
{
    return m_ruleCountHasBeenSet;
}

int64_t SandboxHostStat::GetAlertCount() const
{
    return m_alertCount;
}

void SandboxHostStat::SetAlertCount(const int64_t& _alertCount)
{
    m_alertCount = _alertCount;
    m_alertCountHasBeenSet = true;
}

bool SandboxHostStat::AlertCountHasBeenSet() const
{
    return m_alertCountHasBeenSet;
}

