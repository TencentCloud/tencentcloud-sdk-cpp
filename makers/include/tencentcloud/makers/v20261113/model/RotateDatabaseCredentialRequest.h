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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_ROTATEDATABASECREDENTIALREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_ROTATEDATABASECREDENTIALREQUEST_H_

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
                * RotateDatabaseCredential请求参数结构体
                */
                class RotateDatabaseCredentialRequest : public AbstractModel
                {
                public:
                    RotateDatabaseCredentialRequest();
                    ~RotateDatabaseCredentialRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>工作空间 ID，必须属于当前账号。</p>
                     * @return ZoneId <p>工作空间 ID，必须属于当前账号。</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>工作空间 ID，必须属于当前账号。</p>
                     * @param _zoneId <p>工作空间 ID，必须属于当前账号。</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>平台托管 PostgreSQL 的库 ID。库必须处于 READY 状态。</p>
                     * @return DatabaseId <p>平台托管 PostgreSQL 的库 ID。库必须处于 READY 状态。</p>
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 设置<p>平台托管 PostgreSQL 的库 ID。库必须处于 READY 状态。</p>
                     * @param _databaseId <p>平台托管 PostgreSQL 的库 ID。库必须处于 READY 状态。</p>
                     * 
                     */
                    void SetDatabaseId(const std::string& _databaseId);

                    /**
                     * 判断参数 DatabaseId 是否已赋值
                     * @return DatabaseId 是否已赋值
                     * 
                     */
                    bool DatabaseIdHasBeenSet() const;

                    /**
                     * 获取<p>PUBLISHABLE_KEY：只轮换 PublishableKey；SECRET_KEY：只轮换 SecretKey；ALL：同时轮换两把。无默认值。</p>
                     * @return CredentialType <p>PUBLISHABLE_KEY：只轮换 PublishableKey；SECRET_KEY：只轮换 SecretKey；ALL：同时轮换两把。无默认值。</p>
                     * 
                     */
                    std::string GetCredentialType() const;

                    /**
                     * 设置<p>PUBLISHABLE_KEY：只轮换 PublishableKey；SECRET_KEY：只轮换 SecretKey；ALL：同时轮换两把。无默认值。</p>
                     * @param _credentialType <p>PUBLISHABLE_KEY：只轮换 PublishableKey；SECRET_KEY：只轮换 SecretKey；ALL：同时轮换两把。无默认值。</p>
                     * 
                     */
                    void SetCredentialType(const std::string& _credentialType);

                    /**
                     * 判断参数 CredentialType 是否已赋值
                     * @return CredentialType 是否已赋值
                     * 
                     */
                    bool CredentialTypeHasBeenSet() const;

                private:

                    /**
                     * <p>工作空间 ID，必须属于当前账号。</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>平台托管 PostgreSQL 的库 ID。库必须处于 READY 状态。</p>
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>PUBLISHABLE_KEY：只轮换 PublishableKey；SECRET_KEY：只轮换 SecretKey；ALL：同时轮换两把。无默认值。</p>
                     */
                    std::string m_credentialType;
                    bool m_credentialTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_ROTATEDATABASECREDENTIALREQUEST_H_
