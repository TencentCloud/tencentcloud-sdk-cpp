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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONCOSCREDENTIAL_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONCOSCREDENTIAL_H_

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
                * COS临时Credential
                */
                class EvaluationCOSCredential : public AbstractModel
                {
                public:
                    EvaluationCOSCredential();
                    ~EvaluationCOSCredential() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取临时SecretId
                     * @return TempSecretId 临时SecretId
                     * 
                     */
                    std::string GetTempSecretId() const;

                    /**
                     * 设置临时SecretId
                     * @param _tempSecretId 临时SecretId
                     * 
                     */
                    void SetTempSecretId(const std::string& _tempSecretId);

                    /**
                     * 判断参数 TempSecretId 是否已赋值
                     * @return TempSecretId 是否已赋值
                     * 
                     */
                    bool TempSecretIdHasBeenSet() const;

                    /**
                     * 获取临时SecretKey
                     * @return TempSecretKey 临时SecretKey
                     * 
                     */
                    std::string GetTempSecretKey() const;

                    /**
                     * 设置临时SecretKey
                     * @param _tempSecretKey 临时SecretKey
                     * 
                     */
                    void SetTempSecretKey(const std::string& _tempSecretKey);

                    /**
                     * 判断参数 TempSecretKey 是否已赋值
                     * @return TempSecretKey 是否已赋值
                     * 
                     */
                    bool TempSecretKeyHasBeenSet() const;

                    /**
                     * 获取临时token
                     * @return Token 临时token
                     * 
                     */
                    std::string GetToken() const;

                    /**
                     * 设置临时token
                     * @param _token 临时token
                     * 
                     */
                    void SetToken(const std::string& _token);

                    /**
                     * 判断参数 Token 是否已赋值
                     * @return Token 是否已赋值
                     * 
                     */
                    bool TokenHasBeenSet() const;

                    /**
                     * 获取有效期时长
                     * @return ExpiredTime 有效期时长
                     * 
                     */
                    int64_t GetExpiredTime() const;

                    /**
                     * 设置有效期时长
                     * @param _expiredTime 有效期时长
                     * 
                     */
                    void SetExpiredTime(const int64_t& _expiredTime);

                    /**
                     * 判断参数 ExpiredTime 是否已赋值
                     * @return ExpiredTime 是否已赋值
                     * 
                     */
                    bool ExpiredTimeHasBeenSet() const;

                    /**
                     * 获取有效期开始时间
                     * @return StartTime 有效期开始时间
                     * 
                     */
                    int64_t GetStartTime() const;

                    /**
                     * 设置有效期开始时间
                     * @param _startTime 有效期开始时间
                     * 
                     */
                    void SetStartTime(const int64_t& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取过期时间
                     * @return Expiration 过期时间
                     * 
                     */
                    std::string GetExpiration() const;

                    /**
                     * 设置过期时间
                     * @param _expiration 过期时间
                     * 
                     */
                    void SetExpiration(const std::string& _expiration);

                    /**
                     * 判断参数 Expiration 是否已赋值
                     * @return Expiration 是否已赋值
                     * 
                     */
                    bool ExpirationHasBeenSet() const;

                private:

                    /**
                     * 临时SecretId
                     */
                    std::string m_tempSecretId;
                    bool m_tempSecretIdHasBeenSet;

                    /**
                     * 临时SecretKey
                     */
                    std::string m_tempSecretKey;
                    bool m_tempSecretKeyHasBeenSet;

                    /**
                     * 临时token
                     */
                    std::string m_token;
                    bool m_tokenHasBeenSet;

                    /**
                     * 有效期时长
                     */
                    int64_t m_expiredTime;
                    bool m_expiredTimeHasBeenSet;

                    /**
                     * 有效期开始时间
                     */
                    int64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * 过期时间
                     */
                    std::string m_expiration;
                    bool m_expirationHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONCOSCREDENTIAL_H_
