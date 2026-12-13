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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_APIKEYINFO_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_APIKEYINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ags
    {
        namespace V20250920
        {
            namespace Model
            {
                /**
                * API密钥简略信息
                */
                class APIKeyInfo : public AbstractModel
                {
                public:
                    APIKeyInfo();
                    ~APIKeyInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>API密钥名称</p>
                     * @return Name <p>API密钥名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>API密钥名称</p>
                     * @param _name <p>API密钥名称</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>API密钥ID</p>
                     * @return KeyId <p>API密钥ID</p>
                     * 
                     */
                    std::string GetKeyId() const;

                    /**
                     * 设置<p>API密钥ID</p>
                     * @param _keyId <p>API密钥ID</p>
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
                     * 获取<p>密钥状态。可以为API_KEY_STATUS_ACTIVE，或API_KEY_STATUS_INACTIVE</p>
                     * @return Status <p>密钥状态。可以为API_KEY_STATUS_ACTIVE，或API_KEY_STATUS_INACTIVE</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>密钥状态。可以为API_KEY_STATUS_ACTIVE，或API_KEY_STATUS_INACTIVE</p>
                     * @param _status <p>密钥状态。可以为API_KEY_STATUS_ACTIVE，或API_KEY_STATUS_INACTIVE</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>隐藏部分字符的API密钥，方便用户辨认</p>
                     * @return MaskedKey <p>隐藏部分字符的API密钥，方便用户辨认</p>
                     * 
                     */
                    std::string GetMaskedKey() const;

                    /**
                     * 设置<p>隐藏部分字符的API密钥，方便用户辨认</p>
                     * @param _maskedKey <p>隐藏部分字符的API密钥，方便用户辨认</p>
                     * 
                     */
                    void SetMaskedKey(const std::string& _maskedKey);

                    /**
                     * 判断参数 MaskedKey 是否已赋值
                     * @return MaskedKey 是否已赋值
                     * 
                     */
                    bool MaskedKeyHasBeenSet() const;

                    /**
                     * 获取<p>API密钥创建时间</p>
                     * @return CreatedAt <p>API密钥创建时间</p>
                     * 
                     */
                    std::string GetCreatedAt() const;

                    /**
                     * 设置<p>API密钥创建时间</p>
                     * @param _createdAt <p>API密钥创建时间</p>
                     * 
                     */
                    void SetCreatedAt(const std::string& _createdAt);

                    /**
                     * 判断参数 CreatedAt 是否已赋值
                     * @return CreatedAt 是否已赋值
                     * 
                     */
                    bool CreatedAtHasBeenSet() const;

                    /**
                     * 获取<p>API密钥最后使用时间</p><p>参数格式：遵循RFC3339规范的UTC时间格式，例如2025-09-12T09:05:00Z</p><p>密钥从未使用过时不返回该字段；使用时间异步聚合更新，存在分钟级延迟。</p>
                     * @return LastUsedAt <p>API密钥最后使用时间</p><p>参数格式：遵循RFC3339规范的UTC时间格式，例如2025-09-12T09:05:00Z</p><p>密钥从未使用过时不返回该字段；使用时间异步聚合更新，存在分钟级延迟。</p>
                     * 
                     */
                    std::string GetLastUsedAt() const;

                    /**
                     * 设置<p>API密钥最后使用时间</p><p>参数格式：遵循RFC3339规范的UTC时间格式，例如2025-09-12T09:05:00Z</p><p>密钥从未使用过时不返回该字段；使用时间异步聚合更新，存在分钟级延迟。</p>
                     * @param _lastUsedAt <p>API密钥最后使用时间</p><p>参数格式：遵循RFC3339规范的UTC时间格式，例如2025-09-12T09:05:00Z</p><p>密钥从未使用过时不返回该字段；使用时间异步聚合更新，存在分钟级延迟。</p>
                     * 
                     */
                    void SetLastUsedAt(const std::string& _lastUsedAt);

                    /**
                     * 判断参数 LastUsedAt 是否已赋值
                     * @return LastUsedAt 是否已赋值
                     * 
                     */
                    bool LastUsedAtHasBeenSet() const;

                private:

                    /**
                     * <p>API密钥名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>API密钥ID</p>
                     */
                    std::string m_keyId;
                    bool m_keyIdHasBeenSet;

                    /**
                     * <p>密钥状态。可以为API_KEY_STATUS_ACTIVE，或API_KEY_STATUS_INACTIVE</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>隐藏部分字符的API密钥，方便用户辨认</p>
                     */
                    std::string m_maskedKey;
                    bool m_maskedKeyHasBeenSet;

                    /**
                     * <p>API密钥创建时间</p>
                     */
                    std::string m_createdAt;
                    bool m_createdAtHasBeenSet;

                    /**
                     * <p>API密钥最后使用时间</p><p>参数格式：遵循RFC3339规范的UTC时间格式，例如2025-09-12T09:05:00Z</p><p>密钥从未使用过时不返回该字段；使用时间异步聚合更新，存在分钟级延迟。</p>
                     */
                    std::string m_lastUsedAt;
                    bool m_lastUsedAtHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_APIKEYINFO_H_
