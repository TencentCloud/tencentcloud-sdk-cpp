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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_INITSCRIPT_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_INITSCRIPT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ags
    {
        namespace V20250920
        {
            namespace Model
            {
                /**
                * WAA初始化脚本配置
                */
                class InitScript : public AbstractModel
                {
                public:
                    InitScript();
                    ~InitScript() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>脚本内容类型。可选值为 powershell、python。未配置时默认为 powershell。使用 python 时，镜像需预装 Python 3。</p><p>枚举值：</p><ul><li>powershell： 脚本内容为powershell，不填写即为默认powershell</li><li>python： 脚本内容为python</li></ul>
                     * @return Type <p>脚本内容类型。可选值为 powershell、python。未配置时默认为 powershell。使用 python 时，镜像需预装 Python 3。</p><p>枚举值：</p><ul><li>powershell： 脚本内容为powershell，不填写即为默认powershell</li><li>python： 脚本内容为python</li></ul>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>脚本内容类型。可选值为 powershell、python。未配置时默认为 powershell。使用 python 时，镜像需预装 Python 3。</p><p>枚举值：</p><ul><li>powershell： 脚本内容为powershell，不填写即为默认powershell</li><li>python： 脚本内容为python</li></ul>
                     * @param _type <p>脚本内容类型。可选值为 powershell、python。未配置时默认为 powershell。使用 python 时，镜像需预装 Python 3。</p><p>枚举值：</p><ul><li>powershell： 脚本内容为powershell，不填写即为默认powershell</li><li>python： 脚本内容为python</li></ul>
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
                     * 获取<p>UTF-8 编码的脚本正文，最大 32 KiB（32,768 字节），不能包含空字符（NUL）。启动实例时显式传入空字符串 &quot;&quot; 可禁用本次脚本。</p>
                     * @return Content <p>UTF-8 编码的脚本正文，最大 32 KiB（32,768 字节），不能包含空字符（NUL）。启动实例时显式传入空字符串 &quot;&quot; 可禁用本次脚本。</p>
                     * 
                     */
                    std::string GetContent() const;

                    /**
                     * 设置<p>UTF-8 编码的脚本正文，最大 32 KiB（32,768 字节），不能包含空字符（NUL）。启动实例时显式传入空字符串 &quot;&quot; 可禁用本次脚本。</p>
                     * @param _content <p>UTF-8 编码的脚本正文，最大 32 KiB（32,768 字节），不能包含空字符（NUL）。启动实例时显式传入空字符串 &quot;&quot; 可禁用本次脚本。</p>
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
                     * 获取<p>脚本执行的超时时间，单位为秒。取值为 1 至 300 的整数，未配置时默认为 300 秒。</p><p>取值范围：[1, 300]</p><p>单位：秒</p>
                     * @return TimeoutSeconds <p>脚本执行的超时时间，单位为秒。取值为 1 至 300 的整数，未配置时默认为 300 秒。</p><p>取值范围：[1, 300]</p><p>单位：秒</p>
                     * 
                     */
                    uint64_t GetTimeoutSeconds() const;

                    /**
                     * 设置<p>脚本执行的超时时间，单位为秒。取值为 1 至 300 的整数，未配置时默认为 300 秒。</p><p>取值范围：[1, 300]</p><p>单位：秒</p>
                     * @param _timeoutSeconds <p>脚本执行的超时时间，单位为秒。取值为 1 至 300 的整数，未配置时默认为 300 秒。</p><p>取值范围：[1, 300]</p><p>单位：秒</p>
                     * 
                     */
                    void SetTimeoutSeconds(const uint64_t& _timeoutSeconds);

                    /**
                     * 判断参数 TimeoutSeconds 是否已赋值
                     * @return TimeoutSeconds 是否已赋值
                     * 
                     */
                    bool TimeoutSecondsHasBeenSet() const;

                private:

                    /**
                     * <p>脚本内容类型。可选值为 powershell、python。未配置时默认为 powershell。使用 python 时，镜像需预装 Python 3。</p><p>枚举值：</p><ul><li>powershell： 脚本内容为powershell，不填写即为默认powershell</li><li>python： 脚本内容为python</li></ul>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>UTF-8 编码的脚本正文，最大 32 KiB（32,768 字节），不能包含空字符（NUL）。启动实例时显式传入空字符串 &quot;&quot; 可禁用本次脚本。</p>
                     */
                    std::string m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * <p>脚本执行的超时时间，单位为秒。取值为 1 至 300 的整数，未配置时默认为 300 秒。</p><p>取值范围：[1, 300]</p><p>单位：秒</p>
                     */
                    uint64_t m_timeoutSeconds;
                    bool m_timeoutSecondsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_INITSCRIPT_H_
