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

#ifndef TENCENTCLOUD_ALB_V20251030_MODEL_CORSCONFIG_H_
#define TENCENTCLOUD_ALB_V20251030_MODEL_CORSCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Alb
    {
        namespace V20251030
        {
            namespace Model
            {
                /**
                * 转发规则CORS跨域配置
                */
                class CorsConfig : public AbstractModel
                {
                public:
                    CorsConfig();
                    ~CorsConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>允许的访问来源列表，支持*或单个或多个值，单个值需以http://或https://开头</p>
                     * @return AllowOrigin <p>允许的访问来源列表，支持*或单个或多个值，单个值需以http://或https://开头</p>
                     * 
                     */
                    std::vector<std::string> GetAllowOrigin() const;

                    /**
                     * 设置<p>允许的访问来源列表，支持*或单个或多个值，单个值需以http://或https://开头</p>
                     * @param _allowOrigin <p>允许的访问来源列表，支持*或单个或多个值，单个值需以http://或https://开头</p>
                     * 
                     */
                    void SetAllowOrigin(const std::vector<std::string>& _allowOrigin);

                    /**
                     * 判断参数 AllowOrigin 是否已赋值
                     * @return AllowOrigin 是否已赋值
                     * 
                     */
                    bool AllowOriginHasBeenSet() const;

                    /**
                     * 获取<p>允许的 HTTP 方法，取值：GET，POST，PUT，DELETE，HEAD，OPTIONS，PATCH。</p>
                     * @return AllowMethods <p>允许的 HTTP 方法，取值：GET，POST，PUT，DELETE，HEAD，OPTIONS，PATCH。</p>
                     * 
                     */
                    std::vector<std::string> GetAllowMethods() const;

                    /**
                     * 设置<p>允许的 HTTP 方法，取值：GET，POST，PUT，DELETE，HEAD，OPTIONS，PATCH。</p>
                     * @param _allowMethods <p>允许的 HTTP 方法，取值：GET，POST，PUT，DELETE，HEAD，OPTIONS，PATCH。</p>
                     * 
                     */
                    void SetAllowMethods(const std::vector<std::string>& _allowMethods);

                    /**
                     * 判断参数 AllowMethods 是否已赋值
                     * @return AllowMethods 是否已赋值
                     * 
                     */
                    bool AllowMethodsHasBeenSet() const;

                    /**
                     * 获取<p>允许跨域的Header列表，支持*或单个、多个值，单个值允许大小写字母、数字，不在首尾的下划线（_）和短划线（-），最大长度 32 个字符</p>
                     * @return AllowHeaders <p>允许跨域的Header列表，支持*或单个、多个值，单个值允许大小写字母、数字，不在首尾的下划线（_）和短划线（-），最大长度 32 个字符</p>
                     * 
                     */
                    std::vector<std::string> GetAllowHeaders() const;

                    /**
                     * 设置<p>允许跨域的Header列表，支持*或单个、多个值，单个值允许大小写字母、数字，不在首尾的下划线（_）和短划线（-），最大长度 32 个字符</p>
                     * @param _allowHeaders <p>允许跨域的Header列表，支持*或单个、多个值，单个值允许大小写字母、数字，不在首尾的下划线（_）和短划线（-），最大长度 32 个字符</p>
                     * 
                     */
                    void SetAllowHeaders(const std::vector<std::string>& _allowHeaders);

                    /**
                     * 判断参数 AllowHeaders 是否已赋值
                     * @return AllowHeaders 是否已赋值
                     * 
                     */
                    bool AllowHeadersHasBeenSet() const;

                    /**
                     * 获取<p>允许暴露的 Header，支持*或单个或多个值，单个值允许大小写字母、数字，不在首尾的下划线（_）和短划线（-），最大长度32 个字符</p>
                     * @return ExposeHeaders <p>允许暴露的 Header，支持*或单个或多个值，单个值允许大小写字母、数字，不在首尾的下划线（_）和短划线（-），最大长度32 个字符</p>
                     * 
                     */
                    std::vector<std::string> GetExposeHeaders() const;

                    /**
                     * 设置<p>允许暴露的 Header，支持*或单个或多个值，单个值允许大小写字母、数字，不在首尾的下划线（_）和短划线（-），最大长度32 个字符</p>
                     * @param _exposeHeaders <p>允许暴露的 Header，支持*或单个或多个值，单个值允许大小写字母、数字，不在首尾的下划线（_）和短划线（-），最大长度32 个字符</p>
                     * 
                     */
                    void SetExposeHeaders(const std::vector<std::string>& _exposeHeaders);

                    /**
                     * 判断参数 ExposeHeaders 是否已赋值
                     * @return ExposeHeaders 是否已赋值
                     * 
                     */
                    bool ExposeHeadersHasBeenSet() const;

                    /**
                     * 获取<p>否允许携带凭证信息。</p><p>枚举值：</p><ul><li>on： 是</li><li>off： 否</li></ul>
                     * @return AllowCredentials <p>否允许携带凭证信息。</p><p>枚举值：</p><ul><li>on： 是</li><li>off： 否</li></ul>
                     * 
                     */
                    std::string GetAllowCredentials() const;

                    /**
                     * 设置<p>否允许携带凭证信息。</p><p>枚举值：</p><ul><li>on： 是</li><li>off： 否</li></ul>
                     * @param _allowCredentials <p>否允许携带凭证信息。</p><p>枚举值：</p><ul><li>on： 是</li><li>off： 否</li></ul>
                     * 
                     */
                    void SetAllowCredentials(const std::string& _allowCredentials);

                    /**
                     * 判断参数 AllowCredentials 是否已赋值
                     * @return AllowCredentials 是否已赋值
                     * 
                     */
                    bool AllowCredentialsHasBeenSet() const;

                    /**
                     * 获取<p>预检请求最大缓存时间</p><p>取值范围：[0, 2592000]</p><p>单位：秒</p>
                     * @return MaxAge <p>预检请求最大缓存时间</p><p>取值范围：[0, 2592000]</p><p>单位：秒</p>
                     * 
                     */
                    int64_t GetMaxAge() const;

                    /**
                     * 设置<p>预检请求最大缓存时间</p><p>取值范围：[0, 2592000]</p><p>单位：秒</p>
                     * @param _maxAge <p>预检请求最大缓存时间</p><p>取值范围：[0, 2592000]</p><p>单位：秒</p>
                     * 
                     */
                    void SetMaxAge(const int64_t& _maxAge);

                    /**
                     * 判断参数 MaxAge 是否已赋值
                     * @return MaxAge 是否已赋值
                     * 
                     */
                    bool MaxAgeHasBeenSet() const;

                private:

                    /**
                     * <p>允许的访问来源列表，支持*或单个或多个值，单个值需以http://或https://开头</p>
                     */
                    std::vector<std::string> m_allowOrigin;
                    bool m_allowOriginHasBeenSet;

                    /**
                     * <p>允许的 HTTP 方法，取值：GET，POST，PUT，DELETE，HEAD，OPTIONS，PATCH。</p>
                     */
                    std::vector<std::string> m_allowMethods;
                    bool m_allowMethodsHasBeenSet;

                    /**
                     * <p>允许跨域的Header列表，支持*或单个、多个值，单个值允许大小写字母、数字，不在首尾的下划线（_）和短划线（-），最大长度 32 个字符</p>
                     */
                    std::vector<std::string> m_allowHeaders;
                    bool m_allowHeadersHasBeenSet;

                    /**
                     * <p>允许暴露的 Header，支持*或单个或多个值，单个值允许大小写字母、数字，不在首尾的下划线（_）和短划线（-），最大长度32 个字符</p>
                     */
                    std::vector<std::string> m_exposeHeaders;
                    bool m_exposeHeadersHasBeenSet;

                    /**
                     * <p>否允许携带凭证信息。</p><p>枚举值：</p><ul><li>on： 是</li><li>off： 否</li></ul>
                     */
                    std::string m_allowCredentials;
                    bool m_allowCredentialsHasBeenSet;

                    /**
                     * <p>预检请求最大缓存时间</p><p>取值范围：[0, 2592000]</p><p>单位：秒</p>
                     */
                    int64_t m_maxAge;
                    bool m_maxAgeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ALB_V20251030_MODEL_CORSCONFIG_H_
