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

#ifndef TENCENTCLOUD_ADP_V20260520_MODEL_PLUGINPARAM_H_
#define TENCENTCLOUD_ADP_V20260520_MODEL_PLUGINPARAM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/adp/v20260520/model/ParamValueConfig.h>


namespace TencentCloud
{
    namespace Adp
    {
        namespace V20260520
        {
            namespace Model
            {
                /**
                * MCP插件参数信息
                */
                class PluginParam : public AbstractModel
                {
                public:
                    PluginParam();
                    ~PluginParam() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>参数配置是否隐藏不可见</p>
                     * @return IsGlobalHidden <p>参数配置是否隐藏不可见</p>
                     * 
                     */
                    bool GetIsGlobalHidden() const;

                    /**
                     * 设置<p>参数配置是否隐藏不可见</p>
                     * @param _isGlobalHidden <p>参数配置是否隐藏不可见</p>
                     * 
                     */
                    void SetIsGlobalHidden(const bool& _isGlobalHidden);

                    /**
                     * 判断参数 IsGlobalHidden 是否已赋值
                     * @return IsGlobalHidden 是否已赋值
                     * 
                     */
                    bool IsGlobalHiddenHasBeenSet() const;

                    /**
                     * 获取<p>参数是否必填</p>
                     * @return IsRequired <p>参数是否必填</p>
                     * 
                     */
                    bool GetIsRequired() const;

                    /**
                     * 设置<p>参数是否必填</p>
                     * @param _isRequired <p>参数是否必填</p>
                     * 
                     */
                    void SetIsRequired(const bool& _isRequired);

                    /**
                     * 判断参数 IsRequired 是否已赋值
                     * @return IsRequired 是否已赋值
                     * 
                     */
                    bool IsRequiredHasBeenSet() const;

                    /**
                     * 获取<p>参数名称</p>
                     * @return Name <p>参数名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>参数名称</p>
                     * @param _name <p>参数名称</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>参数值</p>
                     * @return Value <p>参数值</p>
                     * 
                     */
                    std::string GetValue() const;

                    /**
                     * 设置<p>参数值</p>
                     * @param _value <p>参数值</p>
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
                     * 获取<p>默认值配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DefaultValueConfig <p>默认值配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    ParamValueConfig GetDefaultValueConfig() const;

                    /**
                     * 设置<p>默认值配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _defaultValueConfig <p>默认值配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDefaultValueConfig(const ParamValueConfig& _defaultValueConfig);

                    /**
                     * 判断参数 DefaultValueConfig 是否已赋值
                     * @return DefaultValueConfig 是否已赋值
                     * 
                     */
                    bool DefaultValueConfigHasBeenSet() const;

                private:

                    /**
                     * <p>参数配置是否隐藏不可见</p>
                     */
                    bool m_isGlobalHidden;
                    bool m_isGlobalHiddenHasBeenSet;

                    /**
                     * <p>参数是否必填</p>
                     */
                    bool m_isRequired;
                    bool m_isRequiredHasBeenSet;

                    /**
                     * <p>参数名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>参数值</p>
                     */
                    std::string m_value;
                    bool m_valueHasBeenSet;

                    /**
                     * <p>默认值配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    ParamValueConfig m_defaultValueConfig;
                    bool m_defaultValueConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ADP_V20260520_MODEL_PLUGINPARAM_H_
