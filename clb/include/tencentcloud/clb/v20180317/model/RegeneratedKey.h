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

#ifndef TENCENTCLOUD_CLB_V20180317_MODEL_REGENERATEDKEY_H_
#define TENCENTCLOUD_CLB_V20180317_MODEL_REGENERATEDKEY_H_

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
                * 重新生成的Key信息
                */
                class RegeneratedKey : public AbstractModel
                {
                public:
                    RegeneratedKey();
                    ~RegeneratedKey() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>重新生成的明文Key</p>
                     * @return Key <p>重新生成的明文Key</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>重新生成的明文Key</p>
                     * @param _key <p>重新生成的明文Key</p>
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
                     * 获取<p>Key的ID</p>
                     * @return KeyId <p>Key的ID</p>
                     * 
                     */
                    std::string GetKeyId() const;

                    /**
                     * 设置<p>Key的ID</p>
                     * @param _keyId <p>Key的ID</p>
                     * 
                     */
                    void SetKeyId(const std::string& _keyId);

                    /**
                     * 判断参数 KeyId 是否已赋值
                     * @return KeyId 是否已赋值
                     * 
                     */
                    bool KeyIdHasBeenSet() const;

                    /**
                     * 获取<p>旧Key过期时间</p>
                     * @return OldKeyExpireTime <p>旧Key过期时间</p>
                     * 
                     */
                    std::string GetOldKeyExpireTime() const;

                    /**
                     * 设置<p>旧Key过期时间</p>
                     * @param _oldKeyExpireTime <p>旧Key过期时间</p>
                     * 
                     */
                    void SetOldKeyExpireTime(const std::string& _oldKeyExpireTime);

                    /**
                     * 判断参数 OldKeyExpireTime 是否已赋值
                     * @return OldKeyExpireTime 是否已赋值
                     * 
                     */
                    bool OldKeyExpireTimeHasBeenSet() const;

                private:

                    /**
                     * <p>重新生成的明文Key</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>Key的ID</p>
                     */
                    std::string m_keyId;
                    bool m_keyIdHasBeenSet;

                    /**
                     * <p>旧Key过期时间</p>
                     */
                    std::string m_oldKeyExpireTime;
                    bool m_oldKeyExpireTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLB_V20180317_MODEL_REGENERATEDKEY_H_
