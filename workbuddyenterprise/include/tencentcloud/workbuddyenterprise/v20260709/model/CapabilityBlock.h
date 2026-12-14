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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CAPABILITYBLOCK_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CAPABILITYBLOCK_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * 能力介绍的内容块，按 Type 取用对应字段：text 用 Text；image 用 URL/Alt；video 用 URL/Poster/Alt/DurationSeconds
                */
                class CapabilityBlock : public AbstractModel
                {
                public:
                    CapabilityBlock();
                    ~CapabilityBlock() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>块类型：text / image / video，其他取值拒绝</p>
                     * @return Type <p>块类型：text / image / video，其他取值拒绝</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>块类型：text / image / video，其他取值拒绝</p>
                     * @param _type <p>块类型：text / image / video，其他取值拒绝</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>文字块正文；Type=text 时必填，最多 2000 字符，不得携带 URL/Poster</p>
                     * @return Text <p>文字块正文；Type=text 时必填，最多 2000 字符，不得携带 URL/Poster</p>
                     * 
                     */
                    std::string GetText() const;

                    /**
                     * 设置<p>文字块正文；Type=text 时必填，最多 2000 字符，不得携带 URL/Poster</p>
                     * @param _text <p>文字块正文；Type=text 时必填，最多 2000 字符，不得携带 URL/Poster</p>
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
                     * 获取<p>Url</p>
                     * @return Url <p>Url</p>
                     * 
                     */
                    std::string GetUrl() const;

                    /**
                     * 设置<p>Url</p>
                     * @param _url <p>Url</p>
                     * 
                     */
                    void SetUrl(const std::string& _url);

                    /**
                     * 判断参数 Url 是否已赋值
                     * @return Url 是否已赋值
                     * 
                     */
                    bool UrlHasBeenSet() const;

                    /**
                     * 获取<p>图片替代文本 / 视频标题，最多 120 字符</p>
                     * @return Alt <p>图片替代文本 / 视频标题，最多 120 字符</p>
                     * 
                     */
                    std::string GetAlt() const;

                    /**
                     * 设置<p>图片替代文本 / 视频标题，最多 120 字符</p>
                     * @param _alt <p>图片替代文本 / 视频标题，最多 120 字符</p>
                     * 
                     */
                    void SetAlt(const std::string& _alt);

                    /**
                     * 判断参数 Alt 是否已赋值
                     * @return Alt 是否已赋值
                     * 
                     */
                    bool AltHasBeenSet() const;

                    /**
                     * 获取<p>视频封面；Type=video 时 URL 与 Poster 至少一个，只有 Poster 表示仅封面预览</p>
                     * @return Poster <p>视频封面；Type=video 时 URL 与 Poster 至少一个，只有 Poster 表示仅封面预览</p>
                     * 
                     */
                    std::string GetPoster() const;

                    /**
                     * 设置<p>视频封面；Type=video 时 URL 与 Poster 至少一个，只有 Poster 表示仅封面预览</p>
                     * @param _poster <p>视频封面；Type=video 时 URL 与 Poster 至少一个，只有 Poster 表示仅封面预览</p>
                     * 
                     */
                    void SetPoster(const std::string& _poster);

                    /**
                     * 判断参数 Poster 是否已赋值
                     * @return Poster 是否已赋值
                     * 
                     */
                    bool PosterHasBeenSet() const;

                    /**
                     * 获取<p>视频时长（秒），仅展示用，0 表示未知，不能为负</p>
                     * @return DurationSeconds <p>视频时长（秒），仅展示用，0 表示未知，不能为负</p>
                     * 
                     */
                    int64_t GetDurationSeconds() const;

                    /**
                     * 设置<p>视频时长（秒），仅展示用，0 表示未知，不能为负</p>
                     * @param _durationSeconds <p>视频时长（秒），仅展示用，0 表示未知，不能为负</p>
                     * 
                     */
                    void SetDurationSeconds(const int64_t& _durationSeconds);

                    /**
                     * 判断参数 DurationSeconds 是否已赋值
                     * @return DurationSeconds 是否已赋值
                     * 
                     */
                    bool DurationSecondsHasBeenSet() const;

                private:

                    /**
                     * <p>块类型：text / image / video，其他取值拒绝</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>文字块正文；Type=text 时必填，最多 2000 字符，不得携带 URL/Poster</p>
                     */
                    std::string m_text;
                    bool m_textHasBeenSet;

                    /**
                     * <p>Url</p>
                     */
                    std::string m_url;
                    bool m_urlHasBeenSet;

                    /**
                     * <p>图片替代文本 / 视频标题，最多 120 字符</p>
                     */
                    std::string m_alt;
                    bool m_altHasBeenSet;

                    /**
                     * <p>视频封面；Type=video 时 URL 与 Poster 至少一个，只有 Poster 表示仅封面预览</p>
                     */
                    std::string m_poster;
                    bool m_posterHasBeenSet;

                    /**
                     * <p>视频时长（秒），仅展示用，0 表示未知，不能为负</p>
                     */
                    int64_t m_durationSeconds;
                    bool m_durationSecondsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CAPABILITYBLOCK_H_
