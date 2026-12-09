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

#include <tencentcloud/makers/v20261113/model/Database.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

Database::Database() :
    m_databaseIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_displayNameHasBeenSet(false),
    m_planHasBeenSet(false),
    m_regionHasBeenSet(false),
    m_zoneIdHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_failureCodeHasBeenSet(false),
    m_storageOverLimitHasBeenSet(false),
    m_dataApiHostHasBeenSet(false),
    m_dataApiUrlHasBeenSet(false),
    m_publishableKeyHasBeenSet(false),
    m_createdOnHasBeenSet(false),
    m_modifiedOnHasBeenSet(false)
{
}

CoreInternalOutcome Database::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("DatabaseId") && !value["DatabaseId"].IsNull())
    {
        if (!value["DatabaseId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Database.DatabaseId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_databaseId = string(value["DatabaseId"].GetString());
        m_databaseIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Database.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("DisplayName") && !value["DisplayName"].IsNull())
    {
        if (!value["DisplayName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Database.DisplayName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_displayName = string(value["DisplayName"].GetString());
        m_displayNameHasBeenSet = true;
    }

    if (value.HasMember("Plan") && !value["Plan"].IsNull())
    {
        if (!value["Plan"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Database.Plan` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_plan = string(value["Plan"].GetString());
        m_planHasBeenSet = true;
    }

    if (value.HasMember("Region") && !value["Region"].IsNull())
    {
        if (!value["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Database.Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(value["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (value.HasMember("ZoneId") && !value["ZoneId"].IsNull())
    {
        if (!value["ZoneId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Database.ZoneId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_zoneId = string(value["ZoneId"].GetString());
        m_zoneIdHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Database.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("FailureCode") && !value["FailureCode"].IsNull())
    {
        if (!value["FailureCode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Database.FailureCode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureCode = string(value["FailureCode"].GetString());
        m_failureCodeHasBeenSet = true;
    }

    if (value.HasMember("StorageOverLimit") && !value["StorageOverLimit"].IsNull())
    {
        if (!value["StorageOverLimit"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `Database.StorageOverLimit` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_storageOverLimit = value["StorageOverLimit"].GetBool();
        m_storageOverLimitHasBeenSet = true;
    }

    if (value.HasMember("DataApiHost") && !value["DataApiHost"].IsNull())
    {
        if (!value["DataApiHost"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Database.DataApiHost` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dataApiHost = string(value["DataApiHost"].GetString());
        m_dataApiHostHasBeenSet = true;
    }

    if (value.HasMember("DataApiUrl") && !value["DataApiUrl"].IsNull())
    {
        if (!value["DataApiUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Database.DataApiUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dataApiUrl = string(value["DataApiUrl"].GetString());
        m_dataApiUrlHasBeenSet = true;
    }

    if (value.HasMember("PublishableKey") && !value["PublishableKey"].IsNull())
    {
        if (!value["PublishableKey"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Database.PublishableKey` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_publishableKey = string(value["PublishableKey"].GetString());
        m_publishableKeyHasBeenSet = true;
    }

    if (value.HasMember("CreatedOn") && !value["CreatedOn"].IsNull())
    {
        if (!value["CreatedOn"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Database.CreatedOn` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdOn = string(value["CreatedOn"].GetString());
        m_createdOnHasBeenSet = true;
    }

    if (value.HasMember("ModifiedOn") && !value["ModifiedOn"].IsNull())
    {
        if (!value["ModifiedOn"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Database.ModifiedOn` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modifiedOn = string(value["ModifiedOn"].GetString());
        m_modifiedOnHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void Database::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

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

    if (m_planHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Plan";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_plan.c_str(), allocator).Move(), allocator);
    }

    if (m_regionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Region";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_region.c_str(), allocator).Move(), allocator);
    }

    if (m_zoneIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ZoneId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_zoneId.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_failureCodeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailureCode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_failureCode.c_str(), allocator).Move(), allocator);
    }

    if (m_storageOverLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageOverLimit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_storageOverLimit, allocator);
    }

    if (m_dataApiHostHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DataApiHost";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dataApiHost.c_str(), allocator).Move(), allocator);
    }

    if (m_dataApiUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DataApiUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dataApiUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_publishableKeyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublishableKey";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_publishableKey.c_str(), allocator).Move(), allocator);
    }

    if (m_createdOnHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreatedOn";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createdOn.c_str(), allocator).Move(), allocator);
    }

    if (m_modifiedOnHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModifiedOn";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modifiedOn.c_str(), allocator).Move(), allocator);
    }

}


string Database::GetDatabaseId() const
{
    return m_databaseId;
}

void Database::SetDatabaseId(const string& _databaseId)
{
    m_databaseId = _databaseId;
    m_databaseIdHasBeenSet = true;
}

bool Database::DatabaseIdHasBeenSet() const
{
    return m_databaseIdHasBeenSet;
}

string Database::GetName() const
{
    return m_name;
}

void Database::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool Database::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string Database::GetDisplayName() const
{
    return m_displayName;
}

void Database::SetDisplayName(const string& _displayName)
{
    m_displayName = _displayName;
    m_displayNameHasBeenSet = true;
}

bool Database::DisplayNameHasBeenSet() const
{
    return m_displayNameHasBeenSet;
}

string Database::GetPlan() const
{
    return m_plan;
}

void Database::SetPlan(const string& _plan)
{
    m_plan = _plan;
    m_planHasBeenSet = true;
}

bool Database::PlanHasBeenSet() const
{
    return m_planHasBeenSet;
}

string Database::GetRegion() const
{
    return m_region;
}

void Database::SetRegion(const string& _region)
{
    m_region = _region;
    m_regionHasBeenSet = true;
}

bool Database::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

string Database::GetZoneId() const
{
    return m_zoneId;
}

void Database::SetZoneId(const string& _zoneId)
{
    m_zoneId = _zoneId;
    m_zoneIdHasBeenSet = true;
}

bool Database::ZoneIdHasBeenSet() const
{
    return m_zoneIdHasBeenSet;
}

string Database::GetStatus() const
{
    return m_status;
}

void Database::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool Database::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string Database::GetFailureCode() const
{
    return m_failureCode;
}

void Database::SetFailureCode(const string& _failureCode)
{
    m_failureCode = _failureCode;
    m_failureCodeHasBeenSet = true;
}

bool Database::FailureCodeHasBeenSet() const
{
    return m_failureCodeHasBeenSet;
}

bool Database::GetStorageOverLimit() const
{
    return m_storageOverLimit;
}

void Database::SetStorageOverLimit(const bool& _storageOverLimit)
{
    m_storageOverLimit = _storageOverLimit;
    m_storageOverLimitHasBeenSet = true;
}

bool Database::StorageOverLimitHasBeenSet() const
{
    return m_storageOverLimitHasBeenSet;
}

string Database::GetDataApiHost() const
{
    return m_dataApiHost;
}

void Database::SetDataApiHost(const string& _dataApiHost)
{
    m_dataApiHost = _dataApiHost;
    m_dataApiHostHasBeenSet = true;
}

bool Database::DataApiHostHasBeenSet() const
{
    return m_dataApiHostHasBeenSet;
}

string Database::GetDataApiUrl() const
{
    return m_dataApiUrl;
}

void Database::SetDataApiUrl(const string& _dataApiUrl)
{
    m_dataApiUrl = _dataApiUrl;
    m_dataApiUrlHasBeenSet = true;
}

bool Database::DataApiUrlHasBeenSet() const
{
    return m_dataApiUrlHasBeenSet;
}

string Database::GetPublishableKey() const
{
    return m_publishableKey;
}

void Database::SetPublishableKey(const string& _publishableKey)
{
    m_publishableKey = _publishableKey;
    m_publishableKeyHasBeenSet = true;
}

bool Database::PublishableKeyHasBeenSet() const
{
    return m_publishableKeyHasBeenSet;
}

string Database::GetCreatedOn() const
{
    return m_createdOn;
}

void Database::SetCreatedOn(const string& _createdOn)
{
    m_createdOn = _createdOn;
    m_createdOnHasBeenSet = true;
}

bool Database::CreatedOnHasBeenSet() const
{
    return m_createdOnHasBeenSet;
}

string Database::GetModifiedOn() const
{
    return m_modifiedOn;
}

void Database::SetModifiedOn(const string& _modifiedOn)
{
    m_modifiedOn = _modifiedOn;
    m_modifiedOnHasBeenSet = true;
}

bool Database::ModifiedOnHasBeenSet() const
{
    return m_modifiedOnHasBeenSet;
}

