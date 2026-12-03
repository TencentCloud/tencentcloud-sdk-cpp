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

#include <tencentcloud/ags/v20250920/model/Volume.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ags::V20250920::Model;
using namespace std;

Volume::Volume() :
    m_volumeIdHasBeenSet(false),
    m_volumeNameHasBeenSet(false),
    m_accessModeHasBeenSet(false),
    m_reclaimPolicyHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_storageTypeHasBeenSet(false),
    m_storageHasBeenSet(false),
    m_volumeTemplateIdHasBeenSet(false),
    m_reuseKeyHasBeenSet(false),
    m_capacityHasBeenSet(false),
    m_tagsHasBeenSet(false),
    m_createdAtHasBeenSet(false),
    m_updatedAtHasBeenSet(false),
    m_storageRoleArnHasBeenSet(false),
    m_mountedInstanceIdHasBeenSet(false)
{
}

CoreInternalOutcome Volume::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("VolumeId") && !value["VolumeId"].IsNull())
    {
        if (!value["VolumeId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Volume.VolumeId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_volumeId = string(value["VolumeId"].GetString());
        m_volumeIdHasBeenSet = true;
    }

    if (value.HasMember("VolumeName") && !value["VolumeName"].IsNull())
    {
        if (!value["VolumeName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Volume.VolumeName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_volumeName = string(value["VolumeName"].GetString());
        m_volumeNameHasBeenSet = true;
    }

    if (value.HasMember("AccessMode") && !value["AccessMode"].IsNull())
    {
        if (!value["AccessMode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Volume.AccessMode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_accessMode = string(value["AccessMode"].GetString());
        m_accessModeHasBeenSet = true;
    }

    if (value.HasMember("ReclaimPolicy") && !value["ReclaimPolicy"].IsNull())
    {
        if (!value["ReclaimPolicy"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Volume.ReclaimPolicy` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_reclaimPolicy = string(value["ReclaimPolicy"].GetString());
        m_reclaimPolicyHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Volume.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("StorageType") && !value["StorageType"].IsNull())
    {
        if (!value["StorageType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Volume.StorageType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_storageType = string(value["StorageType"].GetString());
        m_storageTypeHasBeenSet = true;
    }

    if (value.HasMember("Storage") && !value["Storage"].IsNull())
    {
        if (!value["Storage"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `Volume.Storage` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_storage.Deserialize(value["Storage"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_storageHasBeenSet = true;
    }

    if (value.HasMember("VolumeTemplateId") && !value["VolumeTemplateId"].IsNull())
    {
        if (!value["VolumeTemplateId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Volume.VolumeTemplateId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_volumeTemplateId = string(value["VolumeTemplateId"].GetString());
        m_volumeTemplateIdHasBeenSet = true;
    }

    if (value.HasMember("ReuseKey") && !value["ReuseKey"].IsNull())
    {
        if (!value["ReuseKey"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Volume.ReuseKey` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_reuseKey = string(value["ReuseKey"].GetString());
        m_reuseKeyHasBeenSet = true;
    }

    if (value.HasMember("Capacity") && !value["Capacity"].IsNull())
    {
        if (!value["Capacity"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Volume.Capacity` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_capacity = string(value["Capacity"].GetString());
        m_capacityHasBeenSet = true;
    }

    if (value.HasMember("Tags") && !value["Tags"].IsNull())
    {
        if (!value["Tags"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Volume.Tags` is not array type"));

        const rapidjson::Value &tmpValue = value["Tags"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            Tag item;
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

    if (value.HasMember("CreatedAt") && !value["CreatedAt"].IsNull())
    {
        if (!value["CreatedAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Volume.CreatedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdAt = string(value["CreatedAt"].GetString());
        m_createdAtHasBeenSet = true;
    }

    if (value.HasMember("UpdatedAt") && !value["UpdatedAt"].IsNull())
    {
        if (!value["UpdatedAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Volume.UpdatedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updatedAt = string(value["UpdatedAt"].GetString());
        m_updatedAtHasBeenSet = true;
    }

    if (value.HasMember("StorageRoleArn") && !value["StorageRoleArn"].IsNull())
    {
        if (!value["StorageRoleArn"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Volume.StorageRoleArn` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_storageRoleArn = string(value["StorageRoleArn"].GetString());
        m_storageRoleArnHasBeenSet = true;
    }

    if (value.HasMember("MountedInstanceId") && !value["MountedInstanceId"].IsNull())
    {
        if (!value["MountedInstanceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Volume.MountedInstanceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mountedInstanceId = string(value["MountedInstanceId"].GetString());
        m_mountedInstanceIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void Volume::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_volumeIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VolumeId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_volumeId.c_str(), allocator).Move(), allocator);
    }

    if (m_volumeNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VolumeName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_volumeName.c_str(), allocator).Move(), allocator);
    }

    if (m_accessModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccessMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_accessMode.c_str(), allocator).Move(), allocator);
    }

    if (m_reclaimPolicyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReclaimPolicy";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_reclaimPolicy.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_storageTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_storageType.c_str(), allocator).Move(), allocator);
    }

    if (m_storageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Storage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_storage.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_volumeTemplateIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VolumeTemplateId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_volumeTemplateId.c_str(), allocator).Move(), allocator);
    }

    if (m_reuseKeyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReuseKey";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_reuseKey.c_str(), allocator).Move(), allocator);
    }

    if (m_capacityHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Capacity";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_capacity.c_str(), allocator).Move(), allocator);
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

    if (m_createdAtHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreatedAt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createdAt.c_str(), allocator).Move(), allocator);
    }

    if (m_updatedAtHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdatedAt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updatedAt.c_str(), allocator).Move(), allocator);
    }

    if (m_storageRoleArnHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageRoleArn";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_storageRoleArn.c_str(), allocator).Move(), allocator);
    }

    if (m_mountedInstanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MountedInstanceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mountedInstanceId.c_str(), allocator).Move(), allocator);
    }

}


string Volume::GetVolumeId() const
{
    return m_volumeId;
}

void Volume::SetVolumeId(const string& _volumeId)
{
    m_volumeId = _volumeId;
    m_volumeIdHasBeenSet = true;
}

bool Volume::VolumeIdHasBeenSet() const
{
    return m_volumeIdHasBeenSet;
}

string Volume::GetVolumeName() const
{
    return m_volumeName;
}

void Volume::SetVolumeName(const string& _volumeName)
{
    m_volumeName = _volumeName;
    m_volumeNameHasBeenSet = true;
}

bool Volume::VolumeNameHasBeenSet() const
{
    return m_volumeNameHasBeenSet;
}

string Volume::GetAccessMode() const
{
    return m_accessMode;
}

void Volume::SetAccessMode(const string& _accessMode)
{
    m_accessMode = _accessMode;
    m_accessModeHasBeenSet = true;
}

bool Volume::AccessModeHasBeenSet() const
{
    return m_accessModeHasBeenSet;
}

string Volume::GetReclaimPolicy() const
{
    return m_reclaimPolicy;
}

void Volume::SetReclaimPolicy(const string& _reclaimPolicy)
{
    m_reclaimPolicy = _reclaimPolicy;
    m_reclaimPolicyHasBeenSet = true;
}

bool Volume::ReclaimPolicyHasBeenSet() const
{
    return m_reclaimPolicyHasBeenSet;
}

string Volume::GetStatus() const
{
    return m_status;
}

void Volume::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool Volume::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string Volume::GetStorageType() const
{
    return m_storageType;
}

void Volume::SetStorageType(const string& _storageType)
{
    m_storageType = _storageType;
    m_storageTypeHasBeenSet = true;
}

bool Volume::StorageTypeHasBeenSet() const
{
    return m_storageTypeHasBeenSet;
}

Storage Volume::GetStorage() const
{
    return m_storage;
}

void Volume::SetStorage(const Storage& _storage)
{
    m_storage = _storage;
    m_storageHasBeenSet = true;
}

bool Volume::StorageHasBeenSet() const
{
    return m_storageHasBeenSet;
}

string Volume::GetVolumeTemplateId() const
{
    return m_volumeTemplateId;
}

void Volume::SetVolumeTemplateId(const string& _volumeTemplateId)
{
    m_volumeTemplateId = _volumeTemplateId;
    m_volumeTemplateIdHasBeenSet = true;
}

bool Volume::VolumeTemplateIdHasBeenSet() const
{
    return m_volumeTemplateIdHasBeenSet;
}

string Volume::GetReuseKey() const
{
    return m_reuseKey;
}

void Volume::SetReuseKey(const string& _reuseKey)
{
    m_reuseKey = _reuseKey;
    m_reuseKeyHasBeenSet = true;
}

bool Volume::ReuseKeyHasBeenSet() const
{
    return m_reuseKeyHasBeenSet;
}

string Volume::GetCapacity() const
{
    return m_capacity;
}

void Volume::SetCapacity(const string& _capacity)
{
    m_capacity = _capacity;
    m_capacityHasBeenSet = true;
}

bool Volume::CapacityHasBeenSet() const
{
    return m_capacityHasBeenSet;
}

vector<Tag> Volume::GetTags() const
{
    return m_tags;
}

void Volume::SetTags(const vector<Tag>& _tags)
{
    m_tags = _tags;
    m_tagsHasBeenSet = true;
}

bool Volume::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}

string Volume::GetCreatedAt() const
{
    return m_createdAt;
}

void Volume::SetCreatedAt(const string& _createdAt)
{
    m_createdAt = _createdAt;
    m_createdAtHasBeenSet = true;
}

bool Volume::CreatedAtHasBeenSet() const
{
    return m_createdAtHasBeenSet;
}

string Volume::GetUpdatedAt() const
{
    return m_updatedAt;
}

void Volume::SetUpdatedAt(const string& _updatedAt)
{
    m_updatedAt = _updatedAt;
    m_updatedAtHasBeenSet = true;
}

bool Volume::UpdatedAtHasBeenSet() const
{
    return m_updatedAtHasBeenSet;
}

string Volume::GetStorageRoleArn() const
{
    return m_storageRoleArn;
}

void Volume::SetStorageRoleArn(const string& _storageRoleArn)
{
    m_storageRoleArn = _storageRoleArn;
    m_storageRoleArnHasBeenSet = true;
}

bool Volume::StorageRoleArnHasBeenSet() const
{
    return m_storageRoleArnHasBeenSet;
}

string Volume::GetMountedInstanceId() const
{
    return m_mountedInstanceId;
}

void Volume::SetMountedInstanceId(const string& _mountedInstanceId)
{
    m_mountedInstanceId = _mountedInstanceId;
    m_mountedInstanceIdHasBeenSet = true;
}

bool Volume::MountedInstanceIdHasBeenSet() const
{
    return m_mountedInstanceIdHasBeenSet;
}

