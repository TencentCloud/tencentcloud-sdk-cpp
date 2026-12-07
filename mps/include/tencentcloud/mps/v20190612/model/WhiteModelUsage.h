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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_WHITEMODELUSAGE_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_WHITEMODELUSAGE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Mps
    {
        namespace V20190612
        {
            namespace Model
            {
                /**
                * 白模用量汇总
                */
                class WhiteModelUsage : public AbstractModel
                {
                public:
                    WhiteModelUsage();
                    ~WhiteModelUsage() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>上下文输入累计</p>
                     * @return InputTokens <p>上下文输入累计</p>
                     * 
                     */
                    int64_t GetInputTokens() const;

                    /**
                     * 设置<p>上下文输入累计</p>
                     * @param _inputTokens <p>上下文输入累计</p>
                     * 
                     */
                    void SetInputTokens(const int64_t& _inputTokens);

                    /**
                     * 判断参数 InputTokens 是否已赋值
                     * @return InputTokens 是否已赋值
                     * 
                     */
                    bool InputTokensHasBeenSet() const;

                    /**
                     * 获取<p>原始输入里命中缓存的部分（input_tokens 的子集）</p>
                     * @return CachedReadTokens <p>原始输入里命中缓存的部分（input_tokens 的子集）</p>
                     * 
                     */
                    int64_t GetCachedReadTokens() const;

                    /**
                     * 设置<p>原始输入里命中缓存的部分（input_tokens 的子集）</p>
                     * @param _cachedReadTokens <p>原始输入里命中缓存的部分（input_tokens 的子集）</p>
                     * 
                     */
                    void SetCachedReadTokens(const int64_t& _cachedReadTokens);

                    /**
                     * 判断参数 CachedReadTokens 是否已赋值
                     * @return CachedReadTokens 是否已赋值
                     * 
                     */
                    bool CachedReadTokensHasBeenSet() const;

                    /**
                     * 获取<p>新写入缓存的部分（input_tokens 的子集）</p>
                     * @return CacheWriteTokens <p>新写入缓存的部分（input_tokens 的子集）</p>
                     * 
                     */
                    int64_t GetCacheWriteTokens() const;

                    /**
                     * 设置<p>新写入缓存的部分（input_tokens 的子集）</p>
                     * @param _cacheWriteTokens <p>新写入缓存的部分（input_tokens 的子集）</p>
                     * 
                     */
                    void SetCacheWriteTokens(const int64_t& _cacheWriteTokens);

                    /**
                     * 判断参数 CacheWriteTokens 是否已赋值
                     * @return CacheWriteTokens 是否已赋值
                     * 
                     */
                    bool CacheWriteTokensHasBeenSet() const;

                    /**
                     * 获取<p>模型输出累计</p>
                     * @return OutputTokens <p>模型输出累计</p>
                     * 
                     */
                    int64_t GetOutputTokens() const;

                    /**
                     * 设置<p>模型输出累计</p>
                     * @param _outputTokens <p>模型输出累计</p>
                     * 
                     */
                    void SetOutputTokens(const int64_t& _outputTokens);

                    /**
                     * 判断参数 OutputTokens 是否已赋值
                     * @return OutputTokens 是否已赋值
                     * 
                     */
                    bool OutputTokensHasBeenSet() const;

                    /**
                     * 获取<p>总的上下文累计</p>
                     * @return TotalTokens <p>总的上下文累计</p>
                     * 
                     */
                    int64_t GetTotalTokens() const;

                    /**
                     * 设置<p>总的上下文累计</p>
                     * @param _totalTokens <p>总的上下文累计</p>
                     * 
                     */
                    void SetTotalTokens(const int64_t& _totalTokens);

                    /**
                     * 判断参数 TotalTokens 是否已赋值
                     * @return TotalTokens 是否已赋值
                     * 
                     */
                    bool TotalTokensHasBeenSet() const;

                private:

                    /**
                     * <p>上下文输入累计</p>
                     */
                    int64_t m_inputTokens;
                    bool m_inputTokensHasBeenSet;

                    /**
                     * <p>原始输入里命中缓存的部分（input_tokens 的子集）</p>
                     */
                    int64_t m_cachedReadTokens;
                    bool m_cachedReadTokensHasBeenSet;

                    /**
                     * <p>新写入缓存的部分（input_tokens 的子集）</p>
                     */
                    int64_t m_cacheWriteTokens;
                    bool m_cacheWriteTokensHasBeenSet;

                    /**
                     * <p>模型输出累计</p>
                     */
                    int64_t m_outputTokens;
                    bool m_outputTokensHasBeenSet;

                    /**
                     * <p>总的上下文累计</p>
                     */
                    int64_t m_totalTokens;
                    bool m_totalTokensHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_WHITEMODELUSAGE_H_
