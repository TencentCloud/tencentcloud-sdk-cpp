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

#include <tencentcloud/live/v20180801/model/CreateLiveTranscodeTemplateRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Live::V20180801::Model;
using namespace std;

CreateLiveTranscodeTemplateRequest::CreateLiveTranscodeTemplateRequest() :
    m_templateNameHasBeenSet(false),
    m_videoBitrateHasBeenSet(false),
    m_acodecHasBeenSet(false),
    m_audioBitrateHasBeenSet(false),
    m_vcodecHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_needVideoHasBeenSet(false),
    m_widthHasBeenSet(false),
    m_needAudioHasBeenSet(false),
    m_heightHasBeenSet(false),
    m_fpsHasBeenSet(false),
    m_gopHasBeenSet(false),
    m_rotateHasBeenSet(false),
    m_profileHasBeenSet(false),
    m_bitrateToOrigHasBeenSet(false),
    m_heightToOrigHasBeenSet(false),
    m_fpsToOrigHasBeenSet(false),
    m_aiTransCodeHasBeenSet(false),
    m_adaptBitratePercentHasBeenSet(false),
    m_shortEdgeAsHeightHasBeenSet(false),
    m_dRMTypeHasBeenSet(false),
    m_dRMTracksHasBeenSet(false),
    m_isAdaptiveBitRateHasBeenSet(false),
    m_adaptiveChildrenHasBeenSet(false),
    m_hlsContainerFormatHasBeenSet(false),
    m_hlsMp4VideoCodecTagHasBeenSet(false),
    m_openFaceBlurHasBeenSet(false),
    m_loudnessHasBeenSet(false),
    m_subtitleTemplateIdHasBeenSet(false),
    m_audienceDrivenTranscodeHasBeenSet(false),
    m_audienceThresholdHasBeenSet(false),
    m_audioSampleRateHasBeenSet(false),
    m_audioChannelsHasBeenSet(false),
    m_passthroughSEIHasBeenSet(false),
    m_idleStopTimeHasBeenSet(false),
    m_maxVideoBitrateHasBeenSet(false)
{
}

string CreateLiveTranscodeTemplateRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_templateNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TemplateName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_templateName.c_str(), allocator).Move(), allocator);
    }

    if (m_videoBitrateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VideoBitrate";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_videoBitrate, allocator);
    }

    if (m_acodecHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Acodec";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_acodec.c_str(), allocator).Move(), allocator);
    }

    if (m_audioBitrateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AudioBitrate";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_audioBitrate, allocator);
    }

    if (m_vcodecHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Vcodec";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_vcodec.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_needVideoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NeedVideo";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_needVideo, allocator);
    }

    if (m_widthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Width";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_width, allocator);
    }

    if (m_needAudioHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NeedAudio";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_needAudio, allocator);
    }

    if (m_heightHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Height";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_height, allocator);
    }

    if (m_fpsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Fps";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_fps, allocator);
    }

    if (m_gopHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Gop";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_gop, allocator);
    }

    if (m_rotateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Rotate";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_rotate, allocator);
    }

    if (m_profileHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Profile";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_profile.c_str(), allocator).Move(), allocator);
    }

    if (m_bitrateToOrigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BitrateToOrig";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_bitrateToOrig, allocator);
    }

    if (m_heightToOrigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HeightToOrig";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_heightToOrig, allocator);
    }

    if (m_fpsToOrigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FpsToOrig";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_fpsToOrig, allocator);
    }

    if (m_aiTransCodeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AiTransCode";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_aiTransCode, allocator);
    }

    if (m_adaptBitratePercentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdaptBitratePercent";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_adaptBitratePercent, allocator);
    }

    if (m_shortEdgeAsHeightHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ShortEdgeAsHeight";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_shortEdgeAsHeight, allocator);
    }

    if (m_dRMTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DRMType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_dRMType.c_str(), allocator).Move(), allocator);
    }

    if (m_dRMTracksHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DRMTracks";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_dRMTracks.c_str(), allocator).Move(), allocator);
    }

    if (m_isAdaptiveBitRateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsAdaptiveBitRate";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_isAdaptiveBitRate, allocator);
    }

    if (m_adaptiveChildrenHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdaptiveChildren";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_adaptiveChildren.begin(); itr != m_adaptiveChildren.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_hlsContainerFormatHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HlsContainerFormat";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_hlsContainerFormat.c_str(), allocator).Move(), allocator);
    }

    if (m_hlsMp4VideoCodecTagHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HlsMp4VideoCodecTag";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_hlsMp4VideoCodecTag.c_str(), allocator).Move(), allocator);
    }

    if (m_openFaceBlurHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OpenFaceBlur";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_openFaceBlur, allocator);
    }

    if (m_loudnessHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Loudness";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_loudness, allocator);
    }

    if (m_subtitleTemplateIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubtitleTemplateId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_subtitleTemplateId, allocator);
    }

    if (m_audienceDrivenTranscodeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AudienceDrivenTranscode";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_audienceDrivenTranscode, allocator);
    }

    if (m_audienceThresholdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AudienceThreshold";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_audienceThreshold, allocator);
    }

    if (m_audioSampleRateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AudioSampleRate";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_audioSampleRate, allocator);
    }

    if (m_audioChannelsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AudioChannels";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_audioChannels, allocator);
    }

    if (m_passthroughSEIHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PassthroughSEI";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_passthroughSEI, allocator);
    }

    if (m_idleStopTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IdleStopTime";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_idleStopTime, allocator);
    }

    if (m_maxVideoBitrateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxVideoBitrate";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_maxVideoBitrate, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateLiveTranscodeTemplateRequest::GetTemplateName() const
{
    return m_templateName;
}

void CreateLiveTranscodeTemplateRequest::SetTemplateName(const string& _templateName)
{
    m_templateName = _templateName;
    m_templateNameHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::TemplateNameHasBeenSet() const
{
    return m_templateNameHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetVideoBitrate() const
{
    return m_videoBitrate;
}

void CreateLiveTranscodeTemplateRequest::SetVideoBitrate(const int64_t& _videoBitrate)
{
    m_videoBitrate = _videoBitrate;
    m_videoBitrateHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::VideoBitrateHasBeenSet() const
{
    return m_videoBitrateHasBeenSet;
}

string CreateLiveTranscodeTemplateRequest::GetAcodec() const
{
    return m_acodec;
}

void CreateLiveTranscodeTemplateRequest::SetAcodec(const string& _acodec)
{
    m_acodec = _acodec;
    m_acodecHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::AcodecHasBeenSet() const
{
    return m_acodecHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetAudioBitrate() const
{
    return m_audioBitrate;
}

void CreateLiveTranscodeTemplateRequest::SetAudioBitrate(const int64_t& _audioBitrate)
{
    m_audioBitrate = _audioBitrate;
    m_audioBitrateHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::AudioBitrateHasBeenSet() const
{
    return m_audioBitrateHasBeenSet;
}

string CreateLiveTranscodeTemplateRequest::GetVcodec() const
{
    return m_vcodec;
}

void CreateLiveTranscodeTemplateRequest::SetVcodec(const string& _vcodec)
{
    m_vcodec = _vcodec;
    m_vcodecHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::VcodecHasBeenSet() const
{
    return m_vcodecHasBeenSet;
}

string CreateLiveTranscodeTemplateRequest::GetDescription() const
{
    return m_description;
}

void CreateLiveTranscodeTemplateRequest::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetNeedVideo() const
{
    return m_needVideo;
}

void CreateLiveTranscodeTemplateRequest::SetNeedVideo(const int64_t& _needVideo)
{
    m_needVideo = _needVideo;
    m_needVideoHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::NeedVideoHasBeenSet() const
{
    return m_needVideoHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetWidth() const
{
    return m_width;
}

void CreateLiveTranscodeTemplateRequest::SetWidth(const int64_t& _width)
{
    m_width = _width;
    m_widthHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::WidthHasBeenSet() const
{
    return m_widthHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetNeedAudio() const
{
    return m_needAudio;
}

void CreateLiveTranscodeTemplateRequest::SetNeedAudio(const int64_t& _needAudio)
{
    m_needAudio = _needAudio;
    m_needAudioHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::NeedAudioHasBeenSet() const
{
    return m_needAudioHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetHeight() const
{
    return m_height;
}

void CreateLiveTranscodeTemplateRequest::SetHeight(const int64_t& _height)
{
    m_height = _height;
    m_heightHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::HeightHasBeenSet() const
{
    return m_heightHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetFps() const
{
    return m_fps;
}

void CreateLiveTranscodeTemplateRequest::SetFps(const int64_t& _fps)
{
    m_fps = _fps;
    m_fpsHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::FpsHasBeenSet() const
{
    return m_fpsHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetGop() const
{
    return m_gop;
}

void CreateLiveTranscodeTemplateRequest::SetGop(const int64_t& _gop)
{
    m_gop = _gop;
    m_gopHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::GopHasBeenSet() const
{
    return m_gopHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetRotate() const
{
    return m_rotate;
}

void CreateLiveTranscodeTemplateRequest::SetRotate(const int64_t& _rotate)
{
    m_rotate = _rotate;
    m_rotateHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::RotateHasBeenSet() const
{
    return m_rotateHasBeenSet;
}

string CreateLiveTranscodeTemplateRequest::GetProfile() const
{
    return m_profile;
}

void CreateLiveTranscodeTemplateRequest::SetProfile(const string& _profile)
{
    m_profile = _profile;
    m_profileHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::ProfileHasBeenSet() const
{
    return m_profileHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetBitrateToOrig() const
{
    return m_bitrateToOrig;
}

void CreateLiveTranscodeTemplateRequest::SetBitrateToOrig(const int64_t& _bitrateToOrig)
{
    m_bitrateToOrig = _bitrateToOrig;
    m_bitrateToOrigHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::BitrateToOrigHasBeenSet() const
{
    return m_bitrateToOrigHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetHeightToOrig() const
{
    return m_heightToOrig;
}

void CreateLiveTranscodeTemplateRequest::SetHeightToOrig(const int64_t& _heightToOrig)
{
    m_heightToOrig = _heightToOrig;
    m_heightToOrigHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::HeightToOrigHasBeenSet() const
{
    return m_heightToOrigHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetFpsToOrig() const
{
    return m_fpsToOrig;
}

void CreateLiveTranscodeTemplateRequest::SetFpsToOrig(const int64_t& _fpsToOrig)
{
    m_fpsToOrig = _fpsToOrig;
    m_fpsToOrigHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::FpsToOrigHasBeenSet() const
{
    return m_fpsToOrigHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetAiTransCode() const
{
    return m_aiTransCode;
}

void CreateLiveTranscodeTemplateRequest::SetAiTransCode(const int64_t& _aiTransCode)
{
    m_aiTransCode = _aiTransCode;
    m_aiTransCodeHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::AiTransCodeHasBeenSet() const
{
    return m_aiTransCodeHasBeenSet;
}

double CreateLiveTranscodeTemplateRequest::GetAdaptBitratePercent() const
{
    return m_adaptBitratePercent;
}

void CreateLiveTranscodeTemplateRequest::SetAdaptBitratePercent(const double& _adaptBitratePercent)
{
    m_adaptBitratePercent = _adaptBitratePercent;
    m_adaptBitratePercentHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::AdaptBitratePercentHasBeenSet() const
{
    return m_adaptBitratePercentHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetShortEdgeAsHeight() const
{
    return m_shortEdgeAsHeight;
}

void CreateLiveTranscodeTemplateRequest::SetShortEdgeAsHeight(const int64_t& _shortEdgeAsHeight)
{
    m_shortEdgeAsHeight = _shortEdgeAsHeight;
    m_shortEdgeAsHeightHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::ShortEdgeAsHeightHasBeenSet() const
{
    return m_shortEdgeAsHeightHasBeenSet;
}

string CreateLiveTranscodeTemplateRequest::GetDRMType() const
{
    return m_dRMType;
}

void CreateLiveTranscodeTemplateRequest::SetDRMType(const string& _dRMType)
{
    m_dRMType = _dRMType;
    m_dRMTypeHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::DRMTypeHasBeenSet() const
{
    return m_dRMTypeHasBeenSet;
}

string CreateLiveTranscodeTemplateRequest::GetDRMTracks() const
{
    return m_dRMTracks;
}

void CreateLiveTranscodeTemplateRequest::SetDRMTracks(const string& _dRMTracks)
{
    m_dRMTracks = _dRMTracks;
    m_dRMTracksHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::DRMTracksHasBeenSet() const
{
    return m_dRMTracksHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetIsAdaptiveBitRate() const
{
    return m_isAdaptiveBitRate;
}

void CreateLiveTranscodeTemplateRequest::SetIsAdaptiveBitRate(const int64_t& _isAdaptiveBitRate)
{
    m_isAdaptiveBitRate = _isAdaptiveBitRate;
    m_isAdaptiveBitRateHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::IsAdaptiveBitRateHasBeenSet() const
{
    return m_isAdaptiveBitRateHasBeenSet;
}

vector<ChildTemplateInfo> CreateLiveTranscodeTemplateRequest::GetAdaptiveChildren() const
{
    return m_adaptiveChildren;
}

void CreateLiveTranscodeTemplateRequest::SetAdaptiveChildren(const vector<ChildTemplateInfo>& _adaptiveChildren)
{
    m_adaptiveChildren = _adaptiveChildren;
    m_adaptiveChildrenHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::AdaptiveChildrenHasBeenSet() const
{
    return m_adaptiveChildrenHasBeenSet;
}

string CreateLiveTranscodeTemplateRequest::GetHlsContainerFormat() const
{
    return m_hlsContainerFormat;
}

void CreateLiveTranscodeTemplateRequest::SetHlsContainerFormat(const string& _hlsContainerFormat)
{
    m_hlsContainerFormat = _hlsContainerFormat;
    m_hlsContainerFormatHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::HlsContainerFormatHasBeenSet() const
{
    return m_hlsContainerFormatHasBeenSet;
}

string CreateLiveTranscodeTemplateRequest::GetHlsMp4VideoCodecTag() const
{
    return m_hlsMp4VideoCodecTag;
}

void CreateLiveTranscodeTemplateRequest::SetHlsMp4VideoCodecTag(const string& _hlsMp4VideoCodecTag)
{
    m_hlsMp4VideoCodecTag = _hlsMp4VideoCodecTag;
    m_hlsMp4VideoCodecTagHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::HlsMp4VideoCodecTagHasBeenSet() const
{
    return m_hlsMp4VideoCodecTagHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetOpenFaceBlur() const
{
    return m_openFaceBlur;
}

void CreateLiveTranscodeTemplateRequest::SetOpenFaceBlur(const int64_t& _openFaceBlur)
{
    m_openFaceBlur = _openFaceBlur;
    m_openFaceBlurHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::OpenFaceBlurHasBeenSet() const
{
    return m_openFaceBlurHasBeenSet;
}

double CreateLiveTranscodeTemplateRequest::GetLoudness() const
{
    return m_loudness;
}

void CreateLiveTranscodeTemplateRequest::SetLoudness(const double& _loudness)
{
    m_loudness = _loudness;
    m_loudnessHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::LoudnessHasBeenSet() const
{
    return m_loudnessHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetSubtitleTemplateId() const
{
    return m_subtitleTemplateId;
}

void CreateLiveTranscodeTemplateRequest::SetSubtitleTemplateId(const int64_t& _subtitleTemplateId)
{
    m_subtitleTemplateId = _subtitleTemplateId;
    m_subtitleTemplateIdHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::SubtitleTemplateIdHasBeenSet() const
{
    return m_subtitleTemplateIdHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetAudienceDrivenTranscode() const
{
    return m_audienceDrivenTranscode;
}

void CreateLiveTranscodeTemplateRequest::SetAudienceDrivenTranscode(const int64_t& _audienceDrivenTranscode)
{
    m_audienceDrivenTranscode = _audienceDrivenTranscode;
    m_audienceDrivenTranscodeHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::AudienceDrivenTranscodeHasBeenSet() const
{
    return m_audienceDrivenTranscodeHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetAudienceThreshold() const
{
    return m_audienceThreshold;
}

void CreateLiveTranscodeTemplateRequest::SetAudienceThreshold(const int64_t& _audienceThreshold)
{
    m_audienceThreshold = _audienceThreshold;
    m_audienceThresholdHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::AudienceThresholdHasBeenSet() const
{
    return m_audienceThresholdHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetAudioSampleRate() const
{
    return m_audioSampleRate;
}

void CreateLiveTranscodeTemplateRequest::SetAudioSampleRate(const int64_t& _audioSampleRate)
{
    m_audioSampleRate = _audioSampleRate;
    m_audioSampleRateHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::AudioSampleRateHasBeenSet() const
{
    return m_audioSampleRateHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetAudioChannels() const
{
    return m_audioChannels;
}

void CreateLiveTranscodeTemplateRequest::SetAudioChannels(const int64_t& _audioChannels)
{
    m_audioChannels = _audioChannels;
    m_audioChannelsHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::AudioChannelsHasBeenSet() const
{
    return m_audioChannelsHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetPassthroughSEI() const
{
    return m_passthroughSEI;
}

void CreateLiveTranscodeTemplateRequest::SetPassthroughSEI(const int64_t& _passthroughSEI)
{
    m_passthroughSEI = _passthroughSEI;
    m_passthroughSEIHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::PassthroughSEIHasBeenSet() const
{
    return m_passthroughSEIHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetIdleStopTime() const
{
    return m_idleStopTime;
}

void CreateLiveTranscodeTemplateRequest::SetIdleStopTime(const int64_t& _idleStopTime)
{
    m_idleStopTime = _idleStopTime;
    m_idleStopTimeHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::IdleStopTimeHasBeenSet() const
{
    return m_idleStopTimeHasBeenSet;
}

int64_t CreateLiveTranscodeTemplateRequest::GetMaxVideoBitrate() const
{
    return m_maxVideoBitrate;
}

void CreateLiveTranscodeTemplateRequest::SetMaxVideoBitrate(const int64_t& _maxVideoBitrate)
{
    m_maxVideoBitrate = _maxVideoBitrate;
    m_maxVideoBitrateHasBeenSet = true;
}

bool CreateLiveTranscodeTemplateRequest::MaxVideoBitrateHasBeenSet() const
{
    return m_maxVideoBitrateHasBeenSet;
}


