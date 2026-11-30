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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_COMPOSEMEDIAITEM_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_COMPOSEMEDIAITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/mps/v20190612/model/ComposeVideoItem.h>
#include <tencentcloud/mps/v20190612/model/ComposeAudioItem.h>
#include <tencentcloud/mps/v20190612/model/ComposeImageItem.h>
#include <tencentcloud/mps/v20190612/model/ComposeTransitionItem.h>
#include <tencentcloud/mps/v20190612/model/ComposeSubtitleItem.h>
#include <tencentcloud/mps/v20190612/model/ComposeEmptyItem.h>


namespace TencentCloud
{
    namespace Mps
    {
        namespace V20190612
        {
            namespace Model
            {
                /**
                * 视频编辑/合成任务 轨道元素信息。
                */
                class ComposeMediaItem : public AbstractModel
                {
                public:
                    ComposeMediaItem();
                    ~ComposeMediaItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>元素类型。取值有：</p><li>Video：视频元素。</li><li>Audio：音频元素。</li><li>Image：图片元素。</li><li>Transition：转场元素。</li><li>Subtitle：字幕元素。</li><li>Empty：空白元素。</li>
                     * @return Type <p>元素类型。取值有：</p><li>Video：视频元素。</li><li>Audio：音频元素。</li><li>Image：图片元素。</li><li>Transition：转场元素。</li><li>Subtitle：字幕元素。</li><li>Empty：空白元素。</li>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>元素类型。取值有：</p><li>Video：视频元素。</li><li>Audio：音频元素。</li><li>Image：图片元素。</li><li>Transition：转场元素。</li><li>Subtitle：字幕元素。</li><li>Empty：空白元素。</li>
                     * @param _type <p>元素类型。取值有：</p><li>Video：视频元素。</li><li>Audio：音频元素。</li><li>Image：图片元素。</li><li>Transition：转场元素。</li><li>Subtitle：字幕元素。</li><li>Empty：空白元素。</li>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>视频元素，当 Type = Video 时有效。</p>
                     * @return Video <p>视频元素，当 Type = Video 时有效。</p>
                     * 
                     */
                    ComposeVideoItem GetVideo() const;

                    /**
                     * 设置<p>视频元素，当 Type = Video 时有效。</p>
                     * @param _video <p>视频元素，当 Type = Video 时有效。</p>
                     * 
                     */
                    void SetVideo(const ComposeVideoItem& _video);

                    /**
                     * 判断参数 Video 是否已赋值
                     * @return Video 是否已赋值
                     * 
                     */
                    bool VideoHasBeenSet() const;

                    /**
                     * 获取<p>音频元素，当 Type = Audio 时有效。</p>
                     * @return Audio <p>音频元素，当 Type = Audio 时有效。</p>
                     * 
                     */
                    ComposeAudioItem GetAudio() const;

                    /**
                     * 设置<p>音频元素，当 Type = Audio 时有效。</p>
                     * @param _audio <p>音频元素，当 Type = Audio 时有效。</p>
                     * 
                     */
                    void SetAudio(const ComposeAudioItem& _audio);

                    /**
                     * 判断参数 Audio 是否已赋值
                     * @return Audio 是否已赋值
                     * 
                     */
                    bool AudioHasBeenSet() const;

                    /**
                     * 获取<p>图片元素，当 Type = Image 时有效。</p>
                     * @return Image <p>图片元素，当 Type = Image 时有效。</p>
                     * 
                     */
                    ComposeImageItem GetImage() const;

                    /**
                     * 设置<p>图片元素，当 Type = Image 时有效。</p>
                     * @param _image <p>图片元素，当 Type = Image 时有效。</p>
                     * 
                     */
                    void SetImage(const ComposeImageItem& _image);

                    /**
                     * 判断参数 Image 是否已赋值
                     * @return Image 是否已赋值
                     * 
                     */
                    bool ImageHasBeenSet() const;

                    /**
                     * 获取<p>转场元素，当 Type = Transition 时有效。</p>
                     * @return Transition <p>转场元素，当 Type = Transition 时有效。</p>
                     * 
                     */
                    ComposeTransitionItem GetTransition() const;

                    /**
                     * 设置<p>转场元素，当 Type = Transition 时有效。</p>
                     * @param _transition <p>转场元素，当 Type = Transition 时有效。</p>
                     * 
                     */
                    void SetTransition(const ComposeTransitionItem& _transition);

                    /**
                     * 判断参数 Transition 是否已赋值
                     * @return Transition 是否已赋值
                     * 
                     */
                    bool TransitionHasBeenSet() const;

                    /**
                     * 获取<p>字幕元素，当&nbsp;Type = Subtitle 时有效。</p>
                     * @return Subtitle <p>字幕元素，当&nbsp;Type = Subtitle 时有效。</p>
                     * 
                     */
                    ComposeSubtitleItem GetSubtitle() const;

                    /**
                     * 设置<p>字幕元素，当&nbsp;Type = Subtitle 时有效。</p>
                     * @param _subtitle <p>字幕元素，当&nbsp;Type = Subtitle 时有效。</p>
                     * 
                     */
                    void SetSubtitle(const ComposeSubtitleItem& _subtitle);

                    /**
                     * 判断参数 Subtitle 是否已赋值
                     * @return Subtitle 是否已赋值
                     * 
                     */
                    bool SubtitleHasBeenSet() const;

                    /**
                     * 获取<p>空白元素，当 Type = Empty 时有效。用于时间轴的占位。</p>
                     * @return Empty <p>空白元素，当 Type = Empty 时有效。用于时间轴的占位。</p>
                     * 
                     */
                    ComposeEmptyItem GetEmpty() const;

                    /**
                     * 设置<p>空白元素，当 Type = Empty 时有效。用于时间轴的占位。</p>
                     * @param _empty <p>空白元素，当 Type = Empty 时有效。用于时间轴的占位。</p>
                     * 
                     */
                    void SetEmpty(const ComposeEmptyItem& _empty);

                    /**
                     * 判断参数 Empty 是否已赋值
                     * @return Empty 是否已赋值
                     * 
                     */
                    bool EmptyHasBeenSet() const;

                private:

                    /**
                     * <p>元素类型。取值有：</p><li>Video：视频元素。</li><li>Audio：音频元素。</li><li>Image：图片元素。</li><li>Transition：转场元素。</li><li>Subtitle：字幕元素。</li><li>Empty：空白元素。</li>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>视频元素，当 Type = Video 时有效。</p>
                     */
                    ComposeVideoItem m_video;
                    bool m_videoHasBeenSet;

                    /**
                     * <p>音频元素，当 Type = Audio 时有效。</p>
                     */
                    ComposeAudioItem m_audio;
                    bool m_audioHasBeenSet;

                    /**
                     * <p>图片元素，当 Type = Image 时有效。</p>
                     */
                    ComposeImageItem m_image;
                    bool m_imageHasBeenSet;

                    /**
                     * <p>转场元素，当 Type = Transition 时有效。</p>
                     */
                    ComposeTransitionItem m_transition;
                    bool m_transitionHasBeenSet;

                    /**
                     * <p>字幕元素，当&nbsp;Type = Subtitle 时有效。</p>
                     */
                    ComposeSubtitleItem m_subtitle;
                    bool m_subtitleHasBeenSet;

                    /**
                     * <p>空白元素，当 Type = Empty 时有效。用于时间轴的占位。</p>
                     */
                    ComposeEmptyItem m_empty;
                    bool m_emptyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_COMPOSEMEDIAITEM_H_
