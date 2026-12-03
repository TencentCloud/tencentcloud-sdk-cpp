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

#include <tencentcloud/ags/v20250920/model/Storage.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ags::V20250920::Model;
using namespace std;

Storage::Storage() :
    m_cosHasBeenSet(false),
    m_cfsHasBeenSet(false),
    m_agentCbsHasBeenSet(false)
{
}

CoreInternalOutcome Storage::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Cos") && !value["Cos"].IsNull())
    {
        if (!value["Cos"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `Storage.Cos` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_cos.Deserialize(value["Cos"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_cosHasBeenSet = true;
    }

    if (value.HasMember("Cfs") && !value["Cfs"].IsNull())
    {
        if (!value["Cfs"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `Storage.Cfs` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_cfs.Deserialize(value["Cfs"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_cfsHasBeenSet = true;
    }

    if (value.HasMember("AgentCbs") && !value["AgentCbs"].IsNull())
    {
        if (!value["AgentCbs"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `Storage.AgentCbs` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_agentCbs.Deserialize(value["AgentCbs"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_agentCbsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void Storage::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_cosHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Cos";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_cos.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_cfsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Cfs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_cfs.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_agentCbsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AgentCbs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_agentCbs.ToJsonObject(value[key.c_str()], allocator);
    }

}


CosSource Storage::GetCos() const
{
    return m_cos;
}

void Storage::SetCos(const CosSource& _cos)
{
    m_cos = _cos;
    m_cosHasBeenSet = true;
}

bool Storage::CosHasBeenSet() const
{
    return m_cosHasBeenSet;
}

CfsSource Storage::GetCfs() const
{
    return m_cfs;
}

void Storage::SetCfs(const CfsSource& _cfs)
{
    m_cfs = _cfs;
    m_cfsHasBeenSet = true;
}

bool Storage::CfsHasBeenSet() const
{
    return m_cfsHasBeenSet;
}

AgentCbsSource Storage::GetAgentCbs() const
{
    return m_agentCbs;
}

void Storage::SetAgentCbs(const AgentCbsSource& _agentCbs)
{
    m_agentCbs = _agentCbs;
    m_agentCbsHasBeenSet = true;
}

bool Storage::AgentCbsHasBeenSet() const
{
    return m_agentCbsHasBeenSet;
}

