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

#include <tencentcloud/tse/v20201207/model/NetworkAccessControl.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tse::V20201207::Model;
using namespace std;

NetworkAccessControl::NetworkAccessControl() :
    m_modeHasBeenSet(false),
    m_cidrWhiteListHasBeenSet(false),
    m_cidrBlackListHasBeenSet(false),
    m_accessControlSourceHasBeenSet(false),
    m_globalConfigIdHasBeenSet(false),
    m_configNameHasBeenSet(false),
    m_configTypeHasBeenSet(false),
    m_syncStatusHasBeenSet(false),
    m_syncMessageHasBeenSet(false)
{
}

CoreInternalOutcome NetworkAccessControl::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Mode") && !value["Mode"].IsNull())
    {
        if (!value["Mode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetworkAccessControl.Mode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mode = string(value["Mode"].GetString());
        m_modeHasBeenSet = true;
    }

    if (value.HasMember("CidrWhiteList") && !value["CidrWhiteList"].IsNull())
    {
        if (!value["CidrWhiteList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `NetworkAccessControl.CidrWhiteList` is not array type"));

        const rapidjson::Value &tmpValue = value["CidrWhiteList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_cidrWhiteList.push_back((*itr).GetString());
        }
        m_cidrWhiteListHasBeenSet = true;
    }

    if (value.HasMember("CidrBlackList") && !value["CidrBlackList"].IsNull())
    {
        if (!value["CidrBlackList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `NetworkAccessControl.CidrBlackList` is not array type"));

        const rapidjson::Value &tmpValue = value["CidrBlackList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_cidrBlackList.push_back((*itr).GetString());
        }
        m_cidrBlackListHasBeenSet = true;
    }

    if (value.HasMember("AccessControlSource") && !value["AccessControlSource"].IsNull())
    {
        if (!value["AccessControlSource"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetworkAccessControl.AccessControlSource` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_accessControlSource = string(value["AccessControlSource"].GetString());
        m_accessControlSourceHasBeenSet = true;
    }

    if (value.HasMember("GlobalConfigId") && !value["GlobalConfigId"].IsNull())
    {
        if (!value["GlobalConfigId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetworkAccessControl.GlobalConfigId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_globalConfigId = string(value["GlobalConfigId"].GetString());
        m_globalConfigIdHasBeenSet = true;
    }

    if (value.HasMember("ConfigName") && !value["ConfigName"].IsNull())
    {
        if (!value["ConfigName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetworkAccessControl.ConfigName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_configName = string(value["ConfigName"].GetString());
        m_configNameHasBeenSet = true;
    }

    if (value.HasMember("ConfigType") && !value["ConfigType"].IsNull())
    {
        if (!value["ConfigType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetworkAccessControl.ConfigType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_configType = string(value["ConfigType"].GetString());
        m_configTypeHasBeenSet = true;
    }

    if (value.HasMember("SyncStatus") && !value["SyncStatus"].IsNull())
    {
        if (!value["SyncStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetworkAccessControl.SyncStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_syncStatus = string(value["SyncStatus"].GetString());
        m_syncStatusHasBeenSet = true;
    }

    if (value.HasMember("SyncMessage") && !value["SyncMessage"].IsNull())
    {
        if (!value["SyncMessage"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetworkAccessControl.SyncMessage` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_syncMessage = string(value["SyncMessage"].GetString());
        m_syncMessageHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void NetworkAccessControl::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Mode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mode.c_str(), allocator).Move(), allocator);
    }

    if (m_cidrWhiteListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CidrWhiteList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_cidrWhiteList.begin(); itr != m_cidrWhiteList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_cidrBlackListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CidrBlackList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_cidrBlackList.begin(); itr != m_cidrBlackList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_accessControlSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccessControlSource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_accessControlSource.c_str(), allocator).Move(), allocator);
    }

    if (m_globalConfigIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GlobalConfigId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_globalConfigId.c_str(), allocator).Move(), allocator);
    }

    if (m_configNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConfigName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_configName.c_str(), allocator).Move(), allocator);
    }

    if (m_configTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConfigType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_configType.c_str(), allocator).Move(), allocator);
    }

    if (m_syncStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SyncStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_syncStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_syncMessageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SyncMessage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_syncMessage.c_str(), allocator).Move(), allocator);
    }

}


string NetworkAccessControl::GetMode() const
{
    return m_mode;
}

void NetworkAccessControl::SetMode(const string& _mode)
{
    m_mode = _mode;
    m_modeHasBeenSet = true;
}

bool NetworkAccessControl::ModeHasBeenSet() const
{
    return m_modeHasBeenSet;
}

vector<string> NetworkAccessControl::GetCidrWhiteList() const
{
    return m_cidrWhiteList;
}

void NetworkAccessControl::SetCidrWhiteList(const vector<string>& _cidrWhiteList)
{
    m_cidrWhiteList = _cidrWhiteList;
    m_cidrWhiteListHasBeenSet = true;
}

bool NetworkAccessControl::CidrWhiteListHasBeenSet() const
{
    return m_cidrWhiteListHasBeenSet;
}

vector<string> NetworkAccessControl::GetCidrBlackList() const
{
    return m_cidrBlackList;
}

void NetworkAccessControl::SetCidrBlackList(const vector<string>& _cidrBlackList)
{
    m_cidrBlackList = _cidrBlackList;
    m_cidrBlackListHasBeenSet = true;
}

bool NetworkAccessControl::CidrBlackListHasBeenSet() const
{
    return m_cidrBlackListHasBeenSet;
}

string NetworkAccessControl::GetAccessControlSource() const
{
    return m_accessControlSource;
}

void NetworkAccessControl::SetAccessControlSource(const string& _accessControlSource)
{
    m_accessControlSource = _accessControlSource;
    m_accessControlSourceHasBeenSet = true;
}

bool NetworkAccessControl::AccessControlSourceHasBeenSet() const
{
    return m_accessControlSourceHasBeenSet;
}

string NetworkAccessControl::GetGlobalConfigId() const
{
    return m_globalConfigId;
}

void NetworkAccessControl::SetGlobalConfigId(const string& _globalConfigId)
{
    m_globalConfigId = _globalConfigId;
    m_globalConfigIdHasBeenSet = true;
}

bool NetworkAccessControl::GlobalConfigIdHasBeenSet() const
{
    return m_globalConfigIdHasBeenSet;
}

string NetworkAccessControl::GetConfigName() const
{
    return m_configName;
}

void NetworkAccessControl::SetConfigName(const string& _configName)
{
    m_configName = _configName;
    m_configNameHasBeenSet = true;
}

bool NetworkAccessControl::ConfigNameHasBeenSet() const
{
    return m_configNameHasBeenSet;
}

string NetworkAccessControl::GetConfigType() const
{
    return m_configType;
}

void NetworkAccessControl::SetConfigType(const string& _configType)
{
    m_configType = _configType;
    m_configTypeHasBeenSet = true;
}

bool NetworkAccessControl::ConfigTypeHasBeenSet() const
{
    return m_configTypeHasBeenSet;
}

string NetworkAccessControl::GetSyncStatus() const
{
    return m_syncStatus;
}

void NetworkAccessControl::SetSyncStatus(const string& _syncStatus)
{
    m_syncStatus = _syncStatus;
    m_syncStatusHasBeenSet = true;
}

bool NetworkAccessControl::SyncStatusHasBeenSet() const
{
    return m_syncStatusHasBeenSet;
}

string NetworkAccessControl::GetSyncMessage() const
{
    return m_syncMessage;
}

void NetworkAccessControl::SetSyncMessage(const string& _syncMessage)
{
    m_syncMessage = _syncMessage;
    m_syncMessageHasBeenSet = true;
}

bool NetworkAccessControl::SyncMessageHasBeenSet() const
{
    return m_syncMessageHasBeenSet;
}

