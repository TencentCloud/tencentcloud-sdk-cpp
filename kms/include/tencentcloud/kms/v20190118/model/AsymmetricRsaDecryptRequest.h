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

#ifndef TENCENTCLOUD_KMS_V20190118_MODEL_ASYMMETRICRSADECRYPTREQUEST_H_
#define TENCENTCLOUD_KMS_V20190118_MODEL_ASYMMETRICRSADECRYPTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Kms
    {
        namespace V20190118
        {
            namespace Model
            {
                /**
                * AsymmetricRsaDecrypt请求参数结构体
                */
                class AsymmetricRsaDecryptRequest : public AbstractModel
                {
                public:
                    AsymmetricRsaDecryptRequest();
                    ~AsymmetricRsaDecryptRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>CMK的唯一标识</p>
                     * @return KeyId <p>CMK的唯一标识</p>
                     * 
                     */
                    std::string GetKeyId() const;

                    /**
                     * 设置<p>CMK的唯一标识</p>
                     * @param _keyId <p>CMK的唯一标识</p>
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
                     * 获取<p>使用PublicKey加密的密文，Base64编码</p>
                     * @return Ciphertext <p>使用PublicKey加密的密文，Base64编码</p>
                     * 
                     */
                    std::string GetCiphertext() const;

                    /**
                     * 设置<p>使用PublicKey加密的密文，Base64编码</p>
                     * @param _ciphertext <p>使用PublicKey加密的密文，Base64编码</p>
                     * 
                     */
                    void SetCiphertext(const std::string& _ciphertext);

                    /**
                     * 判断参数 Ciphertext 是否已赋值
                     * @return Ciphertext 是否已赋值
                     * 
                     */
                    bool CiphertextHasBeenSet() const;

                    /**
                     * 获取<p>在使用公钥加密时对应的算法：当前支持RSAES_PKCS1_V1_5、RSAES_OAEP_SHA_1、RSAES_OAEP_SHA_256</p>
                     * @return Algorithm <p>在使用公钥加密时对应的算法：当前支持RSAES_PKCS1_V1_5、RSAES_OAEP_SHA_1、RSAES_OAEP_SHA_256</p>
                     * 
                     */
                    std::string GetAlgorithm() const;

                    /**
                     * 设置<p>在使用公钥加密时对应的算法：当前支持RSAES_PKCS1_V1_5、RSAES_OAEP_SHA_1、RSAES_OAEP_SHA_256</p>
                     * @param _algorithm <p>在使用公钥加密时对应的算法：当前支持RSAES_PKCS1_V1_5、RSAES_OAEP_SHA_1、RSAES_OAEP_SHA_256</p>
                     * 
                     */
                    void SetAlgorithm(const std::string& _algorithm);

                    /**
                     * 判断参数 Algorithm 是否已赋值
                     * @return Algorithm 是否已赋值
                     * 
                     */
                    bool AlgorithmHasBeenSet() const;

                private:

                    /**
                     * <p>CMK的唯一标识</p>
                     */
                    std::string m_keyId;
                    bool m_keyIdHasBeenSet;

                    /**
                     * <p>使用PublicKey加密的密文，Base64编码</p>
                     */
                    std::string m_ciphertext;
                    bool m_ciphertextHasBeenSet;

                    /**
                     * <p>在使用公钥加密时对应的算法：当前支持RSAES_PKCS1_V1_5、RSAES_OAEP_SHA_1、RSAES_OAEP_SHA_256</p>
                     */
                    std::string m_algorithm;
                    bool m_algorithmHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_KMS_V20190118_MODEL_ASYMMETRICRSADECRYPTREQUEST_H_
