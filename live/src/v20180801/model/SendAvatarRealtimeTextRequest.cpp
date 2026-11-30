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

#include <tencentcloud/live/v20180801/model/SendAvatarRealtimeTextRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Live::V20180801::Model;
using namespace std;

SendAvatarRealtimeTextRequest::SendAvatarRealtimeTextRequest() :
    m_channelIdHasBeenSet(false),
    m_textHasBeenSet(false),
    m_audioUrlHasBeenSet(false),
    m_actionTextHasBeenSet(false),
    m_interruptHasBeenSet(false),
    m_voiceHasBeenSet(false),
    m_speedHasBeenSet(false),
    m_enableLLMHasBeenSet(false)
{
}

string SendAvatarRealtimeTextRequest::ToJsonString() const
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

    if (m_textHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Text";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_text.c_str(), allocator).Move(), allocator);
    }

    if (m_audioUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AudioUrl";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_audioUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_actionTextHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ActionText";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_actionText.c_str(), allocator).Move(), allocator);
    }

    if (m_interruptHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Interrupt";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_interrupt, allocator);
    }

    if (m_voiceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Voice";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_voice.c_str(), allocator).Move(), allocator);
    }

    if (m_speedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Speed";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_speed.c_str(), allocator).Move(), allocator);
    }

    if (m_enableLLMHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableLLM";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_enableLLM, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string SendAvatarRealtimeTextRequest::GetChannelId() const
{
    return m_channelId;
}

void SendAvatarRealtimeTextRequest::SetChannelId(const string& _channelId)
{
    m_channelId = _channelId;
    m_channelIdHasBeenSet = true;
}

bool SendAvatarRealtimeTextRequest::ChannelIdHasBeenSet() const
{
    return m_channelIdHasBeenSet;
}

string SendAvatarRealtimeTextRequest::GetText() const
{
    return m_text;
}

void SendAvatarRealtimeTextRequest::SetText(const string& _text)
{
    m_text = _text;
    m_textHasBeenSet = true;
}

bool SendAvatarRealtimeTextRequest::TextHasBeenSet() const
{
    return m_textHasBeenSet;
}

string SendAvatarRealtimeTextRequest::GetAudioUrl() const
{
    return m_audioUrl;
}

void SendAvatarRealtimeTextRequest::SetAudioUrl(const string& _audioUrl)
{
    m_audioUrl = _audioUrl;
    m_audioUrlHasBeenSet = true;
}

bool SendAvatarRealtimeTextRequest::AudioUrlHasBeenSet() const
{
    return m_audioUrlHasBeenSet;
}

string SendAvatarRealtimeTextRequest::GetActionText() const
{
    return m_actionText;
}

void SendAvatarRealtimeTextRequest::SetActionText(const string& _actionText)
{
    m_actionText = _actionText;
    m_actionTextHasBeenSet = true;
}

bool SendAvatarRealtimeTextRequest::ActionTextHasBeenSet() const
{
    return m_actionTextHasBeenSet;
}

bool SendAvatarRealtimeTextRequest::GetInterrupt() const
{
    return m_interrupt;
}

void SendAvatarRealtimeTextRequest::SetInterrupt(const bool& _interrupt)
{
    m_interrupt = _interrupt;
    m_interruptHasBeenSet = true;
}

bool SendAvatarRealtimeTextRequest::InterruptHasBeenSet() const
{
    return m_interruptHasBeenSet;
}

string SendAvatarRealtimeTextRequest::GetVoice() const
{
    return m_voice;
}

void SendAvatarRealtimeTextRequest::SetVoice(const string& _voice)
{
    m_voice = _voice;
    m_voiceHasBeenSet = true;
}

bool SendAvatarRealtimeTextRequest::VoiceHasBeenSet() const
{
    return m_voiceHasBeenSet;
}

string SendAvatarRealtimeTextRequest::GetSpeed() const
{
    return m_speed;
}

void SendAvatarRealtimeTextRequest::SetSpeed(const string& _speed)
{
    m_speed = _speed;
    m_speedHasBeenSet = true;
}

bool SendAvatarRealtimeTextRequest::SpeedHasBeenSet() const
{
    return m_speedHasBeenSet;
}

bool SendAvatarRealtimeTextRequest::GetEnableLLM() const
{
    return m_enableLLM;
}

void SendAvatarRealtimeTextRequest::SetEnableLLM(const bool& _enableLLM)
{
    m_enableLLM = _enableLLM;
    m_enableLLMHasBeenSet = true;
}

bool SendAvatarRealtimeTextRequest::EnableLLMHasBeenSet() const
{
    return m_enableLLMHasBeenSet;
}


