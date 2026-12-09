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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_ROTATEDATABASECREDENTIALRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_ROTATEDATABASECREDENTIALRESPONSE_H_

#include <string>
#include <vector>
#include <map>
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
                * RotateDatabaseCredential返回参数结构体
                */
                class RotateDatabaseCredentialResponse : public AbstractModel
                {
                public:
                    RotateDatabaseCredentialResponse();
                    ~RotateDatabaseCredentialResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>已轮换密钥的数据库 ID。</p>
                     * @return DatabaseId <p>已轮换密钥的数据库 ID。</p>
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 判断参数 DatabaseId 是否已赋值
                     * @return DatabaseId 是否已赋值
                     * 
                     */
                    bool DatabaseIdHasBeenSet() const;

                    /**
                     * 获取<p>本次轮换的范围，与请求值一致。</p>
                     * @return CredentialType <p>本次轮换的范围，与请求值一致。</p>
                     * 
                     */
                    std::string GetCredentialType() const;

                    /**
                     * 判断参数 CredentialType 是否已赋值
                     * @return CredentialType 是否已赋值
                     * 
                     */
                    bool CredentialTypeHasBeenSet() const;

                private:

                    /**
                     * <p>已轮换密钥的数据库 ID。</p>
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>本次轮换的范围，与请求值一致。</p>
                     */
                    std::string m_credentialType;
                    bool m_credentialTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_ROTATEDATABASECREDENTIALRESPONSE_H_
