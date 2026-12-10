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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_ACCOUNTINFO_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_ACCOUNTINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Nexa
    {
        namespace V20260713
        {
            namespace Model
            {
                /**
                * <p>AccountInfo 实例账号信息 账号最大连接数限制与过期时间本期不支持，已从请求与响应中移除。</p>
                */
                class AccountInfo : public AbstractModel
                {
                public:
                    AccountInfo();
                    ~AccountInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>账号名</p>
                     * @return Name <p>账号名</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>账号名</p>
                     * @param _name <p>账号名</p>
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
                     * 获取<p>可登录主机，% 表示不限制来源</p>
                     * @return Host <p>可登录主机，% 表示不限制来源</p>
                     * 
                     */
                    std::string GetHost() const;

                    /**
                     * 设置<p>可登录主机，% 表示不限制来源</p>
                     * @param _host <p>可登录主机，% 表示不限制来源</p>
                     * 
                     */
                    void SetHost(const std::string& _host);

                    /**
                     * 判断参数 Host 是否已赋值
                     * @return Host 是否已赋值
                     * 
                     */
                    bool HostHasBeenSet() const;

                    /**
                     * 获取<p>账号状态。取值：normal-正常、locked-已锁定（锁定后禁止登录，账号保留）</p>
                     * @return Status <p>账号状态。取值：normal-正常、locked-已锁定（锁定后禁止登录，账号保留）</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>账号状态。取值：normal-正常、locked-已锁定（锁定后禁止登录，账号保留）</p>
                     * @param _status <p>账号状态。取值：normal-正常、locked-已锁定（锁定后禁止登录，账号保留）</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                private:

                    /**
                     * <p>账号名</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>可登录主机，% 表示不限制来源</p>
                     */
                    std::string m_host;
                    bool m_hostHasBeenSet;

                    /**
                     * <p>账号状态。取值：normal-正常、locked-已锁定（锁定后禁止登录，账号保留）</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_ACCOUNTINFO_H_
