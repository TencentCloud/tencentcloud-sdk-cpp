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

#include <tencentcloud/cngw/v20230418/model/AIGWESConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWESConfig::AIGWESConfig() :
    m_hostHasBeenSet(false),
    m_portHasBeenSet(false),
    m_usernameHasBeenSet(false),
    m_passwordHasBeenSet(false),
    m_modelIdHasBeenSet(false),
    m_eSConfigIdHasBeenSet(false),
    m_eSConfigNameHasBeenSet(false)
{
}

CoreInternalOutcome AIGWESConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Host") && !value["Host"].IsNull())
    {
        if (!value["Host"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWESConfig.Host` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_host = string(value["Host"].GetString());
        m_hostHasBeenSet = true;
    }

    if (value.HasMember("Port") && !value["Port"].IsNull())
    {
        if (!value["Port"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWESConfig.Port` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_port = value["Port"].GetUint64();
        m_portHasBeenSet = true;
    }

    if (value.HasMember("Username") && !value["Username"].IsNull())
    {
        if (!value["Username"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWESConfig.Username` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_username = string(value["Username"].GetString());
        m_usernameHasBeenSet = true;
    }

    if (value.HasMember("Password") && !value["Password"].IsNull())
    {
        if (!value["Password"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWESConfig.Password` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_password = string(value["Password"].GetString());
        m_passwordHasBeenSet = true;
    }

    if (value.HasMember("ModelId") && !value["ModelId"].IsNull())
    {
        if (!value["ModelId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWESConfig.ModelId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelId = string(value["ModelId"].GetString());
        m_modelIdHasBeenSet = true;
    }

    if (value.HasMember("ESConfigId") && !value["ESConfigId"].IsNull())
    {
        if (!value["ESConfigId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWESConfig.ESConfigId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_eSConfigId = string(value["ESConfigId"].GetString());
        m_eSConfigIdHasBeenSet = true;
    }

    if (value.HasMember("ESConfigName") && !value["ESConfigName"].IsNull())
    {
        if (!value["ESConfigName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWESConfig.ESConfigName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_eSConfigName = string(value["ESConfigName"].GetString());
        m_eSConfigNameHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWESConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_hostHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Host";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_host.c_str(), allocator).Move(), allocator);
    }

    if (m_portHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Port";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_port, allocator);
    }

    if (m_usernameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Username";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_username.c_str(), allocator).Move(), allocator);
    }

    if (m_passwordHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Password";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_password.c_str(), allocator).Move(), allocator);
    }

    if (m_modelIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelId.c_str(), allocator).Move(), allocator);
    }

    if (m_eSConfigIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ESConfigId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_eSConfigId.c_str(), allocator).Move(), allocator);
    }

    if (m_eSConfigNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ESConfigName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_eSConfigName.c_str(), allocator).Move(), allocator);
    }

}


string AIGWESConfig::GetHost() const
{
    return m_host;
}

void AIGWESConfig::SetHost(const string& _host)
{
    m_host = _host;
    m_hostHasBeenSet = true;
}

bool AIGWESConfig::HostHasBeenSet() const
{
    return m_hostHasBeenSet;
}

uint64_t AIGWESConfig::GetPort() const
{
    return m_port;
}

void AIGWESConfig::SetPort(const uint64_t& _port)
{
    m_port = _port;
    m_portHasBeenSet = true;
}

bool AIGWESConfig::PortHasBeenSet() const
{
    return m_portHasBeenSet;
}

string AIGWESConfig::GetUsername() const
{
    return m_username;
}

void AIGWESConfig::SetUsername(const string& _username)
{
    m_username = _username;
    m_usernameHasBeenSet = true;
}

bool AIGWESConfig::UsernameHasBeenSet() const
{
    return m_usernameHasBeenSet;
}

string AIGWESConfig::GetPassword() const
{
    return m_password;
}

void AIGWESConfig::SetPassword(const string& _password)
{
    m_password = _password;
    m_passwordHasBeenSet = true;
}

bool AIGWESConfig::PasswordHasBeenSet() const
{
    return m_passwordHasBeenSet;
}

string AIGWESConfig::GetModelId() const
{
    return m_modelId;
}

void AIGWESConfig::SetModelId(const string& _modelId)
{
    m_modelId = _modelId;
    m_modelIdHasBeenSet = true;
}

bool AIGWESConfig::ModelIdHasBeenSet() const
{
    return m_modelIdHasBeenSet;
}

string AIGWESConfig::GetESConfigId() const
{
    return m_eSConfigId;
}

void AIGWESConfig::SetESConfigId(const string& _eSConfigId)
{
    m_eSConfigId = _eSConfigId;
    m_eSConfigIdHasBeenSet = true;
}

bool AIGWESConfig::ESConfigIdHasBeenSet() const
{
    return m_eSConfigIdHasBeenSet;
}

string AIGWESConfig::GetESConfigName() const
{
    return m_eSConfigName;
}

void AIGWESConfig::SetESConfigName(const string& _eSConfigName)
{
    m_eSConfigName = _eSConfigName;
    m_eSConfigNameHasBeenSet = true;
}

bool AIGWESConfig::ESConfigNameHasBeenSet() const
{
    return m_eSConfigNameHasBeenSet;
}

