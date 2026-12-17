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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELPRICEDEFAULTPRICE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELPRICEDEFAULTPRICE_H_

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
                * 分时段计价未命中任何时段时使用的默认价格。
                */
                class AIGWModelPriceDefaultPrice : public AbstractModel
                {
                public:
                    AIGWModelPriceDefaultPrice();
                    ~AIGWModelPriceDefaultPrice() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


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
                     * 获取<p>模型缓存命中输入单价</p>
                     * @return CachedInputPrice <p>模型缓存命中输入单价</p>
                     * 
                     */
                    std::string GetCachedInputPrice() const;

                    /**
                     * 设置<p>模型缓存命中输入单价</p>
                     * @param _cachedInputPrice <p>模型缓存命中输入单价</p>
                     * 
                     */
                    void SetCachedInputPrice(const std::string& _cachedInputPrice);

                    /**
                     * 判断参数 CachedInputPrice 是否已赋值
                     * @return CachedInputPrice 是否已赋值
                     * 
                     */
                    bool CachedInputPriceHasBeenSet() const;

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

                private:

                    /**
                     * <p>模型输入单价</p>
                     */
                    std::string m_inputPrice;
                    bool m_inputPriceHasBeenSet;

                    /**
                     * <p>模型缓存命中输入单价</p>
                     */
                    std::string m_cachedInputPrice;
                    bool m_cachedInputPriceHasBeenSet;

                    /**
                     * <p>模型输出单价</p>
                     */
                    std::string m_outputPrice;
                    bool m_outputPriceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELPRICEDEFAULTPRICE_H_
