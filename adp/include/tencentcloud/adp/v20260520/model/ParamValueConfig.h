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

#ifndef TENCENTCLOUD_ADP_V20260520_MODEL_PARAMVALUECONFIG_H_
#define TENCENTCLOUD_ADP_V20260520_MODEL_PARAMVALUECONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/adp/v20260520/model/FixedValue.h>
#include <tencentcloud/adp/v20260520/model/SystemVariable.h>


namespace TencentCloud
{
    namespace Adp
    {
        namespace V20260520
        {
            namespace Model
            {
                /**
                * 工具入参配置
                */
                class ParamValueConfig : public AbstractModel
                {
                public:
                    ParamValueConfig();
                    ~ParamValueConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>参数配置来源</p><p>取值范围：[0, 2]</p><p>默认值：1</p><p>用户指定数据来源</p>
                     * @return ParamValueSource <p>参数配置来源</p><p>取值范围：[0, 2]</p><p>默认值：1</p><p>用户指定数据来源</p>
                     * 
                     */
                    int64_t GetParamValueSource() const;

                    /**
                     * 设置<p>参数配置来源</p><p>取值范围：[0, 2]</p><p>默认值：1</p><p>用户指定数据来源</p>
                     * @param _paramValueSource <p>参数配置来源</p><p>取值范围：[0, 2]</p><p>默认值：1</p><p>用户指定数据来源</p>
                     * 
                     */
                    void SetParamValueSource(const int64_t& _paramValueSource);

                    /**
                     * 判断参数 ParamValueSource 是否已赋值
                     * @return ParamValueSource 是否已赋值
                     * 
                     */
                    bool ParamValueSourceHasBeenSet() const;

                    /**
                     * 获取<p>用户指定数据</p>
                     * @return FixedValue <p>用户指定数据</p>
                     * 
                     */
                    FixedValue GetFixedValue() const;

                    /**
                     * 设置<p>用户指定数据</p>
                     * @param _fixedValue <p>用户指定数据</p>
                     * 
                     */
                    void SetFixedValue(const FixedValue& _fixedValue);

                    /**
                     * 判断参数 FixedValue 是否已赋值
                     * @return FixedValue 是否已赋值
                     * 
                     */
                    bool FixedValueHasBeenSet() const;

                    /**
                     * 获取<p>系统参数来源</p>
                     * @return SystemVariable <p>系统参数来源</p>
                     * 
                     */
                    SystemVariable GetSystemVariable() const;

                    /**
                     * 设置<p>系统参数来源</p>
                     * @param _systemVariable <p>系统参数来源</p>
                     * 
                     */
                    void SetSystemVariable(const SystemVariable& _systemVariable);

                    /**
                     * 判断参数 SystemVariable 是否已赋值
                     * @return SystemVariable 是否已赋值
                     * 
                     */
                    bool SystemVariableHasBeenSet() const;

                private:

                    /**
                     * <p>参数配置来源</p><p>取值范围：[0, 2]</p><p>默认值：1</p><p>用户指定数据来源</p>
                     */
                    int64_t m_paramValueSource;
                    bool m_paramValueSourceHasBeenSet;

                    /**
                     * <p>用户指定数据</p>
                     */
                    FixedValue m_fixedValue;
                    bool m_fixedValueHasBeenSet;

                    /**
                     * <p>系统参数来源</p>
                     */
                    SystemVariable m_systemVariable;
                    bool m_systemVariableHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ADP_V20260520_MODEL_PARAMVALUECONFIG_H_
