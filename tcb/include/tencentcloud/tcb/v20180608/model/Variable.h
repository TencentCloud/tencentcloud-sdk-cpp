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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_VARIABLE_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_VARIABLE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tcb/v20180608/model/VariableValueFrom.h>


namespace TencentCloud
{
    namespace Tcb
    {
        namespace V20180608
        {
            namespace Model
            {
                /**
                * 对象变量
                */
                class Variable : public AbstractModel
                {
                public:
                    Variable();
                    ~Variable() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>变量的名称</p>
                     * @return Key <p>变量的名称</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>变量的名称</p>
                     * @param _key <p>变量的名称</p>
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
                     * 获取<p>变量的值</p>
                     * @return Value <p>变量的值</p>
                     * 
                     */
                    std::string GetValue() const;

                    /**
                     * 设置<p>变量的值</p>
                     * @param _value <p>变量的值</p>
                     * 
                     */
                    void SetValue(const std::string& _value);

                    /**
                     * 判断参数 Value 是否已赋值
                     * @return Value 是否已赋值
                     * 
                     */
                    bool ValueHasBeenSet() const;

                    /**
                     * 获取<p>环境变量引用来源，用于通过 FieldRef 引用环境级 Secret。仅 CBF 云函数环境支持。</p><p>入参限制：与 Value 字段互斥，指定非空 ValueFrom.FieldRef.FieldPath 时 Value 必须为空；单函数最多支持 100 条 Secret 引用，且全部环境变量（字面量与引用声明）规范化 JSON 总大小不超过 32 KiB。</p><p>查询函数（GetFunction）返回结果中，可通过 ValueFrom.FieldRef.FieldPath 是否非空判断该变量是否为引用变量。</p>
                     * @return ValueFrom <p>环境变量引用来源，用于通过 FieldRef 引用环境级 Secret。仅 CBF 云函数环境支持。</p><p>入参限制：与 Value 字段互斥，指定非空 ValueFrom.FieldRef.FieldPath 时 Value 必须为空；单函数最多支持 100 条 Secret 引用，且全部环境变量（字面量与引用声明）规范化 JSON 总大小不超过 32 KiB。</p><p>查询函数（GetFunction）返回结果中，可通过 ValueFrom.FieldRef.FieldPath 是否非空判断该变量是否为引用变量。</p>
                     * 
                     */
                    VariableValueFrom GetValueFrom() const;

                    /**
                     * 设置<p>环境变量引用来源，用于通过 FieldRef 引用环境级 Secret。仅 CBF 云函数环境支持。</p><p>入参限制：与 Value 字段互斥，指定非空 ValueFrom.FieldRef.FieldPath 时 Value 必须为空；单函数最多支持 100 条 Secret 引用，且全部环境变量（字面量与引用声明）规范化 JSON 总大小不超过 32 KiB。</p><p>查询函数（GetFunction）返回结果中，可通过 ValueFrom.FieldRef.FieldPath 是否非空判断该变量是否为引用变量。</p>
                     * @param _valueFrom <p>环境变量引用来源，用于通过 FieldRef 引用环境级 Secret。仅 CBF 云函数环境支持。</p><p>入参限制：与 Value 字段互斥，指定非空 ValueFrom.FieldRef.FieldPath 时 Value 必须为空；单函数最多支持 100 条 Secret 引用，且全部环境变量（字面量与引用声明）规范化 JSON 总大小不超过 32 KiB。</p><p>查询函数（GetFunction）返回结果中，可通过 ValueFrom.FieldRef.FieldPath 是否非空判断该变量是否为引用变量。</p>
                     * 
                     */
                    void SetValueFrom(const VariableValueFrom& _valueFrom);

                    /**
                     * 判断参数 ValueFrom 是否已赋值
                     * @return ValueFrom 是否已赋值
                     * 
                     */
                    bool ValueFromHasBeenSet() const;

                private:

                    /**
                     * <p>变量的名称</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>变量的值</p>
                     */
                    std::string m_value;
                    bool m_valueHasBeenSet;

                    /**
                     * <p>环境变量引用来源，用于通过 FieldRef 引用环境级 Secret。仅 CBF 云函数环境支持。</p><p>入参限制：与 Value 字段互斥，指定非空 ValueFrom.FieldRef.FieldPath 时 Value 必须为空；单函数最多支持 100 条 Secret 引用，且全部环境变量（字面量与引用声明）规范化 JSON 总大小不超过 32 KiB。</p><p>查询函数（GetFunction）返回结果中，可通过 ValueFrom.FieldRef.FieldPath 是否非空判断该变量是否为引用变量。</p>
                     */
                    VariableValueFrom m_valueFrom;
                    bool m_valueFromHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_VARIABLE_H_
