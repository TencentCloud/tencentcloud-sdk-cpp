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

#ifndef TENCENTCLOUD_CLS_V20201016_MODEL_CUSTOMFIELD_H_
#define TENCENTCLOUD_CLS_V20201016_MODEL_CUSTOMFIELD_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cls
    {
        namespace V20201016
        {
            namespace Model
            {
                /**
                * 自定义字段键值对
                */
                class CustomField : public AbstractModel
                {
                public:
                    CustomField();
                    ~CustomField() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>自定义字段键</p><p>入参限制：不能以“source_”开头；不能为空字符串；长度最多为64</p>
                     * @return Key <p>自定义字段键</p><p>入参限制：不能以“source_”开头；不能为空字符串；长度最多为64</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>自定义字段键</p><p>入参限制：不能以“source_”开头；不能为空字符串；长度最多为64</p>
                     * @param _key <p>自定义字段键</p><p>入参限制：不能以“source_”开头；不能为空字符串；长度最多为64</p>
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
                     * 获取<p>自定义字段值</p><p>入参限制：长度最多为128；不能为空字符串</p>
                     * @return Value <p>自定义字段值</p><p>入参限制：长度最多为128；不能为空字符串</p>
                     * 
                     */
                    std::string GetValue() const;

                    /**
                     * 设置<p>自定义字段值</p><p>入参限制：长度最多为128；不能为空字符串</p>
                     * @param _value <p>自定义字段值</p><p>入参限制：长度最多为128；不能为空字符串</p>
                     * 
                     */
                    void SetValue(const std::string& _value);

                    /**
                     * 判断参数 Value 是否已赋值
                     * @return Value 是否已赋值
                     * 
                     */
                    bool ValueHasBeenSet() const;

                private:

                    /**
                     * <p>自定义字段键</p><p>入参限制：不能以“source_”开头；不能为空字符串；长度最多为64</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>自定义字段值</p><p>入参限制：长度最多为128；不能为空字符串</p>
                     */
                    std::string m_value;
                    bool m_valueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLS_V20201016_MODEL_CUSTOMFIELD_H_
