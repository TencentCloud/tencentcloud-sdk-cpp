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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCEPROBEHTTPGETCONFIG_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCEPROBEHTTPGETCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * 推理探针 HTTP GET 请求配置。
                */
                class InferenceProbeHTTPGetConfig : public AbstractModel
                {
                public:
                    InferenceProbeHTTPGetConfig();
                    ~InferenceProbeHTTPGetConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>HTTP 探测路径。</p><p>参数格式：必须以 <code>/</code> 开头，最大长度 256 个字符。</p><p>默认值：<code>/health</code></p>
                     * @return Path <p>HTTP 探测路径。</p><p>参数格式：必须以 <code>/</code> 开头，最大长度 256 个字符。</p><p>默认值：<code>/health</code></p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>HTTP 探测路径。</p><p>参数格式：必须以 <code>/</code> 开头，最大长度 256 个字符。</p><p>默认值：<code>/health</code></p>
                     * @param _path <p>HTTP 探测路径。</p><p>参数格式：必须以 <code>/</code> 开头，最大长度 256 个字符。</p><p>默认值：<code>/health</code></p>
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

                    /**
                     * 获取<p>HTTP 探测端口。</p><p>若不填充或填充 <code>0</code> 时，则跟随服务 <code>ListenPort</code>；若填充，端口有效取值范围：<code>[1024, 9999]</code>。</p>
                     * @return Port <p>HTTP 探测端口。</p><p>若不填充或填充 <code>0</code> 时，则跟随服务 <code>ListenPort</code>；若填充，端口有效取值范围：<code>[1024, 9999]</code>。</p>
                     * 
                     */
                    int64_t GetPort() const;

                    /**
                     * 设置<p>HTTP 探测端口。</p><p>若不填充或填充 <code>0</code> 时，则跟随服务 <code>ListenPort</code>；若填充，端口有效取值范围：<code>[1024, 9999]</code>。</p>
                     * @param _port <p>HTTP 探测端口。</p><p>若不填充或填充 <code>0</code> 时，则跟随服务 <code>ListenPort</code>；若填充，端口有效取值范围：<code>[1024, 9999]</code>。</p>
                     * 
                     */
                    void SetPort(const int64_t& _port);

                    /**
                     * 判断参数 Port 是否已赋值
                     * @return Port 是否已赋值
                     * 
                     */
                    bool PortHasBeenSet() const;

                private:

                    /**
                     * <p>HTTP 探测路径。</p><p>参数格式：必须以 <code>/</code> 开头，最大长度 256 个字符。</p><p>默认值：<code>/health</code></p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>HTTP 探测端口。</p><p>若不填充或填充 <code>0</code> 时，则跟随服务 <code>ListenPort</code>；若填充，端口有效取值范围：<code>[1024, 9999]</code>。</p>
                     */
                    int64_t m_port;
                    bool m_portHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCEPROBEHTTPGETCONFIG_H_
