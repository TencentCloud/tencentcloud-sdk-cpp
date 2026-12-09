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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_AUTHIDENTITY_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_AUTHIDENTITY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 第三方Identity
                */
                class AuthIdentity : public AbstractModel
                {
                public:
                    AuthIdentity();
                    ~AuthIdentity() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>identity 记录自身的唯一 Id</p>
                     * @return IdentityId <p>identity 记录自身的唯一 Id</p>
                     * 
                     */
                    std::string GetIdentityId() const;

                    /**
                     * 设置<p>identity 记录自身的唯一 Id</p>
                     * @param _identityId <p>identity 记录自身的唯一 Id</p>
                     * 
                     */
                    void SetIdentityId(const std::string& _identityId);

                    /**
                     * 判断参数 IdentityId 是否已赋值
                     * @return IdentityId 是否已赋值
                     * 
                     */
                    bool IdentityIdHasBeenSet() const;

                    /**
                     * 获取<p>Identity ID</p>
                     * @return Id <p>Identity ID</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>Identity ID</p>
                     * @param _id <p>Identity ID</p>
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>用户UUID</p>
                     * @return UserId <p>用户UUID</p>
                     * 
                     */
                    std::string GetUserId() const;

                    /**
                     * 设置<p>用户UUID</p>
                     * @param _userId <p>用户UUID</p>
                     * 
                     */
                    void SetUserId(const std::string& _userId);

                    /**
                     * 判断参数 UserId 是否已赋值
                     * @return UserId 是否已赋值
                     * 
                     */
                    bool UserIdHasBeenSet() const;

                    /**
                     * 获取<p>提供商</p>
                     * @return Provider <p>提供商</p>
                     * 
                     */
                    std::string GetProvider() const;

                    /**
                     * 设置<p>提供商</p>
                     * @param _provider <p>提供商</p>
                     * 
                     */
                    void SetProvider(const std::string& _provider);

                    /**
                     * 判断参数 Provider 是否已赋值
                     * @return Provider 是否已赋值
                     * 
                     */
                    bool ProviderHasBeenSet() const;

                    /**
                     * 获取<p>Identity数据。因云API不支持对象类型，返回为 JSON 字符串</p>
                     * @return IdentityData <p>Identity数据。因云API不支持对象类型，返回为 JSON 字符串</p>
                     * 
                     */
                    std::string GetIdentityData() const;

                    /**
                     * 设置<p>Identity数据。因云API不支持对象类型，返回为 JSON 字符串</p>
                     * @param _identityData <p>Identity数据。因云API不支持对象类型，返回为 JSON 字符串</p>
                     * 
                     */
                    void SetIdentityData(const std::string& _identityData);

                    /**
                     * 判断参数 IdentityData 是否已赋值
                     * @return IdentityData 是否已赋值
                     * 
                     */
                    bool IdentityDataHasBeenSet() const;

                    /**
                     * 获取<p>邮箱</p>
                     * @return Email <p>邮箱</p>
                     * 
                     */
                    std::string GetEmail() const;

                    /**
                     * 设置<p>邮箱</p>
                     * @param _email <p>邮箱</p>
                     * 
                     */
                    void SetEmail(const std::string& _email);

                    /**
                     * 判断参数 Email 是否已赋值
                     * @return Email 是否已赋值
                     * 
                     */
                    bool EmailHasBeenSet() const;

                    /**
                     * 获取<p>最近登录时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @return LastSignInAt <p>最近登录时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    std::string GetLastSignInAt() const;

                    /**
                     * 设置<p>最近登录时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @param _lastSignInAt <p>最近登录时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    void SetLastSignInAt(const std::string& _lastSignInAt);

                    /**
                     * 判断参数 LastSignInAt 是否已赋值
                     * @return LastSignInAt 是否已赋值
                     * 
                     */
                    bool LastSignInAtHasBeenSet() const;

                    /**
                     * 获取<p>创建时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @return CreatedAt <p>创建时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    std::string GetCreatedAt() const;

                    /**
                     * 设置<p>创建时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @param _createdAt <p>创建时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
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
                     * 获取<p>更新时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @return UpdatedAt <p>更新时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    std::string GetUpdatedAt() const;

                    /**
                     * 设置<p>更新时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * @param _updatedAt <p>更新时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     * 
                     */
                    void SetUpdatedAt(const std::string& _updatedAt);

                    /**
                     * 判断参数 UpdatedAt 是否已赋值
                     * @return UpdatedAt 是否已赋值
                     * 
                     */
                    bool UpdatedAtHasBeenSet() const;

                private:

                    /**
                     * <p>identity 记录自身的唯一 Id</p>
                     */
                    std::string m_identityId;
                    bool m_identityIdHasBeenSet;

                    /**
                     * <p>Identity ID</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>用户UUID</p>
                     */
                    std::string m_userId;
                    bool m_userIdHasBeenSet;

                    /**
                     * <p>提供商</p>
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

                    /**
                     * <p>Identity数据。因云API不支持对象类型，返回为 JSON 字符串</p>
                     */
                    std::string m_identityData;
                    bool m_identityDataHasBeenSet;

                    /**
                     * <p>邮箱</p>
                     */
                    std::string m_email;
                    bool m_emailHasBeenSet;

                    /**
                     * <p>最近登录时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     */
                    std::string m_lastSignInAt;
                    bool m_lastSignInAtHasBeenSet;

                    /**
                     * <p>创建时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     */
                    std::string m_createdAt;
                    bool m_createdAtHasBeenSet;

                    /**
                     * <p>更新时间(RFC3339, UTC+0, 格式 YYYY-MM-DDTHH:mm:ssZ)</p>
                     */
                    std::string m_updatedAt;
                    bool m_updatedAtHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_AUTHIDENTITY_H_
