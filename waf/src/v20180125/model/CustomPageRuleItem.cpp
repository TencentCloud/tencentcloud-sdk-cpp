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

#include <tencentcloud/waf/v20180125/model/CustomPageRuleItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Waf::V20180125::Model;
using namespace std;

CustomPageRuleItem::CustomPageRuleItem() :
    m_domainHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_ruleIDHasBeenSet(false),
    m_sceneIDHasBeenSet(false)
{
}

CoreInternalOutcome CustomPageRuleItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Domain") && !value["Domain"].IsNull())
    {
        if (!value["Domain"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomPageRuleItem.Domain` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_domain = string(value["Domain"].GetString());
        m_domainHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomPageRuleItem.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("RuleID") && !value["RuleID"].IsNull())
    {
        if (!value["RuleID"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomPageRuleItem.RuleID` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ruleID = string(value["RuleID"].GetString());
        m_ruleIDHasBeenSet = true;
    }

    if (value.HasMember("SceneID") && !value["SceneID"].IsNull())
    {
        if (!value["SceneID"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CustomPageRuleItem.SceneID` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sceneID = string(value["SceneID"].GetString());
        m_sceneIDHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CustomPageRuleItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_domainHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Domain";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_domain.c_str(), allocator).Move(), allocator);
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_ruleIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RuleID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ruleID.c_str(), allocator).Move(), allocator);
    }

    if (m_sceneIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SceneID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sceneID.c_str(), allocator).Move(), allocator);
    }

}


string CustomPageRuleItem::GetDomain() const
{
    return m_domain;
}

void CustomPageRuleItem::SetDomain(const string& _domain)
{
    m_domain = _domain;
    m_domainHasBeenSet = true;
}

bool CustomPageRuleItem::DomainHasBeenSet() const
{
    return m_domainHasBeenSet;
}

string CustomPageRuleItem::GetType() const
{
    return m_type;
}

void CustomPageRuleItem::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool CustomPageRuleItem::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string CustomPageRuleItem::GetRuleID() const
{
    return m_ruleID;
}

void CustomPageRuleItem::SetRuleID(const string& _ruleID)
{
    m_ruleID = _ruleID;
    m_ruleIDHasBeenSet = true;
}

bool CustomPageRuleItem::RuleIDHasBeenSet() const
{
    return m_ruleIDHasBeenSet;
}

string CustomPageRuleItem::GetSceneID() const
{
    return m_sceneID;
}

void CustomPageRuleItem::SetSceneID(const string& _sceneID)
{
    m_sceneID = _sceneID;
    m_sceneIDHasBeenSet = true;
}

bool CustomPageRuleItem::SceneIDHasBeenSet() const
{
    return m_sceneIDHasBeenSet;
}

