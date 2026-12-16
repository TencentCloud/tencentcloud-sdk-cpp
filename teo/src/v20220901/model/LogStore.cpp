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

#include <tencentcloud/teo/v20220901/model/LogStore.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Teo::V20220901::Model;
using namespace std;

LogStore::LogStore() :
    m_zoneIdHasBeenSet(false),
    m_logStoreIdHasBeenSet(false),
    m_logTypeHasBeenSet(false),
    m_areaHasBeenSet(false),
    m_usedStorageSizeHasBeenSet(false),
    m_retentionDaysHasBeenSet(false),
    m_dataSourcesHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_updateTimeHasBeenSet(false)
{
}

CoreInternalOutcome LogStore::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ZoneId") && !value["ZoneId"].IsNull())
    {
        if (!value["ZoneId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogStore.ZoneId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_zoneId = string(value["ZoneId"].GetString());
        m_zoneIdHasBeenSet = true;
    }

    if (value.HasMember("LogStoreId") && !value["LogStoreId"].IsNull())
    {
        if (!value["LogStoreId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogStore.LogStoreId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logStoreId = string(value["LogStoreId"].GetString());
        m_logStoreIdHasBeenSet = true;
    }

    if (value.HasMember("LogType") && !value["LogType"].IsNull())
    {
        if (!value["LogType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogStore.LogType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logType = string(value["LogType"].GetString());
        m_logTypeHasBeenSet = true;
    }

    if (value.HasMember("Area") && !value["Area"].IsNull())
    {
        if (!value["Area"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogStore.Area` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_area = string(value["Area"].GetString());
        m_areaHasBeenSet = true;
    }

    if (value.HasMember("UsedStorageSize") && !value["UsedStorageSize"].IsNull())
    {
        if (!value["UsedStorageSize"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogStore.UsedStorageSize` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_usedStorageSize = value["UsedStorageSize"].GetInt64();
        m_usedStorageSizeHasBeenSet = true;
    }

    if (value.HasMember("RetentionDays") && !value["RetentionDays"].IsNull())
    {
        if (!value["RetentionDays"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogStore.RetentionDays` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_retentionDays = value["RetentionDays"].GetInt64();
        m_retentionDaysHasBeenSet = true;
    }

    if (value.HasMember("DataSources") && !value["DataSources"].IsNull())
    {
        if (!value["DataSources"].IsArray())
            return CoreInternalOutcome(Core::Error("response `LogStore.DataSources` is not array type"));

        const rapidjson::Value &tmpValue = value["DataSources"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            LogStoreDataSource item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_dataSources.push_back(item);
        }
        m_dataSourcesHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogStore.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogStore.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LogStore::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_zoneIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ZoneId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_zoneId.c_str(), allocator).Move(), allocator);
    }

    if (m_logStoreIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogStoreId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logStoreId.c_str(), allocator).Move(), allocator);
    }

    if (m_logTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logType.c_str(), allocator).Move(), allocator);
    }

    if (m_areaHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Area";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_area.c_str(), allocator).Move(), allocator);
    }

    if (m_usedStorageSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UsedStorageSize";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_usedStorageSize, allocator);
    }

    if (m_retentionDaysHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RetentionDays";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_retentionDays, allocator);
    }

    if (m_dataSourcesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DataSources";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_dataSources.begin(); itr != m_dataSources.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

}


string LogStore::GetZoneId() const
{
    return m_zoneId;
}

void LogStore::SetZoneId(const string& _zoneId)
{
    m_zoneId = _zoneId;
    m_zoneIdHasBeenSet = true;
}

bool LogStore::ZoneIdHasBeenSet() const
{
    return m_zoneIdHasBeenSet;
}

string LogStore::GetLogStoreId() const
{
    return m_logStoreId;
}

void LogStore::SetLogStoreId(const string& _logStoreId)
{
    m_logStoreId = _logStoreId;
    m_logStoreIdHasBeenSet = true;
}

bool LogStore::LogStoreIdHasBeenSet() const
{
    return m_logStoreIdHasBeenSet;
}

string LogStore::GetLogType() const
{
    return m_logType;
}

void LogStore::SetLogType(const string& _logType)
{
    m_logType = _logType;
    m_logTypeHasBeenSet = true;
}

bool LogStore::LogTypeHasBeenSet() const
{
    return m_logTypeHasBeenSet;
}

string LogStore::GetArea() const
{
    return m_area;
}

void LogStore::SetArea(const string& _area)
{
    m_area = _area;
    m_areaHasBeenSet = true;
}

bool LogStore::AreaHasBeenSet() const
{
    return m_areaHasBeenSet;
}

int64_t LogStore::GetUsedStorageSize() const
{
    return m_usedStorageSize;
}

void LogStore::SetUsedStorageSize(const int64_t& _usedStorageSize)
{
    m_usedStorageSize = _usedStorageSize;
    m_usedStorageSizeHasBeenSet = true;
}

bool LogStore::UsedStorageSizeHasBeenSet() const
{
    return m_usedStorageSizeHasBeenSet;
}

int64_t LogStore::GetRetentionDays() const
{
    return m_retentionDays;
}

void LogStore::SetRetentionDays(const int64_t& _retentionDays)
{
    m_retentionDays = _retentionDays;
    m_retentionDaysHasBeenSet = true;
}

bool LogStore::RetentionDaysHasBeenSet() const
{
    return m_retentionDaysHasBeenSet;
}

vector<LogStoreDataSource> LogStore::GetDataSources() const
{
    return m_dataSources;
}

void LogStore::SetDataSources(const vector<LogStoreDataSource>& _dataSources)
{
    m_dataSources = _dataSources;
    m_dataSourcesHasBeenSet = true;
}

bool LogStore::DataSourcesHasBeenSet() const
{
    return m_dataSourcesHasBeenSet;
}

string LogStore::GetCreateTime() const
{
    return m_createTime;
}

void LogStore::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool LogStore::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string LogStore::GetUpdateTime() const
{
    return m_updateTime;
}

void LogStore::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool LogStore::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

