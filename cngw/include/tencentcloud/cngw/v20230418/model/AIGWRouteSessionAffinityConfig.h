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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWROUTESESSIONAFFINITYCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWROUTESESSIONAFFINITYCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 模型路由会话亲和配置
                */
                class AIGWRouteSessionAffinityConfig : public AbstractModel
                {
                public:
                    AIGWRouteSessionAffinityConfig();
                    ~AIGWRouteSessionAffinityConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>是否开启会话亲和</p>
                     * @return Enabled <p>是否开启会话亲和</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>是否开启会话亲和</p>
                     * @param _enabled <p>是否开启会话亲和</p>
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取<p>亲和参数类型</p><p>枚举值：</p><ul><li>header： 请求头</li><li>consumer： 消费者</li></ul>
                     * @return SessionKeySource <p>亲和参数类型</p><p>枚举值：</p><ul><li>header： 请求头</li><li>consumer： 消费者</li></ul>
                     * 
                     */
                    std::string GetSessionKeySource() const;

                    /**
                     * 设置<p>亲和参数类型</p><p>枚举值：</p><ul><li>header： 请求头</li><li>consumer： 消费者</li></ul>
                     * @param _sessionKeySource <p>亲和参数类型</p><p>枚举值：</p><ul><li>header： 请求头</li><li>consumer： 消费者</li></ul>
                     * 
                     */
                    void SetSessionKeySource(const std::string& _sessionKeySource);

                    /**
                     * 判断参数 SessionKeySource 是否已赋值
                     * @return SessionKeySource 是否已赋值
                     * 
                     */
                    bool SessionKeySourceHasBeenSet() const;

                    /**
                     * 获取<p>亲和有效时间</p><p>单位：秒（s）</p>
                     * @return TTLSeconds <p>亲和有效时间</p><p>单位：秒（s）</p>
                     * 
                     */
                    int64_t GetTTLSeconds() const;

                    /**
                     * 设置<p>亲和有效时间</p><p>单位：秒（s）</p>
                     * @param _tTLSeconds <p>亲和有效时间</p><p>单位：秒（s）</p>
                     * 
                     */
                    void SetTTLSeconds(const int64_t& _tTLSeconds);

                    /**
                     * 判断参数 TTLSeconds 是否已赋值
                     * @return TTLSeconds 是否已赋值
                     * 
                     */
                    bool TTLSecondsHasBeenSet() const;

                    /**
                     * 获取<p>请求头参数名</p>
                     * @return HeaderName <p>请求头参数名</p>
                     * 
                     */
                    std::string GetHeaderName() const;

                    /**
                     * 设置<p>请求头参数名</p>
                     * @param _headerName <p>请求头参数名</p>
                     * 
                     */
                    void SetHeaderName(const std::string& _headerName);

                    /**
                     * 判断参数 HeaderName 是否已赋值
                     * @return HeaderName 是否已赋值
                     * 
                     */
                    bool HeaderNameHasBeenSet() const;

                private:

                    /**
                     * <p>是否开启会话亲和</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>亲和参数类型</p><p>枚举值：</p><ul><li>header： 请求头</li><li>consumer： 消费者</li></ul>
                     */
                    std::string m_sessionKeySource;
                    bool m_sessionKeySourceHasBeenSet;

                    /**
                     * <p>亲和有效时间</p><p>单位：秒（s）</p>
                     */
                    int64_t m_tTLSeconds;
                    bool m_tTLSecondsHasBeenSet;

                    /**
                     * <p>请求头参数名</p>
                     */
                    std::string m_headerName;
                    bool m_headerNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWROUTESESSIONAFFINITYCONFIG_H_
