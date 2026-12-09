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

#ifndef TENCENTCLOUD_ESSBASIC_V20210526_MODEL_HASAUTHORGANIZATION_H_
#define TENCENTCLOUD_ESSBASIC_V20210526_MODEL_HASAUTHORGANIZATION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Essbasic
    {
        namespace V20210526
        {
            namespace Model
            {
                /**
                * 授权企业列表（目前仅用于“企业“授权签” -> 合作企业授权”）
                */
                class HasAuthOrganization : public AbstractModel
                {
                public:
                    HasAuthOrganization();
                    ~HasAuthOrganization() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>授权企业openid，</p>
                     * @return OrganizationOpenId <p>授权企业openid，</p>
                     * 
                     */
                    std::string GetOrganizationOpenId() const;

                    /**
                     * 设置<p>授权企业openid，</p>
                     * @param _organizationOpenId <p>授权企业openid，</p>
                     * 
                     */
                    void SetOrganizationOpenId(const std::string& _organizationOpenId);

                    /**
                     * 判断参数 OrganizationOpenId 是否已赋值
                     * @return OrganizationOpenId 是否已赋值
                     * 
                     */
                    bool OrganizationOpenIdHasBeenSet() const;

                    /**
                     * 获取<p>授权企业名称</p>
                     * @return OrganizationName <p>授权企业名称</p>
                     * 
                     */
                    std::string GetOrganizationName() const;

                    /**
                     * 设置<p>授权企业名称</p>
                     * @param _organizationName <p>授权企业名称</p>
                     * 
                     */
                    void SetOrganizationName(const std::string& _organizationName);

                    /**
                     * 判断参数 OrganizationName 是否已赋值
                     * @return OrganizationName 是否已赋值
                     * 
                     */
                    bool OrganizationNameHasBeenSet() const;

                    /**
                     * 获取<p>被授权企业openid，</p>
                     * @return AuthorizedOrganizationOpenId <p>被授权企业openid，</p>
                     * 
                     */
                    std::string GetAuthorizedOrganizationOpenId() const;

                    /**
                     * 设置<p>被授权企业openid，</p>
                     * @param _authorizedOrganizationOpenId <p>被授权企业openid，</p>
                     * 
                     */
                    void SetAuthorizedOrganizationOpenId(const std::string& _authorizedOrganizationOpenId);

                    /**
                     * 判断参数 AuthorizedOrganizationOpenId 是否已赋值
                     * @return AuthorizedOrganizationOpenId 是否已赋值
                     * 
                     */
                    bool AuthorizedOrganizationOpenIdHasBeenSet() const;

                    /**
                     * 获取<p>被授权企业名称</p>
                     * @return AuthorizedOrganizationName <p>被授权企业名称</p>
                     * 
                     */
                    std::string GetAuthorizedOrganizationName() const;

                    /**
                     * 设置<p>被授权企业名称</p>
                     * @param _authorizedOrganizationName <p>被授权企业名称</p>
                     * 
                     */
                    void SetAuthorizedOrganizationName(const std::string& _authorizedOrganizationName);

                    /**
                     * 判断参数 AuthorizedOrganizationName 是否已赋值
                     * @return AuthorizedOrganizationName 是否已赋值
                     * 
                     */
                    bool AuthorizedOrganizationNameHasBeenSet() const;

                    /**
                     * 获取<p>授权时间，格式为时间戳，单位s</p>
                     * @return AuthorizeTime <p>授权时间，格式为时间戳，单位s</p>
                     * 
                     */
                    int64_t GetAuthorizeTime() const;

                    /**
                     * 设置<p>授权时间，格式为时间戳，单位s</p>
                     * @param _authorizeTime <p>授权时间，格式为时间戳，单位s</p>
                     * 
                     */
                    void SetAuthorizeTime(const int64_t& _authorizeTime);

                    /**
                     * 判断参数 AuthorizeTime 是否已赋值
                     * @return AuthorizeTime 是否已赋值
                     * 
                     */
                    bool AuthorizeTimeHasBeenSet() const;

                    /**
                     * 获取<p>授权印章id（仅当授权方式为印章授权时有值）</p>
                     * @return SealIds <p>授权印章id（仅当授权方式为印章授权时有值）</p>
                     * 
                     */
                    std::vector<std::string> GetSealIds() const;

                    /**
                     * 设置<p>授权印章id（仅当授权方式为印章授权时有值）</p>
                     * @param _sealIds <p>授权印章id（仅当授权方式为印章授权时有值）</p>
                     * 
                     */
                    void SetSealIds(const std::vector<std::string>& _sealIds);

                    /**
                     * 判断参数 SealIds 是否已赋值
                     * @return SealIds 是否已赋值
                     * 
                     */
                    bool SealIdsHasBeenSet() const;

                    /**
                     * 获取<p>授权印章类型（仅当授权方式为印章类型授权时有值）</p>
                     * @return SealTypes <p>授权印章类型（仅当授权方式为印章类型授权时有值）</p>
                     * 
                     */
                    std::vector<std::string> GetSealTypes() const;

                    /**
                     * 设置<p>授权印章类型（仅当授权方式为印章类型授权时有值）</p>
                     * @param _sealTypes <p>授权印章类型（仅当授权方式为印章类型授权时有值）</p>
                     * 
                     */
                    void SetSealTypes(const std::vector<std::string>& _sealTypes);

                    /**
                     * 判断参数 SealTypes 是否已赋值
                     * @return SealTypes 是否已赋值
                     * 
                     */
                    bool SealTypesHasBeenSet() const;

                private:

                    /**
                     * <p>授权企业openid，</p>
                     */
                    std::string m_organizationOpenId;
                    bool m_organizationOpenIdHasBeenSet;

                    /**
                     * <p>授权企业名称</p>
                     */
                    std::string m_organizationName;
                    bool m_organizationNameHasBeenSet;

                    /**
                     * <p>被授权企业openid，</p>
                     */
                    std::string m_authorizedOrganizationOpenId;
                    bool m_authorizedOrganizationOpenIdHasBeenSet;

                    /**
                     * <p>被授权企业名称</p>
                     */
                    std::string m_authorizedOrganizationName;
                    bool m_authorizedOrganizationNameHasBeenSet;

                    /**
                     * <p>授权时间，格式为时间戳，单位s</p>
                     */
                    int64_t m_authorizeTime;
                    bool m_authorizeTimeHasBeenSet;

                    /**
                     * <p>授权印章id（仅当授权方式为印章授权时有值）</p>
                     */
                    std::vector<std::string> m_sealIds;
                    bool m_sealIdsHasBeenSet;

                    /**
                     * <p>授权印章类型（仅当授权方式为印章类型授权时有值）</p>
                     */
                    std::vector<std::string> m_sealTypes;
                    bool m_sealTypesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ESSBASIC_V20210526_MODEL_HASAUTHORGANIZATION_H_
