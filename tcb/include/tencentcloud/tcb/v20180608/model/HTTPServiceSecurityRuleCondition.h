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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_HTTPSERVICESECURITYRULECONDITION_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_HTTPSERVICESECURITYRULECONDITION_H_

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
                * HTTPService安全规则匹配条件（必填）
                */
                class HTTPServiceSecurityRuleCondition : public AbstractModel
                {
                public:
                    HTTPServiceSecurityRuleCondition();
                    ~HTTPServiceSecurityRuleCondition() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Target 匹配对象，BASIC Target：仅支持 CLIENT_IP、REFERER、UA，其他 Target 仅用于 PRECISE</p><p>枚举值：</p><ul><li>URL_PATH： 请求 URI 路径（不含查询串），例：/static/logo.jpg</li><li>FULL_URI： 完整 URI（路径 + 查询串），例：/download?type=hd</li><li>METHOD： 请求方法，仅支持 EQ、NE</li><li>HOST： 请求 Host</li><li>CLIENT_IP： 客户端 IP。仅支持 EQ、NE；Values仅支持 IPv4 单 IP 或 IPv4 CIDR，不支持 IPv6</li><li>REFERER： Referer 请求头原始值，协议参与匹配；EQ/NE 按完整字符串匹配，HTTP/HTTPS 需分别配置</li><li>UA： User-Agent 请求头</li><li>HEADER： 自定义请求头</li></ul>
                     * @return Target <p>Target 匹配对象，BASIC Target：仅支持 CLIENT_IP、REFERER、UA，其他 Target 仅用于 PRECISE</p><p>枚举值：</p><ul><li>URL_PATH： 请求 URI 路径（不含查询串），例：/static/logo.jpg</li><li>FULL_URI： 完整 URI（路径 + 查询串），例：/download?type=hd</li><li>METHOD： 请求方法，仅支持 EQ、NE</li><li>HOST： 请求 Host</li><li>CLIENT_IP： 客户端 IP。仅支持 EQ、NE；Values仅支持 IPv4 单 IP 或 IPv4 CIDR，不支持 IPv6</li><li>REFERER： Referer 请求头原始值，协议参与匹配；EQ/NE 按完整字符串匹配，HTTP/HTTPS 需分别配置</li><li>UA： User-Agent 请求头</li><li>HEADER： 自定义请求头</li></ul>
                     * 
                     */
                    std::string GetTarget() const;

                    /**
                     * 设置<p>Target 匹配对象，BASIC Target：仅支持 CLIENT_IP、REFERER、UA，其他 Target 仅用于 PRECISE</p><p>枚举值：</p><ul><li>URL_PATH： 请求 URI 路径（不含查询串），例：/static/logo.jpg</li><li>FULL_URI： 完整 URI（路径 + 查询串），例：/download?type=hd</li><li>METHOD： 请求方法，仅支持 EQ、NE</li><li>HOST： 请求 Host</li><li>CLIENT_IP： 客户端 IP。仅支持 EQ、NE；Values仅支持 IPv4 单 IP 或 IPv4 CIDR，不支持 IPv6</li><li>REFERER： Referer 请求头原始值，协议参与匹配；EQ/NE 按完整字符串匹配，HTTP/HTTPS 需分别配置</li><li>UA： User-Agent 请求头</li><li>HEADER： 自定义请求头</li></ul>
                     * @param _target <p>Target 匹配对象，BASIC Target：仅支持 CLIENT_IP、REFERER、UA，其他 Target 仅用于 PRECISE</p><p>枚举值：</p><ul><li>URL_PATH： 请求 URI 路径（不含查询串），例：/static/logo.jpg</li><li>FULL_URI： 完整 URI（路径 + 查询串），例：/download?type=hd</li><li>METHOD： 请求方法，仅支持 EQ、NE</li><li>HOST： 请求 Host</li><li>CLIENT_IP： 客户端 IP。仅支持 EQ、NE；Values仅支持 IPv4 单 IP 或 IPv4 CIDR，不支持 IPv6</li><li>REFERER： Referer 请求头原始值，协议参与匹配；EQ/NE 按完整字符串匹配，HTTP/HTTPS 需分别配置</li><li>UA： User-Agent 请求头</li><li>HEADER： 自定义请求头</li></ul>
                     * 
                     */
                    void SetTarget(const std::string& _target);

                    /**
                     * 判断参数 Target 是否已赋值
                     * @return Target 是否已赋值
                     * 
                     */
                    bool TargetHasBeenSet() const;

                    /**
                     * 获取<p>Key 自定义请求头名称，仅 Target=HEADER 时必填，其他 Target 不得填写。长度为 1～64 字节，仅支持大小写英文字母、数字及以下字符：!、#、%、*、+、-、.、^、_、~</p>
                     * @return Key <p>Key 自定义请求头名称，仅 Target=HEADER 时必填，其他 Target 不得填写。长度为 1～64 字节，仅支持大小写英文字母、数字及以下字符：!、#、%、*、+、-、.、^、_、~</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>Key 自定义请求头名称，仅 Target=HEADER 时必填，其他 Target 不得填写。长度为 1～64 字节，仅支持大小写英文字母、数字及以下字符：!、#、%、*、+、-、.、^、_、~</p>
                     * @param _key <p>Key 自定义请求头名称，仅 Target=HEADER 时必填，其他 Target 不得填写。长度为 1～64 字节，仅支持大小写英文字母、数字及以下字符：!、#、%、*、+、-、.、^、_、~</p>
                     * 
                     */
                    void SetKey(const std::string& _key);

                    /**
                     * 判断参数 Key 是否已赋值
                     * @return Key 是否已赋值
                     * 
                     */
                    bool KeyHasBeenSet() const;

                    /**
                     * 获取<p>MatchType 字符串匹配类型</p><p>枚举值：</p><ul><li>EQ： 等于</li><li>NE： 不等于</li><li>WILDCARD_MATCH： 通配符匹配</li><li>WILDCARD_NOT_MATCH： 通配符不匹配</li><li>EMPTY： 为空</li><li>NOT_EMPTY： 不为空</li><li>EXISTS： 存在</li><li>NOT_EXISTS： 不存在</li></ul>
                     * @return MatchType <p>MatchType 字符串匹配类型</p><p>枚举值：</p><ul><li>EQ： 等于</li><li>NE： 不等于</li><li>WILDCARD_MATCH： 通配符匹配</li><li>WILDCARD_NOT_MATCH： 通配符不匹配</li><li>EMPTY： 为空</li><li>NOT_EMPTY： 不为空</li><li>EXISTS： 存在</li><li>NOT_EXISTS： 不存在</li></ul>
                     * 
                     */
                    std::string GetMatchType() const;

                    /**
                     * 设置<p>MatchType 字符串匹配类型</p><p>枚举值：</p><ul><li>EQ： 等于</li><li>NE： 不等于</li><li>WILDCARD_MATCH： 通配符匹配</li><li>WILDCARD_NOT_MATCH： 通配符不匹配</li><li>EMPTY： 为空</li><li>NOT_EMPTY： 不为空</li><li>EXISTS： 存在</li><li>NOT_EXISTS： 不存在</li></ul>
                     * @param _matchType <p>MatchType 字符串匹配类型</p><p>枚举值：</p><ul><li>EQ： 等于</li><li>NE： 不等于</li><li>WILDCARD_MATCH： 通配符匹配</li><li>WILDCARD_NOT_MATCH： 通配符不匹配</li><li>EMPTY： 为空</li><li>NOT_EMPTY： 不为空</li><li>EXISTS： 存在</li><li>NOT_EXISTS： 不存在</li></ul>
                     * 
                     */
                    void SetMatchType(const std::string& _matchType);

                    /**
                     * 判断参数 MatchType 是否已赋值
                     * @return MatchType 是否已赋值
                     * 
                     */
                    bool MatchTypeHasBeenSet() const;

                    /**
                     * 获取<p>Values 匹配值集合，Values 内任一命中即认为条件成立（OR 语义）</p><p>入参限制：Values 内任一命中即认为条件成立（OR 语义）。单项 1～1024 字节，最多 100 条。EQ、NE、WILDCARD_MATCH、WILDCARD_NOT_MATCH 至少传 1 项；EMPTY、NOT_EMPTY、EXISTS、NOT_EXISTS 不得传 Values。</p>
                     * @return Values <p>Values 匹配值集合，Values 内任一命中即认为条件成立（OR 语义）</p><p>入参限制：Values 内任一命中即认为条件成立（OR 语义）。单项 1～1024 字节，最多 100 条。EQ、NE、WILDCARD_MATCH、WILDCARD_NOT_MATCH 至少传 1 项；EMPTY、NOT_EMPTY、EXISTS、NOT_EXISTS 不得传 Values。</p>
                     * 
                     */
                    std::vector<std::string> GetValues() const;

                    /**
                     * 设置<p>Values 匹配值集合，Values 内任一命中即认为条件成立（OR 语义）</p><p>入参限制：Values 内任一命中即认为条件成立（OR 语义）。单项 1～1024 字节，最多 100 条。EQ、NE、WILDCARD_MATCH、WILDCARD_NOT_MATCH 至少传 1 项；EMPTY、NOT_EMPTY、EXISTS、NOT_EXISTS 不得传 Values。</p>
                     * @param _values <p>Values 匹配值集合，Values 内任一命中即认为条件成立（OR 语义）</p><p>入参限制：Values 内任一命中即认为条件成立（OR 语义）。单项 1～1024 字节，最多 100 条。EQ、NE、WILDCARD_MATCH、WILDCARD_NOT_MATCH 至少传 1 项；EMPTY、NOT_EMPTY、EXISTS、NOT_EXISTS 不得传 Values。</p>
                     * 
                     */
                    void SetValues(const std::vector<std::string>& _values);

                    /**
                     * 判断参数 Values 是否已赋值
                     * @return Values 是否已赋值
                     * 
                     */
                    bool ValuesHasBeenSet() const;

                private:

                    /**
                     * <p>Target 匹配对象，BASIC Target：仅支持 CLIENT_IP、REFERER、UA，其他 Target 仅用于 PRECISE</p><p>枚举值：</p><ul><li>URL_PATH： 请求 URI 路径（不含查询串），例：/static/logo.jpg</li><li>FULL_URI： 完整 URI（路径 + 查询串），例：/download?type=hd</li><li>METHOD： 请求方法，仅支持 EQ、NE</li><li>HOST： 请求 Host</li><li>CLIENT_IP： 客户端 IP。仅支持 EQ、NE；Values仅支持 IPv4 单 IP 或 IPv4 CIDR，不支持 IPv6</li><li>REFERER： Referer 请求头原始值，协议参与匹配；EQ/NE 按完整字符串匹配，HTTP/HTTPS 需分别配置</li><li>UA： User-Agent 请求头</li><li>HEADER： 自定义请求头</li></ul>
                     */
                    std::string m_target;
                    bool m_targetHasBeenSet;

                    /**
                     * <p>Key 自定义请求头名称，仅 Target=HEADER 时必填，其他 Target 不得填写。长度为 1～64 字节，仅支持大小写英文字母、数字及以下字符：!、#、%、*、+、-、.、^、_、~</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>MatchType 字符串匹配类型</p><p>枚举值：</p><ul><li>EQ： 等于</li><li>NE： 不等于</li><li>WILDCARD_MATCH： 通配符匹配</li><li>WILDCARD_NOT_MATCH： 通配符不匹配</li><li>EMPTY： 为空</li><li>NOT_EMPTY： 不为空</li><li>EXISTS： 存在</li><li>NOT_EXISTS： 不存在</li></ul>
                     */
                    std::string m_matchType;
                    bool m_matchTypeHasBeenSet;

                    /**
                     * <p>Values 匹配值集合，Values 内任一命中即认为条件成立（OR 语义）</p><p>入参限制：Values 内任一命中即认为条件成立（OR 语义）。单项 1～1024 字节，最多 100 条。EQ、NE、WILDCARD_MATCH、WILDCARD_NOT_MATCH 至少传 1 项；EMPTY、NOT_EMPTY、EXISTS、NOT_EXISTS 不得传 Values。</p>
                     */
                    std::vector<std::string> m_values;
                    bool m_valuesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_HTTPSERVICESECURITYRULECONDITION_H_
