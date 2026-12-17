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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELBILLINGITEMDEFINITION_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELBILLINGITEMDEFINITION_H_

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
                * 模型支持的固定计费项定义。
                */
                class AIGWLLMModelBillingItemDefinition : public AbstractModel
                {
                public:
                    AIGWLLMModelBillingItemDefinition();
                    ~AIGWLLMModelBillingItemDefinition() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取固定计费项编码。
                     * @return ItemCode 固定计费项编码。
                     * 
                     */
                    std::string GetItemCode() const;

                    /**
                     * 设置固定计费项编码。
                     * @param _itemCode 固定计费项编码。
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
                     * 获取计费项或固定档位的展示说明。
                     * @return DisplayName 计费项或固定档位的展示说明。
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置计费项或固定档位的展示说明。
                     * @param _displayName 计费项或固定档位的展示说明。
                     * 
                     */
                    void SetDisplayName(const std::string& _displayName);

                    /**
                     * 判断参数 DisplayName 是否已赋值
                     * @return DisplayName 是否已赋值
                     * 
                     */
                    bool DisplayNameHasBeenSet() const;

                private:

                    /**
                     * 固定计费项编码。
                     */
                    std::string m_itemCode;
                    bool m_itemCodeHasBeenSet;

                    /**
                     * 计费项或固定档位的展示说明。
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELBILLINGITEMDEFINITION_H_
