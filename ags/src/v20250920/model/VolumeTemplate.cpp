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

#include <tencentcloud/ags/v20250920/model/VolumeTemplate.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ags::V20250920::Model;
using namespace std;

VolumeTemplate::VolumeTemplate() :
    m_volumeTemplateIdHasBeenSet(false),
    m_volumeTemplateNameHasBeenSet(false),
    m_accessModeHasBeenSet(false),
    m_reclaimPolicyHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_storageSpecHasBeenSet(false),
    m_storageTypeHasBeenSet(false),
    m_volumeNamePatternHasBeenSet(false),
    m_defaultCapacityHasBeenSet(false),
    m_storageRoleArnHasBeenSet(false),
    m_tagsHasBeenSet(false),
    m_createdAtHasBeenSet(false),
    m_updatedAtHasBeenSet(false)
{
}

CoreInternalOutcome VolumeTemplate::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("VolumeTemplateId") && !value["VolumeTemplateId"].IsNull())
    {
        if (!value["VolumeTemplateId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VolumeTemplate.VolumeTemplateId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_volumeTemplateId = string(value["VolumeTemplateId"].GetString());
        m_volumeTemplateIdHasBeenSet = true;
    }

    if (value.HasMember("VolumeTemplateName") && !value["VolumeTemplateName"].IsNull())
    {
        if (!value["VolumeTemplateName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VolumeTemplate.VolumeTemplateName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_volumeTemplateName = string(value["VolumeTemplateName"].GetString());
        m_volumeTemplateNameHasBeenSet = true;
    }

    if (value.HasMember("AccessMode") && !value["AccessMode"].IsNull())
    {
        if (!value["AccessMode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VolumeTemplate.AccessMode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_accessMode = string(value["AccessMode"].GetString());
        m_accessModeHasBeenSet = true;
    }

    if (value.HasMember("ReclaimPolicy") && !value["ReclaimPolicy"].IsNull())
    {
        if (!value["ReclaimPolicy"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VolumeTemplate.ReclaimPolicy` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_reclaimPolicy = string(value["ReclaimPolicy"].GetString());
        m_reclaimPolicyHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VolumeTemplate.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("StorageSpec") && !value["StorageSpec"].IsNull())
    {
        if (!value["StorageSpec"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `VolumeTemplate.StorageSpec` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_storageSpec.Deserialize(value["StorageSpec"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_storageSpecHasBeenSet = true;
    }

    if (value.HasMember("StorageType") && !value["StorageType"].IsNull())
    {
        if (!value["StorageType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VolumeTemplate.StorageType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_storageType = string(value["StorageType"].GetString());
        m_storageTypeHasBeenSet = true;
    }

    if (value.HasMember("VolumeNamePattern") && !value["VolumeNamePattern"].IsNull())
    {
        if (!value["VolumeNamePattern"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VolumeTemplate.VolumeNamePattern` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_volumeNamePattern = string(value["VolumeNamePattern"].GetString());
        m_volumeNamePatternHasBeenSet = true;
    }

    if (value.HasMember("DefaultCapacity") && !value["DefaultCapacity"].IsNull())
    {
        if (!value["DefaultCapacity"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VolumeTemplate.DefaultCapacity` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_defaultCapacity = string(value["DefaultCapacity"].GetString());
        m_defaultCapacityHasBeenSet = true;
    }

    if (value.HasMember("StorageRoleArn") && !value["StorageRoleArn"].IsNull())
    {
        if (!value["StorageRoleArn"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VolumeTemplate.StorageRoleArn` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_storageRoleArn = string(value["StorageRoleArn"].GetString());
        m_storageRoleArnHasBeenSet = true;
    }

    if (value.HasMember("Tags") && !value["Tags"].IsNull())
    {
        if (!value["Tags"].IsArray())
            return CoreInternalOutcome(Core::Error("response `VolumeTemplate.Tags` is not array type"));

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
            return CoreInternalOutcome(Core::Error("response `VolumeTemplate.CreatedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdAt = string(value["CreatedAt"].GetString());
        m_createdAtHasBeenSet = true;
    }

    if (value.HasMember("UpdatedAt") && !value["UpdatedAt"].IsNull())
    {
        if (!value["UpdatedAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VolumeTemplate.UpdatedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updatedAt = string(value["UpdatedAt"].GetString());
        m_updatedAtHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void VolumeTemplate::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_volumeTemplateIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VolumeTemplateId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_volumeTemplateId.c_str(), allocator).Move(), allocator);
    }

    if (m_volumeTemplateNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VolumeTemplateName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_volumeTemplateName.c_str(), allocator).Move(), allocator);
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

    if (m_storageSpecHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageSpec";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_storageSpec.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_storageTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_storageType.c_str(), allocator).Move(), allocator);
    }

    if (m_volumeNamePatternHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VolumeNamePattern";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_volumeNamePattern.c_str(), allocator).Move(), allocator);
    }

    if (m_defaultCapacityHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultCapacity";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_defaultCapacity.c_str(), allocator).Move(), allocator);
    }

    if (m_storageRoleArnHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageRoleArn";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_storageRoleArn.c_str(), allocator).Move(), allocator);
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

}


string VolumeTemplate::GetVolumeTemplateId() const
{
    return m_volumeTemplateId;
}

void VolumeTemplate::SetVolumeTemplateId(const string& _volumeTemplateId)
{
    m_volumeTemplateId = _volumeTemplateId;
    m_volumeTemplateIdHasBeenSet = true;
}

bool VolumeTemplate::VolumeTemplateIdHasBeenSet() const
{
    return m_volumeTemplateIdHasBeenSet;
}

string VolumeTemplate::GetVolumeTemplateName() const
{
    return m_volumeTemplateName;
}

void VolumeTemplate::SetVolumeTemplateName(const string& _volumeTemplateName)
{
    m_volumeTemplateName = _volumeTemplateName;
    m_volumeTemplateNameHasBeenSet = true;
}

bool VolumeTemplate::VolumeTemplateNameHasBeenSet() const
{
    return m_volumeTemplateNameHasBeenSet;
}

string VolumeTemplate::GetAccessMode() const
{
    return m_accessMode;
}

void VolumeTemplate::SetAccessMode(const string& _accessMode)
{
    m_accessMode = _accessMode;
    m_accessModeHasBeenSet = true;
}

bool VolumeTemplate::AccessModeHasBeenSet() const
{
    return m_accessModeHasBeenSet;
}

string VolumeTemplate::GetReclaimPolicy() const
{
    return m_reclaimPolicy;
}

void VolumeTemplate::SetReclaimPolicy(const string& _reclaimPolicy)
{
    m_reclaimPolicy = _reclaimPolicy;
    m_reclaimPolicyHasBeenSet = true;
}

bool VolumeTemplate::ReclaimPolicyHasBeenSet() const
{
    return m_reclaimPolicyHasBeenSet;
}

string VolumeTemplate::GetStatus() const
{
    return m_status;
}

void VolumeTemplate::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool VolumeTemplate::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

StorageSpec VolumeTemplate::GetStorageSpec() const
{
    return m_storageSpec;
}

void VolumeTemplate::SetStorageSpec(const StorageSpec& _storageSpec)
{
    m_storageSpec = _storageSpec;
    m_storageSpecHasBeenSet = true;
}

bool VolumeTemplate::StorageSpecHasBeenSet() const
{
    return m_storageSpecHasBeenSet;
}

string VolumeTemplate::GetStorageType() const
{
    return m_storageType;
}

void VolumeTemplate::SetStorageType(const string& _storageType)
{
    m_storageType = _storageType;
    m_storageTypeHasBeenSet = true;
}

bool VolumeTemplate::StorageTypeHasBeenSet() const
{
    return m_storageTypeHasBeenSet;
}

string VolumeTemplate::GetVolumeNamePattern() const
{
    return m_volumeNamePattern;
}

void VolumeTemplate::SetVolumeNamePattern(const string& _volumeNamePattern)
{
    m_volumeNamePattern = _volumeNamePattern;
    m_volumeNamePatternHasBeenSet = true;
}

bool VolumeTemplate::VolumeNamePatternHasBeenSet() const
{
    return m_volumeNamePatternHasBeenSet;
}

string VolumeTemplate::GetDefaultCapacity() const
{
    return m_defaultCapacity;
}

void VolumeTemplate::SetDefaultCapacity(const string& _defaultCapacity)
{
    m_defaultCapacity = _defaultCapacity;
    m_defaultCapacityHasBeenSet = true;
}

bool VolumeTemplate::DefaultCapacityHasBeenSet() const
{
    return m_defaultCapacityHasBeenSet;
}

string VolumeTemplate::GetStorageRoleArn() const
{
    return m_storageRoleArn;
}

void VolumeTemplate::SetStorageRoleArn(const string& _storageRoleArn)
{
    m_storageRoleArn = _storageRoleArn;
    m_storageRoleArnHasBeenSet = true;
}

bool VolumeTemplate::StorageRoleArnHasBeenSet() const
{
    return m_storageRoleArnHasBeenSet;
}

vector<Tag> VolumeTemplate::GetTags() const
{
    return m_tags;
}

void VolumeTemplate::SetTags(const vector<Tag>& _tags)
{
    m_tags = _tags;
    m_tagsHasBeenSet = true;
}

bool VolumeTemplate::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}

string VolumeTemplate::GetCreatedAt() const
{
    return m_createdAt;
}

void VolumeTemplate::SetCreatedAt(const string& _createdAt)
{
    m_createdAt = _createdAt;
    m_createdAtHasBeenSet = true;
}

bool VolumeTemplate::CreatedAtHasBeenSet() const
{
    return m_createdAtHasBeenSet;
}

string VolumeTemplate::GetUpdatedAt() const
{
    return m_updatedAt;
}

void VolumeTemplate::SetUpdatedAt(const string& _updatedAt)
{
    m_updatedAt = _updatedAt;
    m_updatedAtHasBeenSet = true;
}

bool VolumeTemplate::UpdatedAtHasBeenSet() const
{
    return m_updatedAtHasBeenSet;
}

