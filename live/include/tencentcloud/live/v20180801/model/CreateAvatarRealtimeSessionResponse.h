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

#ifndef TENCENTCLOUD_LIVE_V20180801_MODEL_CREATEAVATARREALTIMESESSIONRESPONSE_H_
#define TENCENTCLOUD_LIVE_V20180801_MODEL_CREATEAVATARREALTIMESESSIONRESPONSE_H_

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
                * CreateAvatarRealtimeSession返回参数结构体
                */
                class CreateAvatarRealtimeSessionResponse : public AbstractModel
                {
                public:
                    CreateAvatarRealtimeSessionResponse();
                    ~CreateAvatarRealtimeSessionResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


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
                     * 获取<p>实时编辑会话的状态</p><p>枚举值：</p><ul><li>waiting： 等待中</li><li>on_live： 直播中</li><li>ending： 结束中</li><li>ended： 已结束</li><li>prepared： 准备中</li></ul>
                     * @return Status <p>实时编辑会话的状态</p><p>枚举值：</p><ul><li>waiting： 等待中</li><li>on_live： 直播中</li><li>ending： 结束中</li><li>ended： 已结束</li><li>prepared： 准备中</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>通道ID，这里是待编辑的直播流的源ID</p>
                     * @return ChannelId <p>通道ID，这里是待编辑的直播流的源ID</p>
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
                     * 获取<p>生成的直播画面转推失败信息</p>
                     * @return RelayError <p>生成的直播画面转推失败信息</p>
                     * 
                     */
                    std::string GetRelayError() const;

                    /**
                     * 判断参数 RelayError 是否已赋值
                     * @return RelayError 是否已赋值
                     * 
                     */
                    bool RelayErrorHasBeenSet() const;

                private:

                    /**
                     * <p>实时编辑会话ID</p>
                     */
                    std::string m_liveId;
                    bool m_liveIdHasBeenSet;

                    /**
                     * <p>实时编辑会话的状态</p><p>枚举值：</p><ul><li>waiting： 等待中</li><li>on_live： 直播中</li><li>ending： 结束中</li><li>ended： 已结束</li><li>prepared： 准备中</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>通道ID，这里是待编辑的直播流的源ID</p>
                     */
                    std::string m_channelId;
                    bool m_channelIdHasBeenSet;

                    /**
                     * <p>生成的直播画面转推失败信息</p>
                     */
                    std::string m_relayError;
                    bool m_relayErrorHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_LIVE_V20180801_MODEL_CREATEAVATARREALTIMESESSIONRESPONSE_H_
