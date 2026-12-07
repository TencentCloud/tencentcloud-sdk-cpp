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

#ifndef TENCENTCLOUD_CLB_V20180317_MODEL_CREDENTIAL_H_
#define TENCENTCLOUD_CLB_V20180317_MODEL_CREDENTIAL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Clb
    {
        namespace V20180317
        {
            namespace Model
            {
                /**
                * Key信息
                */
                class Credential : public AbstractModel
                {
                public:
                    Credential();
                    ~Credential() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>凭证类型</p><p>枚举值：</p><ul><li>Current： 当前凭证</li><li>Previous： 旧凭证，还在保留期内</li></ul>
                     * @return Type <p>凭证类型</p><p>枚举值：</p><ul><li>Current： 当前凭证</li><li>Previous： 旧凭证，还在保留期内</li></ul>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>凭证类型</p><p>枚举值：</p><ul><li>Current： 当前凭证</li><li>Previous： 旧凭证，还在保留期内</li></ul>
                     * @param _type <p>凭证类型</p><p>枚举值：</p><ul><li>Current： 当前凭证</li><li>Previous： 旧凭证，还在保留期内</li></ul>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>凭证明文</p>
                     * @return Key <p>凭证明文</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>凭证明文</p>
                     * @param _key <p>凭证明文</p>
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
                     * 获取<p>Type 为 Current 时为空；Type 为 Previous 为旧凭证失效时间</p>
                     * @return ExpireTime <p>Type 为 Current 时为空；Type 为 Previous 为旧凭证失效时间</p>
                     * 
                     */
                    std::string GetExpireTime() const;

                    /**
                     * 设置<p>Type 为 Current 时为空；Type 为 Previous 为旧凭证失效时间</p>
                     * @param _expireTime <p>Type 为 Current 时为空；Type 为 Previous 为旧凭证失效时间</p>
                     * 
                     */
                    void SetExpireTime(const std::string& _expireTime);

                    /**
                     * 判断参数 ExpireTime 是否已赋值
                     * @return ExpireTime 是否已赋值
                     * 
                     */
                    bool ExpireTimeHasBeenSet() const;

                private:

                    /**
                     * <p>凭证类型</p><p>枚举值：</p><ul><li>Current： 当前凭证</li><li>Previous： 旧凭证，还在保留期内</li></ul>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>凭证明文</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>Type 为 Current 时为空；Type 为 Previous 为旧凭证失效时间</p>
                     */
                    std::string m_expireTime;
                    bool m_expireTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLB_V20180317_MODEL_CREDENTIAL_H_
