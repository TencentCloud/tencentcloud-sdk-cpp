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

#include <tencentcloud/ags/v20250920/model/CreateVolumeTemplateRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Ags::V20250920::Model;
using namespace std;

CreateVolumeTemplateRequest::CreateVolumeTemplateRequest() :
    m_volumeTemplateNameHasBeenSet(false),
    m_accessModeHasBeenSet(false),
    m_reclaimPolicyHasBeenSet(false),
    m_storageSpecHasBeenSet(false),
    m_storageTypeHasBeenSet(false),
    m_volumeNamePatternHasBeenSet(false),
    m_defaultCapacityHasBeenSet(false),
    m_storageRoleArnHasBeenSet(false),
    m_tagsHasBeenSet(false),
    m_clientTokenHasBeenSet(false)
{
}

string CreateVolumeTemplateRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_volumeTemplateNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VolumeTemplateName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_volumeTemplateName.c_str(), allocator).Move(), allocator);
    }

    if (m_accessModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccessMode";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_accessMode.c_str(), allocator).Move(), allocator);
    }

    if (m_reclaimPolicyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReclaimPolicy";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_reclaimPolicy.c_str(), allocator).Move(), allocator);
    }

    if (m_storageSpecHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageSpec";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_storageSpec.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_storageTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_storageType.c_str(), allocator).Move(), allocator);
    }

    if (m_volumeNamePatternHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VolumeNamePattern";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_volumeNamePattern.c_str(), allocator).Move(), allocator);
    }

    if (m_defaultCapacityHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultCapacity";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_defaultCapacity.c_str(), allocator).Move(), allocator);
    }

    if (m_storageRoleArnHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StorageRoleArn";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_storageRoleArn.c_str(), allocator).Move(), allocator);
    }

    if (m_tagsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tags";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tags.begin(); itr != m_tags.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_clientTokenHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClientToken";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_clientToken.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateVolumeTemplateRequest::GetVolumeTemplateName() const
{
    return m_volumeTemplateName;
}

void CreateVolumeTemplateRequest::SetVolumeTemplateName(const string& _volumeTemplateName)
{
    m_volumeTemplateName = _volumeTemplateName;
    m_volumeTemplateNameHasBeenSet = true;
}

bool CreateVolumeTemplateRequest::VolumeTemplateNameHasBeenSet() const
{
    return m_volumeTemplateNameHasBeenSet;
}

string CreateVolumeTemplateRequest::GetAccessMode() const
{
    return m_accessMode;
}

void CreateVolumeTemplateRequest::SetAccessMode(const string& _accessMode)
{
    m_accessMode = _accessMode;
    m_accessModeHasBeenSet = true;
}

bool CreateVolumeTemplateRequest::AccessModeHasBeenSet() const
{
    return m_accessModeHasBeenSet;
}

string CreateVolumeTemplateRequest::GetReclaimPolicy() const
{
    return m_reclaimPolicy;
}

void CreateVolumeTemplateRequest::SetReclaimPolicy(const string& _reclaimPolicy)
{
    m_reclaimPolicy = _reclaimPolicy;
    m_reclaimPolicyHasBeenSet = true;
}

bool CreateVolumeTemplateRequest::ReclaimPolicyHasBeenSet() const
{
    return m_reclaimPolicyHasBeenSet;
}

StorageSpec CreateVolumeTemplateRequest::GetStorageSpec() const
{
    return m_storageSpec;
}

void CreateVolumeTemplateRequest::SetStorageSpec(const StorageSpec& _storageSpec)
{
    m_storageSpec = _storageSpec;
    m_storageSpecHasBeenSet = true;
}

bool CreateVolumeTemplateRequest::StorageSpecHasBeenSet() const
{
    return m_storageSpecHasBeenSet;
}

string CreateVolumeTemplateRequest::GetStorageType() const
{
    return m_storageType;
}

void CreateVolumeTemplateRequest::SetStorageType(const string& _storageType)
{
    m_storageType = _storageType;
    m_storageTypeHasBeenSet = true;
}

bool CreateVolumeTemplateRequest::StorageTypeHasBeenSet() const
{
    return m_storageTypeHasBeenSet;
}

string CreateVolumeTemplateRequest::GetVolumeNamePattern() const
{
    return m_volumeNamePattern;
}

void CreateVolumeTemplateRequest::SetVolumeNamePattern(const string& _volumeNamePattern)
{
    m_volumeNamePattern = _volumeNamePattern;
    m_volumeNamePatternHasBeenSet = true;
}

bool CreateVolumeTemplateRequest::VolumeNamePatternHasBeenSet() const
{
    return m_volumeNamePatternHasBeenSet;
}

string CreateVolumeTemplateRequest::GetDefaultCapacity() const
{
    return m_defaultCapacity;
}

void CreateVolumeTemplateRequest::SetDefaultCapacity(const string& _defaultCapacity)
{
    m_defaultCapacity = _defaultCapacity;
    m_defaultCapacityHasBeenSet = true;
}

bool CreateVolumeTemplateRequest::DefaultCapacityHasBeenSet() const
{
    return m_defaultCapacityHasBeenSet;
}

string CreateVolumeTemplateRequest::GetStorageRoleArn() const
{
    return m_storageRoleArn;
}

void CreateVolumeTemplateRequest::SetStorageRoleArn(const string& _storageRoleArn)
{
    m_storageRoleArn = _storageRoleArn;
    m_storageRoleArnHasBeenSet = true;
}

bool CreateVolumeTemplateRequest::StorageRoleArnHasBeenSet() const
{
    return m_storageRoleArnHasBeenSet;
}

vector<Tag> CreateVolumeTemplateRequest::GetTags() const
{
    return m_tags;
}

void CreateVolumeTemplateRequest::SetTags(const vector<Tag>& _tags)
{
    m_tags = _tags;
    m_tagsHasBeenSet = true;
}

bool CreateVolumeTemplateRequest::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}

string CreateVolumeTemplateRequest::GetClientToken() const
{
    return m_clientToken;
}

void CreateVolumeTemplateRequest::SetClientToken(const string& _clientToken)
{
    m_clientToken = _clientToken;
    m_clientTokenHasBeenSet = true;
}

bool CreateVolumeTemplateRequest::ClientTokenHasBeenSet() const
{
    return m_clientTokenHasBeenSet;
}


