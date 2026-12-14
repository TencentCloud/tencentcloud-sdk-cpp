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

#include <tencentcloud/csip/v20221121/model/SandboxStat.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

SandboxStat::SandboxStat() :
    m_nameHasBeenSet(false),
    m_ruleEnabledCountHasBeenSet(false),
    m_ruleCountHasBeenSet(false),
    m_assetEnabledCountHasBeenSet(false),
    m_assetCountHasBeenSet(false),
    m_alertCountHasBeenSet(false),
    m_alertNewCountHasBeenSet(false)
{
}

CoreInternalOutcome SandboxStat::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SandboxStat.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("RuleEnabledCount") && !value["RuleEnabledCount"].IsNull())
    {
        if (!value["RuleEnabledCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SandboxStat.RuleEnabledCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_ruleEnabledCount = value["RuleEnabledCount"].GetInt64();
        m_ruleEnabledCountHasBeenSet = true;
    }

    if (value.HasMember("RuleCount") && !value["RuleCount"].IsNull())
    {
        if (!value["RuleCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SandboxStat.RuleCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_ruleCount = value["RuleCount"].GetInt64();
        m_ruleCountHasBeenSet = true;
    }

    if (value.HasMember("AssetEnabledCount") && !value["AssetEnabledCount"].IsNull())
    {
        if (!value["AssetEnabledCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SandboxStat.AssetEnabledCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_assetEnabledCount = value["AssetEnabledCount"].GetInt64();
        m_assetEnabledCountHasBeenSet = true;
    }

    if (value.HasMember("AssetCount") && !value["AssetCount"].IsNull())
    {
        if (!value["AssetCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SandboxStat.AssetCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_assetCount = value["AssetCount"].GetInt64();
        m_assetCountHasBeenSet = true;
    }

    if (value.HasMember("AlertCount") && !value["AlertCount"].IsNull())
    {
        if (!value["AlertCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SandboxStat.AlertCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_alertCount = value["AlertCount"].GetInt64();
        m_alertCountHasBeenSet = true;
    }

    if (value.HasMember("AlertNewCount") && !value["AlertNewCount"].IsNull())
    {
        if (!value["AlertNewCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SandboxStat.AlertNewCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_alertNewCount = value["AlertNewCount"].GetInt64();
        m_alertNewCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SandboxStat::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_ruleEnabledCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RuleEnabledCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ruleEnabledCount, allocator);
    }

    if (m_ruleCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RuleCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ruleCount, allocator);
    }

    if (m_assetEnabledCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AssetEnabledCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_assetEnabledCount, allocator);
    }

    if (m_assetCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AssetCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_assetCount, allocator);
    }

    if (m_alertCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AlertCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_alertCount, allocator);
    }

    if (m_alertNewCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AlertNewCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_alertNewCount, allocator);
    }

}


string SandboxStat::GetName() const
{
    return m_name;
}

void SandboxStat::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool SandboxStat::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

int64_t SandboxStat::GetRuleEnabledCount() const
{
    return m_ruleEnabledCount;
}

void SandboxStat::SetRuleEnabledCount(const int64_t& _ruleEnabledCount)
{
    m_ruleEnabledCount = _ruleEnabledCount;
    m_ruleEnabledCountHasBeenSet = true;
}

bool SandboxStat::RuleEnabledCountHasBeenSet() const
{
    return m_ruleEnabledCountHasBeenSet;
}

int64_t SandboxStat::GetRuleCount() const
{
    return m_ruleCount;
}

void SandboxStat::SetRuleCount(const int64_t& _ruleCount)
{
    m_ruleCount = _ruleCount;
    m_ruleCountHasBeenSet = true;
}

bool SandboxStat::RuleCountHasBeenSet() const
{
    return m_ruleCountHasBeenSet;
}

int64_t SandboxStat::GetAssetEnabledCount() const
{
    return m_assetEnabledCount;
}

void SandboxStat::SetAssetEnabledCount(const int64_t& _assetEnabledCount)
{
    m_assetEnabledCount = _assetEnabledCount;
    m_assetEnabledCountHasBeenSet = true;
}

bool SandboxStat::AssetEnabledCountHasBeenSet() const
{
    return m_assetEnabledCountHasBeenSet;
}

int64_t SandboxStat::GetAssetCount() const
{
    return m_assetCount;
}

void SandboxStat::SetAssetCount(const int64_t& _assetCount)
{
    m_assetCount = _assetCount;
    m_assetCountHasBeenSet = true;
}

bool SandboxStat::AssetCountHasBeenSet() const
{
    return m_assetCountHasBeenSet;
}

int64_t SandboxStat::GetAlertCount() const
{
    return m_alertCount;
}

void SandboxStat::SetAlertCount(const int64_t& _alertCount)
{
    m_alertCount = _alertCount;
    m_alertCountHasBeenSet = true;
}

bool SandboxStat::AlertCountHasBeenSet() const
{
    return m_alertCountHasBeenSet;
}

int64_t SandboxStat::GetAlertNewCount() const
{
    return m_alertNewCount;
}

void SandboxStat::SetAlertNewCount(const int64_t& _alertNewCount)
{
    m_alertNewCount = _alertNewCount;
    m_alertNewCountHasBeenSet = true;
}

bool SandboxStat::AlertNewCountHasBeenSet() const
{
    return m_alertNewCountHasBeenSet;
}

