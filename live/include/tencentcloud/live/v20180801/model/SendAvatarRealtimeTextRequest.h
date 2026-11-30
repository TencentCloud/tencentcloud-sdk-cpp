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

#ifndef TENCENTCLOUD_LIVE_V20180801_MODEL_SENDAVATARREALTIMETEXTREQUEST_H_
#define TENCENTCLOUD_LIVE_V20180801_MODEL_SENDAVATARREALTIMETEXTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Live
    {
        namespace V20180801
        {
            namespace Model
            {
                /**
                * SendAvatarRealtimeText请求参数结构体
                */
                class SendAvatarRealtimeTextRequest : public AbstractModel
                {
                public:
                    SendAvatarRealtimeTextRequest();
                    ~SendAvatarRealtimeTextRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>通道ID，通常是实时会话直播流ID</p>
                     * @return ChannelId <p>通道ID，通常是实时会话直播流ID</p>
                     * 
                     */
                    std::string GetChannelId() const;

                    /**
                     * 设置<p>通道ID，通常是实时会话直播流ID</p>
                     * @param _channelId <p>通道ID，通常是实时会话直播流ID</p>
                     * 
                     */
                    void SetChannelId(const std::string& _channelId);

                    /**
                     * 判断参数 ChannelId 是否已赋值
                     * @return ChannelId 是否已赋值
                     * 
                     */
                    bool ChannelIdHasBeenSet() const;

                    /**
                     * 获取<p>如果EnableLLm为false，则数字人会口播该文本；如果EnableLLm为true，则数字人会根据文本内容进行回复</p>
                     * @return Text <p>如果EnableLLm为false，则数字人会口播该文本；如果EnableLLm为true，则数字人会根据文本内容进行回复</p>
                     * 
                     */
                    std::string GetText() const;

                    /**
                     * 设置<p>如果EnableLLm为false，则数字人会口播该文本；如果EnableLLm为true，则数字人会根据文本内容进行回复</p>
                     * @param _text <p>如果EnableLLm为false，则数字人会口播该文本；如果EnableLLm为true，则数字人会根据文本内容进行回复</p>
                     * 
                     */
                    void SetText(const std::string& _text);

                    /**
                     * 判断参数 Text 是否已赋值
                     * @return Text 是否已赋值
                     * 
                     */
                    bool TextHasBeenSet() const;

                    /**
                     * 获取<p>语音链接，会直接驱动数字人说话；与Text只用有一个有值，如果二者都有值，AudioUrl优先</p>
                     * @return AudioUrl <p>语音链接，会直接驱动数字人说话；与Text只用有一个有值，如果二者都有值，AudioUrl优先</p>
                     * 
                     */
                    std::string GetAudioUrl() const;

                    /**
                     * 设置<p>语音链接，会直接驱动数字人说话；与Text只用有一个有值，如果二者都有值，AudioUrl优先</p>
                     * @param _audioUrl <p>语音链接，会直接驱动数字人说话；与Text只用有一个有值，如果二者都有值，AudioUrl优先</p>
                     * 
                     */
                    void SetAudioUrl(const std::string& _audioUrl);

                    /**
                     * 判断参数 AudioUrl 是否已赋值
                     * @return AudioUrl 是否已赋值
                     * 
                     */
                    bool AudioUrlHasBeenSet() const;

                    /**
                     * 获取<p>控制数字人的动作</p>
                     * @return ActionText <p>控制数字人的动作</p>
                     * 
                     */
                    std::string GetActionText() const;

                    /**
                     * 设置<p>控制数字人的动作</p>
                     * @param _actionText <p>控制数字人的动作</p>
                     * 
                     */
                    void SetActionText(const std::string& _actionText);

                    /**
                     * 判断参数 ActionText 是否已赋值
                     * @return ActionText 是否已赋值
                     * 
                     */
                    bool ActionTextHasBeenSet() const;

                    /**
                     * 获取<p>是否打断前面的对话</p><p>枚举值：</p><ul><li>ture： 打断</li><li>false： 不打断</li></ul><p>默认值：false</p>
                     * @return Interrupt <p>是否打断前面的对话</p><p>枚举值：</p><ul><li>ture： 打断</li><li>false： 不打断</li></ul><p>默认值：false</p>
                     * 
                     */
                    bool GetInterrupt() const;

                    /**
                     * 设置<p>是否打断前面的对话</p><p>枚举值：</p><ul><li>ture： 打断</li><li>false： 不打断</li></ul><p>默认值：false</p>
                     * @param _interrupt <p>是否打断前面的对话</p><p>枚举值：</p><ul><li>ture： 打断</li><li>false： 不打断</li></ul><p>默认值：false</p>
                     * 
                     */
                    void SetInterrupt(const bool& _interrupt);

                    /**
                     * 判断参数 Interrupt 是否已赋值
                     * @return Interrupt 是否已赋值
                     * 
                     */
                    bool InterruptHasBeenSet() const;

                    /**
                     * 获取<p>TTS 音色，必须传入 MiniMax 支持的VoiceId</p>
                     * @return Voice <p>TTS 音色，必须传入 MiniMax 支持的VoiceId</p>
                     * 
                     */
                    std::string GetVoice() const;

                    /**
                     * 设置<p>TTS 音色，必须传入 MiniMax 支持的VoiceId</p>
                     * @param _voice <p>TTS 音色，必须传入 MiniMax 支持的VoiceId</p>
                     * 
                     */
                    void SetVoice(const std::string& _voice);

                    /**
                     * 判断参数 Voice 是否已赋值
                     * @return Voice 是否已赋值
                     * 
                     */
                    bool VoiceHasBeenSet() const;

                    /**
                     * 获取<p>语速</p>
                     * @return Speed <p>语速</p>
                     * 
                     */
                    std::string GetSpeed() const;

                    /**
                     * 设置<p>语速</p>
                     * @param _speed <p>语速</p>
                     * 
                     */
                    void SetSpeed(const std::string& _speed);

                    /**
                     * 判断参数 Speed 是否已赋值
                     * @return Speed 是否已赋值
                     * 
                     */
                    bool SpeedHasBeenSet() const;

                    /**
                     * 获取<p>是否使用大模型，如果不使用，则数字人会口播该文本；如果使用，则数字人会根据文本内容进行回复</p>
                     * @return EnableLLM <p>是否使用大模型，如果不使用，则数字人会口播该文本；如果使用，则数字人会根据文本内容进行回复</p>
                     * 
                     */
                    bool GetEnableLLM() const;

                    /**
                     * 设置<p>是否使用大模型，如果不使用，则数字人会口播该文本；如果使用，则数字人会根据文本内容进行回复</p>
                     * @param _enableLLM <p>是否使用大模型，如果不使用，则数字人会口播该文本；如果使用，则数字人会根据文本内容进行回复</p>
                     * 
                     */
                    void SetEnableLLM(const bool& _enableLLM);

                    /**
                     * 判断参数 EnableLLM 是否已赋值
                     * @return EnableLLM 是否已赋值
                     * 
                     */
                    bool EnableLLMHasBeenSet() const;

                private:

                    /**
                     * <p>通道ID，通常是实时会话直播流ID</p>
                     */
                    std::string m_channelId;
                    bool m_channelIdHasBeenSet;

                    /**
                     * <p>如果EnableLLm为false，则数字人会口播该文本；如果EnableLLm为true，则数字人会根据文本内容进行回复</p>
                     */
                    std::string m_text;
                    bool m_textHasBeenSet;

                    /**
                     * <p>语音链接，会直接驱动数字人说话；与Text只用有一个有值，如果二者都有值，AudioUrl优先</p>
                     */
                    std::string m_audioUrl;
                    bool m_audioUrlHasBeenSet;

                    /**
                     * <p>控制数字人的动作</p>
                     */
                    std::string m_actionText;
                    bool m_actionTextHasBeenSet;

                    /**
                     * <p>是否打断前面的对话</p><p>枚举值：</p><ul><li>ture： 打断</li><li>false： 不打断</li></ul><p>默认值：false</p>
                     */
                    bool m_interrupt;
                    bool m_interruptHasBeenSet;

                    /**
                     * <p>TTS 音色，必须传入 MiniMax 支持的VoiceId</p>
                     */
                    std::string m_voice;
                    bool m_voiceHasBeenSet;

                    /**
                     * <p>语速</p>
                     */
                    std::string m_speed;
                    bool m_speedHasBeenSet;

                    /**
                     * <p>是否使用大模型，如果不使用，则数字人会口播该文本；如果使用，则数字人会根据文本内容进行回复</p>
                     */
                    bool m_enableLLM;
                    bool m_enableLLMHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_LIVE_V20180801_MODEL_SENDAVATARREALTIMETEXTREQUEST_H_
