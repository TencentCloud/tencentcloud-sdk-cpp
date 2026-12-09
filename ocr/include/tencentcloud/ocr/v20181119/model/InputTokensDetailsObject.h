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

#ifndef TENCENTCLOUD_OCR_V20181119_MODEL_INPUTTOKENSDETAILSOBJECT_H_
#define TENCENTCLOUD_OCR_V20181119_MODEL_INPUTTOKENSDETAILSOBJECT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ocr
    {
        namespace V20181119
        {
            namespace Model
            {
                /**
                * 用于统计token数
                */
                class InputTokensDetailsObject : public AbstractModel
                {
                public:
                    InputTokensDetailsObject();
                    ~InputTokensDetailsObject() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>文本输入消耗的 token 数。</p>
                     * @return TextTokens <p>文本输入消耗的 token 数。</p>
                     * 
                     */
                    int64_t GetTextTokens() const;

                    /**
                     * 设置<p>文本输入消耗的 token 数。</p>
                     * @param _textTokens <p>文本输入消耗的 token 数。</p>
                     * 
                     */
                    void SetTextTokens(const int64_t& _textTokens);

                    /**
                     * 判断参数 TextTokens 是否已赋值
                     * @return TextTokens 是否已赋值
                     * 
                     */
                    bool TextTokensHasBeenSet() const;

                    /**
                     * 获取<p>图片输入消耗的 token 数。</p>
                     * @return ImageTokens <p>图片输入消耗的 token 数。</p>
                     * 
                     */
                    int64_t GetImageTokens() const;

                    /**
                     * 设置<p>图片输入消耗的 token 数。</p>
                     * @param _imageTokens <p>图片输入消耗的 token 数。</p>
                     * 
                     */
                    void SetImageTokens(const int64_t& _imageTokens);

                    /**
                     * 判断参数 ImageTokens 是否已赋值
                     * @return ImageTokens 是否已赋值
                     * 
                     */
                    bool ImageTokensHasBeenSet() const;

                    /**
                     * 获取<p>视频输入消耗的 token 数。</p>
                     * @return VideoTokens <p>视频输入消耗的 token 数。</p>
                     * 
                     */
                    int64_t GetVideoTokens() const;

                    /**
                     * 设置<p>视频输入消耗的 token 数。</p>
                     * @param _videoTokens <p>视频输入消耗的 token 数。</p>
                     * 
                     */
                    void SetVideoTokens(const int64_t& _videoTokens);

                    /**
                     * 判断参数 VideoTokens 是否已赋值
                     * @return VideoTokens 是否已赋值
                     * 
                     */
                    bool VideoTokensHasBeenSet() const;

                private:

                    /**
                     * <p>文本输入消耗的 token 数。</p>
                     */
                    int64_t m_textTokens;
                    bool m_textTokensHasBeenSet;

                    /**
                     * <p>图片输入消耗的 token 数。</p>
                     */
                    int64_t m_imageTokens;
                    bool m_imageTokensHasBeenSet;

                    /**
                     * <p>视频输入消耗的 token 数。</p>
                     */
                    int64_t m_videoTokens;
                    bool m_videoTokensHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCR_V20181119_MODEL_INPUTTOKENSDETAILSOBJECT_H_
