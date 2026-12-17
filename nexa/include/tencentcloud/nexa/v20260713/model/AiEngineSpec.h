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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_AIENGINESPEC_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_AIENGINESPEC_H_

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
                * AiEngineSpec AI 计算引擎购买参数
                */
                class AiEngineSpec : public AbstractModel
                {
                public:
                    AiEngineSpec();
                    ~AiEngineSpec() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取是否开通AI计算引擎
                     * @return Enable 是否开通AI计算引擎
                     * 
                     */
                    bool GetEnable() const;

                    /**
                     * 设置是否开通AI计算引擎
                     * @param _enable 是否开通AI计算引擎
                     * 
                     */
                    void SetEnable(const bool& _enable);

                    /**
                     * 判断参数 Enable 是否已赋值
                     * @return Enable 是否已赋值
                     * 
                     */
                    bool EnableHasBeenSet() const;

                    /**
                     * 获取AI计算引擎使用的安全组ID列表，不传使用平台默认配置
                     * @return SecurityGroupIds AI计算引擎使用的安全组ID列表，不传使用平台默认配置
                     * 
                     */
                    std::vector<std::string> GetSecurityGroupIds() const;

                    /**
                     * 设置AI计算引擎使用的安全组ID列表，不传使用平台默认配置
                     * @param _securityGroupIds AI计算引擎使用的安全组ID列表，不传使用平台默认配置
                     * 
                     */
                    void SetSecurityGroupIds(const std::vector<std::string>& _securityGroupIds);

                    /**
                     * 判断参数 SecurityGroupIds 是否已赋值
                     * @return SecurityGroupIds 是否已赋值
                     * 
                     */
                    bool SecurityGroupIdsHasBeenSet() const;

                private:

                    /**
                     * 是否开通AI计算引擎
                     */
                    bool m_enable;
                    bool m_enableHasBeenSet;

                    /**
                     * AI计算引擎使用的安全组ID列表，不传使用平台默认配置
                     */
                    std::vector<std::string> m_securityGroupIds;
                    bool m_securityGroupIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_AIENGINESPEC_H_
