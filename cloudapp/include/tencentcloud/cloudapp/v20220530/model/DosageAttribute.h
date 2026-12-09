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

#ifndef TENCENTCLOUD_CLOUDAPP_V20220530_MODEL_DOSAGEATTRIBUTE_H_
#define TENCENTCLOUD_CLOUDAPP_V20220530_MODEL_DOSAGEATTRIBUTE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cloudapp
    {
        namespace V20220530
        {
            namespace Model
            {
                /**
                * 按量计费推量数据属性
                */
                class DosageAttribute : public AbstractModel
                {
                public:
                    DosageAttribute();
                    ~DosageAttribute() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>属性 KEY</p>
                     * @return AttributeKey <p>属性 KEY</p>
                     * 
                     */
                    std::string GetAttributeKey() const;

                    /**
                     * 设置<p>属性 KEY</p>
                     * @param _attributeKey <p>属性 KEY</p>
                     * 
                     */
                    void SetAttributeKey(const std::string& _attributeKey);

                    /**
                     * 判断参数 AttributeKey 是否已赋值
                     * @return AttributeKey 是否已赋值
                     * 
                     */
                    bool AttributeKeyHasBeenSet() const;

                    /**
                     * 获取<p>属性值</p>
                     * @return AttributeValue <p>属性值</p>
                     * 
                     */
                    std::string GetAttributeValue() const;

                    /**
                     * 设置<p>属性值</p>
                     * @param _attributeValue <p>属性值</p>
                     * 
                     */
                    void SetAttributeValue(const std::string& _attributeValue);

                    /**
                     * 判断参数 AttributeValue 是否已赋值
                     * @return AttributeValue 是否已赋值
                     * 
                     */
                    bool AttributeValueHasBeenSet() const;

                private:

                    /**
                     * <p>属性 KEY</p>
                     */
                    std::string m_attributeKey;
                    bool m_attributeKeyHasBeenSet;

                    /**
                     * <p>属性值</p>
                     */
                    std::string m_attributeValue;
                    bool m_attributeValueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLOUDAPP_V20220530_MODEL_DOSAGEATTRIBUTE_H_
