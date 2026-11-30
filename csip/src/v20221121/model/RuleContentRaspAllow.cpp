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

#include <tencentcloud/csip/v20221121/model/RuleContentRaspAllow.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

RuleContentRaspAllow::RuleContentRaspAllow() :
    m_filterTypeHasBeenSet(false),
    m_matchModeHasBeenSet(false),
    m_contentHasBeenSet(false),
    m_attackTypeHasBeenSet(false),
    m_iPHasBeenSet(false)
{
}

CoreInternalOutcome RuleContentRaspAllow::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("FilterType") && !value["FilterType"].IsNull())
    {
        if (!value["FilterType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RuleContentRaspAllow.FilterType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_filterType = value["FilterType"].GetInt64();
        m_filterTypeHasBeenSet = true;
    }

    if (value.HasMember("MatchMode") && !value["MatchMode"].IsNull())
    {
        if (!value["MatchMode"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RuleContentRaspAllow.MatchMode` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_matchMode = value["MatchMode"].GetInt64();
        m_matchModeHasBeenSet = true;
    }

    if (value.HasMember("Content") && !value["Content"].IsNull())
    {
        if (!value["Content"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RuleContentRaspAllow.Content` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_content = string(value["Content"].GetString());
        m_contentHasBeenSet = true;
    }

    if (value.HasMember("AttackType") && !value["AttackType"].IsNull())
    {
        if (!value["AttackType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RuleContentRaspAllow.AttackType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_attackType = string(value["AttackType"].GetString());
        m_attackTypeHasBeenSet = true;
    }

    if (value.HasMember("IP") && !value["IP"].IsNull())
    {
        if (!value["IP"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RuleContentRaspAllow.IP` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_iP = string(value["IP"].GetString());
        m_iPHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void RuleContentRaspAllow::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_filterTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FilterType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_filterType, allocator);
    }

    if (m_matchModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MatchMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_matchMode, allocator);
    }

    if (m_contentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Content";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_content.c_str(), allocator).Move(), allocator);
    }

    if (m_attackTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AttackType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_attackType.c_str(), allocator).Move(), allocator);
    }

    if (m_iPHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IP";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_iP.c_str(), allocator).Move(), allocator);
    }

}


int64_t RuleContentRaspAllow::GetFilterType() const
{
    return m_filterType;
}

void RuleContentRaspAllow::SetFilterType(const int64_t& _filterType)
{
    m_filterType = _filterType;
    m_filterTypeHasBeenSet = true;
}

bool RuleContentRaspAllow::FilterTypeHasBeenSet() const
{
    return m_filterTypeHasBeenSet;
}

int64_t RuleContentRaspAllow::GetMatchMode() const
{
    return m_matchMode;
}

void RuleContentRaspAllow::SetMatchMode(const int64_t& _matchMode)
{
    m_matchMode = _matchMode;
    m_matchModeHasBeenSet = true;
}

bool RuleContentRaspAllow::MatchModeHasBeenSet() const
{
    return m_matchModeHasBeenSet;
}

string RuleContentRaspAllow::GetContent() const
{
    return m_content;
}

void RuleContentRaspAllow::SetContent(const string& _content)
{
    m_content = _content;
    m_contentHasBeenSet = true;
}

bool RuleContentRaspAllow::ContentHasBeenSet() const
{
    return m_contentHasBeenSet;
}

string RuleContentRaspAllow::GetAttackType() const
{
    return m_attackType;
}

void RuleContentRaspAllow::SetAttackType(const string& _attackType)
{
    m_attackType = _attackType;
    m_attackTypeHasBeenSet = true;
}

bool RuleContentRaspAllow::AttackTypeHasBeenSet() const
{
    return m_attackTypeHasBeenSet;
}

string RuleContentRaspAllow::GetIP() const
{
    return m_iP;
}

void RuleContentRaspAllow::SetIP(const string& _iP)
{
    m_iP = _iP;
    m_iPHasBeenSet = true;
}

bool RuleContentRaspAllow::IPHasBeenSet() const
{
    return m_iPHasBeenSet;
}

