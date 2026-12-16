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

#ifndef TENCENTCLOUD_ISS_V20230517_MODEL_DESCRIBERECORDPLAYBACKURLREQUEST_H_
#define TENCENTCLOUD_ISS_V20230517_MODEL_DESCRIBERECORDPLAYBACKURLREQUEST_H_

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
                * DescribeRecordPlaybackUrl请求参数结构体
                */
                class DescribeRecordPlaybackUrlRequest : public AbstractModel
                {
                public:
                    DescribeRecordPlaybackUrlRequest();
                    ~DescribeRecordPlaybackUrlRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>设备通道ID</p>
                     * @return ChannelId <p>设备通道ID</p>
                     * 
                     */
                    std::string GetChannelId() const;

                    /**
                     * 设置<p>设备通道ID</p>
                     * @param _channelId <p>设备通道ID</p>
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
                     * 获取<p>回放开始时间，UTC秒数，例如：1662114146，开始和结束时间段最长为一天，且不能跨天</p>
                     * @return StartTime <p>回放开始时间，UTC秒数，例如：1662114146，开始和结束时间段最长为一天，且不能跨天</p>
                     * 
                     */
                    uint64_t GetStartTime() const;

                    /**
                     * 设置<p>回放开始时间，UTC秒数，例如：1662114146，开始和结束时间段最长为一天，且不能跨天</p>
                     * @param _startTime <p>回放开始时间，UTC秒数，例如：1662114146，开始和结束时间段最长为一天，且不能跨天</p>
                     * 
                     */
                    void SetStartTime(const uint64_t& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>回放结束时间，UTC秒数，例如：1662114246，开始和结束时间段最长为一天，且不能跨天</p>
                     * @return EndTime <p>回放结束时间，UTC秒数，例如：1662114246，开始和结束时间段最长为一天，且不能跨天</p>
                     * 
                     */
                    uint64_t GetEndTime() const;

                    /**
                     * 设置<p>回放结束时间，UTC秒数，例如：1662114246，开始和结束时间段最长为一天，且不能跨天</p>
                     * @param _endTime <p>回放结束时间，UTC秒数，例如：1662114246，开始和结束时间段最长为一天，且不能跨天</p>
                     * 
                     */
                    void SetEndTime(const uint64_t& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>是否获取内网地址</p>
                     * @return IsInternal <p>是否获取内网地址</p>
                     * 
                     */
                    bool GetIsInternal() const;

                    /**
                     * 设置<p>是否获取内网地址</p>
                     * @param _isInternal <p>是否获取内网地址</p>
                     * 
                     */
                    void SetIsInternal(const bool& _isInternal);

                    /**
                     * 判断参数 IsInternal 是否已赋值
                     * @return IsInternal 是否已赋值
                     * 
                     */
                    bool IsInternalHasBeenSet() const;

                    /**
                     * 获取<p>云录像回放时，是否需要开启时间戳矫正，主要解决时间戳反转、回退等问题导致无法播放</p>
                     * @return CorrectTimestamp <p>云录像回放时，是否需要开启时间戳矫正，主要解决时间戳反转、回退等问题导致无法播放</p>
                     * 
                     */
                    bool GetCorrectTimestamp() const;

                    /**
                     * 设置<p>云录像回放时，是否需要开启时间戳矫正，主要解决时间戳反转、回退等问题导致无法播放</p>
                     * @param _correctTimestamp <p>云录像回放时，是否需要开启时间戳矫正，主要解决时间戳反转、回退等问题导致无法播放</p>
                     * 
                     */
                    void SetCorrectTimestamp(const bool& _correctTimestamp);

                    /**
                     * 判断参数 CorrectTimestamp 是否已赋值
                     * @return CorrectTimestamp 是否已赋值
                     * 
                     */
                    bool CorrectTimestampHasBeenSet() const;

                    /**
                     * 获取<p>播放倍速，仅对 flv 地址生效。可选值：0.25、0.5、1、2、4、8。不带默认是 1 倍速</p><p>默认值：1</p>
                     * @return Scale <p>播放倍速，仅对 flv 地址生效。可选值：0.25、0.5、1、2、4、8。不带默认是 1 倍速</p><p>默认值：1</p>
                     * 
                     */
                    double GetScale() const;

                    /**
                     * 设置<p>播放倍速，仅对 flv 地址生效。可选值：0.25、0.5、1、2、4、8。不带默认是 1 倍速</p><p>默认值：1</p>
                     * @param _scale <p>播放倍速，仅对 flv 地址生效。可选值：0.25、0.5、1、2、4、8。不带默认是 1 倍速</p><p>默认值：1</p>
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
                     * <p>设备通道ID</p>
                     */
                    std::string m_channelId;
                    bool m_channelIdHasBeenSet;

                    /**
                     * <p>回放开始时间，UTC秒数，例如：1662114146，开始和结束时间段最长为一天，且不能跨天</p>
                     */
                    uint64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>回放结束时间，UTC秒数，例如：1662114246，开始和结束时间段最长为一天，且不能跨天</p>
                     */
                    uint64_t m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>是否获取内网地址</p>
                     */
                    bool m_isInternal;
                    bool m_isInternalHasBeenSet;

                    /**
                     * <p>云录像回放时，是否需要开启时间戳矫正，主要解决时间戳反转、回退等问题导致无法播放</p>
                     */
                    bool m_correctTimestamp;
                    bool m_correctTimestampHasBeenSet;

                    /**
                     * <p>播放倍速，仅对 flv 地址生效。可选值：0.25、0.5、1、2、4、8。不带默认是 1 倍速</p><p>默认值：1</p>
                     */
                    double m_scale;
                    bool m_scaleHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ISS_V20230517_MODEL_DESCRIBERECORDPLAYBACKURLREQUEST_H_
