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

#include <tencentcloud/csip/v20221121/model/AIAgentAgentInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

AIAgentAgentInfo::AIAgentAgentInfo() :
    m_agentNameHasBeenSet(false),
    m_agentModelHasBeenSet(false),
    m_identityTimeFirstHasBeenSet(false)
{
}

CoreInternalOutcome AIAgentAgentInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AgentName") && !value["AgentName"].IsNull())
    {
        if (!value["AgentName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentAgentInfo.AgentName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_agentName = string(value["AgentName"].GetString());
        m_agentNameHasBeenSet = true;
    }

    if (value.HasMember("AgentModel") && !value["AgentModel"].IsNull())
    {
        if (!value["AgentModel"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIAgentAgentInfo.AgentModel` is not array type"));

        const rapidjson::Value &tmpValue = value["AgentModel"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_agentModel.push_back((*itr).GetString());
        }
        m_agentModelHasBeenSet = true;
    }

    if (value.HasMember("IdentityTimeFirst") && !value["IdentityTimeFirst"].IsNull())
    {
        if (!value["IdentityTimeFirst"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentAgentInfo.IdentityTimeFirst` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_identityTimeFirst = string(value["IdentityTimeFirst"].GetString());
        m_identityTimeFirstHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIAgentAgentInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_agentNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AgentName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_agentName.c_str(), allocator).Move(), allocator);
    }

    if (m_agentModelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AgentModel";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_agentModel.begin(); itr != m_agentModel.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_identityTimeFirstHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IdentityTimeFirst";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_identityTimeFirst.c_str(), allocator).Move(), allocator);
    }

}


string AIAgentAgentInfo::GetAgentName() const
{
    return m_agentName;
}

void AIAgentAgentInfo::SetAgentName(const string& _agentName)
{
    m_agentName = _agentName;
    m_agentNameHasBeenSet = true;
}

bool AIAgentAgentInfo::AgentNameHasBeenSet() const
{
    return m_agentNameHasBeenSet;
}

vector<string> AIAgentAgentInfo::GetAgentModel() const
{
    return m_agentModel;
}

void AIAgentAgentInfo::SetAgentModel(const vector<string>& _agentModel)
{
    m_agentModel = _agentModel;
    m_agentModelHasBeenSet = true;
}

bool AIAgentAgentInfo::AgentModelHasBeenSet() const
{
    return m_agentModelHasBeenSet;
}

string AIAgentAgentInfo::GetIdentityTimeFirst() const
{
    return m_identityTimeFirst;
}

void AIAgentAgentInfo::SetIdentityTimeFirst(const string& _identityTimeFirst)
{
    m_identityTimeFirst = _identityTimeFirst;
    m_identityTimeFirstHasBeenSet = true;
}

bool AIAgentAgentInfo::IdentityTimeFirstHasBeenSet() const
{
    return m_identityTimeFirstHasBeenSet;
}

