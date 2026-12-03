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

#include <tencentcloud/tse/v20201207/model/ZooKeeperConfigInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tse::V20201207::Model;
using namespace std;

ZooKeeperConfigInfo::ZooKeeperConfigInfo() :
    m_configNameHasBeenSet(false),
    m_currentValueHasBeenSet(false),
    m_configTypeHasBeenSet(false),
    m_configTypeLimitHasBeenSet(false),
    m_defaultValueHasBeenSet(false),
    m_descHasBeenSet(false),
    m_readOnlyHasBeenSet(false),
    m_groupNameHasBeenSet(false),
    m_dependencyConfigsHasBeenSet(false),
    m_groupNameDescHasBeenSet(false)
{
}

CoreInternalOutcome ZooKeeperConfigInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ConfigName") && !value["ConfigName"].IsNull())
    {
        if (!value["ConfigName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ZooKeeperConfigInfo.ConfigName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_configName = string(value["ConfigName"].GetString());
        m_configNameHasBeenSet = true;
    }

    if (value.HasMember("CurrentValue") && !value["CurrentValue"].IsNull())
    {
        if (!value["CurrentValue"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ZooKeeperConfigInfo.CurrentValue` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_currentValue = string(value["CurrentValue"].GetString());
        m_currentValueHasBeenSet = true;
    }

    if (value.HasMember("ConfigType") && !value["ConfigType"].IsNull())
    {
        if (!value["ConfigType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ZooKeeperConfigInfo.ConfigType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_configType = string(value["ConfigType"].GetString());
        m_configTypeHasBeenSet = true;
    }

    if (value.HasMember("ConfigTypeLimit") && !value["ConfigTypeLimit"].IsNull())
    {
        if (!value["ConfigTypeLimit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ZooKeeperConfigInfo.ConfigTypeLimit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_configTypeLimit = string(value["ConfigTypeLimit"].GetString());
        m_configTypeLimitHasBeenSet = true;
    }

    if (value.HasMember("DefaultValue") && !value["DefaultValue"].IsNull())
    {
        if (!value["DefaultValue"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ZooKeeperConfigInfo.DefaultValue` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_defaultValue = string(value["DefaultValue"].GetString());
        m_defaultValueHasBeenSet = true;
    }

    if (value.HasMember("Desc") && !value["Desc"].IsNull())
    {
        if (!value["Desc"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ZooKeeperConfigInfo.Desc` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_desc = string(value["Desc"].GetString());
        m_descHasBeenSet = true;
    }

    if (value.HasMember("ReadOnly") && !value["ReadOnly"].IsNull())
    {
        if (!value["ReadOnly"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ZooKeeperConfigInfo.ReadOnly` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_readOnly = value["ReadOnly"].GetBool();
        m_readOnlyHasBeenSet = true;
    }

    if (value.HasMember("GroupName") && !value["GroupName"].IsNull())
    {
        if (!value["GroupName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ZooKeeperConfigInfo.GroupName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_groupName = string(value["GroupName"].GetString());
        m_groupNameHasBeenSet = true;
    }

    if (value.HasMember("DependencyConfigs") && !value["DependencyConfigs"].IsNull())
    {
        if (!value["DependencyConfigs"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ZooKeeperConfigInfo.DependencyConfigs` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dependencyConfigs = string(value["DependencyConfigs"].GetString());
        m_dependencyConfigsHasBeenSet = true;
    }

    if (value.HasMember("GroupNameDesc") && !value["GroupNameDesc"].IsNull())
    {
        if (!value["GroupNameDesc"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ZooKeeperConfigInfo.GroupNameDesc` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_groupNameDesc = string(value["GroupNameDesc"].GetString());
        m_groupNameDescHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ZooKeeperConfigInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_configNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConfigName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_configName.c_str(), allocator).Move(), allocator);
    }

    if (m_currentValueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CurrentValue";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_currentValue.c_str(), allocator).Move(), allocator);
    }

    if (m_configTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConfigType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_configType.c_str(), allocator).Move(), allocator);
    }

    if (m_configTypeLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConfigTypeLimit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_configTypeLimit.c_str(), allocator).Move(), allocator);
    }

    if (m_defaultValueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultValue";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_defaultValue.c_str(), allocator).Move(), allocator);
    }

    if (m_descHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Desc";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_desc.c_str(), allocator).Move(), allocator);
    }

    if (m_readOnlyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReadOnly";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_readOnly, allocator);
    }

    if (m_groupNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GroupName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_groupName.c_str(), allocator).Move(), allocator);
    }

    if (m_dependencyConfigsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DependencyConfigs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dependencyConfigs.c_str(), allocator).Move(), allocator);
    }

    if (m_groupNameDescHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GroupNameDesc";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_groupNameDesc.c_str(), allocator).Move(), allocator);
    }

}


string ZooKeeperConfigInfo::GetConfigName() const
{
    return m_configName;
}

void ZooKeeperConfigInfo::SetConfigName(const string& _configName)
{
    m_configName = _configName;
    m_configNameHasBeenSet = true;
}

bool ZooKeeperConfigInfo::ConfigNameHasBeenSet() const
{
    return m_configNameHasBeenSet;
}

string ZooKeeperConfigInfo::GetCurrentValue() const
{
    return m_currentValue;
}

void ZooKeeperConfigInfo::SetCurrentValue(const string& _currentValue)
{
    m_currentValue = _currentValue;
    m_currentValueHasBeenSet = true;
}

bool ZooKeeperConfigInfo::CurrentValueHasBeenSet() const
{
    return m_currentValueHasBeenSet;
}

string ZooKeeperConfigInfo::GetConfigType() const
{
    return m_configType;
}

void ZooKeeperConfigInfo::SetConfigType(const string& _configType)
{
    m_configType = _configType;
    m_configTypeHasBeenSet = true;
}

bool ZooKeeperConfigInfo::ConfigTypeHasBeenSet() const
{
    return m_configTypeHasBeenSet;
}

string ZooKeeperConfigInfo::GetConfigTypeLimit() const
{
    return m_configTypeLimit;
}

void ZooKeeperConfigInfo::SetConfigTypeLimit(const string& _configTypeLimit)
{
    m_configTypeLimit = _configTypeLimit;
    m_configTypeLimitHasBeenSet = true;
}

bool ZooKeeperConfigInfo::ConfigTypeLimitHasBeenSet() const
{
    return m_configTypeLimitHasBeenSet;
}

string ZooKeeperConfigInfo::GetDefaultValue() const
{
    return m_defaultValue;
}

void ZooKeeperConfigInfo::SetDefaultValue(const string& _defaultValue)
{
    m_defaultValue = _defaultValue;
    m_defaultValueHasBeenSet = true;
}

bool ZooKeeperConfigInfo::DefaultValueHasBeenSet() const
{
    return m_defaultValueHasBeenSet;
}

string ZooKeeperConfigInfo::GetDesc() const
{
    return m_desc;
}

void ZooKeeperConfigInfo::SetDesc(const string& _desc)
{
    m_desc = _desc;
    m_descHasBeenSet = true;
}

bool ZooKeeperConfigInfo::DescHasBeenSet() const
{
    return m_descHasBeenSet;
}

bool ZooKeeperConfigInfo::GetReadOnly() const
{
    return m_readOnly;
}

void ZooKeeperConfigInfo::SetReadOnly(const bool& _readOnly)
{
    m_readOnly = _readOnly;
    m_readOnlyHasBeenSet = true;
}

bool ZooKeeperConfigInfo::ReadOnlyHasBeenSet() const
{
    return m_readOnlyHasBeenSet;
}

string ZooKeeperConfigInfo::GetGroupName() const
{
    return m_groupName;
}

void ZooKeeperConfigInfo::SetGroupName(const string& _groupName)
{
    m_groupName = _groupName;
    m_groupNameHasBeenSet = true;
}

bool ZooKeeperConfigInfo::GroupNameHasBeenSet() const
{
    return m_groupNameHasBeenSet;
}

string ZooKeeperConfigInfo::GetDependencyConfigs() const
{
    return m_dependencyConfigs;
}

void ZooKeeperConfigInfo::SetDependencyConfigs(const string& _dependencyConfigs)
{
    m_dependencyConfigs = _dependencyConfigs;
    m_dependencyConfigsHasBeenSet = true;
}

bool ZooKeeperConfigInfo::DependencyConfigsHasBeenSet() const
{
    return m_dependencyConfigsHasBeenSet;
}

string ZooKeeperConfigInfo::GetGroupNameDesc() const
{
    return m_groupNameDesc;
}

void ZooKeeperConfigInfo::SetGroupNameDesc(const string& _groupNameDesc)
{
    m_groupNameDesc = _groupNameDesc;
    m_groupNameDescHasBeenSet = true;
}

bool ZooKeeperConfigInfo::GroupNameDescHasBeenSet() const
{
    return m_groupNameDescHasBeenSet;
}

