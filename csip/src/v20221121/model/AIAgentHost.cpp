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

#include <tencentcloud/csip/v20221121/model/AIAgentHost.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

AIAgentHost::AIAgentHost() :
    m_uUIDHasBeenSet(false),
    m_instanceIDHasBeenSet(false),
    m_instanceNameHasBeenSet(false),
    m_agentListHasBeenSet(false),
    m_metadataRiskListHasBeenSet(false),
    m_identityTimeFirstHasBeenSet(false),
    m_identityTimeLastHasBeenSet(false),
    m_identityMethodHasBeenSet(false),
    m_sandboxStatHasBeenSet(false),
    m_skillStatHasBeenSet(false),
    m_payStatusHasBeenSet(false),
    m_machineInfoHasBeenSet(false)
{
}

CoreInternalOutcome AIAgentHost::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("UUID") && !value["UUID"].IsNull())
    {
        if (!value["UUID"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentHost.UUID` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uUID = string(value["UUID"].GetString());
        m_uUIDHasBeenSet = true;
    }

    if (value.HasMember("InstanceID") && !value["InstanceID"].IsNull())
    {
        if (!value["InstanceID"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentHost.InstanceID` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceID = string(value["InstanceID"].GetString());
        m_instanceIDHasBeenSet = true;
    }

    if (value.HasMember("InstanceName") && !value["InstanceName"].IsNull())
    {
        if (!value["InstanceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentHost.InstanceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceName = string(value["InstanceName"].GetString());
        m_instanceNameHasBeenSet = true;
    }

    if (value.HasMember("AgentList") && !value["AgentList"].IsNull())
    {
        if (!value["AgentList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIAgentHost.AgentList` is not array type"));

        const rapidjson::Value &tmpValue = value["AgentList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIAgentAgentInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_agentList.push_back(item);
        }
        m_agentListHasBeenSet = true;
    }

    if (value.HasMember("MetadataRiskList") && !value["MetadataRiskList"].IsNull())
    {
        if (!value["MetadataRiskList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIAgentHost.MetadataRiskList` is not array type"));

        const rapidjson::Value &tmpValue = value["MetadataRiskList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_metadataRiskList.push_back((*itr).GetString());
        }
        m_metadataRiskListHasBeenSet = true;
    }

    if (value.HasMember("IdentityTimeFirst") && !value["IdentityTimeFirst"].IsNull())
    {
        if (!value["IdentityTimeFirst"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentHost.IdentityTimeFirst` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_identityTimeFirst = string(value["IdentityTimeFirst"].GetString());
        m_identityTimeFirstHasBeenSet = true;
    }

    if (value.HasMember("IdentityTimeLast") && !value["IdentityTimeLast"].IsNull())
    {
        if (!value["IdentityTimeLast"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentHost.IdentityTimeLast` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_identityTimeLast = string(value["IdentityTimeLast"].GetString());
        m_identityTimeLastHasBeenSet = true;
    }

    if (value.HasMember("IdentityMethod") && !value["IdentityMethod"].IsNull())
    {
        if (!value["IdentityMethod"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentHost.IdentityMethod` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_identityMethod = string(value["IdentityMethod"].GetString());
        m_identityMethodHasBeenSet = true;
    }

    if (value.HasMember("SandboxStat") && !value["SandboxStat"].IsNull())
    {
        if (!value["SandboxStat"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentHost.SandboxStat` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_sandboxStat.Deserialize(value["SandboxStat"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_sandboxStatHasBeenSet = true;
    }

    if (value.HasMember("SkillStat") && !value["SkillStat"].IsNull())
    {
        if (!value["SkillStat"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentHost.SkillStat` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_skillStat.Deserialize(value["SkillStat"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_skillStatHasBeenSet = true;
    }

    if (value.HasMember("PayStatus") && !value["PayStatus"].IsNull())
    {
        if (!value["PayStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentHost.PayStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_payStatus = string(value["PayStatus"].GetString());
        m_payStatusHasBeenSet = true;
    }

    if (value.HasMember("MachineInfo") && !value["MachineInfo"].IsNull())
    {
        if (!value["MachineInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentHost.MachineInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_machineInfo.Deserialize(value["MachineInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_machineInfoHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIAgentHost::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_uUIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UUID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_uUID.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceID.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceName.c_str(), allocator).Move(), allocator);
    }

    if (m_agentListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AgentList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_agentList.begin(); itr != m_agentList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_metadataRiskListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetadataRiskList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_metadataRiskList.begin(); itr != m_metadataRiskList.end(); ++itr)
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

    if (m_identityTimeLastHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IdentityTimeLast";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_identityTimeLast.c_str(), allocator).Move(), allocator);
    }

    if (m_identityMethodHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IdentityMethod";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_identityMethod.c_str(), allocator).Move(), allocator);
    }

    if (m_sandboxStatHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SandboxStat";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_sandboxStat.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_skillStatHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SkillStat";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_skillStat.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_payStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PayStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_payStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_machineInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MachineInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_machineInfo.ToJsonObject(value[key.c_str()], allocator);
    }

}


string AIAgentHost::GetUUID() const
{
    return m_uUID;
}

void AIAgentHost::SetUUID(const string& _uUID)
{
    m_uUID = _uUID;
    m_uUIDHasBeenSet = true;
}

bool AIAgentHost::UUIDHasBeenSet() const
{
    return m_uUIDHasBeenSet;
}

string AIAgentHost::GetInstanceID() const
{
    return m_instanceID;
}

void AIAgentHost::SetInstanceID(const string& _instanceID)
{
    m_instanceID = _instanceID;
    m_instanceIDHasBeenSet = true;
}

bool AIAgentHost::InstanceIDHasBeenSet() const
{
    return m_instanceIDHasBeenSet;
}

string AIAgentHost::GetInstanceName() const
{
    return m_instanceName;
}

void AIAgentHost::SetInstanceName(const string& _instanceName)
{
    m_instanceName = _instanceName;
    m_instanceNameHasBeenSet = true;
}

bool AIAgentHost::InstanceNameHasBeenSet() const
{
    return m_instanceNameHasBeenSet;
}

vector<AIAgentAgentInfo> AIAgentHost::GetAgentList() const
{
    return m_agentList;
}

void AIAgentHost::SetAgentList(const vector<AIAgentAgentInfo>& _agentList)
{
    m_agentList = _agentList;
    m_agentListHasBeenSet = true;
}

bool AIAgentHost::AgentListHasBeenSet() const
{
    return m_agentListHasBeenSet;
}

vector<string> AIAgentHost::GetMetadataRiskList() const
{
    return m_metadataRiskList;
}

void AIAgentHost::SetMetadataRiskList(const vector<string>& _metadataRiskList)
{
    m_metadataRiskList = _metadataRiskList;
    m_metadataRiskListHasBeenSet = true;
}

bool AIAgentHost::MetadataRiskListHasBeenSet() const
{
    return m_metadataRiskListHasBeenSet;
}

string AIAgentHost::GetIdentityTimeFirst() const
{
    return m_identityTimeFirst;
}

void AIAgentHost::SetIdentityTimeFirst(const string& _identityTimeFirst)
{
    m_identityTimeFirst = _identityTimeFirst;
    m_identityTimeFirstHasBeenSet = true;
}

bool AIAgentHost::IdentityTimeFirstHasBeenSet() const
{
    return m_identityTimeFirstHasBeenSet;
}

string AIAgentHost::GetIdentityTimeLast() const
{
    return m_identityTimeLast;
}

void AIAgentHost::SetIdentityTimeLast(const string& _identityTimeLast)
{
    m_identityTimeLast = _identityTimeLast;
    m_identityTimeLastHasBeenSet = true;
}

bool AIAgentHost::IdentityTimeLastHasBeenSet() const
{
    return m_identityTimeLastHasBeenSet;
}

string AIAgentHost::GetIdentityMethod() const
{
    return m_identityMethod;
}

void AIAgentHost::SetIdentityMethod(const string& _identityMethod)
{
    m_identityMethod = _identityMethod;
    m_identityMethodHasBeenSet = true;
}

bool AIAgentHost::IdentityMethodHasBeenSet() const
{
    return m_identityMethodHasBeenSet;
}

AIAgentHostSandbox AIAgentHost::GetSandboxStat() const
{
    return m_sandboxStat;
}

void AIAgentHost::SetSandboxStat(const AIAgentHostSandbox& _sandboxStat)
{
    m_sandboxStat = _sandboxStat;
    m_sandboxStatHasBeenSet = true;
}

bool AIAgentHost::SandboxStatHasBeenSet() const
{
    return m_sandboxStatHasBeenSet;
}

SkillHostStat AIAgentHost::GetSkillStat() const
{
    return m_skillStat;
}

void AIAgentHost::SetSkillStat(const SkillHostStat& _skillStat)
{
    m_skillStat = _skillStat;
    m_skillStatHasBeenSet = true;
}

bool AIAgentHost::SkillStatHasBeenSet() const
{
    return m_skillStatHasBeenSet;
}

string AIAgentHost::GetPayStatus() const
{
    return m_payStatus;
}

void AIAgentHost::SetPayStatus(const string& _payStatus)
{
    m_payStatus = _payStatus;
    m_payStatusHasBeenSet = true;
}

bool AIAgentHost::PayStatusHasBeenSet() const
{
    return m_payStatusHasBeenSet;
}

AIAgentMachineInfo AIAgentHost::GetMachineInfo() const
{
    return m_machineInfo;
}

void AIAgentHost::SetMachineInfo(const AIAgentMachineInfo& _machineInfo)
{
    m_machineInfo = _machineInfo;
    m_machineInfoHasBeenSet = true;
}

bool AIAgentHost::MachineInfoHasBeenSet() const
{
    return m_machineInfoHasBeenSet;
}

