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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICEBILLINGITEM_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICEBILLINGITEM_H_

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
                * 模型单价固定计费项，共用顶层PriceUnit。
                */
                class AIGWLLMModelPriceBillingItem : public AbstractModel
                {
                public:
                    AIGWLLMModelPriceBillingItem();
                    ~AIGWLLMModelPriceBillingItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取目录返回的固定计费项编码，不支持自定义条件表达式。
                     * @return ItemCode 目录返回的固定计费项编码，不支持自定义条件表达式。
                     * 
                     */
                    std::string GetItemCode() const;

                    /**
                     * 设置目录返回的固定计费项编码，不支持自定义条件表达式。
                     * @param _itemCode 目录返回的固定计费项编码，不支持自定义条件表达式。
                     * 
                     */
                    void SetItemCode(const std::string& _itemCode);

                    /**
                     * 判断参数 ItemCode 是否已赋值
                     * @return ItemCode 是否已赋值
                     * 
                     */
                    bool ItemCodeHasBeenSet() const;

                    /**
                     * 获取非负十进制人民币单价字符串，最多8位整数和8位小数，允许零价，不支持科学计数法。
                     * @return Price 非负十进制人民币单价字符串，最多8位整数和8位小数，允许零价，不支持科学计数法。
                     * 
                     */
                    std::string GetPrice() const;

                    /**
                     * 设置非负十进制人民币单价字符串，最多8位整数和8位小数，允许零价，不支持科学计数法。
                     * @param _price 非负十进制人民币单价字符串，最多8位整数和8位小数，允许零价，不支持科学计数法。
                     * 
                     */
                    void SetPrice(const std::string& _price);

                    /**
                     * 判断参数 Price 是否已赋值
                     * @return Price 是否已赋值
                     * 
                     */
                    bool PriceHasBeenSet() const;

                private:

                    /**
                     * 目录返回的固定计费项编码，不支持自定义条件表达式。
                     */
                    std::string m_itemCode;
                    bool m_itemCodeHasBeenSet;

                    /**
                     * 非负十进制人民币单价字符串，最多8位整数和8位小数，允许零价，不支持科学计数法。
                     */
                    std::string m_price;
                    bool m_priceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICEBILLINGITEM_H_
