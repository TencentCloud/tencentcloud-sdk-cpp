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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_VIDEOFACESWAPINPUT_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_VIDEOFACESWAPINPUT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20180717/model/FaceSwapPerson.h>
#include <tencentcloud/vod/v20180717/model/VideoFaceSwapOutputConfig.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * 视频形象重建任务输入
                */
                class VideoFaceSwapInput : public AbstractModel
                {
                public:
                    VideoFaceSwapInput();
                    ~VideoFaceSwapInput() = default;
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
                     * 获取<p>需编辑的人物。</p>
                     * @return Persons <p>需编辑的人物。</p>
                     * 
                     */
                    std::vector<FaceSwapPerson> GetPersons() const;

                    /**
                     * 设置<p>需编辑的人物。</p>
                     * @param _persons <p>需编辑的人物。</p>
                     * 
                     */
                    void SetPersons(const std::vector<FaceSwapPerson>& _persons);

                    /**
                     * 判断参数 Persons 是否已赋值
                     * @return Persons 是否已赋值
                     * 
                     */
                    bool PersonsHasBeenSet() const;

                    /**
                     * 获取<p>视频形象重建任务输出配置。</p>
                     * @return OutputConfig <p>视频形象重建任务输出配置。</p>
                     * 
                     */
                    VideoFaceSwapOutputConfig GetOutputConfig() const;

                    /**
                     * 设置<p>视频形象重建任务输出配置。</p>
                     * @param _outputConfig <p>视频形象重建任务输出配置。</p>
                     * 
                     */
                    void SetOutputConfig(const VideoFaceSwapOutputConfig& _outputConfig);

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
                     * <p>需编辑的人物。</p>
                     */
                    std::vector<FaceSwapPerson> m_persons;
                    bool m_personsHasBeenSet;

                    /**
                     * <p>视频形象重建任务输出配置。</p>
                     */
                    VideoFaceSwapOutputConfig m_outputConfig;
                    bool m_outputConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_VIDEOFACESWAPINPUT_H_
