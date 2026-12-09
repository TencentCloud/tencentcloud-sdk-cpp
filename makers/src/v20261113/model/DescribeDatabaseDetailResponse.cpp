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

#include <tencentcloud/makers/v20261113/model/DescribeDatabaseDetailResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

DescribeDatabaseDetailResponse::DescribeDatabaseDetailResponse() :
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
    m_modifiedOnHasBeenSet(false),
    m_storageUsedBytesHasBeenSet(false)
{
}

CoreInternalOutcome DescribeDatabaseDetailResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("DatabaseId") && !rsp["DatabaseId"].IsNull())
    {
        if (!rsp["DatabaseId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DatabaseId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_databaseId = string(rsp["DatabaseId"].GetString());
        m_databaseIdHasBeenSet = true;
    }

    if (rsp.HasMember("Name") && !rsp["Name"].IsNull())
    {
        if (!rsp["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(rsp["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (rsp.HasMember("DisplayName") && !rsp["DisplayName"].IsNull())
    {
        if (!rsp["DisplayName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DisplayName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_displayName = string(rsp["DisplayName"].GetString());
        m_displayNameHasBeenSet = true;
    }

    if (rsp.HasMember("Plan") && !rsp["Plan"].IsNull())
    {
        if (!rsp["Plan"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Plan` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_plan = string(rsp["Plan"].GetString());
        m_planHasBeenSet = true;
    }

    if (rsp.HasMember("Region") && !rsp["Region"].IsNull())
    {
        if (!rsp["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(rsp["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (rsp.HasMember("ZoneId") && !rsp["ZoneId"].IsNull())
    {
        if (!rsp["ZoneId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ZoneId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_zoneId = string(rsp["ZoneId"].GetString());
        m_zoneIdHasBeenSet = true;
    }

    if (rsp.HasMember("Status") && !rsp["Status"].IsNull())
    {
        if (!rsp["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(rsp["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (rsp.HasMember("FailureCode") && !rsp["FailureCode"].IsNull())
    {
        if (!rsp["FailureCode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `FailureCode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureCode = string(rsp["FailureCode"].GetString());
        m_failureCodeHasBeenSet = true;
    }

    if (rsp.HasMember("StorageOverLimit") && !rsp["StorageOverLimit"].IsNull())
    {
        if (!rsp["StorageOverLimit"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `StorageOverLimit` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_storageOverLimit = rsp["StorageOverLimit"].GetBool();
        m_storageOverLimitHasBeenSet = true;
    }

    if (rsp.HasMember("DataApiHost") && !rsp["DataApiHost"].IsNull())
    {
        if (!rsp["DataApiHost"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DataApiHost` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dataApiHost = string(rsp["DataApiHost"].GetString());
        m_dataApiHostHasBeenSet = true;
    }

    if (rsp.HasMember("DataApiUrl") && !rsp["DataApiUrl"].IsNull())
    {
        if (!rsp["DataApiUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DataApiUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dataApiUrl = string(rsp["DataApiUrl"].GetString());
        m_dataApiUrlHasBeenSet = true;
    }

    if (rsp.HasMember("PublishableKey") && !rsp["PublishableKey"].IsNull())
    {
        if (!rsp["PublishableKey"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PublishableKey` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_publishableKey = string(rsp["PublishableKey"].GetString());
        m_publishableKeyHasBeenSet = true;
    }

    if (rsp.HasMember("CreatedOn") && !rsp["CreatedOn"].IsNull())
    {
        if (!rsp["CreatedOn"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreatedOn` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdOn = string(rsp["CreatedOn"].GetString());
        m_createdOnHasBeenSet = true;
    }

    if (rsp.HasMember("ModifiedOn") && !rsp["ModifiedOn"].IsNull())
    {
        if (!rsp["ModifiedOn"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModifiedOn` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modifiedOn = string(rsp["ModifiedOn"].GetString());
        m_modifiedOnHasBeenSet = true;
    }

    if (rsp.HasMember("StorageUsedBytes") && !rsp["StorageUsedBytes"].IsNull())
    {
        if (!rsp["StorageUsedBytes"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `StorageUsedBytes` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_storageUsedBytes = rsp["StorageUsedBytes"].GetInt64();
        m_storageUsedBytesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeDatabaseDetailResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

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

    if (m_storageUsedBytesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageUsedBytes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_storageUsedBytes, allocator);
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


string DescribeDatabaseDetailResponse::GetDatabaseId() const
{
    return m_databaseId;
}

bool DescribeDatabaseDetailResponse::DatabaseIdHasBeenSet() const
{
    return m_databaseIdHasBeenSet;
}

string DescribeDatabaseDetailResponse::GetName() const
{
    return m_name;
}

bool DescribeDatabaseDetailResponse::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string DescribeDatabaseDetailResponse::GetDisplayName() const
{
    return m_displayName;
}

bool DescribeDatabaseDetailResponse::DisplayNameHasBeenSet() const
{
    return m_displayNameHasBeenSet;
}

string DescribeDatabaseDetailResponse::GetPlan() const
{
    return m_plan;
}

bool DescribeDatabaseDetailResponse::PlanHasBeenSet() const
{
    return m_planHasBeenSet;
}

string DescribeDatabaseDetailResponse::GetRegion() const
{
    return m_region;
}

bool DescribeDatabaseDetailResponse::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

string DescribeDatabaseDetailResponse::GetZoneId() const
{
    return m_zoneId;
}

bool DescribeDatabaseDetailResponse::ZoneIdHasBeenSet() const
{
    return m_zoneIdHasBeenSet;
}

string DescribeDatabaseDetailResponse::GetStatus() const
{
    return m_status;
}

bool DescribeDatabaseDetailResponse::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string DescribeDatabaseDetailResponse::GetFailureCode() const
{
    return m_failureCode;
}

bool DescribeDatabaseDetailResponse::FailureCodeHasBeenSet() const
{
    return m_failureCodeHasBeenSet;
}

bool DescribeDatabaseDetailResponse::GetStorageOverLimit() const
{
    return m_storageOverLimit;
}

bool DescribeDatabaseDetailResponse::StorageOverLimitHasBeenSet() const
{
    return m_storageOverLimitHasBeenSet;
}

string DescribeDatabaseDetailResponse::GetDataApiHost() const
{
    return m_dataApiHost;
}

bool DescribeDatabaseDetailResponse::DataApiHostHasBeenSet() const
{
    return m_dataApiHostHasBeenSet;
}

string DescribeDatabaseDetailResponse::GetDataApiUrl() const
{
    return m_dataApiUrl;
}

bool DescribeDatabaseDetailResponse::DataApiUrlHasBeenSet() const
{
    return m_dataApiUrlHasBeenSet;
}

string DescribeDatabaseDetailResponse::GetPublishableKey() const
{
    return m_publishableKey;
}

bool DescribeDatabaseDetailResponse::PublishableKeyHasBeenSet() const
{
    return m_publishableKeyHasBeenSet;
}

string DescribeDatabaseDetailResponse::GetCreatedOn() const
{
    return m_createdOn;
}

bool DescribeDatabaseDetailResponse::CreatedOnHasBeenSet() const
{
    return m_createdOnHasBeenSet;
}

string DescribeDatabaseDetailResponse::GetModifiedOn() const
{
    return m_modifiedOn;
}

bool DescribeDatabaseDetailResponse::ModifiedOnHasBeenSet() const
{
    return m_modifiedOnHasBeenSet;
}

int64_t DescribeDatabaseDetailResponse::GetStorageUsedBytes() const
{
    return m_storageUsedBytes;
}

bool DescribeDatabaseDetailResponse::StorageUsedBytesHasBeenSet() const
{
    return m_storageUsedBytesHasBeenSet;
}


