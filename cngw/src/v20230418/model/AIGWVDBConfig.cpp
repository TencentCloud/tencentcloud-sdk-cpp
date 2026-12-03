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

#include <tencentcloud/cngw/v20230418/model/AIGWVDBConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWVDBConfig::AIGWVDBConfig() :
    m_hostHasBeenSet(false),
    m_apiKeyHasBeenSet(false),
    m_databaseHasBeenSet(false),
    m_accountHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_vDBConfigIdHasBeenSet(false),
    m_vDBConfigNameHasBeenSet(false)
{
}

CoreInternalOutcome AIGWVDBConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Host") && !value["Host"].IsNull())
    {
        if (!value["Host"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWVDBConfig.Host` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_host = string(value["Host"].GetString());
        m_hostHasBeenSet = true;
    }

    if (value.HasMember("ApiKey") && !value["ApiKey"].IsNull())
    {
        if (!value["ApiKey"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWVDBConfig.ApiKey` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_apiKey = string(value["ApiKey"].GetString());
        m_apiKeyHasBeenSet = true;
    }

    if (value.HasMember("Database") && !value["Database"].IsNull())
    {
        if (!value["Database"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWVDBConfig.Database` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_database = string(value["Database"].GetString());
        m_databaseHasBeenSet = true;
    }

    if (value.HasMember("Account") && !value["Account"].IsNull())
    {
        if (!value["Account"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWVDBConfig.Account` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_account = string(value["Account"].GetString());
        m_accountHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWVDBConfig.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("VDBConfigId") && !value["VDBConfigId"].IsNull())
    {
        if (!value["VDBConfigId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWVDBConfig.VDBConfigId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vDBConfigId = string(value["VDBConfigId"].GetString());
        m_vDBConfigIdHasBeenSet = true;
    }

    if (value.HasMember("VDBConfigName") && !value["VDBConfigName"].IsNull())
    {
        if (!value["VDBConfigName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWVDBConfig.VDBConfigName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vDBConfigName = string(value["VDBConfigName"].GetString());
        m_vDBConfigNameHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWVDBConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_hostHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Host";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_host.c_str(), allocator).Move(), allocator);
    }

    if (m_apiKeyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ApiKey";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_apiKey.c_str(), allocator).Move(), allocator);
    }

    if (m_databaseHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Database";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_database.c_str(), allocator).Move(), allocator);
    }

    if (m_accountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Account";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_account.c_str(), allocator).Move(), allocator);
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_vDBConfigIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VDBConfigId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_vDBConfigId.c_str(), allocator).Move(), allocator);
    }

    if (m_vDBConfigNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VDBConfigName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_vDBConfigName.c_str(), allocator).Move(), allocator);
    }

}


string AIGWVDBConfig::GetHost() const
{
    return m_host;
}

void AIGWVDBConfig::SetHost(const string& _host)
{
    m_host = _host;
    m_hostHasBeenSet = true;
}

bool AIGWVDBConfig::HostHasBeenSet() const
{
    return m_hostHasBeenSet;
}

string AIGWVDBConfig::GetApiKey() const
{
    return m_apiKey;
}

void AIGWVDBConfig::SetApiKey(const string& _apiKey)
{
    m_apiKey = _apiKey;
    m_apiKeyHasBeenSet = true;
}

bool AIGWVDBConfig::ApiKeyHasBeenSet() const
{
    return m_apiKeyHasBeenSet;
}

string AIGWVDBConfig::GetDatabase() const
{
    return m_database;
}

void AIGWVDBConfig::SetDatabase(const string& _database)
{
    m_database = _database;
    m_databaseHasBeenSet = true;
}

bool AIGWVDBConfig::DatabaseHasBeenSet() const
{
    return m_databaseHasBeenSet;
}

string AIGWVDBConfig::GetAccount() const
{
    return m_account;
}

void AIGWVDBConfig::SetAccount(const string& _account)
{
    m_account = _account;
    m_accountHasBeenSet = true;
}

bool AIGWVDBConfig::AccountHasBeenSet() const
{
    return m_accountHasBeenSet;
}

string AIGWVDBConfig::GetType() const
{
    return m_type;
}

void AIGWVDBConfig::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool AIGWVDBConfig::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string AIGWVDBConfig::GetVDBConfigId() const
{
    return m_vDBConfigId;
}

void AIGWVDBConfig::SetVDBConfigId(const string& _vDBConfigId)
{
    m_vDBConfigId = _vDBConfigId;
    m_vDBConfigIdHasBeenSet = true;
}

bool AIGWVDBConfig::VDBConfigIdHasBeenSet() const
{
    return m_vDBConfigIdHasBeenSet;
}

string AIGWVDBConfig::GetVDBConfigName() const
{
    return m_vDBConfigName;
}

void AIGWVDBConfig::SetVDBConfigName(const string& _vDBConfigName)
{
    m_vDBConfigName = _vDBConfigName;
    m_vDBConfigNameHasBeenSet = true;
}

bool AIGWVDBConfig::VDBConfigNameHasBeenSet() const
{
    return m_vDBConfigNameHasBeenSet;
}

