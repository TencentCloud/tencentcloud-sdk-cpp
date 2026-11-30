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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATETENANTTOKENREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATETENANTTOKENREQUEST_H_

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
                * CreateTenantToken请求参数结构体
                */
                class CreateTenantTokenRequest : public AbstractModel
                {
                public:
                    CreateTenantTokenRequest();
                    ~CreateTenantTokenRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Makers 站点 ID</p>
                     * @return ZoneId <p>Makers 站点 ID</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Makers 站点 ID</p>
                     * @param _zoneId <p>Makers 站点 ID</p>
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
                     * 获取<p>Token 名称，1 到 128 个字符</p>
                     * @return Name <p>Token 名称，1 到 128 个字符</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Token 名称，1 到 128 个字符</p>
                     * @param _name <p>Token 名称，1 到 128 个字符</p>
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
                     * 获取<p>租户 ID，最长 64 个字符。子 Token 只能访问用同一 TenantId 创建的项目</p>
                     * @return TenantId <p>租户 ID，最长 64 个字符。子 Token 只能访问用同一 TenantId 创建的项目</p>
                     * 
                     */
                    std::string GetTenantId() const;

                    /**
                     * 设置<p>租户 ID，最长 64 个字符。子 Token 只能访问用同一 TenantId 创建的项目</p>
                     * @param _tenantId <p>租户 ID，最长 64 个字符。子 Token 只能访问用同一 TenantId 创建的项目</p>
                     * 
                     */
                    void SetTenantId(const std::string& _tenantId);

                    /**
                     * 判断参数 TenantId 是否已赋值
                     * @return TenantId 是否已赋值
                     * 
                     */
                    bool TenantIdHasBeenSet() const;

                    /**
                     * 获取<p>有效期，从签发时起算</p><p>取值范围：[10, 315360000]</p><p>单位：秒</p>
                     * @return Expired <p>有效期，从签发时起算</p><p>取值范围：[10, 315360000]</p><p>单位：秒</p>
                     * 
                     */
                    int64_t GetExpired() const;

                    /**
                     * 设置<p>有效期，从签发时起算</p><p>取值范围：[10, 315360000]</p><p>单位：秒</p>
                     * @param _expired <p>有效期，从签发时起算</p><p>取值范围：[10, 315360000]</p><p>单位：秒</p>
                     * 
                     */
                    void SetExpired(const int64_t& _expired);

                    /**
                     * 判断参数 Expired 是否已赋值
                     * @return Expired 是否已赋值
                     * 
                     */
                    bool ExpiredHasBeenSet() const;

                private:

                    /**
                     * <p>Makers 站点 ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Token 名称，1 到 128 个字符</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>租户 ID，最长 64 个字符。子 Token 只能访问用同一 TenantId 创建的项目</p>
                     */
                    std::string m_tenantId;
                    bool m_tenantIdHasBeenSet;

                    /**
                     * <p>有效期，从签发时起算</p><p>取值范围：[10, 315360000]</p><p>单位：秒</p>
                     */
                    int64_t m_expired;
                    bool m_expiredHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATETENANTTOKENREQUEST_H_
