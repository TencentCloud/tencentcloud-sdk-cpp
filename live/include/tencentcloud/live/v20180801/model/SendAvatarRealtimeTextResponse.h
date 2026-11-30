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

#ifndef TENCENTCLOUD_LIVE_V20180801_MODEL_SENDAVATARREALTIMETEXTRESPONSE_H_
#define TENCENTCLOUD_LIVE_V20180801_MODEL_SENDAVATARREALTIMETEXTRESPONSE_H_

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
                * SendAvatarRealtimeText返回参数结构体
                */
                class SendAvatarRealtimeTextResponse : public AbstractModel
                {
                public:
                    SendAvatarRealtimeTextResponse();
                    ~SendAvatarRealtimeTextResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>通道ID，通常是待编辑的直播流的源ID</p>
                     * @return ChannelId <p>通道ID，通常是待编辑的直播流的源ID</p>
                     * 
                     */
                    std::string GetChannelId() const;

                    /**
                     * 判断参数 ChannelId 是否已赋值
                     * @return ChannelId 是否已赋值
                     * 
                     */
                    bool ChannelIdHasBeenSet() const;

                    /**
                     * 获取<p>实时编辑会话ID</p>
                     * @return LiveId <p>实时编辑会话ID</p>
                     * 
                     */
                    std::string GetLiveId() const;

                    /**
                     * 判断参数 LiveId 是否已赋值
                     * @return LiveId 是否已赋值
                     * 
                     */
                    bool LiveIdHasBeenSet() const;

                    /**
                     * 获取<p>数字人口播的音频链接</p>
                     * @return AudioUrl <p>数字人口播的音频链接</p>
                     * 
                     */
                    std::string GetAudioUrl() const;

                    /**
                     * 判断参数 AudioUrl 是否已赋值
                     * @return AudioUrl 是否已赋值
                     * 
                     */
                    bool AudioUrlHasBeenSet() const;

                    /**
                     * 获取<p>本次数字人口播时长</p><p>单位：ms</p>
                     * @return DurationMs <p>本次数字人口播时长</p><p>单位：ms</p>
                     * 
                     */
                    uint64_t GetDurationMs() const;

                    /**
                     * 判断参数 DurationMs 是否已赋值
                     * @return DurationMs 是否已赋值
                     * 
                     */
                    bool DurationMsHasBeenSet() const;

                    /**
                     * 获取<p>选用大模型时的问题</p>
                     * @return Question <p>选用大模型时的问题</p>
                     * 
                     */
                    std::string GetQuestion() const;

                    /**
                     * 判断参数 Question 是否已赋值
                     * @return Question 是否已赋值
                     * 
                     */
                    bool QuestionHasBeenSet() const;

                    /**
                     * 获取<p>选用大模型时的答案</p>
                     * @return Answer <p>选用大模型时的答案</p>
                     * 
                     */
                    std::string GetAnswer() const;

                    /**
                     * 判断参数 Answer 是否已赋值
                     * @return Answer 是否已赋值
                     * 
                     */
                    bool AnswerHasBeenSet() const;

                private:

                    /**
                     * <p>通道ID，通常是待编辑的直播流的源ID</p>
                     */
                    std::string m_channelId;
                    bool m_channelIdHasBeenSet;

                    /**
                     * <p>实时编辑会话ID</p>
                     */
                    std::string m_liveId;
                    bool m_liveIdHasBeenSet;

                    /**
                     * <p>数字人口播的音频链接</p>
                     */
                    std::string m_audioUrl;
                    bool m_audioUrlHasBeenSet;

                    /**
                     * <p>本次数字人口播时长</p><p>单位：ms</p>
                     */
                    uint64_t m_durationMs;
                    bool m_durationMsHasBeenSet;

                    /**
                     * <p>选用大模型时的问题</p>
                     */
                    std::string m_question;
                    bool m_questionHasBeenSet;

                    /**
                     * <p>选用大模型时的答案</p>
                     */
                    std::string m_answer;
                    bool m_answerHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_LIVE_V20180801_MODEL_SENDAVATARREALTIMETEXTRESPONSE_H_
