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

#ifndef TENCENTCLOUD_ISS_V20230517_MODEL_CONTROLCLOUDRECORDREQUEST_H_
#define TENCENTCLOUD_ISS_V20230517_MODEL_CONTROLCLOUDRECORDREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Iss
    {
        namespace V20230517
        {
            namespace Model
            {
                /**
                * ControlCloudRecord请求参数结构体
                */
                class ControlCloudRecordRequest : public AbstractModel
                {
                public:
                    ControlCloudRecordRequest();
                    ~ControlCloudRecordRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>通道 ID。</p>
                     * @return ChannelId <p>通道 ID。</p>
                     * 
                     */
                    std::string GetChannelId() const;

                    /**
                     * 设置<p>通道 ID。</p>
                     * @param _channelId <p>通道 ID。</p>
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
                     * 获取<p>录像会话 ID，取自 Flv 回放地址中的 session 查询参数。</p><p>参数格式：https://domain/playback/{ChannelId}/record.flv?starttime=1727164597&amp;endtime=1727164770&amp;session={SessionId}&amp;token=<strong>****</strong></p>
                     * @return Session <p>录像会话 ID，取自 Flv 回放地址中的 session 查询参数。</p><p>参数格式：https://domain/playback/{ChannelId}/record.flv?starttime=1727164597&amp;endtime=1727164770&amp;session={SessionId}&amp;token=<strong>****</strong></p>
                     * 
                     */
                    std::string GetSession() const;

                    /**
                     * 设置<p>录像会话 ID，取自 Flv 回放地址中的 session 查询参数。</p><p>参数格式：https://domain/playback/{ChannelId}/record.flv?starttime=1727164597&amp;endtime=1727164770&amp;session={SessionId}&amp;token=<strong>****</strong></p>
                     * @param _session <p>录像会话 ID，取自 Flv 回放地址中的 session 查询参数。</p><p>参数格式：https://domain/playback/{ChannelId}/record.flv?starttime=1727164597&amp;endtime=1727164770&amp;session={SessionId}&amp;token=<strong>****</strong></p>
                     * 
                     */
                    void SetSession(const std::string& _session);

                    /**
                     * 判断参数 Session 是否已赋值
                     * @return Session 是否已赋值
                     * 
                     */
                    bool SessionHasBeenSet() const;

                    /**
                     * 获取<p>录像控制操作。取值：play（播放）、pause（暂停）、stop（关闭）。</p>
                     * @return ControlAction <p>录像控制操作。取值：play（播放）、pause（暂停）、stop（关闭）。</p>
                     * 
                     */
                    std::string GetControlAction() const;

                    /**
                     * 设置<p>录像控制操作。取值：play（播放）、pause（暂停）、stop（关闭）。</p>
                     * @param _controlAction <p>录像控制操作。取值：play（播放）、pause（暂停）、stop（关闭）。</p>
                     * 
                     */
                    void SetControlAction(const std::string& _controlAction);

                    /**
                     * 判断参数 ControlAction 是否已赋值
                     * @return ControlAction 是否已赋值
                     * 
                     */
                    bool ControlActionHasBeenSet() const;

                    /**
                     * 获取<p>跳转位置，单位为秒，表示相对录像开始时间的偏移量。取值范围：≥ 0；0 表示从录像开始时间播放。仅当 ControlAction 为 play 时生效，且不可与 Scale 同时传入。</p>
                     * @return Position <p>跳转位置，单位为秒，表示相对录像开始时间的偏移量。取值范围：≥ 0；0 表示从录像开始时间播放。仅当 ControlAction 为 play 时生效，且不可与 Scale 同时传入。</p>
                     * 
                     */
                    int64_t GetPosition() const;

                    /**
                     * 设置<p>跳转位置，单位为秒，表示相对录像开始时间的偏移量。取值范围：≥ 0；0 表示从录像开始时间播放。仅当 ControlAction 为 play 时生效，且不可与 Scale 同时传入。</p>
                     * @param _position <p>跳转位置，单位为秒，表示相对录像开始时间的偏移量。取值范围：≥ 0；0 表示从录像开始时间播放。仅当 ControlAction 为 play 时生效，且不可与 Scale 同时传入。</p>
                     * 
                     */
                    void SetPosition(const int64_t& _position);

                    /**
                     * 判断参数 Position 是否已赋值
                     * @return Position 是否已赋值
                     * 
                     */
                    bool PositionHasBeenSet() const;

                    /**
                     * 获取<p>播放倍速。可选值：0.25、0.5、1、2、4、8。仅当 ControlAction 为 play 时生效，且不可与 Position 同时传入。</p>
                     * @return Scale <p>播放倍速。可选值：0.25、0.5、1、2、4、8。仅当 ControlAction 为 play 时生效，且不可与 Position 同时传入。</p>
                     * 
                     */
                    double GetScale() const;

                    /**
                     * 设置<p>播放倍速。可选值：0.25、0.5、1、2、4、8。仅当 ControlAction 为 play 时生效，且不可与 Position 同时传入。</p>
                     * @param _scale <p>播放倍速。可选值：0.25、0.5、1、2、4、8。仅当 ControlAction 为 play 时生效，且不可与 Position 同时传入。</p>
                     * 
                     */
                    void SetScale(const double& _scale);

                    /**
                     * 判断参数 Scale 是否已赋值
                     * @return Scale 是否已赋值
                     * 
                     */
                    bool ScaleHasBeenSet() const;

                private:

                    /**
                     * <p>通道 ID。</p>
                     */
                    std::string m_channelId;
                    bool m_channelIdHasBeenSet;

                    /**
                     * <p>录像会话 ID，取自 Flv 回放地址中的 session 查询参数。</p><p>参数格式：https://domain/playback/{ChannelId}/record.flv?starttime=1727164597&amp;endtime=1727164770&amp;session={SessionId}&amp;token=<strong>****</strong></p>
                     */
                    std::string m_session;
                    bool m_sessionHasBeenSet;

                    /**
                     * <p>录像控制操作。取值：play（播放）、pause（暂停）、stop（关闭）。</p>
                     */
                    std::string m_controlAction;
                    bool m_controlActionHasBeenSet;

                    /**
                     * <p>跳转位置，单位为秒，表示相对录像开始时间的偏移量。取值范围：≥ 0；0 表示从录像开始时间播放。仅当 ControlAction 为 play 时生效，且不可与 Scale 同时传入。</p>
                     */
                    int64_t m_position;
                    bool m_positionHasBeenSet;

                    /**
                     * <p>播放倍速。可选值：0.25、0.5、1、2、4、8。仅当 ControlAction 为 play 时生效，且不可与 Position 同时传入。</p>
                     */
                    double m_scale;
                    bool m_scaleHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ISS_V20230517_MODEL_CONTROLCLOUDRECORDREQUEST_H_
