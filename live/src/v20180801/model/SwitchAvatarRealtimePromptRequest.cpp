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

#include <tencentcloud/live/v20180801/model/SwitchAvatarRealtimePromptRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Live::V20180801::Model;
using namespace std;

SwitchAvatarRealtimePromptRequest::SwitchAvatarRealtimePromptRequest() :
    m_channelIdHasBeenSet(false),
    m_opTypeHasBeenSet(false),
    m_imagesHasBeenSet(false)
{
}

string SwitchAvatarRealtimePromptRequest::ToJsonString() const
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

    if (m_opTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OpType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_opType.c_str(), allocator).Move(), allocator);
    }

    if (m_imagesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Images";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_images.begin(); itr != m_images.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string SwitchAvatarRealtimePromptRequest::GetChannelId() const
{
    return m_channelId;
}

void SwitchAvatarRealtimePromptRequest::SetChannelId(const string& _channelId)
{
    m_channelId = _channelId;
    m_channelIdHasBeenSet = true;
}

bool SwitchAvatarRealtimePromptRequest::ChannelIdHasBeenSet() const
{
    return m_channelIdHasBeenSet;
}

string SwitchAvatarRealtimePromptRequest::GetOpType() const
{
    return m_opType;
}

void SwitchAvatarRealtimePromptRequest::SetOpType(const string& _opType)
{
    m_opType = _opType;
    m_opTypeHasBeenSet = true;
}

bool SwitchAvatarRealtimePromptRequest::OpTypeHasBeenSet() const
{
    return m_opTypeHasBeenSet;
}

vector<LiveAvatarMaterials> SwitchAvatarRealtimePromptRequest::GetImages() const
{
    return m_images;
}

void SwitchAvatarRealtimePromptRequest::SetImages(const vector<LiveAvatarMaterials>& _images)
{
    m_images = _images;
    m_imagesHasBeenSet = true;
}

bool SwitchAvatarRealtimePromptRequest::ImagesHasBeenSet() const
{
    return m_imagesHasBeenSet;
}


