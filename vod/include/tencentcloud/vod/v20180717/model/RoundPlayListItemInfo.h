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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_ROUNDPLAYLISTITEMINFO_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_ROUNDPLAYLISTITEMINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * 轮播播放节目信息
                */
                class RoundPlayListItemInfo : public AbstractModel
                {
                public:
                    RoundPlayListItemInfo();
                    ~RoundPlayListItemInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>媒体文件标识。</p>
                     * @return FileId <p>媒体文件标识。</p>
                     * 
                     */
                    std::string GetFileId() const;

                    /**
                     * 设置<p>媒体文件标识。</p>
                     * @param _fileId <p>媒体文件标识。</p>
                     * 
                     */
                    void SetFileId(const std::string& _fileId);

                    /**
                     * 判断参数 FileId 是否已赋值
                     * @return FileId 是否已赋值
                     * 
                     */
                    bool FileIdHasBeenSet() const;

                    /**
                     * 获取<p>播放的音视频类型，Type 对应的格式必须为 HLS 格式。</p><p>枚举值：</p><ul><li>Transcode： 转码输出；转码输出会有多个模版，必须指定 Definition。 字段</li><li>Original： 原始音视频。</li><li>JustInTimeTranscode： 即时转码。</li></ul>
                     * @return AudioVideoType <p>播放的音视频类型，Type 对应的格式必须为 HLS 格式。</p><p>枚举值：</p><ul><li>Transcode： 转码输出；转码输出会有多个模版，必须指定 Definition。 字段</li><li>Original： 原始音视频。</li><li>JustInTimeTranscode： 即时转码。</li></ul>
                     * 
                     */
                    std::string GetAudioVideoType() const;

                    /**
                     * 设置<p>播放的音视频类型，Type 对应的格式必须为 HLS 格式。</p><p>枚举值：</p><ul><li>Transcode： 转码输出；转码输出会有多个模版，必须指定 Definition。 字段</li><li>Original： 原始音视频。</li><li>JustInTimeTranscode： 即时转码。</li></ul>
                     * @param _audioVideoType <p>播放的音视频类型，Type 对应的格式必须为 HLS 格式。</p><p>枚举值：</p><ul><li>Transcode： 转码输出；转码输出会有多个模版，必须指定 Definition。 字段</li><li>Original： 原始音视频。</li><li>JustInTimeTranscode： 即时转码。</li></ul>
                     * 
                     */
                    void SetAudioVideoType(const std::string& _audioVideoType);

                    /**
                     * 判断参数 AudioVideoType 是否已赋值
                     * @return AudioVideoType 是否已赋值
                     * 
                     */
                    bool AudioVideoTypeHasBeenSet() const;

                    /**
                     * 获取<p>播放节目的 ID，由系统分配。</p>
                     * @return ItemId <p>播放节目的 ID，由系统分配。</p>
                     * 
                     */
                    std::string GetItemId() const;

                    /**
                     * 设置<p>播放节目的 ID，由系统分配。</p>
                     * @param _itemId <p>播放节目的 ID，由系统分配。</p>
                     * 
                     */
                    void SetItemId(const std::string& _itemId);

                    /**
                     * 判断参数 ItemId 是否已赋值
                     * @return ItemId 是否已赋值
                     * 
                     */
                    bool ItemIdHasBeenSet() const;

                    /**
                     * 获取<p>指定播放的转码模板，当 AudioVideoType 为 Transcode 时必须指定。</p>
                     * @return Definition <p>指定播放的转码模板，当 AudioVideoType 为 Transcode 时必须指定。</p>
                     * 
                     */
                    int64_t GetDefinition() const;

                    /**
                     * 设置<p>指定播放的转码模板，当 AudioVideoType 为 Transcode 时必须指定。</p>
                     * @param _definition <p>指定播放的转码模板，当 AudioVideoType 为 Transcode 时必须指定。</p>
                     * 
                     */
                    void SetDefinition(const int64_t& _definition);

                    /**
                     * 判断参数 Definition 是否已赋值
                     * @return Definition 是否已赋值
                     * 
                     */
                    bool DefinitionHasBeenSet() const;

                private:

                    /**
                     * <p>媒体文件标识。</p>
                     */
                    std::string m_fileId;
                    bool m_fileIdHasBeenSet;

                    /**
                     * <p>播放的音视频类型，Type 对应的格式必须为 HLS 格式。</p><p>枚举值：</p><ul><li>Transcode： 转码输出；转码输出会有多个模版，必须指定 Definition。 字段</li><li>Original： 原始音视频。</li><li>JustInTimeTranscode： 即时转码。</li></ul>
                     */
                    std::string m_audioVideoType;
                    bool m_audioVideoTypeHasBeenSet;

                    /**
                     * <p>播放节目的 ID，由系统分配。</p>
                     */
                    std::string m_itemId;
                    bool m_itemIdHasBeenSet;

                    /**
                     * <p>指定播放的转码模板，当 AudioVideoType 为 Transcode 时必须指定。</p>
                     */
                    int64_t m_definition;
                    bool m_definitionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_ROUNDPLAYLISTITEMINFO_H_
