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

#ifndef TENCENTCLOUD_ADP_V20260520_MODEL_CONVERSATIONSECUREINPUTITEM_H_
#define TENCENTCLOUD_ADP_V20260520_MODEL_CONVERSATIONSECUREINPUTITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Adp
    {
        namespace V20260520
        {
            namespace Model
            {
                /**
                * 安全输入项目
                */
                class ConversationSecureInputItem : public AbstractModel
                {
                public:
                    ConversationSecureInputItem();
                    ~ConversationSecureInputItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>安全输入项Key</p>
                     * @return Key <p>安全输入项Key</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>安全输入项Key</p>
                     * @param _key <p>安全输入项Key</p>
                     * 
                     */
                    void SetKey(const std::string& _key);

                    /**
                     * 判断参数 Key 是否已赋值
                     * @return Key 是否已赋值
                     * 
                     */
                    bool KeyHasBeenSet() const;

                    /**
                     * 获取<p>安全输入项显示名称</p>
                     * @return Label <p>安全输入项显示名称</p>
                     * 
                     */
                    std::string GetLabel() const;

                    /**
                     * 设置<p>安全输入项显示名称</p>
                     * @param _label <p>安全输入项显示名称</p>
                     * 
                     */
                    void SetLabel(const std::string& _label);

                    /**
                     * 判断参数 Label 是否已赋值
                     * @return Label 是否已赋值
                     * 
                     */
                    bool LabelHasBeenSet() const;

                    /**
                     * 获取<p>安全输入项描述</p>
                     * @return Description <p>安全输入项描述</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>安全输入项描述</p>
                     * @param _description <p>安全输入项描述</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>安全输入项值</p>
                     * @return Value <p>安全输入项值</p>
                     * 
                     */
                    std::string GetValue() const;

                    /**
                     * 设置<p>安全输入项值</p>
                     * @param _value <p>安全输入项值</p>
                     * 
                     */
                    void SetValue(const std::string& _value);

                    /**
                     * 判断参数 Value 是否已赋值
                     * @return Value 是否已赋值
                     * 
                     */
                    bool ValueHasBeenSet() const;

                    /**
                     * 获取<p>是否必填</p>
                     * @return IsRequired <p>是否必填</p>
                     * 
                     */
                    bool GetIsRequired() const;

                    /**
                     * 设置<p>是否必填</p>
                     * @param _isRequired <p>是否必填</p>
                     * 
                     */
                    void SetIsRequired(const bool& _isRequired);

                    /**
                     * 判断参数 IsRequired 是否已赋值
                     * @return IsRequired 是否已赋值
                     * 
                     */
                    bool IsRequiredHasBeenSet() const;

                private:

                    /**
                     * <p>安全输入项Key</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>安全输入项显示名称</p>
                     */
                    std::string m_label;
                    bool m_labelHasBeenSet;

                    /**
                     * <p>安全输入项描述</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>安全输入项值</p>
                     */
                    std::string m_value;
                    bool m_valueHasBeenSet;

                    /**
                     * <p>是否必填</p>
                     */
                    bool m_isRequired;
                    bool m_isRequiredHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ADP_V20260520_MODEL_CONVERSATIONSECUREINPUTITEM_H_
