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

#include <tencentcloud/live/v20180801/model/ModifyLiveTranscodeTemplateRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Live::V20180801::Model;
using namespace std;

ModifyLiveTranscodeTemplateRequest::ModifyLiveTranscodeTemplateRequest() :
    m_templateIdHasBeenSet(false),
    m_vcodecHasBeenSet(false),
    m_acodecHasBeenSet(false),
    m_audioBitrateHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_videoBitrateHasBeenSet(false),
    m_widthHasBeenSet(false),
    m_needVideoHasBeenSet(false),
    m_needAudioHasBeenSet(false),
    m_heightHasBeenSet(false),
    m_fpsHasBeenSet(false),
    m_gopHasBeenSet(false),
    m_rotateHasBeenSet(false),
    m_profileHasBeenSet(false),
    m_bitrateToOrigHasBeenSet(false),
    m_heightToOrigHasBeenSet(false),
    m_fpsToOrigHasBeenSet(false),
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

string ModifyLiveTranscodeTemplateRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_templateIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TemplateId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_templateId, allocator);
    }

    if (m_vcodecHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Vcodec";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_vcodec.c_str(), allocator).Move(), allocator);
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

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_videoBitrateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VideoBitrate";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_videoBitrate, allocator);
    }

    if (m_widthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Width";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_width, allocator);
    }

    if (m_needVideoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NeedVideo";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_needVideo, allocator);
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


int64_t ModifyLiveTranscodeTemplateRequest::GetTemplateId() const
{
    return m_templateId;
}

void ModifyLiveTranscodeTemplateRequest::SetTemplateId(const int64_t& _templateId)
{
    m_templateId = _templateId;
    m_templateIdHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::TemplateIdHasBeenSet() const
{
    return m_templateIdHasBeenSet;
}

string ModifyLiveTranscodeTemplateRequest::GetVcodec() const
{
    return m_vcodec;
}

void ModifyLiveTranscodeTemplateRequest::SetVcodec(const string& _vcodec)
{
    m_vcodec = _vcodec;
    m_vcodecHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::VcodecHasBeenSet() const
{
    return m_vcodecHasBeenSet;
}

string ModifyLiveTranscodeTemplateRequest::GetAcodec() const
{
    return m_acodec;
}

void ModifyLiveTranscodeTemplateRequest::SetAcodec(const string& _acodec)
{
    m_acodec = _acodec;
    m_acodecHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::AcodecHasBeenSet() const
{
    return m_acodecHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetAudioBitrate() const
{
    return m_audioBitrate;
}

void ModifyLiveTranscodeTemplateRequest::SetAudioBitrate(const int64_t& _audioBitrate)
{
    m_audioBitrate = _audioBitrate;
    m_audioBitrateHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::AudioBitrateHasBeenSet() const
{
    return m_audioBitrateHasBeenSet;
}

string ModifyLiveTranscodeTemplateRequest::GetDescription() const
{
    return m_description;
}

void ModifyLiveTranscodeTemplateRequest::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetVideoBitrate() const
{
    return m_videoBitrate;
}

void ModifyLiveTranscodeTemplateRequest::SetVideoBitrate(const int64_t& _videoBitrate)
{
    m_videoBitrate = _videoBitrate;
    m_videoBitrateHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::VideoBitrateHasBeenSet() const
{
    return m_videoBitrateHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetWidth() const
{
    return m_width;
}

void ModifyLiveTranscodeTemplateRequest::SetWidth(const int64_t& _width)
{
    m_width = _width;
    m_widthHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::WidthHasBeenSet() const
{
    return m_widthHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetNeedVideo() const
{
    return m_needVideo;
}

void ModifyLiveTranscodeTemplateRequest::SetNeedVideo(const int64_t& _needVideo)
{
    m_needVideo = _needVideo;
    m_needVideoHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::NeedVideoHasBeenSet() const
{
    return m_needVideoHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetNeedAudio() const
{
    return m_needAudio;
}

void ModifyLiveTranscodeTemplateRequest::SetNeedAudio(const int64_t& _needAudio)
{
    m_needAudio = _needAudio;
    m_needAudioHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::NeedAudioHasBeenSet() const
{
    return m_needAudioHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetHeight() const
{
    return m_height;
}

void ModifyLiveTranscodeTemplateRequest::SetHeight(const int64_t& _height)
{
    m_height = _height;
    m_heightHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::HeightHasBeenSet() const
{
    return m_heightHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetFps() const
{
    return m_fps;
}

void ModifyLiveTranscodeTemplateRequest::SetFps(const int64_t& _fps)
{
    m_fps = _fps;
    m_fpsHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::FpsHasBeenSet() const
{
    return m_fpsHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetGop() const
{
    return m_gop;
}

void ModifyLiveTranscodeTemplateRequest::SetGop(const int64_t& _gop)
{
    m_gop = _gop;
    m_gopHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::GopHasBeenSet() const
{
    return m_gopHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetRotate() const
{
    return m_rotate;
}

void ModifyLiveTranscodeTemplateRequest::SetRotate(const int64_t& _rotate)
{
    m_rotate = _rotate;
    m_rotateHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::RotateHasBeenSet() const
{
    return m_rotateHasBeenSet;
}

string ModifyLiveTranscodeTemplateRequest::GetProfile() const
{
    return m_profile;
}

void ModifyLiveTranscodeTemplateRequest::SetProfile(const string& _profile)
{
    m_profile = _profile;
    m_profileHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::ProfileHasBeenSet() const
{
    return m_profileHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetBitrateToOrig() const
{
    return m_bitrateToOrig;
}

void ModifyLiveTranscodeTemplateRequest::SetBitrateToOrig(const int64_t& _bitrateToOrig)
{
    m_bitrateToOrig = _bitrateToOrig;
    m_bitrateToOrigHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::BitrateToOrigHasBeenSet() const
{
    return m_bitrateToOrigHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetHeightToOrig() const
{
    return m_heightToOrig;
}

void ModifyLiveTranscodeTemplateRequest::SetHeightToOrig(const int64_t& _heightToOrig)
{
    m_heightToOrig = _heightToOrig;
    m_heightToOrigHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::HeightToOrigHasBeenSet() const
{
    return m_heightToOrigHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetFpsToOrig() const
{
    return m_fpsToOrig;
}

void ModifyLiveTranscodeTemplateRequest::SetFpsToOrig(const int64_t& _fpsToOrig)
{
    m_fpsToOrig = _fpsToOrig;
    m_fpsToOrigHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::FpsToOrigHasBeenSet() const
{
    return m_fpsToOrigHasBeenSet;
}

double ModifyLiveTranscodeTemplateRequest::GetAdaptBitratePercent() const
{
    return m_adaptBitratePercent;
}

void ModifyLiveTranscodeTemplateRequest::SetAdaptBitratePercent(const double& _adaptBitratePercent)
{
    m_adaptBitratePercent = _adaptBitratePercent;
    m_adaptBitratePercentHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::AdaptBitratePercentHasBeenSet() const
{
    return m_adaptBitratePercentHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetShortEdgeAsHeight() const
{
    return m_shortEdgeAsHeight;
}

void ModifyLiveTranscodeTemplateRequest::SetShortEdgeAsHeight(const int64_t& _shortEdgeAsHeight)
{
    m_shortEdgeAsHeight = _shortEdgeAsHeight;
    m_shortEdgeAsHeightHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::ShortEdgeAsHeightHasBeenSet() const
{
    return m_shortEdgeAsHeightHasBeenSet;
}

string ModifyLiveTranscodeTemplateRequest::GetDRMType() const
{
    return m_dRMType;
}

void ModifyLiveTranscodeTemplateRequest::SetDRMType(const string& _dRMType)
{
    m_dRMType = _dRMType;
    m_dRMTypeHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::DRMTypeHasBeenSet() const
{
    return m_dRMTypeHasBeenSet;
}

string ModifyLiveTranscodeTemplateRequest::GetDRMTracks() const
{
    return m_dRMTracks;
}

void ModifyLiveTranscodeTemplateRequest::SetDRMTracks(const string& _dRMTracks)
{
    m_dRMTracks = _dRMTracks;
    m_dRMTracksHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::DRMTracksHasBeenSet() const
{
    return m_dRMTracksHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetIsAdaptiveBitRate() const
{
    return m_isAdaptiveBitRate;
}

void ModifyLiveTranscodeTemplateRequest::SetIsAdaptiveBitRate(const int64_t& _isAdaptiveBitRate)
{
    m_isAdaptiveBitRate = _isAdaptiveBitRate;
    m_isAdaptiveBitRateHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::IsAdaptiveBitRateHasBeenSet() const
{
    return m_isAdaptiveBitRateHasBeenSet;
}

vector<ChildTemplateInfo> ModifyLiveTranscodeTemplateRequest::GetAdaptiveChildren() const
{
    return m_adaptiveChildren;
}

void ModifyLiveTranscodeTemplateRequest::SetAdaptiveChildren(const vector<ChildTemplateInfo>& _adaptiveChildren)
{
    m_adaptiveChildren = _adaptiveChildren;
    m_adaptiveChildrenHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::AdaptiveChildrenHasBeenSet() const
{
    return m_adaptiveChildrenHasBeenSet;
}

string ModifyLiveTranscodeTemplateRequest::GetHlsContainerFormat() const
{
    return m_hlsContainerFormat;
}

void ModifyLiveTranscodeTemplateRequest::SetHlsContainerFormat(const string& _hlsContainerFormat)
{
    m_hlsContainerFormat = _hlsContainerFormat;
    m_hlsContainerFormatHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::HlsContainerFormatHasBeenSet() const
{
    return m_hlsContainerFormatHasBeenSet;
}

string ModifyLiveTranscodeTemplateRequest::GetHlsMp4VideoCodecTag() const
{
    return m_hlsMp4VideoCodecTag;
}

void ModifyLiveTranscodeTemplateRequest::SetHlsMp4VideoCodecTag(const string& _hlsMp4VideoCodecTag)
{
    m_hlsMp4VideoCodecTag = _hlsMp4VideoCodecTag;
    m_hlsMp4VideoCodecTagHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::HlsMp4VideoCodecTagHasBeenSet() const
{
    return m_hlsMp4VideoCodecTagHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetOpenFaceBlur() const
{
    return m_openFaceBlur;
}

void ModifyLiveTranscodeTemplateRequest::SetOpenFaceBlur(const int64_t& _openFaceBlur)
{
    m_openFaceBlur = _openFaceBlur;
    m_openFaceBlurHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::OpenFaceBlurHasBeenSet() const
{
    return m_openFaceBlurHasBeenSet;
}

double ModifyLiveTranscodeTemplateRequest::GetLoudness() const
{
    return m_loudness;
}

void ModifyLiveTranscodeTemplateRequest::SetLoudness(const double& _loudness)
{
    m_loudness = _loudness;
    m_loudnessHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::LoudnessHasBeenSet() const
{
    return m_loudnessHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetSubtitleTemplateId() const
{
    return m_subtitleTemplateId;
}

void ModifyLiveTranscodeTemplateRequest::SetSubtitleTemplateId(const int64_t& _subtitleTemplateId)
{
    m_subtitleTemplateId = _subtitleTemplateId;
    m_subtitleTemplateIdHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::SubtitleTemplateIdHasBeenSet() const
{
    return m_subtitleTemplateIdHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetAudienceDrivenTranscode() const
{
    return m_audienceDrivenTranscode;
}

void ModifyLiveTranscodeTemplateRequest::SetAudienceDrivenTranscode(const int64_t& _audienceDrivenTranscode)
{
    m_audienceDrivenTranscode = _audienceDrivenTranscode;
    m_audienceDrivenTranscodeHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::AudienceDrivenTranscodeHasBeenSet() const
{
    return m_audienceDrivenTranscodeHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetAudienceThreshold() const
{
    return m_audienceThreshold;
}

void ModifyLiveTranscodeTemplateRequest::SetAudienceThreshold(const int64_t& _audienceThreshold)
{
    m_audienceThreshold = _audienceThreshold;
    m_audienceThresholdHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::AudienceThresholdHasBeenSet() const
{
    return m_audienceThresholdHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetAudioSampleRate() const
{
    return m_audioSampleRate;
}

void ModifyLiveTranscodeTemplateRequest::SetAudioSampleRate(const int64_t& _audioSampleRate)
{
    m_audioSampleRate = _audioSampleRate;
    m_audioSampleRateHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::AudioSampleRateHasBeenSet() const
{
    return m_audioSampleRateHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetAudioChannels() const
{
    return m_audioChannels;
}

void ModifyLiveTranscodeTemplateRequest::SetAudioChannels(const int64_t& _audioChannels)
{
    m_audioChannels = _audioChannels;
    m_audioChannelsHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::AudioChannelsHasBeenSet() const
{
    return m_audioChannelsHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetPassthroughSEI() const
{
    return m_passthroughSEI;
}

void ModifyLiveTranscodeTemplateRequest::SetPassthroughSEI(const int64_t& _passthroughSEI)
{
    m_passthroughSEI = _passthroughSEI;
    m_passthroughSEIHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::PassthroughSEIHasBeenSet() const
{
    return m_passthroughSEIHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetIdleStopTime() const
{
    return m_idleStopTime;
}

void ModifyLiveTranscodeTemplateRequest::SetIdleStopTime(const int64_t& _idleStopTime)
{
    m_idleStopTime = _idleStopTime;
    m_idleStopTimeHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::IdleStopTimeHasBeenSet() const
{
    return m_idleStopTimeHasBeenSet;
}

int64_t ModifyLiveTranscodeTemplateRequest::GetMaxVideoBitrate() const
{
    return m_maxVideoBitrate;
}

void ModifyLiveTranscodeTemplateRequest::SetMaxVideoBitrate(const int64_t& _maxVideoBitrate)
{
    m_maxVideoBitrate = _maxVideoBitrate;
    m_maxVideoBitrateHasBeenSet = true;
}

bool ModifyLiveTranscodeTemplateRequest::MaxVideoBitrateHasBeenSet() const
{
    return m_maxVideoBitrateHasBeenSet;
}


