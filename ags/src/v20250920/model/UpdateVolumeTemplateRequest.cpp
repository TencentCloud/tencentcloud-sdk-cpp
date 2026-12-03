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

#include <tencentcloud/ags/v20250920/model/UpdateVolumeTemplateRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Ags::V20250920::Model;
using namespace std;

UpdateVolumeTemplateRequest::UpdateVolumeTemplateRequest() :
    m_volumeTemplateIdHasBeenSet(false),
    m_tagsHasBeenSet(false),
    m_defaultCapacityHasBeenSet(false),
    m_volumeTemplateNameHasBeenSet(false)
{
}

string UpdateVolumeTemplateRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_volumeTemplateIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VolumeTemplateId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_volumeTemplateId.c_str(), allocator).Move(), allocator);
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

    if (m_defaultCapacityHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultCapacity";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_defaultCapacity.c_str(), allocator).Move(), allocator);
    }

    if (m_volumeTemplateNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VolumeTemplateName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_volumeTemplateName.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string UpdateVolumeTemplateRequest::GetVolumeTemplateId() const
{
    return m_volumeTemplateId;
}

void UpdateVolumeTemplateRequest::SetVolumeTemplateId(const string& _volumeTemplateId)
{
    m_volumeTemplateId = _volumeTemplateId;
    m_volumeTemplateIdHasBeenSet = true;
}

bool UpdateVolumeTemplateRequest::VolumeTemplateIdHasBeenSet() const
{
    return m_volumeTemplateIdHasBeenSet;
}

vector<Tag> UpdateVolumeTemplateRequest::GetTags() const
{
    return m_tags;
}

void UpdateVolumeTemplateRequest::SetTags(const vector<Tag>& _tags)
{
    m_tags = _tags;
    m_tagsHasBeenSet = true;
}

bool UpdateVolumeTemplateRequest::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}

string UpdateVolumeTemplateRequest::GetDefaultCapacity() const
{
    return m_defaultCapacity;
}

void UpdateVolumeTemplateRequest::SetDefaultCapacity(const string& _defaultCapacity)
{
    m_defaultCapacity = _defaultCapacity;
    m_defaultCapacityHasBeenSet = true;
}

bool UpdateVolumeTemplateRequest::DefaultCapacityHasBeenSet() const
{
    return m_defaultCapacityHasBeenSet;
}

string UpdateVolumeTemplateRequest::GetVolumeTemplateName() const
{
    return m_volumeTemplateName;
}

void UpdateVolumeTemplateRequest::SetVolumeTemplateName(const string& _volumeTemplateName)
{
    m_volumeTemplateName = _volumeTemplateName;
    m_volumeTemplateNameHasBeenSet = true;
}

bool UpdateVolumeTemplateRequest::VolumeTemplateNameHasBeenSet() const
{
    return m_volumeTemplateNameHasBeenSet;
}


