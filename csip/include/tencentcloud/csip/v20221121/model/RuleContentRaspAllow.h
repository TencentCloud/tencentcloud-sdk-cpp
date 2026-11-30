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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTRASPALLOW_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTRASPALLOW_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * 漏洞防御 / 内存马注入放行规则内容，结构对齐 Agent 白名单 INI 段
                */
                class RuleContentRaspAllow : public AbstractModel
                {
                public:
                    RuleContentRaspAllow();
                    ~RuleContentRaspAllow() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>加白方式</p><p>枚举值：</p><ul><li>0： 恶意特征加白</li><li>1： 请求URL加白</li><li>2： IP/URL阻断（暂不支持）</li></ul>
                     * @return FilterType <p>加白方式</p><p>枚举值：</p><ul><li>0： 恶意特征加白</li><li>1： 请求URL加白</li><li>2： IP/URL阻断（暂不支持）</li></ul>
                     * 
                     */
                    int64_t GetFilterType() const;

                    /**
                     * 设置<p>加白方式</p><p>枚举值：</p><ul><li>0： 恶意特征加白</li><li>1： 请求URL加白</li><li>2： IP/URL阻断（暂不支持）</li></ul>
                     * @param _filterType <p>加白方式</p><p>枚举值：</p><ul><li>0： 恶意特征加白</li><li>1： 请求URL加白</li><li>2： IP/URL阻断（暂不支持）</li></ul>
                     * 
                     */
                    void SetFilterType(const int64_t& _filterType);

                    /**
                     * 判断参数 FilterType 是否已赋值
                     * @return FilterType 是否已赋值
                     * 
                     */
                    bool FilterTypeHasBeenSet() const;

                    /**
                     * 获取<p>匹配模式</p><p>枚举值：</p><ul><li>0： 完全匹配</li><li>1： 前缀匹配</li><li>2： 后缀匹配</li><li>4： 任意匹配</li><li>5： 部分匹配</li><li>6： 正则匹配</li></ul>
                     * @return MatchMode <p>匹配模式</p><p>枚举值：</p><ul><li>0： 完全匹配</li><li>1： 前缀匹配</li><li>2： 后缀匹配</li><li>4： 任意匹配</li><li>5： 部分匹配</li><li>6： 正则匹配</li></ul>
                     * 
                     */
                    int64_t GetMatchMode() const;

                    /**
                     * 设置<p>匹配模式</p><p>枚举值：</p><ul><li>0： 完全匹配</li><li>1： 前缀匹配</li><li>2： 后缀匹配</li><li>4： 任意匹配</li><li>5： 部分匹配</li><li>6： 正则匹配</li></ul>
                     * @param _matchMode <p>匹配模式</p><p>枚举值：</p><ul><li>0： 完全匹配</li><li>1： 前缀匹配</li><li>2： 后缀匹配</li><li>4： 任意匹配</li><li>5： 部分匹配</li><li>6： 正则匹配</li></ul>
                     * 
                     */
                    void SetMatchMode(const int64_t& _matchMode);

                    /**
                     * 判断参数 MatchMode 是否已赋值
                     * @return MatchMode 是否已赋值
                     * 
                     */
                    bool MatchModeHasBeenSet() const;

                    /**
                     * 获取<p>匹配内容</p>
                     * @return Content <p>匹配内容</p>
                     * 
                     */
                    std::string GetContent() const;

                    /**
                     * 设置<p>匹配内容</p>
                     * @param _content <p>匹配内容</p>
                     * 
                     */
                    void SetContent(const std::string& _content);

                    /**
                     * 判断参数 Content 是否已赋值
                     * @return Content 是否已赋值
                     * 
                     */
                    bool ContentHasBeenSet() const;

                    /**
                     * 获取<p>攻击类型id</p>
                     * @return AttackType <p>攻击类型id</p>
                     * 
                     */
                    std::string GetAttackType() const;

                    /**
                     * 设置<p>攻击类型id</p>
                     * @param _attackType <p>攻击类型id</p>
                     * 
                     */
                    void SetAttackType(const std::string& _attackType);

                    /**
                     * 判断参数 AttackType 是否已赋值
                     * @return AttackType 是否已赋值
                     * 
                     */
                    bool AttackTypeHasBeenSet() const;

                    /**
                     * 获取<p>来源 IP，IP/IP段，支持ipv4，多个用英文;隔开</p>
                     * @return IP <p>来源 IP，IP/IP段，支持ipv4，多个用英文;隔开</p>
                     * 
                     */
                    std::string GetIP() const;

                    /**
                     * 设置<p>来源 IP，IP/IP段，支持ipv4，多个用英文;隔开</p>
                     * @param _iP <p>来源 IP，IP/IP段，支持ipv4，多个用英文;隔开</p>
                     * 
                     */
                    void SetIP(const std::string& _iP);

                    /**
                     * 判断参数 IP 是否已赋值
                     * @return IP 是否已赋值
                     * 
                     */
                    bool IPHasBeenSet() const;

                private:

                    /**
                     * <p>加白方式</p><p>枚举值：</p><ul><li>0： 恶意特征加白</li><li>1： 请求URL加白</li><li>2： IP/URL阻断（暂不支持）</li></ul>
                     */
                    int64_t m_filterType;
                    bool m_filterTypeHasBeenSet;

                    /**
                     * <p>匹配模式</p><p>枚举值：</p><ul><li>0： 完全匹配</li><li>1： 前缀匹配</li><li>2： 后缀匹配</li><li>4： 任意匹配</li><li>5： 部分匹配</li><li>6： 正则匹配</li></ul>
                     */
                    int64_t m_matchMode;
                    bool m_matchModeHasBeenSet;

                    /**
                     * <p>匹配内容</p>
                     */
                    std::string m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * <p>攻击类型id</p>
                     */
                    std::string m_attackType;
                    bool m_attackTypeHasBeenSet;

                    /**
                     * <p>来源 IP，IP/IP段，支持ipv4，多个用英文;隔开</p>
                     */
                    std::string m_iP;
                    bool m_iPHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTRASPALLOW_H_
