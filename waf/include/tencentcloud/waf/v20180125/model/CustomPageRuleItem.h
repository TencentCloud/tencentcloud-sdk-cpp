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

#ifndef TENCENTCLOUD_WAF_V20180125_MODEL_CUSTOMPAGERULEITEM_H_
#define TENCENTCLOUD_WAF_V20180125_MODEL_CUSTOMPAGERULEITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Waf
    {
        namespace V20180125
        {
            namespace Model
            {
                /**
                * 拦截页面或响应页面的引用规则
                */
                class CustomPageRuleItem : public AbstractModel
                {
                public:
                    CustomPageRuleItem();
                    ~CustomPageRuleItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取域名
                     * @return Domain 域名
                     * 
                     */
                    std::string GetDomain() const;

                    /**
                     * 设置域名
                     * @param _domain 域名
                     * 
                     */
                    void SetDomain(const std::string& _domain);

                    /**
                     * 判断参数 Domain 是否已赋值
                     * @return Domain 是否已赋值
                     * 
                     */
                    bool DomainHasBeenSet() const;

                    /**
                     * 获取规则属于哪个模块，可选值为：domain、bot、api_limit、applet、acl、cc
                     * @return Type 规则属于哪个模块，可选值为：domain、bot、api_limit、applet、acl、cc
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置规则属于哪个模块，可选值为：domain、bot、api_limit、applet、acl、cc
                     * @param _type 规则属于哪个模块，可选值为：domain、bot、api_limit、applet、acl、cc
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取规则ID，为空表示应用在整个域名
                     * @return RuleID 规则ID，为空表示应用在整个域名
                     * 
                     */
                    std::string GetRuleID() const;

                    /**
                     * 设置规则ID，为空表示应用在整个域名
                     * @param _ruleID 规则ID，为空表示应用在整个域名
                     * 
                     */
                    void SetRuleID(const std::string& _ruleID);

                    /**
                     * 判断参数 RuleID 是否已赋值
                     * @return RuleID 是否已赋值
                     * 
                     */
                    bool RuleIDHasBeenSet() const;

                    /**
                     * 获取场景ID，如果是bot自定义规则，则返回场景ID用于跳转查询
                     * @return SceneID 场景ID，如果是bot自定义规则，则返回场景ID用于跳转查询
                     * 
                     */
                    std::string GetSceneID() const;

                    /**
                     * 设置场景ID，如果是bot自定义规则，则返回场景ID用于跳转查询
                     * @param _sceneID 场景ID，如果是bot自定义规则，则返回场景ID用于跳转查询
                     * 
                     */
                    void SetSceneID(const std::string& _sceneID);

                    /**
                     * 判断参数 SceneID 是否已赋值
                     * @return SceneID 是否已赋值
                     * 
                     */
                    bool SceneIDHasBeenSet() const;

                private:

                    /**
                     * 域名
                     */
                    std::string m_domain;
                    bool m_domainHasBeenSet;

                    /**
                     * 规则属于哪个模块，可选值为：domain、bot、api_limit、applet、acl、cc
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * 规则ID，为空表示应用在整个域名
                     */
                    std::string m_ruleID;
                    bool m_ruleIDHasBeenSet;

                    /**
                     * 场景ID，如果是bot自定义规则，则返回场景ID用于跳转查询
                     */
                    std::string m_sceneID;
                    bool m_sceneIDHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WAF_V20180125_MODEL_CUSTOMPAGERULEITEM_H_
