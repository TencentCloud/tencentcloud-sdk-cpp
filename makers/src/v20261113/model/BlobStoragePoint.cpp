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

#include <tencentcloud/makers/v20261113/model/BlobStoragePoint.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

BlobStoragePoint::BlobStoragePoint() :
    m_snapshotTimeHasBeenSet(false),
    m_totalSizeBytesHasBeenSet(false),
    m_objectCountHasBeenSet(false)
{
}

CoreInternalOutcome BlobStoragePoint::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("SnapshotTime") && !value["SnapshotTime"].IsNull())
    {
        if (!value["SnapshotTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `BlobStoragePoint.SnapshotTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_snapshotTime = string(value["SnapshotTime"].GetString());
        m_snapshotTimeHasBeenSet = true;
    }

    if (value.HasMember("TotalSizeBytes") && !value["TotalSizeBytes"].IsNull())
    {
        if (!value["TotalSizeBytes"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `BlobStoragePoint.TotalSizeBytes` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalSizeBytes = value["TotalSizeBytes"].GetInt64();
        m_totalSizeBytesHasBeenSet = true;
    }

    if (value.HasMember("ObjectCount") && !value["ObjectCount"].IsNull())
    {
        if (!value["ObjectCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `BlobStoragePoint.ObjectCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_objectCount = value["ObjectCount"].GetInt64();
        m_objectCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void BlobStoragePoint::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_snapshotTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SnapshotTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_snapshotTime.c_str(), allocator).Move(), allocator);
    }

    if (m_totalSizeBytesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalSizeBytes";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalSizeBytes, allocator);
    }

    if (m_objectCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ObjectCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_objectCount, allocator);
    }

}


string BlobStoragePoint::GetSnapshotTime() const
{
    return m_snapshotTime;
}

void BlobStoragePoint::SetSnapshotTime(const string& _snapshotTime)
{
    m_snapshotTime = _snapshotTime;
    m_snapshotTimeHasBeenSet = true;
}

bool BlobStoragePoint::SnapshotTimeHasBeenSet() const
{
    return m_snapshotTimeHasBeenSet;
}

int64_t BlobStoragePoint::GetTotalSizeBytes() const
{
    return m_totalSizeBytes;
}

void BlobStoragePoint::SetTotalSizeBytes(const int64_t& _totalSizeBytes)
{
    m_totalSizeBytes = _totalSizeBytes;
    m_totalSizeBytesHasBeenSet = true;
}

bool BlobStoragePoint::TotalSizeBytesHasBeenSet() const
{
    return m_totalSizeBytesHasBeenSet;
}

int64_t BlobStoragePoint::GetObjectCount() const
{
    return m_objectCount;
}

void BlobStoragePoint::SetObjectCount(const int64_t& _objectCount)
{
    m_objectCount = _objectCount;
    m_objectCountHasBeenSet = true;
}

bool BlobStoragePoint::ObjectCountHasBeenSet() const
{
    return m_objectCountHasBeenSet;
}

