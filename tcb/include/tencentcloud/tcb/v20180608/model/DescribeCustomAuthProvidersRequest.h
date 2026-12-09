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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_DESCRIBECUSTOMAUTHPROVIDERSREQUEST_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_DESCRIBECUSTOMAUTHPROVIDERSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tcb
    {
        namespace V20180608
        {
            namespace Model
            {
                /**
                * DescribeCustomAuthProviders请求参数结构体
                */
                class DescribeCustomAuthProvidersRequest : public AbstractModel
                {
                public:
                    DescribeCustomAuthProvidersRequest();
                    ~DescribeCustomAuthProvidersRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>环境id</p>
                     * @return EnvId <p>环境id</p>
                     * 
                     */
                    std::string GetEnvId() const;

                    /**
                     * 设置<p>环境id</p>
                     * @param _envId <p>环境id</p>
                     * 
                     */
                    void SetEnvId(const std::string& _envId);

                    /**
                     * 判断参数 EnvId 是否已赋值
                     * @return EnvId 是否已赋值
                     * 
                     */
                    bool EnvIdHasBeenSet() const;

                    /**
                     * 获取<p>身份源类型。SAML / CAS 时必须带 Type。最大 256 字符。</p><p>枚举值：</p><ul><li>oauth2： 删除oauth类型的身份源</li><li>oidc： 删除oidc类型的身份源</li><li>cas： 删除cas类型的身份源</li><li>saml： 删除saml类型的身份源</li></ul>
                     * @return Type <p>身份源类型。SAML / CAS 时必须带 Type。最大 256 字符。</p><p>枚举值：</p><ul><li>oauth2： 删除oauth类型的身份源</li><li>oidc： 删除oidc类型的身份源</li><li>cas： 删除cas类型的身份源</li><li>saml： 删除saml类型的身份源</li></ul>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>身份源类型。SAML / CAS 时必须带 Type。最大 256 字符。</p><p>枚举值：</p><ul><li>oauth2： 删除oauth类型的身份源</li><li>oidc： 删除oidc类型的身份源</li><li>cas： 删除cas类型的身份源</li><li>saml： 删除saml类型的身份源</li></ul>
                     * @param _type <p>身份源类型。SAML / CAS 时必须带 Type。最大 256 字符。</p><p>枚举值：</p><ul><li>oauth2： 删除oauth类型的身份源</li><li>oidc： 删除oidc类型的身份源</li><li>cas： 删除cas类型的身份源</li><li>saml： 删除saml类型的身份源</li></ul>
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
                     * <p>环境id</p>
                     */
                    std::string m_envId;
                    bool m_envIdHasBeenSet;

                    /**
                     * <p>身份源类型。SAML / CAS 时必须带 Type。最大 256 字符。</p><p>枚举值：</p><ul><li>oauth2： 删除oauth类型的身份源</li><li>oidc： 删除oidc类型的身份源</li><li>cas： 删除cas类型的身份源</li><li>saml： 删除saml类型的身份源</li></ul>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_DESCRIBECUSTOMAUTHPROVIDERSREQUEST_H_
