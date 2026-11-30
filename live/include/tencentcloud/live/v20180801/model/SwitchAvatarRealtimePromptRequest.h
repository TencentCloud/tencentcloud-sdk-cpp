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

#ifndef TENCENTCLOUD_LIVE_V20180801_MODEL_SWITCHAVATARREALTIMEPROMPTREQUEST_H_
#define TENCENTCLOUD_LIVE_V20180801_MODEL_SWITCHAVATARREALTIMEPROMPTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/live/v20180801/model/LiveAvatarMaterials.h>


namespace TencentCloud
{
    namespace Live
    {
        namespace V20180801
        {
            namespace Model
            {
                /**
                * SwitchAvatarRealtimePrompt请求参数结构体
                */
                class SwitchAvatarRealtimePromptRequest : public AbstractModel
                {
                public:
                    SwitchAvatarRealtimePromptRequest();
                    ~SwitchAvatarRealtimePromptRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>通道ID，通常是待编辑的直播流的源ID</p>
                     * @return ChannelId <p>通道ID，通常是待编辑的直播流的源ID</p>
                     * 
                     */
                    std::string GetChannelId() const;

                    /**
                     * 设置<p>通道ID，通常是待编辑的直播流的源ID</p>
                     * @param _channelId <p>通道ID，通常是待编辑的直播流的源ID</p>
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
                     * 获取<p>动作类型</p><p>枚举值：</p><ul><li>switch： 切换</li><li>remove： 删除</li></ul>
                     * @return OpType <p>动作类型</p><p>枚举值：</p><ul><li>switch： 切换</li><li>remove： 删除</li></ul>
                     * 
                     */
                    std::string GetOpType() const;

                    /**
                     * 设置<p>动作类型</p><p>枚举值：</p><ul><li>switch： 切换</li><li>remove： 删除</li></ul>
                     * @param _opType <p>动作类型</p><p>枚举值：</p><ul><li>switch： 切换</li><li>remove： 删除</li></ul>
                     * 
                     */
                    void SetOpType(const std::string& _opType);

                    /**
                     * 判断参数 OpType 是否已赋值
                     * @return OpType 是否已赋值
                     * 
                     */
                    bool OpTypeHasBeenSet() const;

                    /**
                     * 获取<p>切换动作的具体参数</p>
                     * @return Images <p>切换动作的具体参数</p>
                     * 
                     */
                    std::vector<LiveAvatarMaterials> GetImages() const;

                    /**
                     * 设置<p>切换动作的具体参数</p>
                     * @param _images <p>切换动作的具体参数</p>
                     * 
                     */
                    void SetImages(const std::vector<LiveAvatarMaterials>& _images);

                    /**
                     * 判断参数 Images 是否已赋值
                     * @return Images 是否已赋值
                     * 
                     */
                    bool ImagesHasBeenSet() const;

                private:

                    /**
                     * <p>通道ID，通常是待编辑的直播流的源ID</p>
                     */
                    std::string m_channelId;
                    bool m_channelIdHasBeenSet;

                    /**
                     * <p>动作类型</p><p>枚举值：</p><ul><li>switch： 切换</li><li>remove： 删除</li></ul>
                     */
                    std::string m_opType;
                    bool m_opTypeHasBeenSet;

                    /**
                     * <p>切换动作的具体参数</p>
                     */
                    std::vector<LiveAvatarMaterials> m_images;
                    bool m_imagesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_LIVE_V20180801_MODEL_SWITCHAVATARREALTIMEPROMPTREQUEST_H_
