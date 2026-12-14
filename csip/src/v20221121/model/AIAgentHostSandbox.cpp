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

#include <tencentcloud/csip/v20221121/model/AIAgentHostSandbox.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

AIAgentHostSandbox::AIAgentHostSandbox() :
    m_trafficPluginInstallStatusHasBeenSet(false),
    m_trafficPluginActivityTimeHasBeenSet(false),
    m_trafficPluginStatusHasBeenSet(false),
    m_trafficPluginMessageHasBeenSet(false),
    m_commandPluginInstallStatusHasBeenSet(false),
    m_autoHookEnableHasBeenSet(false),
    m_moduleStatHasBeenSet(false)
{
}

CoreInternalOutcome AIAgentHostSandbox::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TrafficPluginInstallStatus") && !value["TrafficPluginInstallStatus"].IsNull())
    {
        if (!value["TrafficPluginInstallStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentHostSandbox.TrafficPluginInstallStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_trafficPluginInstallStatus = string(value["TrafficPluginInstallStatus"].GetString());
        m_trafficPluginInstallStatusHasBeenSet = true;
    }

    if (value.HasMember("TrafficPluginActivityTime") && !value["TrafficPluginActivityTime"].IsNull())
    {
        if (!value["TrafficPluginActivityTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentHostSandbox.TrafficPluginActivityTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_trafficPluginActivityTime = string(value["TrafficPluginActivityTime"].GetString());
        m_trafficPluginActivityTimeHasBeenSet = true;
    }

    if (value.HasMember("TrafficPluginStatus") && !value["TrafficPluginStatus"].IsNull())
    {
        if (!value["TrafficPluginStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentHostSandbox.TrafficPluginStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_trafficPluginStatus = string(value["TrafficPluginStatus"].GetString());
        m_trafficPluginStatusHasBeenSet = true;
    }

    if (value.HasMember("TrafficPluginMessage") && !value["TrafficPluginMessage"].IsNull())
    {
        if (!value["TrafficPluginMessage"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentHostSandbox.TrafficPluginMessage` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_trafficPluginMessage = string(value["TrafficPluginMessage"].GetString());
        m_trafficPluginMessageHasBeenSet = true;
    }

    if (value.HasMember("CommandPluginInstallStatus") && !value["CommandPluginInstallStatus"].IsNull())
    {
        if (!value["CommandPluginInstallStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentHostSandbox.CommandPluginInstallStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_commandPluginInstallStatus = string(value["CommandPluginInstallStatus"].GetString());
        m_commandPluginInstallStatusHasBeenSet = true;
    }

    if (value.HasMember("AutoHookEnable") && !value["AutoHookEnable"].IsNull())
    {
        if (!value["AutoHookEnable"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AIAgentHostSandbox.AutoHookEnable` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_autoHookEnable = value["AutoHookEnable"].GetBool();
        m_autoHookEnableHasBeenSet = true;
    }

    if (value.HasMember("ModuleStat") && !value["ModuleStat"].IsNull())
    {
        if (!value["ModuleStat"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIAgentHostSandbox.ModuleStat` is not array type"));

        const rapidjson::Value &tmpValue = value["ModuleStat"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            SandboxHostStat item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_moduleStat.push_back(item);
        }
        m_moduleStatHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIAgentHostSandbox::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_trafficPluginInstallStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TrafficPluginInstallStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_trafficPluginInstallStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_trafficPluginActivityTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TrafficPluginActivityTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_trafficPluginActivityTime.c_str(), allocator).Move(), allocator);
    }

    if (m_trafficPluginStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TrafficPluginStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_trafficPluginStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_trafficPluginMessageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TrafficPluginMessage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_trafficPluginMessage.c_str(), allocator).Move(), allocator);
    }

    if (m_commandPluginInstallStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CommandPluginInstallStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_commandPluginInstallStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_autoHookEnableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AutoHookEnable";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_autoHookEnable, allocator);
    }

    if (m_moduleStatHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModuleStat";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_moduleStat.begin(); itr != m_moduleStat.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string AIAgentHostSandbox::GetTrafficPluginInstallStatus() const
{
    return m_trafficPluginInstallStatus;
}

void AIAgentHostSandbox::SetTrafficPluginInstallStatus(const string& _trafficPluginInstallStatus)
{
    m_trafficPluginInstallStatus = _trafficPluginInstallStatus;
    m_trafficPluginInstallStatusHasBeenSet = true;
}

bool AIAgentHostSandbox::TrafficPluginInstallStatusHasBeenSet() const
{
    return m_trafficPluginInstallStatusHasBeenSet;
}

string AIAgentHostSandbox::GetTrafficPluginActivityTime() const
{
    return m_trafficPluginActivityTime;
}

void AIAgentHostSandbox::SetTrafficPluginActivityTime(const string& _trafficPluginActivityTime)
{
    m_trafficPluginActivityTime = _trafficPluginActivityTime;
    m_trafficPluginActivityTimeHasBeenSet = true;
}

bool AIAgentHostSandbox::TrafficPluginActivityTimeHasBeenSet() const
{
    return m_trafficPluginActivityTimeHasBeenSet;
}

string AIAgentHostSandbox::GetTrafficPluginStatus() const
{
    return m_trafficPluginStatus;
}

void AIAgentHostSandbox::SetTrafficPluginStatus(const string& _trafficPluginStatus)
{
    m_trafficPluginStatus = _trafficPluginStatus;
    m_trafficPluginStatusHasBeenSet = true;
}

bool AIAgentHostSandbox::TrafficPluginStatusHasBeenSet() const
{
    return m_trafficPluginStatusHasBeenSet;
}

string AIAgentHostSandbox::GetTrafficPluginMessage() const
{
    return m_trafficPluginMessage;
}

void AIAgentHostSandbox::SetTrafficPluginMessage(const string& _trafficPluginMessage)
{
    m_trafficPluginMessage = _trafficPluginMessage;
    m_trafficPluginMessageHasBeenSet = true;
}

bool AIAgentHostSandbox::TrafficPluginMessageHasBeenSet() const
{
    return m_trafficPluginMessageHasBeenSet;
}

string AIAgentHostSandbox::GetCommandPluginInstallStatus() const
{
    return m_commandPluginInstallStatus;
}

void AIAgentHostSandbox::SetCommandPluginInstallStatus(const string& _commandPluginInstallStatus)
{
    m_commandPluginInstallStatus = _commandPluginInstallStatus;
    m_commandPluginInstallStatusHasBeenSet = true;
}

bool AIAgentHostSandbox::CommandPluginInstallStatusHasBeenSet() const
{
    return m_commandPluginInstallStatusHasBeenSet;
}

bool AIAgentHostSandbox::GetAutoHookEnable() const
{
    return m_autoHookEnable;
}

void AIAgentHostSandbox::SetAutoHookEnable(const bool& _autoHookEnable)
{
    m_autoHookEnable = _autoHookEnable;
    m_autoHookEnableHasBeenSet = true;
}

bool AIAgentHostSandbox::AutoHookEnableHasBeenSet() const
{
    return m_autoHookEnableHasBeenSet;
}

vector<SandboxHostStat> AIAgentHostSandbox::GetModuleStat() const
{
    return m_moduleStat;
}

void AIAgentHostSandbox::SetModuleStat(const vector<SandboxHostStat>& _moduleStat)
{
    m_moduleStat = _moduleStat;
    m_moduleStatHasBeenSet = true;
}

bool AIAgentHostSandbox::ModuleStatHasBeenSet() const
{
    return m_moduleStatHasBeenSet;
}

