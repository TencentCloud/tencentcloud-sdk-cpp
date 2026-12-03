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

#ifndef TENCENTCLOUD_ISS_V20230517_MODEL_RECORDTIMELINE_H_
#define TENCENTCLOUD_ISS_V20230517_MODEL_RECORDTIMELINE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 云录像时间片段
                */
                class RecordTimeLine : public AbstractModel
                {
                public:
                    RecordTimeLine();
                    ~RecordTimeLine() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>时间片段开始时间，UTC秒数，例如：1662114146</p>
                     * @return Begin <p>时间片段开始时间，UTC秒数，例如：1662114146</p>
                     * 
                     */
                    uint64_t GetBegin() const;

                    /**
                     * 设置<p>时间片段开始时间，UTC秒数，例如：1662114146</p>
                     * @param _begin <p>时间片段开始时间，UTC秒数，例如：1662114146</p>
                     * 
                     */
                    void SetBegin(const uint64_t& _begin);

                    /**
                     * 判断参数 Begin 是否已赋值
                     * @return Begin 是否已赋值
                     * 
                     */
                    bool BeginHasBeenSet() const;

                    /**
                     * 获取<p>时间片段结束时间，UTC秒数，例如：1662114146</p>
                     * @return End <p>时间片段结束时间，UTC秒数，例如：1662114146</p>
                     * 
                     */
                    uint64_t GetEnd() const;

                    /**
                     * 设置<p>时间片段结束时间，UTC秒数，例如：1662114146</p>
                     * @param _end <p>时间片段结束时间，UTC秒数，例如：1662114146</p>
                     * 
                     */
                    void SetEnd(const uint64_t& _end);

                    /**
                     * 判断参数 End 是否已赋值
                     * @return End 是否已赋值
                     * 
                     */
                    bool EndHasBeenSet() const;

                    /**
                     * 获取<p>对应时间片段的hls播放url</p>
                     * @return HlsUrl <p>对应时间片段的hls播放url</p>
                     * 
                     */
                    std::string GetHlsUrl() const;

                    /**
                     * 设置<p>对应时间片段的hls播放url</p>
                     * @param _hlsUrl <p>对应时间片段的hls播放url</p>
                     * 
                     */
                    void SetHlsUrl(const std::string& _hlsUrl);

                    /**
                     * 判断参数 HlsUrl 是否已赋值
                     * @return HlsUrl 是否已赋值
                     * 
                     */
                    bool HlsUrlHasBeenSet() const;

                    /**
                     * 获取<p>对应时间片段的flv播放url</p>
                     * @return FlvUrl <p>对应时间片段的flv播放url</p>
                     * 
                     */
                    std::string GetFlvUrl() const;

                    /**
                     * 设置<p>对应时间片段的flv播放url</p>
                     * @param _flvUrl <p>对应时间片段的flv播放url</p>
                     * 
                     */
                    void SetFlvUrl(const std::string& _flvUrl);

                    /**
                     * 判断参数 FlvUrl 是否已赋值
                     * @return FlvUrl 是否已赋值
                     * 
                     */
                    bool FlvUrlHasBeenSet() const;

                private:

                    /**
                     * <p>时间片段开始时间，UTC秒数，例如：1662114146</p>
                     */
                    uint64_t m_begin;
                    bool m_beginHasBeenSet;

                    /**
                     * <p>时间片段结束时间，UTC秒数，例如：1662114146</p>
                     */
                    uint64_t m_end;
                    bool m_endHasBeenSet;

                    /**
                     * <p>对应时间片段的hls播放url</p>
                     */
                    std::string m_hlsUrl;
                    bool m_hlsUrlHasBeenSet;

                    /**
                     * <p>对应时间片段的flv播放url</p>
                     */
                    std::string m_flvUrl;
                    bool m_flvUrlHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ISS_V20230517_MODEL_RECORDTIMELINE_H_
