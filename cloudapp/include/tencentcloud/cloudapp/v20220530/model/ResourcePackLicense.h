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

#ifndef TENCENTCLOUD_CLOUDAPP_V20220530_MODEL_RESOURCEPACKLICENSE_H_
#define TENCENTCLOUD_CLOUDAPP_V20220530_MODEL_RESOURCEPACKLICENSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cloudapp/v20220530/model/SaleParam.h>


namespace TencentCloud
{
    namespace Cloudapp
    {
        namespace V20220530
        {
            namespace Model
            {
                /**
                * 资源包license信息
                */
                class ResourcePackLicense : public AbstractModel
                {
                public:
                    ResourcePackLicense();
                    ~ResourcePackLicense() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>licenseID</p>
                     * @return LicenseId <p>licenseID</p>
                     * 
                     */
                    std::string GetLicenseId() const;

                    /**
                     * 设置<p>licenseID</p>
                     * @param _licenseId <p>licenseID</p>
                     * 
                     */
                    void SetLicenseId(const std::string& _licenseId);

                    /**
                     * 判断参数 LicenseId 是否已赋值
                     * @return LicenseId 是否已赋值
                     * 
                     */
                    bool LicenseIdHasBeenSet() const;

                    /**
                     * 获取<p>激活时间</p>
                     * @return ActivationDate <p>激活时间</p>
                     * 
                     */
                    std::string GetActivationDate() const;

                    /**
                     * 设置<p>激活时间</p>
                     * @param _activationDate <p>激活时间</p>
                     * 
                     */
                    void SetActivationDate(const std::string& _activationDate);

                    /**
                     * 判断参数 ActivationDate 是否已赋值
                     * @return ActivationDate 是否已赋值
                     * 
                     */
                    bool ActivationDateHasBeenSet() const;

                    /**
                     * 获取<p>过期时间</p>
                     * @return ExpirationDate <p>过期时间</p>
                     * 
                     */
                    std::string GetExpirationDate() const;

                    /**
                     * 设置<p>过期时间</p>
                     * @param _expirationDate <p>过期时间</p>
                     * 
                     */
                    void SetExpirationDate(const std::string& _expirationDate);

                    /**
                     * 判断参数 ExpirationDate 是否已赋值
                     * @return ExpirationDate 是否已赋值
                     * 
                     */
                    bool ExpirationDateHasBeenSet() const;

                    /**
                     * 获取<p>license状态</p><p>枚举值：</p><ul><li>Active： 已激活</li><li>Expired： 已过期</li><li>Isolated： 已隔离</li><li>Destroyed： 已销毁</li></ul>
                     * @return Status <p>license状态</p><p>枚举值：</p><ul><li>Active： 已激活</li><li>Expired： 已过期</li><li>Isolated： 已隔离</li><li>Destroyed： 已销毁</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>license状态</p><p>枚举值：</p><ul><li>Active： 已激活</li><li>Expired： 已过期</li><li>Isolated： 已隔离</li><li>Destroyed： 已销毁</li></ul>
                     * @param _status <p>license状态</p><p>枚举值：</p><ul><li>Active： 已激活</li><li>Expired： 已过期</li><li>Isolated： 已隔离</li><li>Destroyed： 已销毁</li></ul>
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
                     * 获取<p>license规格</p>
                     * @return AuthorizedSpecification <p>license规格</p>
                     * 
                     */
                    std::vector<SaleParam> GetAuthorizedSpecification() const;

                    /**
                     * 设置<p>license规格</p>
                     * @param _authorizedSpecification <p>license规格</p>
                     * 
                     */
                    void SetAuthorizedSpecification(const std::vector<SaleParam>& _authorizedSpecification);

                    /**
                     * 判断参数 AuthorizedSpecification 是否已赋值
                     * @return AuthorizedSpecification 是否已赋值
                     * 
                     */
                    bool AuthorizedSpecificationHasBeenSet() const;

                    /**
                     * 获取<p>资源ID</p>
                     * @return ResourceId <p>资源ID</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>资源ID</p>
                     * @param _resourceId <p>资源ID</p>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                private:

                    /**
                     * <p>licenseID</p>
                     */
                    std::string m_licenseId;
                    bool m_licenseIdHasBeenSet;

                    /**
                     * <p>激活时间</p>
                     */
                    std::string m_activationDate;
                    bool m_activationDateHasBeenSet;

                    /**
                     * <p>过期时间</p>
                     */
                    std::string m_expirationDate;
                    bool m_expirationDateHasBeenSet;

                    /**
                     * <p>license状态</p><p>枚举值：</p><ul><li>Active： 已激活</li><li>Expired： 已过期</li><li>Isolated： 已隔离</li><li>Destroyed： 已销毁</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>license规格</p>
                     */
                    std::vector<SaleParam> m_authorizedSpecification;
                    bool m_authorizedSpecificationHasBeenSet;

                    /**
                     * <p>资源ID</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLOUDAPP_V20220530_MODEL_RESOURCEPACKLICENSE_H_
