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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_GETSSHKEYPAIRVALUEREQUEST_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_GETSSHKEYPAIRVALUEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ssm
    {
        namespace V20190923
        {
            namespace Model
            {
                /**
                * GetSSHKeyPairValue请求参数结构体
                */
                class GetSSHKeyPairValueRequest : public AbstractModel
                {
                public:
                    GetSSHKeyPairValueRequest();
                    ~GetSSHKeyPairValueRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>凭据名称，此凭据只能为SSH密钥对凭据类型。</p><p>读取本人凭据时，SecretName 与 SSHKeyId 至少填写一项；读取其他账号分享的凭据时，必须填写 SecretName。两者同时填写时须对应同一凭据。</p>
                     * @return SecretName <p>凭据名称，此凭据只能为SSH密钥对凭据类型。</p><p>读取本人凭据时，SecretName 与 SSHKeyId 至少填写一项；读取其他账号分享的凭据时，必须填写 SecretName。两者同时填写时须对应同一凭据。</p>
                     * 
                     */
                    std::string GetSecretName() const;

                    /**
                     * 设置<p>凭据名称，此凭据只能为SSH密钥对凭据类型。</p><p>读取本人凭据时，SecretName 与 SSHKeyId 至少填写一项；读取其他账号分享的凭据时，必须填写 SecretName。两者同时填写时须对应同一凭据。</p>
                     * @param _secretName <p>凭据名称，此凭据只能为SSH密钥对凭据类型。</p><p>读取本人凭据时，SecretName 与 SSHKeyId 至少填写一项；读取其他账号分享的凭据时，必须填写 SecretName。两者同时填写时须对应同一凭据。</p>
                     * 
                     */
                    void SetSecretName(const std::string& _secretName);

                    /**
                     * 判断参数 SecretName 是否已赋值
                     * @return SecretName 是否已赋值
                     * 
                     */
                    bool SecretNameHasBeenSet() const;

                    /**
                     * 获取<p>密钥对ID，是云服务器中密钥对的唯一标识。</p>
                     * @return SSHKeyId <p>密钥对ID，是云服务器中密钥对的唯一标识。</p>
                     * 
                     */
                    std::string GetSSHKeyId() const;

                    /**
                     * 设置<p>密钥对ID，是云服务器中密钥对的唯一标识。</p>
                     * @param _sSHKeyId <p>密钥对ID，是云服务器中密钥对的唯一标识。</p>
                     * 
                     */
                    void SetSSHKeyId(const std::string& _sSHKeyId);

                    /**
                     * 判断参数 SSHKeyId 是否已赋值
                     * @return SSHKeyId 是否已赋值
                     * 
                     */
                    bool SSHKeyIdHasBeenSet() const;

                    /**
                     * 获取<p>凭据所属账号的 AppId。</p><p>默认值：0</p><p>读取其他账号分享的凭据时，填写分享方的 AppId，并同时传入 SecretName；需满足分享授权及相关账号关系要求。不传、传 0 或传入当前账号 AppId 时，读取当前账号的凭据。</p>
                     * @return SecretOwnerAppId <p>凭据所属账号的 AppId。</p><p>默认值：0</p><p>读取其他账号分享的凭据时，填写分享方的 AppId，并同时传入 SecretName；需满足分享授权及相关账号关系要求。不传、传 0 或传入当前账号 AppId 时，读取当前账号的凭据。</p>
                     * 
                     */
                    uint64_t GetSecretOwnerAppId() const;

                    /**
                     * 设置<p>凭据所属账号的 AppId。</p><p>默认值：0</p><p>读取其他账号分享的凭据时，填写分享方的 AppId，并同时传入 SecretName；需满足分享授权及相关账号关系要求。不传、传 0 或传入当前账号 AppId 时，读取当前账号的凭据。</p>
                     * @param _secretOwnerAppId <p>凭据所属账号的 AppId。</p><p>默认值：0</p><p>读取其他账号分享的凭据时，填写分享方的 AppId，并同时传入 SecretName；需满足分享授权及相关账号关系要求。不传、传 0 或传入当前账号 AppId 时，读取当前账号的凭据。</p>
                     * 
                     */
                    void SetSecretOwnerAppId(const uint64_t& _secretOwnerAppId);

                    /**
                     * 判断参数 SecretOwnerAppId 是否已赋值
                     * @return SecretOwnerAppId 是否已赋值
                     * 
                     */
                    bool SecretOwnerAppIdHasBeenSet() const;

                private:

                    /**
                     * <p>凭据名称，此凭据只能为SSH密钥对凭据类型。</p><p>读取本人凭据时，SecretName 与 SSHKeyId 至少填写一项；读取其他账号分享的凭据时，必须填写 SecretName。两者同时填写时须对应同一凭据。</p>
                     */
                    std::string m_secretName;
                    bool m_secretNameHasBeenSet;

                    /**
                     * <p>密钥对ID，是云服务器中密钥对的唯一标识。</p>
                     */
                    std::string m_sSHKeyId;
                    bool m_sSHKeyIdHasBeenSet;

                    /**
                     * <p>凭据所属账号的 AppId。</p><p>默认值：0</p><p>读取其他账号分享的凭据时，填写分享方的 AppId，并同时传入 SecretName；需满足分享授权及相关账号关系要求。不传、传 0 或传入当前账号 AppId 时，读取当前账号的凭据。</p>
                     */
                    uint64_t m_secretOwnerAppId;
                    bool m_secretOwnerAppIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_GETSSHKEYPAIRVALUEREQUEST_H_
