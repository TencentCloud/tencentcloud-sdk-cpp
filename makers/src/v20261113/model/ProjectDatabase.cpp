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

#include <tencentcloud/makers/v20261113/model/ProjectDatabase.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

ProjectDatabase::ProjectDatabase() :
    m_bindingIdHasBeenSet(false),
    m_databaseIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_displayNameHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_storageOverLimitHasBeenSet(false),
    m_aliasHasBeenSet(false),
    m_dataApiUrlHasBeenSet(false)
{
}

CoreInternalOutcome ProjectDatabase::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("BindingId") && !value["BindingId"].IsNull())
    {
        if (!value["BindingId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ProjectDatabase.BindingId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_bindingId = string(value["BindingId"].GetString());
        m_bindingIdHasBeenSet = true;
    }

    if (value.HasMember("DatabaseId") && !value["DatabaseId"].IsNull())
    {
        if (!value["DatabaseId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ProjectDatabase.DatabaseId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_databaseId = string(value["DatabaseId"].GetString());
        m_databaseIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ProjectDatabase.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("DisplayName") && !value["DisplayName"].IsNull())
    {
        if (!value["DisplayName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ProjectDatabase.DisplayName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_displayName = string(value["DisplayName"].GetString());
        m_displayNameHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ProjectDatabase.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("StorageOverLimit") && !value["StorageOverLimit"].IsNull())
    {
        if (!value["StorageOverLimit"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ProjectDatabase.StorageOverLimit` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_storageOverLimit = value["StorageOverLimit"].GetBool();
        m_storageOverLimitHasBeenSet = true;
    }

    if (value.HasMember("Alias") && !value["Alias"].IsNull())
    {
        if (!value["Alias"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ProjectDatabase.Alias` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_alias = string(value["Alias"].GetString());
        m_aliasHasBeenSet = true;
    }

    if (value.HasMember("DataApiUrl") && !value["DataApiUrl"].IsNull())
    {
        if (!value["DataApiUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ProjectDatabase.DataApiUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dataApiUrl = string(value["DataApiUrl"].GetString());
        m_dataApiUrlHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ProjectDatabase::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_bindingIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BindingId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_bindingId.c_str(), allocator).Move(), allocator);
    }

    if (m_databaseIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatabaseId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_databaseId.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_displayNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DisplayName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_displayName.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_storageOverLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageOverLimit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_storageOverLimit, allocator);
    }

    if (m_aliasHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Alias";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_alias.c_str(), allocator).Move(), allocator);
    }

    if (m_dataApiUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DataApiUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dataApiUrl.c_str(), allocator).Move(), allocator);
    }

}


string ProjectDatabase::GetBindingId() const
{
    return m_bindingId;
}

void ProjectDatabase::SetBindingId(const string& _bindingId)
{
    m_bindingId = _bindingId;
    m_bindingIdHasBeenSet = true;
}

bool ProjectDatabase::BindingIdHasBeenSet() const
{
    return m_bindingIdHasBeenSet;
}

string ProjectDatabase::GetDatabaseId() const
{
    return m_databaseId;
}

void ProjectDatabase::SetDatabaseId(const string& _databaseId)
{
    m_databaseId = _databaseId;
    m_databaseIdHasBeenSet = true;
}

bool ProjectDatabase::DatabaseIdHasBeenSet() const
{
    return m_databaseIdHasBeenSet;
}

string ProjectDatabase::GetName() const
{
    return m_name;
}

void ProjectDatabase::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool ProjectDatabase::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string ProjectDatabase::GetDisplayName() const
{
    return m_displayName;
}

void ProjectDatabase::SetDisplayName(const string& _displayName)
{
    m_displayName = _displayName;
    m_displayNameHasBeenSet = true;
}

bool ProjectDatabase::DisplayNameHasBeenSet() const
{
    return m_displayNameHasBeenSet;
}

string ProjectDatabase::GetStatus() const
{
    return m_status;
}

void ProjectDatabase::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool ProjectDatabase::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

bool ProjectDatabase::GetStorageOverLimit() const
{
    return m_storageOverLimit;
}

void ProjectDatabase::SetStorageOverLimit(const bool& _storageOverLimit)
{
    m_storageOverLimit = _storageOverLimit;
    m_storageOverLimitHasBeenSet = true;
}

bool ProjectDatabase::StorageOverLimitHasBeenSet() const
{
    return m_storageOverLimitHasBeenSet;
}

string ProjectDatabase::GetAlias() const
{
    return m_alias;
}

void ProjectDatabase::SetAlias(const string& _alias)
{
    m_alias = _alias;
    m_aliasHasBeenSet = true;
}

bool ProjectDatabase::AliasHasBeenSet() const
{
    return m_aliasHasBeenSet;
}

string ProjectDatabase::GetDataApiUrl() const
{
    return m_dataApiUrl;
}

void ProjectDatabase::SetDataApiUrl(const string& _dataApiUrl)
{
    m_dataApiUrl = _dataApiUrl;
    m_dataApiUrlHasBeenSet = true;
}

bool ProjectDatabase::DataApiUrlHasBeenSet() const
{
    return m_dataApiUrlHasBeenSet;
}

