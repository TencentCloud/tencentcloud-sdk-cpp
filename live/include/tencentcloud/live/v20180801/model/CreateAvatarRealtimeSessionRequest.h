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

#ifndef TENCENTCLOUD_LIVE_V20180801_MODEL_CREATEAVATARREALTIMESESSIONREQUEST_H_
#define TENCENTCLOUD_LIVE_V20180801_MODEL_CREATEAVATARREALTIMESESSIONREQUEST_H_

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
                * CreateAvatarRealtimeSession请求参数结构体
                */
                class CreateAvatarRealtimeSessionRequest : public AbstractModel
                {
                public:
                    CreateAvatarRealtimeSessionRequest();
                    ~CreateAvatarRealtimeSessionRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>通道ID，这里是待编辑的直播流的源ID</p>
                     * @return ChannelId <p>通道ID，这里是待编辑的直播流的源ID</p>
                     * 
                     */
                    std::string GetChannelId() const;

                    /**
                     * 设置<p>通道ID，这里是待编辑的直播流的源ID</p>
                     * @param _channelId <p>通道ID，这里是待编辑的直播流的源ID</p>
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
                     * 获取<p>各种编辑场景的参考图</p>
                     * @return ImageUrl <p>各种编辑场景的参考图</p>
                     * 
                     */
                    std::string GetImageUrl() const;

                    /**
                     * 设置<p>各种编辑场景的参考图</p>
                     * @param _imageUrl <p>各种编辑场景的参考图</p>
                     * 
                     */
                    void SetImageUrl(const std::string& _imageUrl);

                    /**
                     * 判断参数 ImageUrl 是否已赋值
                     * @return ImageUrl 是否已赋值
                     * 
                     */
                    bool ImageUrlHasBeenSet() const;

                    /**
                     * 获取<p>创建的实时会话，是否支持动作设置</p><p>枚举值：</p><ul><li>true： 支持</li><li>false： 不支持</li></ul><p>默认值：true</p>
                     * @return ActionEnabled <p>创建的实时会话，是否支持动作设置</p><p>枚举值：</p><ul><li>true： 支持</li><li>false： 不支持</li></ul><p>默认值：true</p>
                     * 
                     */
                    bool GetActionEnabled() const;

                    /**
                     * 设置<p>创建的实时会话，是否支持动作设置</p><p>枚举值：</p><ul><li>true： 支持</li><li>false： 不支持</li></ul><p>默认值：true</p>
                     * @param _actionEnabled <p>创建的实时会话，是否支持动作设置</p><p>枚举值：</p><ul><li>true： 支持</li><li>false： 不支持</li></ul><p>默认值：true</p>
                     * 
                     */
                    void SetActionEnabled(const bool& _actionEnabled);

                    /**
                     * 判断参数 ActionEnabled 是否已赋值
                     * @return ActionEnabled 是否已赋值
                     * 
                     */
                    bool ActionEnabledHasBeenSet() const;

                    /**
                     * 获取<p>动作库ID，其中0个系统自带动作库</p><p>默认值：0</p>
                     * @return ActionLibraryId <p>动作库ID，其中0个系统自带动作库</p><p>默认值：0</p>
                     * 
                     */
                    std::string GetActionLibraryId() const;

                    /**
                     * 设置<p>动作库ID，其中0个系统自带动作库</p><p>默认值：0</p>
                     * @param _actionLibraryId <p>动作库ID，其中0个系统自带动作库</p><p>默认值：0</p>
                     * 
                     */
                    void SetActionLibraryId(const std::string& _actionLibraryId);

                    /**
                     * 判断参数 ActionLibraryId 是否已赋值
                     * @return ActionLibraryId 是否已赋值
                     * 
                     */
                    bool ActionLibraryIdHasBeenSet() const;

                    /**
                     * 获取<p>内容安全审核</p><p>枚举值：</p><ul><li>disabled： 不审核</li><li>strict： 开启审核</li></ul><p>默认值：disabled</p>
                     * @return Moderation <p>内容安全审核</p><p>枚举值：</p><ul><li>disabled： 不审核</li><li>strict： 开启审核</li></ul><p>默认值：disabled</p>
                     * 
                     */
                    std::string GetModeration() const;

                    /**
                     * 设置<p>内容安全审核</p><p>枚举值：</p><ul><li>disabled： 不审核</li><li>strict： 开启审核</li></ul><p>默认值：disabled</p>
                     * @param _moderation <p>内容安全审核</p><p>枚举值：</p><ul><li>disabled： 不审核</li><li>strict： 开启审核</li></ul><p>默认值：disabled</p>
                     * 
                     */
                    void SetModeration(const std::string& _moderation);

                    /**
                     * 判断参数 Moderation 是否已赋值
                     * @return Moderation 是否已赋值
                     * 
                     */
                    bool ModerationHasBeenSet() const;

                    /**
                     * 获取<p>待机动作</p><p>枚举值：</p><ul><li>true： 开启</li><li>false： 关闭</li></ul>
                     * @return IdleMotionEnabled <p>待机动作</p><p>枚举值：</p><ul><li>true： 开启</li><li>false： 关闭</li></ul>
                     * 
                     */
                    std::string GetIdleMotionEnabled() const;

                    /**
                     * 设置<p>待机动作</p><p>枚举值：</p><ul><li>true： 开启</li><li>false： 关闭</li></ul>
                     * @param _idleMotionEnabled <p>待机动作</p><p>枚举值：</p><ul><li>true： 开启</li><li>false： 关闭</li></ul>
                     * 
                     */
                    void SetIdleMotionEnabled(const std::string& _idleMotionEnabled);

                    /**
                     * 判断参数 IdleMotionEnabled 是否已赋值
                     * @return IdleMotionEnabled 是否已赋值
                     * 
                     */
                    bool IdleMotionEnabledHasBeenSet() const;

                    /**
                     * 获取<p>转推目标地址：把数字人画面推到客户自己直播账号的推流地址，只支持 rtmp</p>
                     * @return PublishCdnUrl <p>转推目标地址：把数字人画面推到客户自己直播账号的推流地址，只支持 rtmp</p>
                     * 
                     */
                    std::string GetPublishCdnUrl() const;

                    /**
                     * 设置<p>转推目标地址：把数字人画面推到客户自己直播账号的推流地址，只支持 rtmp</p>
                     * @param _publishCdnUrl <p>转推目标地址：把数字人画面推到客户自己直播账号的推流地址，只支持 rtmp</p>
                     * 
                     */
                    void SetPublishCdnUrl(const std::string& _publishCdnUrl);

                    /**
                     * 判断参数 PublishCdnUrl 是否已赋值
                     * @return PublishCdnUrl 是否已赋值
                     * 
                     */
                    bool PublishCdnUrlHasBeenSet() const;

                private:

                    /**
                     * <p>通道ID，这里是待编辑的直播流的源ID</p>
                     */
                    std::string m_channelId;
                    bool m_channelIdHasBeenSet;

                    /**
                     * <p>各种编辑场景的参考图</p>
                     */
                    std::string m_imageUrl;
                    bool m_imageUrlHasBeenSet;

                    /**
                     * <p>创建的实时会话，是否支持动作设置</p><p>枚举值：</p><ul><li>true： 支持</li><li>false： 不支持</li></ul><p>默认值：true</p>
                     */
                    bool m_actionEnabled;
                    bool m_actionEnabledHasBeenSet;

                    /**
                     * <p>动作库ID，其中0个系统自带动作库</p><p>默认值：0</p>
                     */
                    std::string m_actionLibraryId;
                    bool m_actionLibraryIdHasBeenSet;

                    /**
                     * <p>内容安全审核</p><p>枚举值：</p><ul><li>disabled： 不审核</li><li>strict： 开启审核</li></ul><p>默认值：disabled</p>
                     */
                    std::string m_moderation;
                    bool m_moderationHasBeenSet;

                    /**
                     * <p>待机动作</p><p>枚举值：</p><ul><li>true： 开启</li><li>false： 关闭</li></ul>
                     */
                    std::string m_idleMotionEnabled;
                    bool m_idleMotionEnabledHasBeenSet;

                    /**
                     * <p>转推目标地址：把数字人画面推到客户自己直播账号的推流地址，只支持 rtmp</p>
                     */
                    std::string m_publishCdnUrl;
                    bool m_publishCdnUrlHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_LIVE_V20180801_MODEL_CREATEAVATARREALTIMESESSIONREQUEST_H_
