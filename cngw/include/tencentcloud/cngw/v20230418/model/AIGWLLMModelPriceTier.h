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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICETIER_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICETIER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI网关模型阶梯价
                */
                class AIGWLLMModelPriceTier : public AbstractModel
                {
                public:
                    AIGWLLMModelPriceTier();
                    ~AIGWLLMModelPriceTier() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>阶梯价阶梯索引</p><p>取值范围：[1, 5]</p>
                     * @return TierIndex <p>阶梯价阶梯索引</p><p>取值范围：[1, 5]</p>
                     * 
                     */
                    int64_t GetTierIndex() const;

                    /**
                     * 设置<p>阶梯价阶梯索引</p><p>取值范围：[1, 5]</p>
                     * @param _tierIndex <p>阶梯价阶梯索引</p><p>取值范围：[1, 5]</p>
                     * 
                     */
                    void SetTierIndex(const int64_t& _tierIndex);

                    /**
                     * 判断参数 TierIndex 是否已赋值
                     * @return TierIndex 是否已赋值
                     * 
                     */
                    bool TierIndexHasBeenSet() const;

                    /**
                     * 获取<p>最小输入Token数</p>
                     * @return MinPromptTokens <p>最小输入Token数</p>
                     * 
                     */
                    int64_t GetMinPromptTokens() const;

                    /**
                     * 设置<p>最小输入Token数</p>
                     * @param _minPromptTokens <p>最小输入Token数</p>
                     * 
                     */
                    void SetMinPromptTokens(const int64_t& _minPromptTokens);

                    /**
                     * 判断参数 MinPromptTokens 是否已赋值
                     * @return MinPromptTokens 是否已赋值
                     * 
                     */
                    bool MinPromptTokensHasBeenSet() const;

                    /**
                     * 获取<p>模型输入单价</p>
                     * @return InputPrice <p>模型输入单价</p>
                     * 
                     */
                    std::string GetInputPrice() const;

                    /**
                     * 设置<p>模型输入单价</p>
                     * @param _inputPrice <p>模型输入单价</p>
                     * 
                     */
                    void SetInputPrice(const std::string& _inputPrice);

                    /**
                     * 判断参数 InputPrice 是否已赋值
                     * @return InputPrice 是否已赋值
                     * 
                     */
                    bool InputPriceHasBeenSet() const;

                    /**
                     * 获取<p>模型输出单价</p>
                     * @return OutputPrice <p>模型输出单价</p>
                     * 
                     */
                    std::string GetOutputPrice() const;

                    /**
                     * 设置<p>模型输出单价</p>
                     * @param _outputPrice <p>模型输出单价</p>
                     * 
                     */
                    void SetOutputPrice(const std::string& _outputPrice);

                    /**
                     * 判断参数 OutputPrice 是否已赋值
                     * @return OutputPrice 是否已赋值
                     * 
                     */
                    bool OutputPriceHasBeenSet() const;

                    /**
                     * 获取<p>最大输入Token数</p>
                     * @return MaxPromptTokens <p>最大输入Token数</p>
                     * 
                     */
                    int64_t GetMaxPromptTokens() const;

                    /**
                     * 设置<p>最大输入Token数</p>
                     * @param _maxPromptTokens <p>最大输入Token数</p>
                     * 
                     */
                    void SetMaxPromptTokens(const int64_t& _maxPromptTokens);

                    /**
                     * 判断参数 MaxPromptTokens 是否已赋值
                     * @return MaxPromptTokens 是否已赋值
                     * 
                     */
                    bool MaxPromptTokensHasBeenSet() const;

                    /**
                     * 获取<p>缓存命中模型输入单价</p>
                     * @return CachedInputPrice <p>缓存命中模型输入单价</p>
                     * 
                     */
                    std::string GetCachedInputPrice() const;

                    /**
                     * 设置<p>缓存命中模型输入单价</p>
                     * @param _cachedInputPrice <p>缓存命中模型输入单价</p>
                     * 
                     */
                    void SetCachedInputPrice(const std::string& _cachedInputPrice);

                    /**
                     * 判断参数 CachedInputPrice 是否已赋值
                     * @return CachedInputPrice 是否已赋值
                     * 
                     */
                    bool CachedInputPriceHasBeenSet() const;

                private:

                    /**
                     * <p>阶梯价阶梯索引</p><p>取值范围：[1, 5]</p>
                     */
                    int64_t m_tierIndex;
                    bool m_tierIndexHasBeenSet;

                    /**
                     * <p>最小输入Token数</p>
                     */
                    int64_t m_minPromptTokens;
                    bool m_minPromptTokensHasBeenSet;

                    /**
                     * <p>模型输入单价</p>
                     */
                    std::string m_inputPrice;
                    bool m_inputPriceHasBeenSet;

                    /**
                     * <p>模型输出单价</p>
                     */
                    std::string m_outputPrice;
                    bool m_outputPriceHasBeenSet;

                    /**
                     * <p>最大输入Token数</p>
                     */
                    int64_t m_maxPromptTokens;
                    bool m_maxPromptTokensHasBeenSet;

                    /**
                     * <p>缓存命中模型输入单价</p>
                     */
                    std::string m_cachedInputPrice;
                    bool m_cachedInputPriceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICETIER_H_
