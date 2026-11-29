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

#ifndef TENCENTCLOUD_TRTC_V20190722_MODEL_VOICEDESIGNREQUEST_H_
#define TENCENTCLOUD_TRTC_V20190722_MODEL_VOICEDESIGNREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * VoiceDesign请求参数结构体
                */
                class VoiceDesignRequest : public AbstractModel
                {
                public:
                    VoiceDesignRequest();
                    ~VoiceDesignRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>TRTC的SdkAppId</p>
                     * @return SdkAppId <p>TRTC的SdkAppId</p>
                     * 
                     */
                    uint64_t GetSdkAppId() const;

                    /**
                     * 设置<p>TRTC的SdkAppId</p>
                     * @param _sdkAppId <p>TRTC的SdkAppId</p>
                     * 
                     */
                    void SetSdkAppId(const uint64_t& _sdkAppId);

                    /**
                     * 判断参数 SdkAppId 是否已赋值
                     * @return SdkAppId 是否已赋值
                     * 
                     */
                    bool SdkAppIdHasBeenSet() const;

                    /**
                     * 获取<p>音色名字</p>
                     * @return VoiceName <p>音色名字</p>
                     * 
                     */
                    std::string GetVoiceName() const;

                    /**
                     * 设置<p>音色名字</p>
                     * @param _voiceName <p>音色名字</p>
                     * 
                     */
                    void SetVoiceName(const std::string& _voiceName);

                    /**
                     * 判断参数 VoiceName 是否已赋值
                     * @return VoiceName 是否已赋值
                     * 
                     */
                    bool VoiceNameHasBeenSet() const;

                    /**
                     * 获取<p>音色描述</p>
                     * @return Prompt <p>音色描述</p>
                     * 
                     */
                    std::string GetPrompt() const;

                    /**
                     * 设置<p>音色描述</p>
                     * @param _prompt <p>音色描述</p>
                     * 
                     */
                    void SetPrompt(const std::string& _prompt);

                    /**
                     * 判断参数 Prompt 是否已赋值
                     * @return Prompt 是否已赋值
                     * 
                     */
                    bool PromptHasBeenSet() const;

                    /**
                     * 获取<p>试听文本</p>
                     * @return PreviewText <p>试听文本</p>
                     * 
                     */
                    std::string GetPreviewText() const;

                    /**
                     * 设置<p>试听文本</p>
                     * @param _previewText <p>试听文本</p>
                     * 
                     */
                    void SetPreviewText(const std::string& _previewText);

                    /**
                     * 判断参数 PreviewText 是否已赋值
                     * @return PreviewText 是否已赋值
                     * 
                     */
                    bool PreviewTextHasBeenSet() const;

                    /**
                     * 获取<p>音色设计模型，目前仅支持flow_01_ex，请传入flow_01_ex</p>
                     * @return Model <p>音色设计模型，目前仅支持flow_01_ex，请传入flow_01_ex</p>
                     * 
                     */
                    std::string GetModel() const;

                    /**
                     * 设置<p>音色设计模型，目前仅支持flow_01_ex，请传入flow_01_ex</p>
                     * @param _model <p>音色设计模型，目前仅支持flow_01_ex，请传入flow_01_ex</p>
                     * 
                     */
                    void SetModel(const std::string& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取<p>拓展参数</p>
                     * @return ExtraParams <p>拓展参数</p>
                     * 
                     */
                    std::string GetExtraParams() const;

                    /**
                     * 设置<p>拓展参数</p>
                     * @param _extraParams <p>拓展参数</p>
                     * 
                     */
                    void SetExtraParams(const std::string& _extraParams);

                    /**
                     * 判断参数 ExtraParams 是否已赋值
                     * @return ExtraParams 是否已赋值
                     * 
                     */
                    bool ExtraParamsHasBeenSet() const;

                private:

                    /**
                     * <p>TRTC的SdkAppId</p>
                     */
                    uint64_t m_sdkAppId;
                    bool m_sdkAppIdHasBeenSet;

                    /**
                     * <p>音色名字</p>
                     */
                    std::string m_voiceName;
                    bool m_voiceNameHasBeenSet;

                    /**
                     * <p>音色描述</p>
                     */
                    std::string m_prompt;
                    bool m_promptHasBeenSet;

                    /**
                     * <p>试听文本</p>
                     */
                    std::string m_previewText;
                    bool m_previewTextHasBeenSet;

                    /**
                     * <p>音色设计模型，目前仅支持flow_01_ex，请传入flow_01_ex</p>
                     */
                    std::string m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * <p>拓展参数</p>
                     */
                    std::string m_extraParams;
                    bool m_extraParamsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TRTC_V20190722_MODEL_VOICEDESIGNREQUEST_H_
