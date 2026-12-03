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

#ifndef TENCENTCLOUD_LIVE_V20180801_MODEL_CREATELIVETRANSCODETEMPLATEREQUEST_H_
#define TENCENTCLOUD_LIVE_V20180801_MODEL_CREATELIVETRANSCODETEMPLATEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/live/v20180801/model/ChildTemplateInfo.h>


namespace TencentCloud
{
    namespace Live
    {
        namespace V20180801
        {
            namespace Model
            {
                /**
                * CreateLiveTranscodeTemplate请求参数结构体
                */
                class CreateLiveTranscodeTemplateRequest : public AbstractModel
                {
                public:
                    CreateLiveTranscodeTemplateRequest();
                    ~CreateLiveTranscodeTemplateRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>模板名称，例： 900p 仅支持字母和数字的组合。<br>长度限制：<br>  标准转码：1-10个字符<br>  极速高清转码：3-10个字符</p>
                     * @return TemplateName <p>模板名称，例： 900p 仅支持字母和数字的组合。<br>长度限制：<br>  标准转码：1-10个字符<br>  极速高清转码：3-10个字符</p>
                     * 
                     */
                    std::string GetTemplateName() const;

                    /**
                     * 设置<p>模板名称，例： 900p 仅支持字母和数字的组合。<br>长度限制：<br>  标准转码：1-10个字符<br>  极速高清转码：3-10个字符</p>
                     * @param _templateName <p>模板名称，例： 900p 仅支持字母和数字的组合。<br>长度限制：<br>  标准转码：1-10个字符<br>  极速高清转码：3-10个字符</p>
                     * 
                     */
                    void SetTemplateName(const std::string& _templateName);

                    /**
                     * 判断参数 TemplateName 是否已赋值
                     * @return TemplateName 是否已赋值
                     * 
                     */
                    bool TemplateNameHasBeenSet() const;

                    /**
                     * 获取<p>视频码率。范围：0kbps - 8000kbps。<br>0为保持原始码率。<br>注: 转码模板有码率唯一要求，最终保存的码率可能与输入码率有所差别。</p>
                     * @return VideoBitrate <p>视频码率。范围：0kbps - 8000kbps。<br>0为保持原始码率。<br>注: 转码模板有码率唯一要求，最终保存的码率可能与输入码率有所差别。</p>
                     * 
                     */
                    int64_t GetVideoBitrate() const;

                    /**
                     * 设置<p>视频码率。范围：0kbps - 8000kbps。<br>0为保持原始码率。<br>注: 转码模板有码率唯一要求，最终保存的码率可能与输入码率有所差别。</p>
                     * @param _videoBitrate <p>视频码率。范围：0kbps - 8000kbps。<br>0为保持原始码率。<br>注: 转码模板有码率唯一要求，最终保存的码率可能与输入码率有所差别。</p>
                     * 
                     */
                    void SetVideoBitrate(const int64_t& _videoBitrate);

                    /**
                     * 判断参数 VideoBitrate 是否已赋值
                     * @return VideoBitrate 是否已赋值
                     * 
                     */
                    bool VideoBitrateHasBeenSet() const;

                    /**
                     * 获取<p>音频编码。默认为自动适配</p>
                     * @return Acodec <p>音频编码。默认为自动适配</p>
                     * 
                     */
                    std::string GetAcodec() const;

                    /**
                     * 设置<p>音频编码。默认为自动适配</p>
                     * @param _acodec <p>音频编码。默认为自动适配</p>
                     * 
                     */
                    void SetAcodec(const std::string& _acodec);

                    /**
                     * 判断参数 Acodec 是否已赋值
                     * @return Acodec 是否已赋值
                     * 
                     */
                    bool AcodecHasBeenSet() const;

                    /**
                     * 获取<p>音频码率，默认0。<br>范围：0-500。</p>
                     * @return AudioBitrate <p>音频码率，默认0。<br>范围：0-500。</p>
                     * 
                     */
                    int64_t GetAudioBitrate() const;

                    /**
                     * 设置<p>音频码率，默认0。<br>范围：0-500。</p>
                     * @param _audioBitrate <p>音频码率，默认0。<br>范围：0-500。</p>
                     * 
                     */
                    void SetAudioBitrate(const int64_t& _audioBitrate);

                    /**
                     * 判断参数 AudioBitrate 是否已赋值
                     * @return AudioBitrate 是否已赋值
                     * 
                     */
                    bool AudioBitrateHasBeenSet() const;

                    /**
                     * 获取<p>视频编码：h264/h265/origin，默认origin。</p><p>origin: 保持原始编码格式</p>
                     * @return Vcodec <p>视频编码：h264/h265/origin，默认origin。</p><p>origin: 保持原始编码格式</p>
                     * 
                     */
                    std::string GetVcodec() const;

                    /**
                     * 设置<p>视频编码：h264/h265/origin，默认origin。</p><p>origin: 保持原始编码格式</p>
                     * @param _vcodec <p>视频编码：h264/h265/origin，默认origin。</p><p>origin: 保持原始编码格式</p>
                     * 
                     */
                    void SetVcodec(const std::string& _vcodec);

                    /**
                     * 判断参数 Vcodec 是否已赋值
                     * @return Vcodec 是否已赋值
                     * 
                     */
                    bool VcodecHasBeenSet() const;

                    /**
                     * 获取<p>模板描述。</p>
                     * @return Description <p>模板描述。</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>模板描述。</p>
                     * @param _description <p>模板描述。</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>是否保留视频，0：否，1：是。默认1。</p>
                     * @return NeedVideo <p>是否保留视频，0：否，1：是。默认1。</p>
                     * 
                     */
                    int64_t GetNeedVideo() const;

                    /**
                     * 设置<p>是否保留视频，0：否，1：是。默认1。</p>
                     * @param _needVideo <p>是否保留视频，0：否，1：是。默认1。</p>
                     * 
                     */
                    void SetNeedVideo(const int64_t& _needVideo);

                    /**
                     * 判断参数 NeedVideo 是否已赋值
                     * @return NeedVideo 是否已赋值
                     * 
                     */
                    bool NeedVideoHasBeenSet() const;

                    /**
                     * 获取<p>宽，默认0。<br>范围[0-3000]<br>数值必须是2的倍数，0是原始宽度</p>
                     * @return Width <p>宽，默认0。<br>范围[0-3000]<br>数值必须是2的倍数，0是原始宽度</p>
                     * 
                     */
                    int64_t GetWidth() const;

                    /**
                     * 设置<p>宽，默认0。<br>范围[0-3000]<br>数值必须是2的倍数，0是原始宽度</p>
                     * @param _width <p>宽，默认0。<br>范围[0-3000]<br>数值必须是2的倍数，0是原始宽度</p>
                     * 
                     */
                    void SetWidth(const int64_t& _width);

                    /**
                     * 判断参数 Width 是否已赋值
                     * @return Width 是否已赋值
                     * 
                     */
                    bool WidthHasBeenSet() const;

                    /**
                     * 获取<p>是否保留音频，0：否，1：是。默认1。</p>
                     * @return NeedAudio <p>是否保留音频，0：否，1：是。默认1。</p>
                     * 
                     */
                    int64_t GetNeedAudio() const;

                    /**
                     * 设置<p>是否保留音频，0：否，1：是。默认1。</p>
                     * @param _needAudio <p>是否保留音频，0：否，1：是。默认1。</p>
                     * 
                     */
                    void SetNeedAudio(const int64_t& _needAudio);

                    /**
                     * 判断参数 NeedAudio 是否已赋值
                     * @return NeedAudio 是否已赋值
                     * 
                     */
                    bool NeedAudioHasBeenSet() const;

                    /**
                     * 获取<p>高，默认0。<br>范围[0-3000]<br>数值必须是2的倍数，0是原始高度。<br>极速高清模板（AiTransCode = 1 的时候）必须传。</p>
                     * @return Height <p>高，默认0。<br>范围[0-3000]<br>数值必须是2的倍数，0是原始高度。<br>极速高清模板（AiTransCode = 1 的时候）必须传。</p>
                     * 
                     */
                    int64_t GetHeight() const;

                    /**
                     * 设置<p>高，默认0。<br>范围[0-3000]<br>数值必须是2的倍数，0是原始高度。<br>极速高清模板（AiTransCode = 1 的时候）必须传。</p>
                     * @param _height <p>高，默认0。<br>范围[0-3000]<br>数值必须是2的倍数，0是原始高度。<br>极速高清模板（AiTransCode = 1 的时候）必须传。</p>
                     * 
                     */
                    void SetHeight(const int64_t& _height);

                    /**
                     * 判断参数 Height 是否已赋值
                     * @return Height 是否已赋值
                     * 
                     */
                    bool HeightHasBeenSet() const;

                    /**
                     * 获取<p>帧率，默认0。<br>范围0-60fps</p>
                     * @return Fps <p>帧率，默认0。<br>范围0-60fps</p>
                     * 
                     */
                    int64_t GetFps() const;

                    /**
                     * 设置<p>帧率，默认0。<br>范围0-60fps</p>
                     * @param _fps <p>帧率，默认0。<br>范围0-60fps</p>
                     * 
                     */
                    void SetFps(const int64_t& _fps);

                    /**
                     * 判断参数 Fps 是否已赋值
                     * @return Fps 是否已赋值
                     * 
                     */
                    bool FpsHasBeenSet() const;

                    /**
                     * 获取<p>关键帧间隔，单位：秒。<br>默认原始的间隔<br>范围1-6</p>
                     * @return Gop <p>关键帧间隔，单位：秒。<br>默认原始的间隔<br>范围1-6</p>
                     * 
                     */
                    int64_t GetGop() const;

                    /**
                     * 设置<p>关键帧间隔，单位：秒。<br>默认原始的间隔<br>范围1-6</p>
                     * @param _gop <p>关键帧间隔，单位：秒。<br>默认原始的间隔<br>范围1-6</p>
                     * 
                     */
                    void SetGop(const int64_t& _gop);

                    /**
                     * 判断参数 Gop 是否已赋值
                     * @return Gop 是否已赋值
                     * 
                     */
                    bool GopHasBeenSet() const;

                    /**
                     * 获取<p>旋转角度，默认0。<br>可取值：0，90，180，270</p>
                     * @return Rotate <p>旋转角度，默认0。<br>可取值：0，90，180，270</p>
                     * 
                     */
                    int64_t GetRotate() const;

                    /**
                     * 设置<p>旋转角度，默认0。<br>可取值：0，90，180，270</p>
                     * @param _rotate <p>旋转角度，默认0。<br>可取值：0，90，180，270</p>
                     * 
                     */
                    void SetRotate(const int64_t& _rotate);

                    /**
                     * 判断参数 Rotate 是否已赋值
                     * @return Rotate 是否已赋值
                     * 
                     */
                    bool RotateHasBeenSet() const;

                    /**
                     * 获取<p>编码质量：<br>baseline/main/high。默认baseline</p>
                     * @return Profile <p>编码质量：<br>baseline/main/high。默认baseline</p>
                     * 
                     */
                    std::string GetProfile() const;

                    /**
                     * 设置<p>编码质量：<br>baseline/main/high。默认baseline</p>
                     * @param _profile <p>编码质量：<br>baseline/main/high。默认baseline</p>
                     * 
                     */
                    void SetProfile(const std::string& _profile);

                    /**
                     * 判断参数 Profile 是否已赋值
                     * @return Profile 是否已赋值
                     * 
                     */
                    bool ProfileHasBeenSet() const;

                    /**
                     * 获取<p>当设置的码率&gt;原始码率时，是否以原始码率为准。<br>0：否， 1：是<br>默认 0。</p>
                     * @return BitrateToOrig <p>当设置的码率&gt;原始码率时，是否以原始码率为准。<br>0：否， 1：是<br>默认 0。</p>
                     * 
                     */
                    int64_t GetBitrateToOrig() const;

                    /**
                     * 设置<p>当设置的码率&gt;原始码率时，是否以原始码率为准。<br>0：否， 1：是<br>默认 0。</p>
                     * @param _bitrateToOrig <p>当设置的码率&gt;原始码率时，是否以原始码率为准。<br>0：否， 1：是<br>默认 0。</p>
                     * 
                     */
                    void SetBitrateToOrig(const int64_t& _bitrateToOrig);

                    /**
                     * 判断参数 BitrateToOrig 是否已赋值
                     * @return BitrateToOrig 是否已赋值
                     * 
                     */
                    bool BitrateToOrigHasBeenSet() const;

                    /**
                     * 获取<p>当设置的高度&gt;原始高度时，是否以原始高度为准。<br>0：否， 1：是<br>默认 0。</p>
                     * @return HeightToOrig <p>当设置的高度&gt;原始高度时，是否以原始高度为准。<br>0：否， 1：是<br>默认 0。</p>
                     * 
                     */
                    int64_t GetHeightToOrig() const;

                    /**
                     * 设置<p>当设置的高度&gt;原始高度时，是否以原始高度为准。<br>0：否， 1：是<br>默认 0。</p>
                     * @param _heightToOrig <p>当设置的高度&gt;原始高度时，是否以原始高度为准。<br>0：否， 1：是<br>默认 0。</p>
                     * 
                     */
                    void SetHeightToOrig(const int64_t& _heightToOrig);

                    /**
                     * 判断参数 HeightToOrig 是否已赋值
                     * @return HeightToOrig 是否已赋值
                     * 
                     */
                    bool HeightToOrigHasBeenSet() const;

                    /**
                     * 获取<p>当设置的帧率&gt;原始帧率时，是否以原始帧率为准。<br>0：否， 1：是<br>默认 0。</p>
                     * @return FpsToOrig <p>当设置的帧率&gt;原始帧率时，是否以原始帧率为准。<br>0：否， 1：是<br>默认 0。</p>
                     * 
                     */
                    int64_t GetFpsToOrig() const;

                    /**
                     * 设置<p>当设置的帧率&gt;原始帧率时，是否以原始帧率为准。<br>0：否， 1：是<br>默认 0。</p>
                     * @param _fpsToOrig <p>当设置的帧率&gt;原始帧率时，是否以原始帧率为准。<br>0：否， 1：是<br>默认 0。</p>
                     * 
                     */
                    void SetFpsToOrig(const int64_t& _fpsToOrig);

                    /**
                     * 判断参数 FpsToOrig 是否已赋值
                     * @return FpsToOrig 是否已赋值
                     * 
                     */
                    bool FpsToOrigHasBeenSet() const;

                    /**
                     * 获取<p>是否是极速高清模板，0：否，1：是。默认0。</p>
                     * @return AiTransCode <p>是否是极速高清模板，0：否，1：是。默认0。</p>
                     * 
                     */
                    int64_t GetAiTransCode() const;

                    /**
                     * 设置<p>是否是极速高清模板，0：否，1：是。默认0。</p>
                     * @param _aiTransCode <p>是否是极速高清模板，0：否，1：是。默认0。</p>
                     * 
                     */
                    void SetAiTransCode(const int64_t& _aiTransCode);

                    /**
                     * 判断参数 AiTransCode 是否已赋值
                     * @return AiTransCode 是否已赋值
                     * 
                     */
                    bool AiTransCodeHasBeenSet() const;

                    /**
                     * 获取<p>极速高清视频码率压缩比。<br>极速高清目标码率=VideoBitrate * (1-AdaptBitratePercent)</p><p>取值范围：0.0 到 0.5<br>智能降码：0.5 到 0.9。</p>
                     * @return AdaptBitratePercent <p>极速高清视频码率压缩比。<br>极速高清目标码率=VideoBitrate * (1-AdaptBitratePercent)</p><p>取值范围：0.0 到 0.5<br>智能降码：0.5 到 0.9。</p>
                     * 
                     */
                    double GetAdaptBitratePercent() const;

                    /**
                     * 设置<p>极速高清视频码率压缩比。<br>极速高清目标码率=VideoBitrate * (1-AdaptBitratePercent)</p><p>取值范围：0.0 到 0.5<br>智能降码：0.5 到 0.9。</p>
                     * @param _adaptBitratePercent <p>极速高清视频码率压缩比。<br>极速高清目标码率=VideoBitrate * (1-AdaptBitratePercent)</p><p>取值范围：0.0 到 0.5<br>智能降码：0.5 到 0.9。</p>
                     * 
                     */
                    void SetAdaptBitratePercent(const double& _adaptBitratePercent);

                    /**
                     * 判断参数 AdaptBitratePercent 是否已赋值
                     * @return AdaptBitratePercent 是否已赋值
                     * 
                     */
                    bool AdaptBitratePercentHasBeenSet() const;

                    /**
                     * 获取<p>是否以短边作为高度，0：否，1：是。默认0。</p>
                     * @return ShortEdgeAsHeight <p>是否以短边作为高度，0：否，1：是。默认0。</p>
                     * 
                     */
                    int64_t GetShortEdgeAsHeight() const;

                    /**
                     * 设置<p>是否以短边作为高度，0：否，1：是。默认0。</p>
                     * @param _shortEdgeAsHeight <p>是否以短边作为高度，0：否，1：是。默认0。</p>
                     * 
                     */
                    void SetShortEdgeAsHeight(const int64_t& _shortEdgeAsHeight);

                    /**
                     * 判断参数 ShortEdgeAsHeight 是否已赋值
                     * @return ShortEdgeAsHeight 是否已赋值
                     * 
                     */
                    bool ShortEdgeAsHeightHasBeenSet() const;

                    /**
                     * 获取<p>DRM 加密类型，可选值：fairplay、normalaes、widevine。<br>不传递或者为空字符串，清空之前的DRM配置。</p>
                     * @return DRMType <p>DRM 加密类型，可选值：fairplay、normalaes、widevine。<br>不传递或者为空字符串，清空之前的DRM配置。</p>
                     * 
                     */
                    std::string GetDRMType() const;

                    /**
                     * 设置<p>DRM 加密类型，可选值：fairplay、normalaes、widevine。<br>不传递或者为空字符串，清空之前的DRM配置。</p>
                     * @param _dRMType <p>DRM 加密类型，可选值：fairplay、normalaes、widevine。<br>不传递或者为空字符串，清空之前的DRM配置。</p>
                     * 
                     */
                    void SetDRMType(const std::string& _dRMType);

                    /**
                     * 判断参数 DRMType 是否已赋值
                     * @return DRMType 是否已赋值
                     * 
                     */
                    bool DRMTypeHasBeenSet() const;

                    /**
                     * 获取<p>DRM 加密项，可选值：AUDIO、SD、HD、UHD1、UHD2，后四个为一组，同组中的内容只能选一个。<br>不传递或者为空字符串，清空之前的DRM配置。</p>
                     * @return DRMTracks <p>DRM 加密项，可选值：AUDIO、SD、HD、UHD1、UHD2，后四个为一组，同组中的内容只能选一个。<br>不传递或者为空字符串，清空之前的DRM配置。</p>
                     * 
                     */
                    std::string GetDRMTracks() const;

                    /**
                     * 设置<p>DRM 加密项，可选值：AUDIO、SD、HD、UHD1、UHD2，后四个为一组，同组中的内容只能选一个。<br>不传递或者为空字符串，清空之前的DRM配置。</p>
                     * @param _dRMTracks <p>DRM 加密项，可选值：AUDIO、SD、HD、UHD1、UHD2，后四个为一组，同组中的内容只能选一个。<br>不传递或者为空字符串，清空之前的DRM配置。</p>
                     * 
                     */
                    void SetDRMTracks(const std::string& _dRMTracks);

                    /**
                     * 判断参数 DRMTracks 是否已赋值
                     * @return DRMTracks 是否已赋值
                     * 
                     */
                    bool DRMTracksHasBeenSet() const;

                    /**
                     * 获取<p>是否创建自适应码率，默认值 0。<br>0：否。<br>1：是。</p>
                     * @return IsAdaptiveBitRate <p>是否创建自适应码率，默认值 0。<br>0：否。<br>1：是。</p>
                     * 
                     */
                    int64_t GetIsAdaptiveBitRate() const;

                    /**
                     * 设置<p>是否创建自适应码率，默认值 0。<br>0：否。<br>1：是。</p>
                     * @param _isAdaptiveBitRate <p>是否创建自适应码率，默认值 0。<br>0：否。<br>1：是。</p>
                     * 
                     */
                    void SetIsAdaptiveBitRate(const int64_t& _isAdaptiveBitRate);

                    /**
                     * 判断参数 IsAdaptiveBitRate 是否已赋值
                     * @return IsAdaptiveBitRate 是否已赋值
                     * 
                     */
                    bool IsAdaptiveBitRateHasBeenSet() const;

                    /**
                     * 获取<p>自适应码率，子转码模板信息，当 IsAdaptiveBitRate 为 1 时有效。</p>
                     * @return AdaptiveChildren <p>自适应码率，子转码模板信息，当 IsAdaptiveBitRate 为 1 时有效。</p>
                     * 
                     */
                    std::vector<ChildTemplateInfo> GetAdaptiveChildren() const;

                    /**
                     * 设置<p>自适应码率，子转码模板信息，当 IsAdaptiveBitRate 为 1 时有效。</p>
                     * @param _adaptiveChildren <p>自适应码率，子转码模板信息，当 IsAdaptiveBitRate 为 1 时有效。</p>
                     * 
                     */
                    void SetAdaptiveChildren(const std::vector<ChildTemplateInfo>& _adaptiveChildren);

                    /**
                     * 判断参数 AdaptiveChildren 是否已赋值
                     * @return AdaptiveChildren 是否已赋值
                     * 
                     */
                    bool AdaptiveChildrenHasBeenSet() const;

                    /**
                     * 获取<p>HLS 分片类型。<br>可选值：ts、fmp4、空字符串。<br>注：编码方式为 H.265 时生效；非 H.265 时可将该字段设置为空字符串。</p>
                     * @return HlsContainerFormat <p>HLS 分片类型。<br>可选值：ts、fmp4、空字符串。<br>注：编码方式为 H.265 时生效；非 H.265 时可将该字段设置为空字符串。</p>
                     * 
                     */
                    std::string GetHlsContainerFormat() const;

                    /**
                     * 设置<p>HLS 分片类型。<br>可选值：ts、fmp4、空字符串。<br>注：编码方式为 H.265 时生效；非 H.265 时可将该字段设置为空字符串。</p>
                     * @param _hlsContainerFormat <p>HLS 分片类型。<br>可选值：ts、fmp4、空字符串。<br>注：编码方式为 H.265 时生效；非 H.265 时可将该字段设置为空字符串。</p>
                     * 
                     */
                    void SetHlsContainerFormat(const std::string& _hlsContainerFormat);

                    /**
                     * 判断参数 HlsContainerFormat 是否已赋值
                     * @return HlsContainerFormat 是否已赋值
                     * 
                     */
                    bool HlsContainerFormatHasBeenSet() const;

                    /**
                     * 获取<p>编码标签。<br>可选值：hvc1、hev1、空字符串。<br>注：HLS 分片类型选择 fmp4 时生效；非 fmp4 时可将该字段设置为空字符串。</p>
                     * @return HlsMp4VideoCodecTag <p>编码标签。<br>可选值：hvc1、hev1、空字符串。<br>注：HLS 分片类型选择 fmp4 时生效；非 fmp4 时可将该字段设置为空字符串。</p>
                     * 
                     */
                    std::string GetHlsMp4VideoCodecTag() const;

                    /**
                     * 设置<p>编码标签。<br>可选值：hvc1、hev1、空字符串。<br>注：HLS 分片类型选择 fmp4 时生效；非 fmp4 时可将该字段设置为空字符串。</p>
                     * @param _hlsMp4VideoCodecTag <p>编码标签。<br>可选值：hvc1、hev1、空字符串。<br>注：HLS 分片类型选择 fmp4 时生效；非 fmp4 时可将该字段设置为空字符串。</p>
                     * 
                     */
                    void SetHlsMp4VideoCodecTag(const std::string& _hlsMp4VideoCodecTag);

                    /**
                     * 判断参数 HlsMp4VideoCodecTag 是否已赋值
                     * @return HlsMp4VideoCodecTag 是否已赋值
                     * 
                     */
                    bool HlsMp4VideoCodecTagHasBeenSet() const;

                    /**
                     * 获取<p>人脸模糊功能。<br>0 或不传：关闭。<br>1：开启。</p>
                     * @return OpenFaceBlur <p>人脸模糊功能。<br>0 或不传：关闭。<br>1：开启。</p>
                     * 
                     */
                    int64_t GetOpenFaceBlur() const;

                    /**
                     * 设置<p>人脸模糊功能。<br>0 或不传：关闭。<br>1：开启。</p>
                     * @param _openFaceBlur <p>人脸模糊功能。<br>0 或不传：关闭。<br>1：开启。</p>
                     * 
                     */
                    void SetOpenFaceBlur(const int64_t& _openFaceBlur);

                    /**
                     * 判断参数 OpenFaceBlur 是否已赋值
                     * @return OpenFaceBlur 是否已赋值
                     * 
                     */
                    bool OpenFaceBlurHasBeenSet() const;

                    /**
                     * 获取<p>响度。</p>
                     * @return Loudness <p>响度。</p>
                     * 
                     */
                    double GetLoudness() const;

                    /**
                     * 设置<p>响度。</p>
                     * @param _loudness <p>响度。</p>
                     * 
                     */
                    void SetLoudness(const double& _loudness);

                    /**
                     * 判断参数 Loudness 是否已赋值
                     * @return Loudness 是否已赋值
                     * 
                     */
                    bool LoudnessHasBeenSet() const;

                    /**
                     * 获取<p>直播字幕模板 Id 。</p>
                     * @return SubtitleTemplateId <p>直播字幕模板 Id 。</p>
                     * 
                     */
                    int64_t GetSubtitleTemplateId() const;

                    /**
                     * 设置<p>直播字幕模板 Id 。</p>
                     * @param _subtitleTemplateId <p>直播字幕模板 Id 。</p>
                     * 
                     */
                    void SetSubtitleTemplateId(const int64_t& _subtitleTemplateId);

                    /**
                     * 判断参数 SubtitleTemplateId 是否已赋值
                     * @return SubtitleTemplateId 是否已赋值
                     * 
                     */
                    bool SubtitleTemplateIdHasBeenSet() const;

                    /**
                     * 获取<p>是否智能降码，1 表示智能降码。如果设置了智能降码，AiTransCode  = 1、Height = 0、VideoBitrate = 0、AdaptBitratePercent、AudienceThreshold 必须传递。</p>
                     * @return AudienceDrivenTranscode <p>是否智能降码，1 表示智能降码。如果设置了智能降码，AiTransCode  = 1、Height = 0、VideoBitrate = 0、AdaptBitratePercent、AudienceThreshold 必须传递。</p>
                     * 
                     */
                    int64_t GetAudienceDrivenTranscode() const;

                    /**
                     * 设置<p>是否智能降码，1 表示智能降码。如果设置了智能降码，AiTransCode  = 1、Height = 0、VideoBitrate = 0、AdaptBitratePercent、AudienceThreshold 必须传递。</p>
                     * @param _audienceDrivenTranscode <p>是否智能降码，1 表示智能降码。如果设置了智能降码，AiTransCode  = 1、Height = 0、VideoBitrate = 0、AdaptBitratePercent、AudienceThreshold 必须传递。</p>
                     * 
                     */
                    void SetAudienceDrivenTranscode(const int64_t& _audienceDrivenTranscode);

                    /**
                     * 判断参数 AudienceDrivenTranscode 是否已赋值
                     * @return AudienceDrivenTranscode 是否已赋值
                     * 
                     */
                    bool AudienceDrivenTranscodeHasBeenSet() const;

                    /**
                     * 获取<p>智能降码人数阈值，当 AudienceDrivenTranscode = 1 时需要传递。</p><p>取值范围：[100, 1000000]</p>
                     * @return AudienceThreshold <p>智能降码人数阈值，当 AudienceDrivenTranscode = 1 时需要传递。</p><p>取值范围：[100, 1000000]</p>
                     * 
                     */
                    int64_t GetAudienceThreshold() const;

                    /**
                     * 设置<p>智能降码人数阈值，当 AudienceDrivenTranscode = 1 时需要传递。</p><p>取值范围：[100, 1000000]</p>
                     * @param _audienceThreshold <p>智能降码人数阈值，当 AudienceDrivenTranscode = 1 时需要传递。</p><p>取值范围：[100, 1000000]</p>
                     * 
                     */
                    void SetAudienceThreshold(const int64_t& _audienceThreshold);

                    /**
                     * 判断参数 AudienceThreshold 是否已赋值
                     * @return AudienceThreshold 是否已赋值
                     * 
                     */
                    bool AudienceThresholdHasBeenSet() const;

                    /**
                     * 获取<p>音频采样率，控制音频采样频率</p><p>单位：Hz</p><p>仅支持枚举值 44100、48000，0表示不配置该项</p>
                     * @return AudioSampleRate <p>音频采样率，控制音频采样频率</p><p>单位：Hz</p><p>仅支持枚举值 44100、48000，0表示不配置该项</p>
                     * 
                     */
                    int64_t GetAudioSampleRate() const;

                    /**
                     * 设置<p>音频采样率，控制音频采样频率</p><p>单位：Hz</p><p>仅支持枚举值 44100、48000，0表示不配置该项</p>
                     * @param _audioSampleRate <p>音频采样率，控制音频采样频率</p><p>单位：Hz</p><p>仅支持枚举值 44100、48000，0表示不配置该项</p>
                     * 
                     */
                    void SetAudioSampleRate(const int64_t& _audioSampleRate);

                    /**
                     * 判断参数 AudioSampleRate 是否已赋值
                     * @return AudioSampleRate 是否已赋值
                     * 
                     */
                    bool AudioSampleRateHasBeenSet() const;

                    /**
                     * 获取<p>音频声道数</p><p>单位：路</p><p>1=单声道，2=双声道</p>
                     * @return AudioChannels <p>音频声道数</p><p>单位：路</p><p>1=单声道，2=双声道</p>
                     * 
                     */
                    int64_t GetAudioChannels() const;

                    /**
                     * 设置<p>音频声道数</p><p>单位：路</p><p>1=单声道，2=双声道</p>
                     * @param _audioChannels <p>音频声道数</p><p>单位：路</p><p>1=单声道，2=双声道</p>
                     * 
                     */
                    void SetAudioChannels(const int64_t& _audioChannels);

                    /**
                     * 判断参数 AudioChannels 是否已赋值
                     * @return AudioChannels 是否已赋值
                     * 
                     */
                    bool AudioChannelsHasBeenSet() const;

                    /**
                     * 获取<p>是否透传 SEI 信息    </p><p>0=否，1=是</p>
                     * @return PassthroughSEI <p>是否透传 SEI 信息    </p><p>0=否，1=是</p>
                     * 
                     */
                    int64_t GetPassthroughSEI() const;

                    /**
                     * 设置<p>是否透传 SEI 信息    </p><p>0=否，1=是</p>
                     * @param _passthroughSEI <p>是否透传 SEI 信息    </p><p>0=否，1=是</p>
                     * 
                     */
                    void SetPassthroughSEI(const int64_t& _passthroughSEI);

                    /**
                     * 判断参数 PassthroughSEI 是否已赋值
                     * @return PassthroughSEI 是否已赋值
                     * 
                     */
                    bool PassthroughSEIHasBeenSet() const;

                    /**
                     * 获取<p>无人观看时停止时长阈值</p><p>单位：秒</p><p>取之范围为15 ~ 86400，0表示不配置该项；只支持普通转码跟极速高清模版  自适应码率模版不支持转码停止时长。</p>
                     * @return IdleStopTime <p>无人观看时停止时长阈值</p><p>单位：秒</p><p>取之范围为15 ~ 86400，0表示不配置该项；只支持普通转码跟极速高清模版  自适应码率模版不支持转码停止时长。</p>
                     * 
                     */
                    int64_t GetIdleStopTime() const;

                    /**
                     * 设置<p>无人观看时停止时长阈值</p><p>单位：秒</p><p>取之范围为15 ~ 86400，0表示不配置该项；只支持普通转码跟极速高清模版  自适应码率模版不支持转码停止时长。</p>
                     * @param _idleStopTime <p>无人观看时停止时长阈值</p><p>单位：秒</p><p>取之范围为15 ~ 86400，0表示不配置该项；只支持普通转码跟极速高清模版  自适应码率模版不支持转码停止时长。</p>
                     * 
                     */
                    void SetIdleStopTime(const int64_t& _idleStopTime);

                    /**
                     * 判断参数 IdleStopTime 是否已赋值
                     * @return IdleStopTime 是否已赋值
                     * 
                     */
                    bool IdleStopTimeHasBeenSet() const;

                    /**
                     * 获取<p>视频码率上限</p><p>取值范围：[101, 2000]</p><p>单位：kbps</p>
                     * @return MaxVideoBitrate <p>视频码率上限</p><p>取值范围：[101, 2000]</p><p>单位：kbps</p>
                     * 
                     */
                    int64_t GetMaxVideoBitrate() const;

                    /**
                     * 设置<p>视频码率上限</p><p>取值范围：[101, 2000]</p><p>单位：kbps</p>
                     * @param _maxVideoBitrate <p>视频码率上限</p><p>取值范围：[101, 2000]</p><p>单位：kbps</p>
                     * 
                     */
                    void SetMaxVideoBitrate(const int64_t& _maxVideoBitrate);

                    /**
                     * 判断参数 MaxVideoBitrate 是否已赋值
                     * @return MaxVideoBitrate 是否已赋值
                     * 
                     */
                    bool MaxVideoBitrateHasBeenSet() const;

                private:

                    /**
                     * <p>模板名称，例： 900p 仅支持字母和数字的组合。<br>长度限制：<br>  标准转码：1-10个字符<br>  极速高清转码：3-10个字符</p>
                     */
                    std::string m_templateName;
                    bool m_templateNameHasBeenSet;

                    /**
                     * <p>视频码率。范围：0kbps - 8000kbps。<br>0为保持原始码率。<br>注: 转码模板有码率唯一要求，最终保存的码率可能与输入码率有所差别。</p>
                     */
                    int64_t m_videoBitrate;
                    bool m_videoBitrateHasBeenSet;

                    /**
                     * <p>音频编码。默认为自动适配</p>
                     */
                    std::string m_acodec;
                    bool m_acodecHasBeenSet;

                    /**
                     * <p>音频码率，默认0。<br>范围：0-500。</p>
                     */
                    int64_t m_audioBitrate;
                    bool m_audioBitrateHasBeenSet;

                    /**
                     * <p>视频编码：h264/h265/origin，默认origin。</p><p>origin: 保持原始编码格式</p>
                     */
                    std::string m_vcodec;
                    bool m_vcodecHasBeenSet;

                    /**
                     * <p>模板描述。</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>是否保留视频，0：否，1：是。默认1。</p>
                     */
                    int64_t m_needVideo;
                    bool m_needVideoHasBeenSet;

                    /**
                     * <p>宽，默认0。<br>范围[0-3000]<br>数值必须是2的倍数，0是原始宽度</p>
                     */
                    int64_t m_width;
                    bool m_widthHasBeenSet;

                    /**
                     * <p>是否保留音频，0：否，1：是。默认1。</p>
                     */
                    int64_t m_needAudio;
                    bool m_needAudioHasBeenSet;

                    /**
                     * <p>高，默认0。<br>范围[0-3000]<br>数值必须是2的倍数，0是原始高度。<br>极速高清模板（AiTransCode = 1 的时候）必须传。</p>
                     */
                    int64_t m_height;
                    bool m_heightHasBeenSet;

                    /**
                     * <p>帧率，默认0。<br>范围0-60fps</p>
                     */
                    int64_t m_fps;
                    bool m_fpsHasBeenSet;

                    /**
                     * <p>关键帧间隔，单位：秒。<br>默认原始的间隔<br>范围1-6</p>
                     */
                    int64_t m_gop;
                    bool m_gopHasBeenSet;

                    /**
                     * <p>旋转角度，默认0。<br>可取值：0，90，180，270</p>
                     */
                    int64_t m_rotate;
                    bool m_rotateHasBeenSet;

                    /**
                     * <p>编码质量：<br>baseline/main/high。默认baseline</p>
                     */
                    std::string m_profile;
                    bool m_profileHasBeenSet;

                    /**
                     * <p>当设置的码率&gt;原始码率时，是否以原始码率为准。<br>0：否， 1：是<br>默认 0。</p>
                     */
                    int64_t m_bitrateToOrig;
                    bool m_bitrateToOrigHasBeenSet;

                    /**
                     * <p>当设置的高度&gt;原始高度时，是否以原始高度为准。<br>0：否， 1：是<br>默认 0。</p>
                     */
                    int64_t m_heightToOrig;
                    bool m_heightToOrigHasBeenSet;

                    /**
                     * <p>当设置的帧率&gt;原始帧率时，是否以原始帧率为准。<br>0：否， 1：是<br>默认 0。</p>
                     */
                    int64_t m_fpsToOrig;
                    bool m_fpsToOrigHasBeenSet;

                    /**
                     * <p>是否是极速高清模板，0：否，1：是。默认0。</p>
                     */
                    int64_t m_aiTransCode;
                    bool m_aiTransCodeHasBeenSet;

                    /**
                     * <p>极速高清视频码率压缩比。<br>极速高清目标码率=VideoBitrate * (1-AdaptBitratePercent)</p><p>取值范围：0.0 到 0.5<br>智能降码：0.5 到 0.9。</p>
                     */
                    double m_adaptBitratePercent;
                    bool m_adaptBitratePercentHasBeenSet;

                    /**
                     * <p>是否以短边作为高度，0：否，1：是。默认0。</p>
                     */
                    int64_t m_shortEdgeAsHeight;
                    bool m_shortEdgeAsHeightHasBeenSet;

                    /**
                     * <p>DRM 加密类型，可选值：fairplay、normalaes、widevine。<br>不传递或者为空字符串，清空之前的DRM配置。</p>
                     */
                    std::string m_dRMType;
                    bool m_dRMTypeHasBeenSet;

                    /**
                     * <p>DRM 加密项，可选值：AUDIO、SD、HD、UHD1、UHD2，后四个为一组，同组中的内容只能选一个。<br>不传递或者为空字符串，清空之前的DRM配置。</p>
                     */
                    std::string m_dRMTracks;
                    bool m_dRMTracksHasBeenSet;

                    /**
                     * <p>是否创建自适应码率，默认值 0。<br>0：否。<br>1：是。</p>
                     */
                    int64_t m_isAdaptiveBitRate;
                    bool m_isAdaptiveBitRateHasBeenSet;

                    /**
                     * <p>自适应码率，子转码模板信息，当 IsAdaptiveBitRate 为 1 时有效。</p>
                     */
                    std::vector<ChildTemplateInfo> m_adaptiveChildren;
                    bool m_adaptiveChildrenHasBeenSet;

                    /**
                     * <p>HLS 分片类型。<br>可选值：ts、fmp4、空字符串。<br>注：编码方式为 H.265 时生效；非 H.265 时可将该字段设置为空字符串。</p>
                     */
                    std::string m_hlsContainerFormat;
                    bool m_hlsContainerFormatHasBeenSet;

                    /**
                     * <p>编码标签。<br>可选值：hvc1、hev1、空字符串。<br>注：HLS 分片类型选择 fmp4 时生效；非 fmp4 时可将该字段设置为空字符串。</p>
                     */
                    std::string m_hlsMp4VideoCodecTag;
                    bool m_hlsMp4VideoCodecTagHasBeenSet;

                    /**
                     * <p>人脸模糊功能。<br>0 或不传：关闭。<br>1：开启。</p>
                     */
                    int64_t m_openFaceBlur;
                    bool m_openFaceBlurHasBeenSet;

                    /**
                     * <p>响度。</p>
                     */
                    double m_loudness;
                    bool m_loudnessHasBeenSet;

                    /**
                     * <p>直播字幕模板 Id 。</p>
                     */
                    int64_t m_subtitleTemplateId;
                    bool m_subtitleTemplateIdHasBeenSet;

                    /**
                     * <p>是否智能降码，1 表示智能降码。如果设置了智能降码，AiTransCode  = 1、Height = 0、VideoBitrate = 0、AdaptBitratePercent、AudienceThreshold 必须传递。</p>
                     */
                    int64_t m_audienceDrivenTranscode;
                    bool m_audienceDrivenTranscodeHasBeenSet;

                    /**
                     * <p>智能降码人数阈值，当 AudienceDrivenTranscode = 1 时需要传递。</p><p>取值范围：[100, 1000000]</p>
                     */
                    int64_t m_audienceThreshold;
                    bool m_audienceThresholdHasBeenSet;

                    /**
                     * <p>音频采样率，控制音频采样频率</p><p>单位：Hz</p><p>仅支持枚举值 44100、48000，0表示不配置该项</p>
                     */
                    int64_t m_audioSampleRate;
                    bool m_audioSampleRateHasBeenSet;

                    /**
                     * <p>音频声道数</p><p>单位：路</p><p>1=单声道，2=双声道</p>
                     */
                    int64_t m_audioChannels;
                    bool m_audioChannelsHasBeenSet;

                    /**
                     * <p>是否透传 SEI 信息    </p><p>0=否，1=是</p>
                     */
                    int64_t m_passthroughSEI;
                    bool m_passthroughSEIHasBeenSet;

                    /**
                     * <p>无人观看时停止时长阈值</p><p>单位：秒</p><p>取之范围为15 ~ 86400，0表示不配置该项；只支持普通转码跟极速高清模版  自适应码率模版不支持转码停止时长。</p>
                     */
                    int64_t m_idleStopTime;
                    bool m_idleStopTimeHasBeenSet;

                    /**
                     * <p>视频码率上限</p><p>取值范围：[101, 2000]</p><p>单位：kbps</p>
                     */
                    int64_t m_maxVideoBitrate;
                    bool m_maxVideoBitrateHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_LIVE_V20180801_MODEL_CREATELIVETRANSCODETEMPLATEREQUEST_H_
