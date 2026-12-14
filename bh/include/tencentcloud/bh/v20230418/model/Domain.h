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

#ifndef TENCENTCLOUD_BH_V20230418_MODEL_DOMAIN_H_
#define TENCENTCLOUD_BH_V20230418_MODEL_DOMAIN_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Bh
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 网络域
                */
                class Domain : public AbstractModel
                {
                public:
                    Domain();
                    ~Domain() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>自增id</p>
                     * @return Id <p>自增id</p>
                     * 
                     */
                    uint64_t GetId() const;

                    /**
                     * 设置<p>自增id</p>
                     * @param _id <p>自增id</p>
                     * 
                     */
                    void SetId(const uint64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>网络域id</p>
                     * @return DomainId <p>网络域id</p>
                     * 
                     */
                    std::string GetDomainId() const;

                    /**
                     * 设置<p>网络域id</p>
                     * @param _domainId <p>网络域id</p>
                     * 
                     */
                    void SetDomainId(const std::string& _domainId);

                    /**
                     * 判断参数 DomainId 是否已赋值
                     * @return DomainId 是否已赋值
                     * 
                     */
                    bool DomainIdHasBeenSet() const;

                    /**
                     * 获取<p>网络域名称</p>
                     * @return DomainName <p>网络域名称</p>
                     * 
                     */
                    std::string GetDomainName() const;

                    /**
                     * 设置<p>网络域名称</p>
                     * @param _domainName <p>网络域名称</p>
                     * 
                     */
                    void SetDomainName(const std::string& _domainName);

                    /**
                     * 判断参数 DomainName 是否已赋值
                     * @return DomainName 是否已赋值
                     * 
                     */
                    bool DomainNameHasBeenSet() const;

                    /**
                     * 获取<p>堡垒机id</p>
                     * @return ResourceId <p>堡垒机id</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>堡垒机id</p>
                     * @param _resourceId <p>堡垒机id</p>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>ip或网段</p><p>参数格式：ip：192.168.0.1；网段 192.168.0.0/24</p>
                     * @return WhiteIpSet <p>ip或网段</p><p>参数格式：ip：192.168.0.1；网段 192.168.0.0/24</p>
                     * 
                     */
                    std::vector<std::string> GetWhiteIpSet() const;

                    /**
                     * 设置<p>ip或网段</p><p>参数格式：ip：192.168.0.1；网段 192.168.0.0/24</p>
                     * @param _whiteIpSet <p>ip或网段</p><p>参数格式：ip：192.168.0.1；网段 192.168.0.0/24</p>
                     * 
                     */
                    void SetWhiteIpSet(const std::vector<std::string>& _whiteIpSet);

                    /**
                     * 判断参数 WhiteIpSet 是否已赋值
                     * @return WhiteIpSet 是否已赋值
                     * 
                     */
                    bool WhiteIpSetHasBeenSet() const;

                    /**
                     * 获取<p>是否启用  默认 1启用 0禁用</p>
                     * @return Enabled <p>是否启用  默认 1启用 0禁用</p>
                     * 
                     */
                    uint64_t GetEnabled() const;

                    /**
                     * 设置<p>是否启用  默认 1启用 0禁用</p>
                     * @param _enabled <p>是否启用  默认 1启用 0禁用</p>
                     * 
                     */
                    void SetEnabled(const uint64_t& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取<p>状态 0-已断开  1-已连接</p>
                     * @return Status <p>状态 0-已断开  1-已连接</p>
                     * 
                     */
                    uint64_t GetStatus() const;

                    /**
                     * 设置<p>状态 0-已断开  1-已连接</p>
                     * @param _status <p>状态 0-已断开  1-已连接</p>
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
                     * 获取<p>网络域创建时间</p>
                     * @return CreateTime <p>网络域创建时间</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>网络域创建时间</p>
                     * @param _createTime <p>网络域创建时间</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>是否资源默认网络域 1-资源默认网络域 0-用户添加网络域</p>
                     * @return Default <p>是否资源默认网络域 1-资源默认网络域 0-用户添加网络域</p>
                     * 
                     */
                    uint64_t GetDefault() const;

                    /**
                     * 设置<p>是否资源默认网络域 1-资源默认网络域 0-用户添加网络域</p>
                     * @param _default <p>是否资源默认网络域 1-资源默认网络域 0-用户添加网络域</p>
                     * 
                     */
                    void SetDefault(const uint64_t& _default);

                    /**
                     * 判断参数 Default 是否已赋值
                     * @return Default 是否已赋值
                     * 
                     */
                    bool DefaultHasBeenSet() const;

                private:

                    /**
                     * <p>自增id</p>
                     */
                    uint64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>网络域id</p>
                     */
                    std::string m_domainId;
                    bool m_domainIdHasBeenSet;

                    /**
                     * <p>网络域名称</p>
                     */
                    std::string m_domainName;
                    bool m_domainNameHasBeenSet;

                    /**
                     * <p>堡垒机id</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>ip或网段</p><p>参数格式：ip：192.168.0.1；网段 192.168.0.0/24</p>
                     */
                    std::vector<std::string> m_whiteIpSet;
                    bool m_whiteIpSetHasBeenSet;

                    /**
                     * <p>是否启用  默认 1启用 0禁用</p>
                     */
                    uint64_t m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>状态 0-已断开  1-已连接</p>
                     */
                    uint64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>网络域创建时间</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>是否资源默认网络域 1-资源默认网络域 0-用户添加网络域</p>
                     */
                    uint64_t m_default;
                    bool m_defaultHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_BH_V20230418_MODEL_DOMAIN_H_
