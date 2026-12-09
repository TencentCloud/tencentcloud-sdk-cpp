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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_HTTPSERVICESECURITYSET_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_HTTPSERVICESECURITYSET_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tcb/v20180608/model/HTTPServiceSecurityRule.h>


namespace TencentCloud
{
    namespace Tcb
    {
        namespace V20180608
        {
            namespace Model
            {
                /**
                * HTTPServiceSecuritySet 安全防控配置（域名维度）。仅支持自定义域名。
BASIC 支持 Referer、客户端 IP、UA 防护；PRECISE 支持 URL 路径、完整 URI、请求方法、Host、客户端 IP、Referer、UA 及自定义请求头条件。
规则优先级说明：仅 PRECISE 支持 Priority，数值越小优先级越高，未设置按 0 处理；同优先级按 OBSERVE → ALLOW → DENY 顺序评估。OBSERVE 命中后继续评估，ALLOW/DENY 命中后终止。
                */
                class HTTPServiceSecuritySet : public AbstractModel
                {
                public:
                    HTTPServiceSecuritySet();
                    ~HTTPServiceSecuritySet() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>安全规则列表</p><p>入参限制：基础防护默认最多 100 条，精确匹配最多 5 条；精确匹配实际可用数量受环境套餐限制</p>
                     * @return Rules <p>安全规则列表</p><p>入参限制：基础防护默认最多 100 条，精确匹配最多 5 条；精确匹配实际可用数量受环境套餐限制</p>
                     * 
                     */
                    std::vector<HTTPServiceSecurityRule> GetRules() const;

                    /**
                     * 设置<p>安全规则列表</p><p>入参限制：基础防护默认最多 100 条，精确匹配最多 5 条；精确匹配实际可用数量受环境套餐限制</p>
                     * @param _rules <p>安全规则列表</p><p>入参限制：基础防护默认最多 100 条，精确匹配最多 5 条；精确匹配实际可用数量受环境套餐限制</p>
                     * 
                     */
                    void SetRules(const std::vector<HTTPServiceSecurityRule>& _rules);

                    /**
                     * 判断参数 Rules 是否已赋值
                     * @return Rules 是否已赋值
                     * 
                     */
                    bool RulesHasBeenSet() const;

                private:

                    /**
                     * <p>安全规则列表</p><p>入参限制：基础防护默认最多 100 条，精确匹配最多 5 条；精确匹配实际可用数量受环境套餐限制</p>
                     */
                    std::vector<HTTPServiceSecurityRule> m_rules;
                    bool m_rulesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_HTTPSERVICESECURITYSET_H_
