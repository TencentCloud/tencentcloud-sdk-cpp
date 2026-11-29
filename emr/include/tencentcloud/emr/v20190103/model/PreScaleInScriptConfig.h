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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_PRESCALEINSCRIPTCONFIG_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_PRESCALEINSCRIPTCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * 节点缩容前脚本配置
                */
                class PreScaleInScriptConfig : public AbstractModel
                {
                public:
                    PreScaleInScriptConfig();
                    ~PreScaleInScriptConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>缩容前脚本来源。取值：Custom 使用调用方传入的自定义脚本；Inherit 继承节点组配置的缩容前脚本（默认，空字符串按 Inherit 处理）。</p>
                     * @return ScriptType <p>缩容前脚本来源。取值：Custom 使用调用方传入的自定义脚本；Inherit 继承节点组配置的缩容前脚本（默认，空字符串按 Inherit 处理）。</p>
                     * 
                     */
                    std::string GetScriptType() const;

                    /**
                     * 设置<p>缩容前脚本来源。取值：Custom 使用调用方传入的自定义脚本；Inherit 继承节点组配置的缩容前脚本（默认，空字符串按 Inherit 处理）。</p>
                     * @param _scriptType <p>缩容前脚本来源。取值：Custom 使用调用方传入的自定义脚本；Inherit 继承节点组配置的缩容前脚本（默认，空字符串按 Inherit 处理）。</p>
                     * 
                     */
                    void SetScriptType(const std::string& _scriptType);

                    /**
                     * 判断参数 ScriptType 是否已赋值
                     * @return ScriptType 是否已赋值
                     * 
                     */
                    bool ScriptTypeHasBeenSet() const;

                    /**
                     * 获取<p>Base64 编码的缩容前脚本内容。ScriptType 为 Custom 时必填，解码后大小不超过 16KB；Inherit 模式下忽略。</p>
                     * @return Script <p>Base64 编码的缩容前脚本内容。ScriptType 为 Custom 时必填，解码后大小不超过 16KB；Inherit 模式下忽略。</p>
                     * 
                     */
                    std::string GetScript() const;

                    /**
                     * 设置<p>Base64 编码的缩容前脚本内容。ScriptType 为 Custom 时必填，解码后大小不超过 16KB；Inherit 模式下忽略。</p>
                     * @param _script <p>Base64 编码的缩容前脚本内容。ScriptType 为 Custom 时必填，解码后大小不超过 16KB；Inherit 模式下忽略。</p>
                     * 
                     */
                    void SetScript(const std::string& _script);

                    /**
                     * 判断参数 Script 是否已赋值
                     * @return Script 是否已赋值
                     * 
                     */
                    bool ScriptHasBeenSet() const;

                private:

                    /**
                     * <p>缩容前脚本来源。取值：Custom 使用调用方传入的自定义脚本；Inherit 继承节点组配置的缩容前脚本（默认，空字符串按 Inherit 处理）。</p>
                     */
                    std::string m_scriptType;
                    bool m_scriptTypeHasBeenSet;

                    /**
                     * <p>Base64 编码的缩容前脚本内容。ScriptType 为 Custom 时必填，解码后大小不超过 16KB；Inherit 模式下忽略。</p>
                     */
                    std::string m_script;
                    bool m_scriptHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_PRESCALEINSCRIPTCONFIG_H_
