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

#include <tencentcloud/trtc/v20190722/model/VoiceDesignRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Trtc::V20190722::Model;
using namespace std;

VoiceDesignRequest::VoiceDesignRequest() :
    m_sdkAppIdHasBeenSet(false),
    m_voiceNameHasBeenSet(false),
    m_promptHasBeenSet(false),
    m_previewTextHasBeenSet(false),
    m_modelHasBeenSet(false),
    m_extraParamsHasBeenSet(false)
{
}

string VoiceDesignRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_sdkAppIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SdkAppId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_sdkAppId, allocator);
    }

    if (m_voiceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VoiceName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_voiceName.c_str(), allocator).Move(), allocator);
    }

    if (m_promptHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Prompt";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_prompt.c_str(), allocator).Move(), allocator);
    }

    if (m_previewTextHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PreviewText";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_previewText.c_str(), allocator).Move(), allocator);
    }

    if (m_modelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Model";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_model.c_str(), allocator).Move(), allocator);
    }

    if (m_extraParamsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExtraParams";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_extraParams.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


uint64_t VoiceDesignRequest::GetSdkAppId() const
{
    return m_sdkAppId;
}

void VoiceDesignRequest::SetSdkAppId(const uint64_t& _sdkAppId)
{
    m_sdkAppId = _sdkAppId;
    m_sdkAppIdHasBeenSet = true;
}

bool VoiceDesignRequest::SdkAppIdHasBeenSet() const
{
    return m_sdkAppIdHasBeenSet;
}

string VoiceDesignRequest::GetVoiceName() const
{
    return m_voiceName;
}

void VoiceDesignRequest::SetVoiceName(const string& _voiceName)
{
    m_voiceName = _voiceName;
    m_voiceNameHasBeenSet = true;
}

bool VoiceDesignRequest::VoiceNameHasBeenSet() const
{
    return m_voiceNameHasBeenSet;
}

string VoiceDesignRequest::GetPrompt() const
{
    return m_prompt;
}

void VoiceDesignRequest::SetPrompt(const string& _prompt)
{
    m_prompt = _prompt;
    m_promptHasBeenSet = true;
}

bool VoiceDesignRequest::PromptHasBeenSet() const
{
    return m_promptHasBeenSet;
}

string VoiceDesignRequest::GetPreviewText() const
{
    return m_previewText;
}

void VoiceDesignRequest::SetPreviewText(const string& _previewText)
{
    m_previewText = _previewText;
    m_previewTextHasBeenSet = true;
}

bool VoiceDesignRequest::PreviewTextHasBeenSet() const
{
    return m_previewTextHasBeenSet;
}

string VoiceDesignRequest::GetModel() const
{
    return m_model;
}

void VoiceDesignRequest::SetModel(const string& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool VoiceDesignRequest::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

string VoiceDesignRequest::GetExtraParams() const
{
    return m_extraParams;
}

void VoiceDesignRequest::SetExtraParams(const string& _extraParams)
{
    m_extraParams = _extraParams;
    m_extraParamsHasBeenSet = true;
}

bool VoiceDesignRequest::ExtraParamsHasBeenSet() const
{
    return m_extraParamsHasBeenSet;
}


