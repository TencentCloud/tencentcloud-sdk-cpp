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

#ifndef TENCENTCLOUD_CLS_V20201016_MODEL_APIKEYLISTITEM_H_
#define TENCENTCLOUD_CLS_V20201016_MODEL_APIKEYLISTITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cls
    {
        namespace V20201016
        {
            namespace Model
            {
                /**
                * Api Key信息
                */
                class ApiKeyListItem : public AbstractModel
                {
                public:
                    ApiKeyListItem();
                    ~ApiKeyListItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>API Key ID</p>
                     * @return ApiKeyId <p>API Key ID</p>
                     * 
                     */
                    std::string GetApiKeyId() const;

                    /**
                     * 设置<p>API Key ID</p>
                     * @param _apiKeyId <p>API Key ID</p>
                     * 
                     */
                    void SetApiKeyId(const std::string& _apiKeyId);

                    /**
                     * 判断参数 ApiKeyId 是否已赋值
                     * @return ApiKeyId 是否已赋值
                     * 
                     */
                    bool ApiKeyIdHasBeenSet() const;

                    /**
                     * 获取<p>应用ID</p>
                     * @return ApplicationId <p>应用ID</p>
                     * 
                     */
                    std::string GetApplicationId() const;

                    /**
                     * 设置<p>应用ID</p>
                     * @param _applicationId <p>应用ID</p>
                     * 
                     */
                    void SetApplicationId(const std::string& _applicationId);

                    /**
                     * 判断参数 ApplicationId 是否已赋值
                     * @return ApplicationId 是否已赋值
                     * 
                     */
                    bool ApplicationIdHasBeenSet() const;

                    /**
                     * 获取<p>API Key名称</p>
                     * @return ApiKeyName <p>API Key名称</p>
                     * 
                     */
                    std::string GetApiKeyName() const;

                    /**
                     * 设置<p>API Key名称</p>
                     * @param _apiKeyName <p>API Key名称</p>
                     * 
                     */
                    void SetApiKeyName(const std::string& _apiKeyName);

                    /**
                     * 判断参数 ApiKeyName 是否已赋值
                     * @return ApiKeyName 是否已赋值
                     * 
                     */
                    bool ApiKeyNameHasBeenSet() const;

                    /**
                     * 获取<p>状态：1启用，0禁用</p>
                     * @return Status <p>状态：1启用，0禁用</p>
                     * 
                     */
                    uint64_t GetStatus() const;

                    /**
                     * 设置<p>状态：1启用，0禁用</p>
                     * @param _status <p>状态：1启用，0禁用</p>
                     * 
                     */
                    void SetStatus(const uint64_t& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>API Key掩码</p>
                     * @return ApiKey <p>API Key掩码</p>
                     * 
                     */
                    std::string GetApiKey() const;

                    /**
                     * 设置<p>API Key掩码</p>
                     * @param _apiKey <p>API Key掩码</p>
                     * 
                     */
                    void SetApiKey(const std::string& _apiKey);

                    /**
                     * 判断参数 ApiKey 是否已赋值
                     * @return ApiKey 是否已赋值
                     * 
                     */
                    bool ApiKeyHasBeenSet() const;

                    /**
                     * 获取<p>创建者子账号Uin</p>
                     * @return SubUin <p>创建者子账号Uin</p>
                     * 
                     */
                    uint64_t GetSubUin() const;

                    /**
                     * 设置<p>创建者子账号Uin</p>
                     * @param _subUin <p>创建者子账号Uin</p>
                     * 
                     */
                    void SetSubUin(const uint64_t& _subUin);

                    /**
                     * 判断参数 SubUin 是否已赋值
                     * @return SubUin 是否已赋值
                     * 
                     */
                    bool SubUinHasBeenSet() const;

                    /**
                     * 获取<p>地域</p>
                     * @return Region <p>地域</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>地域</p>
                     * @param _region <p>地域</p>
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取<p>最近使用时间（Unix时间戳）</p>
                     * @return LastUsedTime <p>最近使用时间（Unix时间戳）</p>
                     * 
                     */
                    uint64_t GetLastUsedTime() const;

                    /**
                     * 设置<p>最近使用时间（Unix时间戳）</p>
                     * @param _lastUsedTime <p>最近使用时间（Unix时间戳）</p>
                     * 
                     */
                    void SetLastUsedTime(const uint64_t& _lastUsedTime);

                    /**
                     * 判断参数 LastUsedTime 是否已赋值
                     * @return LastUsedTime 是否已赋值
                     * 
                     */
                    bool LastUsedTimeHasBeenSet() const;

                    /**
                     * 获取<p>创建时间（Unix时间戳）</p>
                     * @return CreateTime <p>创建时间（Unix时间戳）</p>
                     * 
                     */
                    uint64_t GetCreateTime() const;

                    /**
                     * 设置<p>创建时间（Unix时间戳）</p>
                     * @param _createTime <p>创建时间（Unix时间戳）</p>
                     * 
                     */
                    void SetCreateTime(const uint64_t& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>更新时间（Unix时间戳）</p>
                     * @return UpdateTime <p>更新时间（Unix时间戳）</p>
                     * 
                     */
                    uint64_t GetUpdateTime() const;

                    /**
                     * 设置<p>更新时间（Unix时间戳）</p>
                     * @param _updateTime <p>更新时间（Unix时间戳）</p>
                     * 
                     */
                    void SetUpdateTime(const uint64_t& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                private:

                    /**
                     * <p>API Key ID</p>
                     */
                    std::string m_apiKeyId;
                    bool m_apiKeyIdHasBeenSet;

                    /**
                     * <p>应用ID</p>
                     */
                    std::string m_applicationId;
                    bool m_applicationIdHasBeenSet;

                    /**
                     * <p>API Key名称</p>
                     */
                    std::string m_apiKeyName;
                    bool m_apiKeyNameHasBeenSet;

                    /**
                     * <p>状态：1启用，0禁用</p>
                     */
                    uint64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>API Key掩码</p>
                     */
                    std::string m_apiKey;
                    bool m_apiKeyHasBeenSet;

                    /**
                     * <p>创建者子账号Uin</p>
                     */
                    uint64_t m_subUin;
                    bool m_subUinHasBeenSet;

                    /**
                     * <p>地域</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>最近使用时间（Unix时间戳）</p>
                     */
                    uint64_t m_lastUsedTime;
                    bool m_lastUsedTimeHasBeenSet;

                    /**
                     * <p>创建时间（Unix时间戳）</p>
                     */
                    uint64_t m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>更新时间（Unix时间戳）</p>
                     */
                    uint64_t m_updateTime;
                    bool m_updateTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLS_V20201016_MODEL_APIKEYLISTITEM_H_
