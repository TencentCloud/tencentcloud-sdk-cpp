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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_AUTHORIZATIONHTTPHEADER_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_AUTHORIZATIONHTTPHEADER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测第三方服务鉴权HTTP Header信息
                */
                class AuthorizationHTTPHeader : public AbstractModel
                {
                public:
                    AuthorizationHTTPHeader();
                    ~AuthorizationHTTPHeader() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取鉴权HTTP Header名称
                     * @return Key 鉴权HTTP Header名称
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置鉴权HTTP Header名称
                     * @param _key 鉴权HTTP Header名称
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
                     * 获取鉴权HTTP Header值
                     * @return Value 鉴权HTTP Header值
                     * 
                     */
                    std::string GetValue() const;

                    /**
                     * 设置鉴权HTTP Header值
                     * @param _value 鉴权HTTP Header值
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
                     * 鉴权HTTP Header名称
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * 鉴权HTTP Header值
                     */
                    std::string m_value;
                    bool m_valueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_AUTHORIZATIONHTTPHEADER_H_
