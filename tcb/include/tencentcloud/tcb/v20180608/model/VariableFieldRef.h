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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_VARIABLEFIELDREF_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_VARIABLEFIELDREF_H_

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
                * 环境变量字段引用配置，用于通过字段路径引用环境级 Secret。
                */
                class VariableFieldRef : public AbstractModel
                {
                public:
                    VariableFieldRef();
                    ~VariableFieldRef() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>引用的环境级 Secret 字段路径。</p><p>参数格式：cloudbase.env.secrets.&lt;NAME&gt;，例如 cloudbase.env.secrets.DB_PASSWORD。</p><p>入参限制：Secret 名称 &lt;NAME&gt; 长度为 2~64 字节，须以大写字母开头，仅支持大写字母、数字与下划线（正则 ^[A-Z][A-Z0-9_]{1,63}$），不支持多级子路径或通配符。</p>
                     * @return FieldPath <p>引用的环境级 Secret 字段路径。</p><p>参数格式：cloudbase.env.secrets.&lt;NAME&gt;，例如 cloudbase.env.secrets.DB_PASSWORD。</p><p>入参限制：Secret 名称 &lt;NAME&gt; 长度为 2~64 字节，须以大写字母开头，仅支持大写字母、数字与下划线（正则 ^[A-Z][A-Z0-9_]{1,63}$），不支持多级子路径或通配符。</p>
                     * 
                     */
                    std::string GetFieldPath() const;

                    /**
                     * 设置<p>引用的环境级 Secret 字段路径。</p><p>参数格式：cloudbase.env.secrets.&lt;NAME&gt;，例如 cloudbase.env.secrets.DB_PASSWORD。</p><p>入参限制：Secret 名称 &lt;NAME&gt; 长度为 2~64 字节，须以大写字母开头，仅支持大写字母、数字与下划线（正则 ^[A-Z][A-Z0-9_]{1,63}$），不支持多级子路径或通配符。</p>
                     * @param _fieldPath <p>引用的环境级 Secret 字段路径。</p><p>参数格式：cloudbase.env.secrets.&lt;NAME&gt;，例如 cloudbase.env.secrets.DB_PASSWORD。</p><p>入参限制：Secret 名称 &lt;NAME&gt; 长度为 2~64 字节，须以大写字母开头，仅支持大写字母、数字与下划线（正则 ^[A-Z][A-Z0-9_]{1,63}$），不支持多级子路径或通配符。</p>
                     * 
                     */
                    void SetFieldPath(const std::string& _fieldPath);

                    /**
                     * 判断参数 FieldPath 是否已赋值
                     * @return FieldPath 是否已赋值
                     * 
                     */
                    bool FieldPathHasBeenSet() const;

                    /**
                     * 获取<p>是否为可选引用。false 表示必需引用，创建或更新函数时校验目标 Secret 必须存在；true 表示可选引用，写入时不校验存在性，运行期目标 Secret 不存在时跳过注入。</p><p>默认值：false</p><p>未指定 FieldPath 时不允许将 Optional 设为 true。</p>
                     * @return Optional <p>是否为可选引用。false 表示必需引用，创建或更新函数时校验目标 Secret 必须存在；true 表示可选引用，写入时不校验存在性，运行期目标 Secret 不存在时跳过注入。</p><p>默认值：false</p><p>未指定 FieldPath 时不允许将 Optional 设为 true。</p>
                     * 
                     */
                    bool GetOptional() const;

                    /**
                     * 设置<p>是否为可选引用。false 表示必需引用，创建或更新函数时校验目标 Secret 必须存在；true 表示可选引用，写入时不校验存在性，运行期目标 Secret 不存在时跳过注入。</p><p>默认值：false</p><p>未指定 FieldPath 时不允许将 Optional 设为 true。</p>
                     * @param _optional <p>是否为可选引用。false 表示必需引用，创建或更新函数时校验目标 Secret 必须存在；true 表示可选引用，写入时不校验存在性，运行期目标 Secret 不存在时跳过注入。</p><p>默认值：false</p><p>未指定 FieldPath 时不允许将 Optional 设为 true。</p>
                     * 
                     */
                    void SetOptional(const bool& _optional);

                    /**
                     * 判断参数 Optional 是否已赋值
                     * @return Optional 是否已赋值
                     * 
                     */
                    bool OptionalHasBeenSet() const;

                private:

                    /**
                     * <p>引用的环境级 Secret 字段路径。</p><p>参数格式：cloudbase.env.secrets.&lt;NAME&gt;，例如 cloudbase.env.secrets.DB_PASSWORD。</p><p>入参限制：Secret 名称 &lt;NAME&gt; 长度为 2~64 字节，须以大写字母开头，仅支持大写字母、数字与下划线（正则 ^[A-Z][A-Z0-9_]{1,63}$），不支持多级子路径或通配符。</p>
                     */
                    std::string m_fieldPath;
                    bool m_fieldPathHasBeenSet;

                    /**
                     * <p>是否为可选引用。false 表示必需引用，创建或更新函数时校验目标 Secret 必须存在；true 表示可选引用，写入时不校验存在性，运行期目标 Secret 不存在时跳过注入。</p><p>默认值：false</p><p>未指定 FieldPath 时不允许将 Optional 设为 true。</p>
                     */
                    bool m_optional;
                    bool m_optionalHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_VARIABLEFIELDREF_H_
