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

#ifndef TENCENTCLOUD_WAF_V20180125_MODEL_CUSTOMHEADER_H_
#define TENCENTCLOUD_WAF_V20180125_MODEL_CUSTOMHEADER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Waf
    {
        namespace V20180125
        {
            namespace Model
            {
                /**
                * 自定义拦截页面的自定义头部信息
                */
                class CustomHeader : public AbstractModel
                {
                public:
                    CustomHeader();
                    ~CustomHeader() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取自定义头部Key信息
                     * @return Key 自定义头部Key信息
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置自定义头部Key信息
                     * @param _key 自定义头部Key信息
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
                     * 获取自定义头部Value信息
                     * @return Value 自定义头部Value信息
                     * 
                     */
                    std::string GetValue() const;

                    /**
                     * 设置自定义头部Value信息
                     * @param _value 自定义头部Value信息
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
                     * 获取自定义头部类型：default: 内置; custom: 自定义
                     * @return Type 自定义头部类型：default: 内置; custom: 自定义
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置自定义头部类型：default: 内置; custom: 自定义
                     * @param _type 自定义头部类型：default: 内置; custom: 自定义
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                private:

                    /**
                     * 自定义头部Key信息
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * 自定义头部Value信息
                     */
                    std::string m_value;
                    bool m_valueHasBeenSet;

                    /**
                     * 自定义头部类型：default: 内置; custom: 自定义
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WAF_V20180125_MODEL_CUSTOMHEADER_H_
