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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_VIDEOCHARACTERSWAPINPUT_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_VIDEOCHARACTERSWAPINPUT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20180717/model/VideoCharacterSwapOutputConfig.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * 视频人物重建任务输入。
                */
                class VideoCharacterSwapInput : public AbstractModel
                {
                public:
                    VideoCharacterSwapInput();
                    ~VideoCharacterSwapInput() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>需编辑的输入视频 URL。</p>
                     * @return Url <p>需编辑的输入视频 URL。</p>
                     * 
                     */
                    std::string GetUrl() const;

                    /**
                     * 设置<p>需编辑的输入视频 URL。</p>
                     * @param _url <p>需编辑的输入视频 URL。</p>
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
                     * 获取<p>新角色图片 URL。</p>
                     * @return CharacterUrl <p>新角色图片 URL。</p>
                     * 
                     */
                    std::string GetCharacterUrl() const;

                    /**
                     * 设置<p>新角色图片 URL。</p>
                     * @param _characterUrl <p>新角色图片 URL。</p>
                     * 
                     */
                    void SetCharacterUrl(const std::string& _characterUrl);

                    /**
                     * 判断参数 CharacterUrl 是否已赋值
                     * @return CharacterUrl 是否已赋值
                     * 
                     */
                    bool CharacterUrlHasBeenSet() const;

                    /**
                     * 获取<p>视频任务重建任务输出配置。</p>
                     * @return OutputConfig <p>视频任务重建任务输出配置。</p>
                     * 
                     */
                    VideoCharacterSwapOutputConfig GetOutputConfig() const;

                    /**
                     * 设置<p>视频任务重建任务输出配置。</p>
                     * @param _outputConfig <p>视频任务重建任务输出配置。</p>
                     * 
                     */
                    void SetOutputConfig(const VideoCharacterSwapOutputConfig& _outputConfig);

                    /**
                     * 判断参数 OutputConfig 是否已赋值
                     * @return OutputConfig 是否已赋值
                     * 
                     */
                    bool OutputConfigHasBeenSet() const;

                private:

                    /**
                     * <p>需编辑的输入视频 URL。</p>
                     */
                    std::string m_url;
                    bool m_urlHasBeenSet;

                    /**
                     * <p>新角色图片 URL。</p>
                     */
                    std::string m_characterUrl;
                    bool m_characterUrlHasBeenSet;

                    /**
                     * <p>视频任务重建任务输出配置。</p>
                     */
                    VideoCharacterSwapOutputConfig m_outputConfig;
                    bool m_outputConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_VIDEOCHARACTERSWAPINPUT_H_
