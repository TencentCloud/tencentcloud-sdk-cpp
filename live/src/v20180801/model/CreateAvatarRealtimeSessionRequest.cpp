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

#include <tencentcloud/live/v20180801/model/CreateAvatarRealtimeSessionRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Live::V20180801::Model;
using namespace std;

CreateAvatarRealtimeSessionRequest::CreateAvatarRealtimeSessionRequest() :
    m_channelIdHasBeenSet(false),
    m_imageUrlHasBeenSet(false),
    m_actionEnabledHasBeenSet(false),
    m_actionLibraryIdHasBeenSet(false),
    m_moderationHasBeenSet(false),
    m_idleMotionEnabledHasBeenSet(false),
    m_publishCdnUrlHasBeenSet(false)
{
}

string CreateAvatarRealtimeSessionRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_channelIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ChannelId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_channelId.c_str(), allocator).Move(), allocator);
    }

    if (m_imageUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageUrl";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_imageUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_actionEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ActionEnabled";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_actionEnabled, allocator);
    }

    if (m_actionLibraryIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ActionLibraryId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_actionLibraryId.c_str(), allocator).Move(), allocator);
    }

    if (m_moderationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Moderation";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_moderation.c_str(), allocator).Move(), allocator);
    }

    if (m_idleMotionEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IdleMotionEnabled";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_idleMotionEnabled.c_str(), allocator).Move(), allocator);
    }

    if (m_publishCdnUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublishCdnUrl";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_publishCdnUrl.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateAvatarRealtimeSessionRequest::GetChannelId() const
{
    return m_channelId;
}

void CreateAvatarRealtimeSessionRequest::SetChannelId(const string& _channelId)
{
    m_channelId = _channelId;
    m_channelIdHasBeenSet = true;
}

bool CreateAvatarRealtimeSessionRequest::ChannelIdHasBeenSet() const
{
    return m_channelIdHasBeenSet;
}

string CreateAvatarRealtimeSessionRequest::GetImageUrl() const
{
    return m_imageUrl;
}

void CreateAvatarRealtimeSessionRequest::SetImageUrl(const string& _imageUrl)
{
    m_imageUrl = _imageUrl;
    m_imageUrlHasBeenSet = true;
}

bool CreateAvatarRealtimeSessionRequest::ImageUrlHasBeenSet() const
{
    return m_imageUrlHasBeenSet;
}

bool CreateAvatarRealtimeSessionRequest::GetActionEnabled() const
{
    return m_actionEnabled;
}

void CreateAvatarRealtimeSessionRequest::SetActionEnabled(const bool& _actionEnabled)
{
    m_actionEnabled = _actionEnabled;
    m_actionEnabledHasBeenSet = true;
}

bool CreateAvatarRealtimeSessionRequest::ActionEnabledHasBeenSet() const
{
    return m_actionEnabledHasBeenSet;
}

string CreateAvatarRealtimeSessionRequest::GetActionLibraryId() const
{
    return m_actionLibraryId;
}

void CreateAvatarRealtimeSessionRequest::SetActionLibraryId(const string& _actionLibraryId)
{
    m_actionLibraryId = _actionLibraryId;
    m_actionLibraryIdHasBeenSet = true;
}

bool CreateAvatarRealtimeSessionRequest::ActionLibraryIdHasBeenSet() const
{
    return m_actionLibraryIdHasBeenSet;
}

string CreateAvatarRealtimeSessionRequest::GetModeration() const
{
    return m_moderation;
}

void CreateAvatarRealtimeSessionRequest::SetModeration(const string& _moderation)
{
    m_moderation = _moderation;
    m_moderationHasBeenSet = true;
}

bool CreateAvatarRealtimeSessionRequest::ModerationHasBeenSet() const
{
    return m_moderationHasBeenSet;
}

string CreateAvatarRealtimeSessionRequest::GetIdleMotionEnabled() const
{
    return m_idleMotionEnabled;
}

void CreateAvatarRealtimeSessionRequest::SetIdleMotionEnabled(const string& _idleMotionEnabled)
{
    m_idleMotionEnabled = _idleMotionEnabled;
    m_idleMotionEnabledHasBeenSet = true;
}

bool CreateAvatarRealtimeSessionRequest::IdleMotionEnabledHasBeenSet() const
{
    return m_idleMotionEnabledHasBeenSet;
}

string CreateAvatarRealtimeSessionRequest::GetPublishCdnUrl() const
{
    return m_publishCdnUrl;
}

void CreateAvatarRealtimeSessionRequest::SetPublishCdnUrl(const string& _publishCdnUrl)
{
    m_publishCdnUrl = _publishCdnUrl;
    m_publishCdnUrlHasBeenSet = true;
}

bool CreateAvatarRealtimeSessionRequest::PublishCdnUrlHasBeenSet() const
{
    return m_publishCdnUrlHasBeenSet;
}


