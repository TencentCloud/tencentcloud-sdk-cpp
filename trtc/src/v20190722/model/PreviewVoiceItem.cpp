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

#include <tencentcloud/trtc/v20190722/model/PreviewVoiceItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Trtc::V20190722::Model;
using namespace std;

PreviewVoiceItem::PreviewVoiceItem() :
    m_voiceIdHasBeenSet(false),
    m_previewAudioHasBeenSet(false)
{
}

CoreInternalOutcome PreviewVoiceItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("VoiceId") && !value["VoiceId"].IsNull())
    {
        if (!value["VoiceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PreviewVoiceItem.VoiceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_voiceId = string(value["VoiceId"].GetString());
        m_voiceIdHasBeenSet = true;
    }

    if (value.HasMember("PreviewAudio") && !value["PreviewAudio"].IsNull())
    {
        if (!value["PreviewAudio"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PreviewVoiceItem.PreviewAudio` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_previewAudio = string(value["PreviewAudio"].GetString());
        m_previewAudioHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PreviewVoiceItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_voiceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VoiceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_voiceId.c_str(), allocator).Move(), allocator);
    }

    if (m_previewAudioHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PreviewAudio";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_previewAudio.c_str(), allocator).Move(), allocator);
    }

}


string PreviewVoiceItem::GetVoiceId() const
{
    return m_voiceId;
}

void PreviewVoiceItem::SetVoiceId(const string& _voiceId)
{
    m_voiceId = _voiceId;
    m_voiceIdHasBeenSet = true;
}

bool PreviewVoiceItem::VoiceIdHasBeenSet() const
{
    return m_voiceIdHasBeenSet;
}

string PreviewVoiceItem::GetPreviewAudio() const
{
    return m_previewAudio;
}

void PreviewVoiceItem::SetPreviewAudio(const string& _previewAudio)
{
    m_previewAudio = _previewAudio;
    m_previewAudioHasBeenSet = true;
}

bool PreviewVoiceItem::PreviewAudioHasBeenSet() const
{
    return m_previewAudioHasBeenSet;
}

