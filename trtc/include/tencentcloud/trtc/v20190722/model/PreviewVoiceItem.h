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

#ifndef TENCENTCLOUD_TRTC_V20190722_MODEL_PREVIEWVOICEITEM_H_
#define TENCENTCLOUD_TRTC_V20190722_MODEL_PREVIEWVOICEITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Trtc
    {
        namespace V20190722
        {
            namespace Model
            {
                /**
                * 试听声音信息
                */
                class PreviewVoiceItem : public AbstractModel
                {
                public:
                    PreviewVoiceItem();
                    ~PreviewVoiceItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>音色id</p>
                     * @return VoiceId <p>音色id</p>
                     * 
                     */
                    std::string GetVoiceId() const;

                    /**
                     * 设置<p>音色id</p>
                     * @param _voiceId <p>音色id</p>
                     * 
                     */
                    void SetVoiceId(const std::string& _voiceId);

                    /**
                     * 判断参数 VoiceId 是否已赋值
                     * @return VoiceId 是否已赋值
                     * 
                     */
                    bool VoiceIdHasBeenSet() const;

                    /**
                     * 获取<p>试听音频url</p>
                     * @return PreviewAudio <p>试听音频url</p>
                     * 
                     */
                    std::string GetPreviewAudio() const;

                    /**
                     * 设置<p>试听音频url</p>
                     * @param _previewAudio <p>试听音频url</p>
                     * 
                     */
                    void SetPreviewAudio(const std::string& _previewAudio);

                    /**
                     * 判断参数 PreviewAudio 是否已赋值
                     * @return PreviewAudio 是否已赋值
                     * 
                     */
                    bool PreviewAudioHasBeenSet() const;

                private:

                    /**
                     * <p>音色id</p>
                     */
                    std::string m_voiceId;
                    bool m_voiceIdHasBeenSet;

                    /**
                     * <p>试听音频url</p>
                     */
                    std::string m_previewAudio;
                    bool m_previewAudioHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TRTC_V20190722_MODEL_PREVIEWVOICEITEM_H_
