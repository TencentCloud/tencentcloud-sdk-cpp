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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_ENVIRONMENTVARIABLEINPUT_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_ENVIRONMENTVARIABLEINPUT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * 环境专属环境变量
                */
                class EnvironmentVariableInput : public AbstractModel
                {
                public:
                    EnvironmentVariableInput();
                    ~EnvironmentVariableInput() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>环境变量 ID。仅 ModifyEnvironment 使用：传入已有变量的 ID 表示按 ID 修改该变量（可改 Key）；CreateEnvironment 忽略此字段</p>
                     * @return Id <p>环境变量 ID。仅 ModifyEnvironment 使用：传入已有变量的 ID 表示按 ID 修改该变量（可改 Key）；CreateEnvironment 忽略此字段</p>
                     * 
                     */
                    int64_t GetId() const;

                    /**
                     * 设置<p>环境变量 ID。仅 ModifyEnvironment 使用：传入已有变量的 ID 表示按 ID 修改该变量（可改 Key）；CreateEnvironment 忽略此字段</p>
                     * @param _id <p>环境变量 ID。仅 ModifyEnvironment 使用：传入已有变量的 ID 表示按 ID 修改该变量（可改 Key）；CreateEnvironment 忽略此字段</p>
                     * 
                     */
                    void SetId(const int64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>变量名，最长 255 个字符，同一请求内不可重复</p>
                     * @return Key <p>变量名，最长 255 个字符，同一请求内不可重复</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>变量名，最长 255 个字符，同一请求内不可重复</p>
                     * @param _key <p>变量名，最长 255 个字符，同一请求内不可重复</p>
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
                     * 获取<p>变量值，最长 1000 个字符</p>
                     * @return Value <p>变量值，最长 1000 个字符</p>
                     * 
                     */
                    std::string GetValue() const;

                    /**
                     * 设置<p>变量值，最长 1000 个字符</p>
                     * @param _value <p>变量值，最长 1000 个字符</p>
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
                     * 获取<p>备注，最长 255 个字符</p>
                     * @return Comment <p>备注，最长 255 个字符</p>
                     * 
                     */
                    std::string GetComment() const;

                    /**
                     * 设置<p>备注，最长 255 个字符</p>
                     * @param _comment <p>备注，最长 255 个字符</p>
                     * 
                     */
                    void SetComment(const std::string& _comment);

                    /**
                     * 判断参数 Comment 是否已赋值
                     * @return Comment 是否已赋值
                     * 
                     */
                    bool CommentHasBeenSet() const;

                private:

                    /**
                     * <p>环境变量 ID。仅 ModifyEnvironment 使用：传入已有变量的 ID 表示按 ID 修改该变量（可改 Key）；CreateEnvironment 忽略此字段</p>
                     */
                    int64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>变量名，最长 255 个字符，同一请求内不可重复</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>变量值，最长 1000 个字符</p>
                     */
                    std::string m_value;
                    bool m_valueHasBeenSet;

                    /**
                     * <p>备注，最长 255 个字符</p>
                     */
                    std::string m_comment;
                    bool m_commentHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_ENVIRONMENTVARIABLEINPUT_H_
