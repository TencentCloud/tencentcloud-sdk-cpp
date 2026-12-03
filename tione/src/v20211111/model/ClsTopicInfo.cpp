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

#include <tencentcloud/tione/v20211111/model/ClsTopicInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ClsTopicInfo::ClsTopicInfo() :
    m_logsetIdHasBeenSet(false),
    m_topicIdHasBeenSet(false),
    m_topicNameHasBeenSet(false),
    m_partitionCountHasBeenSet(false),
    m_indexHasBeenSet(false),
    m_assumerUinHasBeenSet(false),
    m_assumerNameHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_tagsHasBeenSet(false),
    m_roleNameHasBeenSet(false),
    m_autoSplitHasBeenSet(false),
    m_maxSplitPartitionsHasBeenSet(false),
    m_storageTypeHasBeenSet(false),
    m_periodHasBeenSet(false),
    m_subAssumerNameHasBeenSet(false),
    m_describesHasBeenSet(false),
    m_hotPeriodHasBeenSet(false),
    m_keyIdHasBeenSet(false),
    m_bizTypeHasBeenSet(false),
    m_isWebTrackingHasBeenSet(false),
    m_extendsHasBeenSet(false),
    m_topicAsyncTaskIDHasBeenSet(false),
    m_migrationStatusHasBeenSet(false),
    m_effectiveDateHasBeenSet(false),
    m_isSourceFromHasBeenSet(false),
    m_billingModeHasBeenSet(false),
    m_newBillingModeHasBeenSet(false)
{
}

CoreInternalOutcome ClsTopicInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("LogsetId") && !value["LogsetId"].IsNull())
    {
        if (!value["LogsetId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.LogsetId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logsetId = string(value["LogsetId"].GetString());
        m_logsetIdHasBeenSet = true;
    }

    if (value.HasMember("TopicId") && !value["TopicId"].IsNull())
    {
        if (!value["TopicId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.TopicId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_topicId = string(value["TopicId"].GetString());
        m_topicIdHasBeenSet = true;
    }

    if (value.HasMember("TopicName") && !value["TopicName"].IsNull())
    {
        if (!value["TopicName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.TopicName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_topicName = string(value["TopicName"].GetString());
        m_topicNameHasBeenSet = true;
    }

    if (value.HasMember("PartitionCount") && !value["PartitionCount"].IsNull())
    {
        if (!value["PartitionCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.PartitionCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_partitionCount = value["PartitionCount"].GetInt64();
        m_partitionCountHasBeenSet = true;
    }

    if (value.HasMember("Index") && !value["Index"].IsNull())
    {
        if (!value["Index"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.Index` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_index = value["Index"].GetBool();
        m_indexHasBeenSet = true;
    }

    if (value.HasMember("AssumerUin") && !value["AssumerUin"].IsNull())
    {
        if (!value["AssumerUin"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.AssumerUin` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_assumerUin = value["AssumerUin"].GetUint64();
        m_assumerUinHasBeenSet = true;
    }

    if (value.HasMember("AssumerName") && !value["AssumerName"].IsNull())
    {
        if (!value["AssumerName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.AssumerName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_assumerName = string(value["AssumerName"].GetString());
        m_assumerNameHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.Status` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_status = value["Status"].GetBool();
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("Tags") && !value["Tags"].IsNull())
    {
        if (!value["Tags"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.Tags` is not array type"));

        const rapidjson::Value &tmpValue = value["Tags"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ClsTag item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_tags.push_back(item);
        }
        m_tagsHasBeenSet = true;
    }

    if (value.HasMember("RoleName") && !value["RoleName"].IsNull())
    {
        if (!value["RoleName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.RoleName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_roleName = string(value["RoleName"].GetString());
        m_roleNameHasBeenSet = true;
    }

    if (value.HasMember("AutoSplit") && !value["AutoSplit"].IsNull())
    {
        if (!value["AutoSplit"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.AutoSplit` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_autoSplit = value["AutoSplit"].GetBool();
        m_autoSplitHasBeenSet = true;
    }

    if (value.HasMember("MaxSplitPartitions") && !value["MaxSplitPartitions"].IsNull())
    {
        if (!value["MaxSplitPartitions"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.MaxSplitPartitions` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_maxSplitPartitions = value["MaxSplitPartitions"].GetInt64();
        m_maxSplitPartitionsHasBeenSet = true;
    }

    if (value.HasMember("StorageType") && !value["StorageType"].IsNull())
    {
        if (!value["StorageType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.StorageType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_storageType = string(value["StorageType"].GetString());
        m_storageTypeHasBeenSet = true;
    }

    if (value.HasMember("Period") && !value["Period"].IsNull())
    {
        if (!value["Period"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.Period` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_period = value["Period"].GetInt64();
        m_periodHasBeenSet = true;
    }

    if (value.HasMember("SubAssumerName") && !value["SubAssumerName"].IsNull())
    {
        if (!value["SubAssumerName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.SubAssumerName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subAssumerName = string(value["SubAssumerName"].GetString());
        m_subAssumerNameHasBeenSet = true;
    }

    if (value.HasMember("Describes") && !value["Describes"].IsNull())
    {
        if (!value["Describes"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.Describes` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_describes = string(value["Describes"].GetString());
        m_describesHasBeenSet = true;
    }

    if (value.HasMember("HotPeriod") && !value["HotPeriod"].IsNull())
    {
        if (!value["HotPeriod"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.HotPeriod` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_hotPeriod = value["HotPeriod"].GetUint64();
        m_hotPeriodHasBeenSet = true;
    }

    if (value.HasMember("KeyId") && !value["KeyId"].IsNull())
    {
        if (!value["KeyId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.KeyId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_keyId = string(value["KeyId"].GetString());
        m_keyIdHasBeenSet = true;
    }

    if (value.HasMember("BizType") && !value["BizType"].IsNull())
    {
        if (!value["BizType"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.BizType` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_bizType = value["BizType"].GetUint64();
        m_bizTypeHasBeenSet = true;
    }

    if (value.HasMember("IsWebTracking") && !value["IsWebTracking"].IsNull())
    {
        if (!value["IsWebTracking"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.IsWebTracking` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isWebTracking = value["IsWebTracking"].GetBool();
        m_isWebTrackingHasBeenSet = true;
    }

    if (value.HasMember("Extends") && !value["Extends"].IsNull())
    {
        if (!value["Extends"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.Extends` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_extends.Deserialize(value["Extends"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_extendsHasBeenSet = true;
    }

    if (value.HasMember("TopicAsyncTaskID") && !value["TopicAsyncTaskID"].IsNull())
    {
        if (!value["TopicAsyncTaskID"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.TopicAsyncTaskID` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_topicAsyncTaskID = string(value["TopicAsyncTaskID"].GetString());
        m_topicAsyncTaskIDHasBeenSet = true;
    }

    if (value.HasMember("MigrationStatus") && !value["MigrationStatus"].IsNull())
    {
        if (!value["MigrationStatus"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.MigrationStatus` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_migrationStatus = value["MigrationStatus"].GetUint64();
        m_migrationStatusHasBeenSet = true;
    }

    if (value.HasMember("EffectiveDate") && !value["EffectiveDate"].IsNull())
    {
        if (!value["EffectiveDate"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.EffectiveDate` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_effectiveDate = string(value["EffectiveDate"].GetString());
        m_effectiveDateHasBeenSet = true;
    }

    if (value.HasMember("IsSourceFrom") && !value["IsSourceFrom"].IsNull())
    {
        if (!value["IsSourceFrom"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.IsSourceFrom` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isSourceFrom = value["IsSourceFrom"].GetBool();
        m_isSourceFromHasBeenSet = true;
    }

    if (value.HasMember("BillingMode") && !value["BillingMode"].IsNull())
    {
        if (!value["BillingMode"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.BillingMode` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_billingMode = value["BillingMode"].GetUint64();
        m_billingModeHasBeenSet = true;
    }

    if (value.HasMember("NewBillingMode") && !value["NewBillingMode"].IsNull())
    {
        if (!value["NewBillingMode"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ClsTopicInfo.NewBillingMode` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_newBillingMode = value["NewBillingMode"].GetUint64();
        m_newBillingModeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ClsTopicInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_logsetIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogsetId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logsetId.c_str(), allocator).Move(), allocator);
    }

    if (m_topicIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TopicId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_topicId.c_str(), allocator).Move(), allocator);
    }

    if (m_topicNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TopicName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_topicName.c_str(), allocator).Move(), allocator);
    }

    if (m_partitionCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PartitionCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_partitionCount, allocator);
    }

    if (m_indexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Index";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_index, allocator);
    }

    if (m_assumerUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AssumerUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_assumerUin, allocator);
    }

    if (m_assumerNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AssumerName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_assumerName.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_status, allocator);
    }

    if (m_tagsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tags";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tags.begin(); itr != m_tags.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_roleNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RoleName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_roleName.c_str(), allocator).Move(), allocator);
    }

    if (m_autoSplitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AutoSplit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_autoSplit, allocator);
    }

    if (m_maxSplitPartitionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxSplitPartitions";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxSplitPartitions, allocator);
    }

    if (m_storageTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_storageType.c_str(), allocator).Move(), allocator);
    }

    if (m_periodHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Period";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_period, allocator);
    }

    if (m_subAssumerNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubAssumerName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subAssumerName.c_str(), allocator).Move(), allocator);
    }

    if (m_describesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Describes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_describes.c_str(), allocator).Move(), allocator);
    }

    if (m_hotPeriodHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HotPeriod";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_hotPeriod, allocator);
    }

    if (m_keyIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KeyId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_keyId.c_str(), allocator).Move(), allocator);
    }

    if (m_bizTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BizType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_bizType, allocator);
    }

    if (m_isWebTrackingHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsWebTracking";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isWebTracking, allocator);
    }

    if (m_extendsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Extends";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_extends.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_topicAsyncTaskIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TopicAsyncTaskID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_topicAsyncTaskID.c_str(), allocator).Move(), allocator);
    }

    if (m_migrationStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MigrationStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_migrationStatus, allocator);
    }

    if (m_effectiveDateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EffectiveDate";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_effectiveDate.c_str(), allocator).Move(), allocator);
    }

    if (m_isSourceFromHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsSourceFrom";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isSourceFrom, allocator);
    }

    if (m_billingModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BillingMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_billingMode, allocator);
    }

    if (m_newBillingModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NewBillingMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_newBillingMode, allocator);
    }

}


string ClsTopicInfo::GetLogsetId() const
{
    return m_logsetId;
}

void ClsTopicInfo::SetLogsetId(const string& _logsetId)
{
    m_logsetId = _logsetId;
    m_logsetIdHasBeenSet = true;
}

bool ClsTopicInfo::LogsetIdHasBeenSet() const
{
    return m_logsetIdHasBeenSet;
}

string ClsTopicInfo::GetTopicId() const
{
    return m_topicId;
}

void ClsTopicInfo::SetTopicId(const string& _topicId)
{
    m_topicId = _topicId;
    m_topicIdHasBeenSet = true;
}

bool ClsTopicInfo::TopicIdHasBeenSet() const
{
    return m_topicIdHasBeenSet;
}

string ClsTopicInfo::GetTopicName() const
{
    return m_topicName;
}

void ClsTopicInfo::SetTopicName(const string& _topicName)
{
    m_topicName = _topicName;
    m_topicNameHasBeenSet = true;
}

bool ClsTopicInfo::TopicNameHasBeenSet() const
{
    return m_topicNameHasBeenSet;
}

int64_t ClsTopicInfo::GetPartitionCount() const
{
    return m_partitionCount;
}

void ClsTopicInfo::SetPartitionCount(const int64_t& _partitionCount)
{
    m_partitionCount = _partitionCount;
    m_partitionCountHasBeenSet = true;
}

bool ClsTopicInfo::PartitionCountHasBeenSet() const
{
    return m_partitionCountHasBeenSet;
}

bool ClsTopicInfo::GetIndex() const
{
    return m_index;
}

void ClsTopicInfo::SetIndex(const bool& _index)
{
    m_index = _index;
    m_indexHasBeenSet = true;
}

bool ClsTopicInfo::IndexHasBeenSet() const
{
    return m_indexHasBeenSet;
}

uint64_t ClsTopicInfo::GetAssumerUin() const
{
    return m_assumerUin;
}

void ClsTopicInfo::SetAssumerUin(const uint64_t& _assumerUin)
{
    m_assumerUin = _assumerUin;
    m_assumerUinHasBeenSet = true;
}

bool ClsTopicInfo::AssumerUinHasBeenSet() const
{
    return m_assumerUinHasBeenSet;
}

string ClsTopicInfo::GetAssumerName() const
{
    return m_assumerName;
}

void ClsTopicInfo::SetAssumerName(const string& _assumerName)
{
    m_assumerName = _assumerName;
    m_assumerNameHasBeenSet = true;
}

bool ClsTopicInfo::AssumerNameHasBeenSet() const
{
    return m_assumerNameHasBeenSet;
}

string ClsTopicInfo::GetCreateTime() const
{
    return m_createTime;
}

void ClsTopicInfo::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool ClsTopicInfo::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

bool ClsTopicInfo::GetStatus() const
{
    return m_status;
}

void ClsTopicInfo::SetStatus(const bool& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool ClsTopicInfo::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

vector<ClsTag> ClsTopicInfo::GetTags() const
{
    return m_tags;
}

void ClsTopicInfo::SetTags(const vector<ClsTag>& _tags)
{
    m_tags = _tags;
    m_tagsHasBeenSet = true;
}

bool ClsTopicInfo::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}

string ClsTopicInfo::GetRoleName() const
{
    return m_roleName;
}

void ClsTopicInfo::SetRoleName(const string& _roleName)
{
    m_roleName = _roleName;
    m_roleNameHasBeenSet = true;
}

bool ClsTopicInfo::RoleNameHasBeenSet() const
{
    return m_roleNameHasBeenSet;
}

bool ClsTopicInfo::GetAutoSplit() const
{
    return m_autoSplit;
}

void ClsTopicInfo::SetAutoSplit(const bool& _autoSplit)
{
    m_autoSplit = _autoSplit;
    m_autoSplitHasBeenSet = true;
}

bool ClsTopicInfo::AutoSplitHasBeenSet() const
{
    return m_autoSplitHasBeenSet;
}

int64_t ClsTopicInfo::GetMaxSplitPartitions() const
{
    return m_maxSplitPartitions;
}

void ClsTopicInfo::SetMaxSplitPartitions(const int64_t& _maxSplitPartitions)
{
    m_maxSplitPartitions = _maxSplitPartitions;
    m_maxSplitPartitionsHasBeenSet = true;
}

bool ClsTopicInfo::MaxSplitPartitionsHasBeenSet() const
{
    return m_maxSplitPartitionsHasBeenSet;
}

string ClsTopicInfo::GetStorageType() const
{
    return m_storageType;
}

void ClsTopicInfo::SetStorageType(const string& _storageType)
{
    m_storageType = _storageType;
    m_storageTypeHasBeenSet = true;
}

bool ClsTopicInfo::StorageTypeHasBeenSet() const
{
    return m_storageTypeHasBeenSet;
}

int64_t ClsTopicInfo::GetPeriod() const
{
    return m_period;
}

void ClsTopicInfo::SetPeriod(const int64_t& _period)
{
    m_period = _period;
    m_periodHasBeenSet = true;
}

bool ClsTopicInfo::PeriodHasBeenSet() const
{
    return m_periodHasBeenSet;
}

string ClsTopicInfo::GetSubAssumerName() const
{
    return m_subAssumerName;
}

void ClsTopicInfo::SetSubAssumerName(const string& _subAssumerName)
{
    m_subAssumerName = _subAssumerName;
    m_subAssumerNameHasBeenSet = true;
}

bool ClsTopicInfo::SubAssumerNameHasBeenSet() const
{
    return m_subAssumerNameHasBeenSet;
}

string ClsTopicInfo::GetDescribes() const
{
    return m_describes;
}

void ClsTopicInfo::SetDescribes(const string& _describes)
{
    m_describes = _describes;
    m_describesHasBeenSet = true;
}

bool ClsTopicInfo::DescribesHasBeenSet() const
{
    return m_describesHasBeenSet;
}

uint64_t ClsTopicInfo::GetHotPeriod() const
{
    return m_hotPeriod;
}

void ClsTopicInfo::SetHotPeriod(const uint64_t& _hotPeriod)
{
    m_hotPeriod = _hotPeriod;
    m_hotPeriodHasBeenSet = true;
}

bool ClsTopicInfo::HotPeriodHasBeenSet() const
{
    return m_hotPeriodHasBeenSet;
}

string ClsTopicInfo::GetKeyId() const
{
    return m_keyId;
}

void ClsTopicInfo::SetKeyId(const string& _keyId)
{
    m_keyId = _keyId;
    m_keyIdHasBeenSet = true;
}

bool ClsTopicInfo::KeyIdHasBeenSet() const
{
    return m_keyIdHasBeenSet;
}

uint64_t ClsTopicInfo::GetBizType() const
{
    return m_bizType;
}

void ClsTopicInfo::SetBizType(const uint64_t& _bizType)
{
    m_bizType = _bizType;
    m_bizTypeHasBeenSet = true;
}

bool ClsTopicInfo::BizTypeHasBeenSet() const
{
    return m_bizTypeHasBeenSet;
}

bool ClsTopicInfo::GetIsWebTracking() const
{
    return m_isWebTracking;
}

void ClsTopicInfo::SetIsWebTracking(const bool& _isWebTracking)
{
    m_isWebTracking = _isWebTracking;
    m_isWebTrackingHasBeenSet = true;
}

bool ClsTopicInfo::IsWebTrackingHasBeenSet() const
{
    return m_isWebTrackingHasBeenSet;
}

ClsTopicExtendInfo ClsTopicInfo::GetExtends() const
{
    return m_extends;
}

void ClsTopicInfo::SetExtends(const ClsTopicExtendInfo& _extends)
{
    m_extends = _extends;
    m_extendsHasBeenSet = true;
}

bool ClsTopicInfo::ExtendsHasBeenSet() const
{
    return m_extendsHasBeenSet;
}

string ClsTopicInfo::GetTopicAsyncTaskID() const
{
    return m_topicAsyncTaskID;
}

void ClsTopicInfo::SetTopicAsyncTaskID(const string& _topicAsyncTaskID)
{
    m_topicAsyncTaskID = _topicAsyncTaskID;
    m_topicAsyncTaskIDHasBeenSet = true;
}

bool ClsTopicInfo::TopicAsyncTaskIDHasBeenSet() const
{
    return m_topicAsyncTaskIDHasBeenSet;
}

uint64_t ClsTopicInfo::GetMigrationStatus() const
{
    return m_migrationStatus;
}

void ClsTopicInfo::SetMigrationStatus(const uint64_t& _migrationStatus)
{
    m_migrationStatus = _migrationStatus;
    m_migrationStatusHasBeenSet = true;
}

bool ClsTopicInfo::MigrationStatusHasBeenSet() const
{
    return m_migrationStatusHasBeenSet;
}

string ClsTopicInfo::GetEffectiveDate() const
{
    return m_effectiveDate;
}

void ClsTopicInfo::SetEffectiveDate(const string& _effectiveDate)
{
    m_effectiveDate = _effectiveDate;
    m_effectiveDateHasBeenSet = true;
}

bool ClsTopicInfo::EffectiveDateHasBeenSet() const
{
    return m_effectiveDateHasBeenSet;
}

bool ClsTopicInfo::GetIsSourceFrom() const
{
    return m_isSourceFrom;
}

void ClsTopicInfo::SetIsSourceFrom(const bool& _isSourceFrom)
{
    m_isSourceFrom = _isSourceFrom;
    m_isSourceFromHasBeenSet = true;
}

bool ClsTopicInfo::IsSourceFromHasBeenSet() const
{
    return m_isSourceFromHasBeenSet;
}

uint64_t ClsTopicInfo::GetBillingMode() const
{
    return m_billingMode;
}

void ClsTopicInfo::SetBillingMode(const uint64_t& _billingMode)
{
    m_billingMode = _billingMode;
    m_billingModeHasBeenSet = true;
}

bool ClsTopicInfo::BillingModeHasBeenSet() const
{
    return m_billingModeHasBeenSet;
}

uint64_t ClsTopicInfo::GetNewBillingMode() const
{
    return m_newBillingMode;
}

void ClsTopicInfo::SetNewBillingMode(const uint64_t& _newBillingMode)
{
    m_newBillingMode = _newBillingMode;
    m_newBillingModeHasBeenSet = true;
}

bool ClsTopicInfo::NewBillingModeHasBeenSet() const
{
    return m_newBillingModeHasBeenSet;
}

