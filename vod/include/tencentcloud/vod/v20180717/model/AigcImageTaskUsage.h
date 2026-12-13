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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_AIGCIMAGETASKUSAGE_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_AIGCIMAGETASKUSAGE_H_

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
                * AIGC 生图任务的用量。
                */
                class AigcImageTaskUsage : public AbstractModel
                {
                public:
                    AigcImageTaskUsage();
                    ~AigcImageTaskUsage() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>输入文本的 Token 数目。</p>
                     * @return InputTextTokens <p>输入文本的 Token 数目。</p>
                     * 
                     */
                    int64_t GetInputTextTokens() const;

                    /**
                     * 设置<p>输入文本的 Token 数目。</p>
                     * @param _inputTextTokens <p>输入文本的 Token 数目。</p>
                     * 
                     */
                    void SetInputTextTokens(const int64_t& _inputTextTokens);

                    /**
                     * 判断参数 InputTextTokens 是否已赋值
                     * @return InputTextTokens 是否已赋值
                     * 
                     */
                    bool InputTextTokensHasBeenSet() const;

                    /**
                     * 获取<p>输入图片的 Token 数目</p>
                     * @return InputImageTokens <p>输入图片的 Token 数目</p>
                     * 
                     */
                    int64_t GetInputImageTokens() const;

                    /**
                     * 设置<p>输入图片的 Token 数目</p>
                     * @param _inputImageTokens <p>输入图片的 Token 数目</p>
                     * 
                     */
                    void SetInputImageTokens(const int64_t& _inputImageTokens);

                    /**
                     * 判断参数 InputImageTokens 是否已赋值
                     * @return InputImageTokens 是否已赋值
                     * 
                     */
                    bool InputImageTokensHasBeenSet() const;

                    /**
                     * 获取<p>输出图片的 Token 数目</p>
                     * @return OutputImageTokens <p>输出图片的 Token 数目</p>
                     * 
                     */
                    int64_t GetOutputImageTokens() const;

                    /**
                     * 设置<p>输出图片的 Token 数目</p>
                     * @param _outputImageTokens <p>输出图片的 Token 数目</p>
                     * 
                     */
                    void SetOutputImageTokens(const int64_t& _outputImageTokens);

                    /**
                     * 判断参数 OutputImageTokens 是否已赋值
                     * @return OutputImageTokens 是否已赋值
                     * 
                     */
                    bool OutputImageTokensHasBeenSet() const;

                private:

                    /**
                     * <p>输入文本的 Token 数目。</p>
                     */
                    int64_t m_inputTextTokens;
                    bool m_inputTextTokensHasBeenSet;

                    /**
                     * <p>输入图片的 Token 数目</p>
                     */
                    int64_t m_inputImageTokens;
                    bool m_inputImageTokensHasBeenSet;

                    /**
                     * <p>输出图片的 Token 数目</p>
                     */
                    int64_t m_outputImageTokens;
                    bool m_outputImageTokensHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_AIGCIMAGETASKUSAGE_H_
