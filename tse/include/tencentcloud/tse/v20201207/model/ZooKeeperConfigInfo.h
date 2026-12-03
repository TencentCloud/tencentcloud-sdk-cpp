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

#ifndef TENCENTCLOUD_TSE_V20201207_MODEL_ZOOKEEPERCONFIGINFO_H_
#define TENCENTCLOUD_TSE_V20201207_MODEL_ZOOKEEPERCONFIGINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tse
    {
        namespace V20201207
        {
            namespace Model
            {
                /**
                * zk的系统参数描述
                */
                class ZooKeeperConfigInfo : public AbstractModel
                {
                public:
                    ZooKeeperConfigInfo();
                    ~ZooKeeperConfigInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取参数名称
                     * @return ConfigName 参数名称
                     * 
                     */
                    std::string GetConfigName() const;

                    /**
                     * 设置参数名称
                     * @param _configName 参数名称
                     * 
                     */
                    void SetConfigName(const std::string& _configName);

                    /**
                     * 判断参数 ConfigName 是否已赋值
                     * @return ConfigName 是否已赋值
                     * 
                     */
                    bool ConfigNameHasBeenSet() const;

                    /**
                     * 获取当前运行参数值
                     * @return CurrentValue 当前运行参数值
                     * 
                     */
                    std::string GetCurrentValue() const;

                    /**
                     * 设置当前运行参数值
                     * @param _currentValue 当前运行参数值
                     * 
                     */
                    void SetCurrentValue(const std::string& _currentValue);

                    /**
                     * 判断参数 CurrentValue 是否已赋值
                     * @return CurrentValue 是否已赋值
                     * 
                     */
                    bool CurrentValueHasBeenSet() const;

                    /**
                     * 获取配置的类型说明	
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ConfigType 配置的类型说明	
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetConfigType() const;

                    /**
                     * 设置配置的类型说明	
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _configType 配置的类型说明	
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetConfigType(const std::string& _configType);

                    /**
                     * 判断参数 ConfigType 是否已赋值
                     * @return ConfigType 是否已赋值
                     * 
                     */
                    bool ConfigTypeHasBeenSet() const;

                    /**
                     * 获取配置类型的限制描述
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ConfigTypeLimit 配置类型的限制描述
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetConfigTypeLimit() const;

                    /**
                     * 设置配置类型的限制描述
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _configTypeLimit 配置类型的限制描述
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetConfigTypeLimit(const std::string& _configTypeLimit);

                    /**
                     * 判断参数 ConfigTypeLimit 是否已赋值
                     * @return ConfigTypeLimit 是否已赋值
                     * 
                     */
                    bool ConfigTypeLimitHasBeenSet() const;

                    /**
                     * 获取默认运行参数值
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DefaultValue 默认运行参数值
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDefaultValue() const;

                    /**
                     * 设置默认运行参数值
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _defaultValue 默认运行参数值
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDefaultValue(const std::string& _defaultValue);

                    /**
                     * 判断参数 DefaultValue 是否已赋值
                     * @return DefaultValue 是否已赋值
                     * 
                     */
                    bool DefaultValueHasBeenSet() const;

                    /**
                     * 获取参数描述说明
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Desc 参数描述说明
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDesc() const;

                    /**
                     * 设置参数描述说明
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _desc 参数描述说明
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDesc(const std::string& _desc);

                    /**
                     * 判断参数 Desc 是否已赋值
                     * @return Desc 是否已赋值
                     * 
                     */
                    bool DescHasBeenSet() const;

                    /**
                     * 获取true表示只读，不支持修改
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ReadOnly true表示只读，不支持修改
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetReadOnly() const;

                    /**
                     * 设置true表示只读，不支持修改
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _readOnly true表示只读，不支持修改
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetReadOnly(const bool& _readOnly);

                    /**
                     * 判断参数 ReadOnly 是否已赋值
                     * @return ReadOnly 是否已赋值
                     * 
                     */
                    bool ReadOnlyHasBeenSet() const;

                    /**
                     * 获取对应的分组:zoo、sasl、env
注意：此字段可能返回 null，表示取不到有效值。
                     * @return GroupName 对应的分组:zoo、sasl、env
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetGroupName() const;

                    /**
                     * 设置对应的分组:zoo、sasl、env
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _groupName 对应的分组:zoo、sasl、env
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetGroupName(const std::string& _groupName);

                    /**
                     * 判断参数 GroupName 是否已赋值
                     * @return GroupName 是否已赋值
                     * 
                     */
                    bool GroupNameHasBeenSet() const;

                    /**
                     * 获取依赖的配置项，需要同时满足
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DependencyConfigs 依赖的配置项，需要同时满足
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDependencyConfigs() const;

                    /**
                     * 设置依赖的配置项，需要同时满足
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dependencyConfigs 依赖的配置项，需要同时满足
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDependencyConfigs(const std::string& _dependencyConfigs);

                    /**
                     * 判断参数 DependencyConfigs 是否已赋值
                     * @return DependencyConfigs 是否已赋值
                     * 
                     */
                    bool DependencyConfigsHasBeenSet() const;

                    /**
                     * 获取分组中文显示名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @return GroupNameDesc 分组中文显示名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetGroupNameDesc() const;

                    /**
                     * 设置分组中文显示名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _groupNameDesc 分组中文显示名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetGroupNameDesc(const std::string& _groupNameDesc);

                    /**
                     * 判断参数 GroupNameDesc 是否已赋值
                     * @return GroupNameDesc 是否已赋值
                     * 
                     */
                    bool GroupNameDescHasBeenSet() const;

                private:

                    /**
                     * 参数名称
                     */
                    std::string m_configName;
                    bool m_configNameHasBeenSet;

                    /**
                     * 当前运行参数值
                     */
                    std::string m_currentValue;
                    bool m_currentValueHasBeenSet;

                    /**
                     * 配置的类型说明	
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_configType;
                    bool m_configTypeHasBeenSet;

                    /**
                     * 配置类型的限制描述
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_configTypeLimit;
                    bool m_configTypeLimitHasBeenSet;

                    /**
                     * 默认运行参数值
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_defaultValue;
                    bool m_defaultValueHasBeenSet;

                    /**
                     * 参数描述说明
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_desc;
                    bool m_descHasBeenSet;

                    /**
                     * true表示只读，不支持修改
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_readOnly;
                    bool m_readOnlyHasBeenSet;

                    /**
                     * 对应的分组:zoo、sasl、env
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_groupName;
                    bool m_groupNameHasBeenSet;

                    /**
                     * 依赖的配置项，需要同时满足
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dependencyConfigs;
                    bool m_dependencyConfigsHasBeenSet;

                    /**
                     * 分组中文显示名称
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_groupNameDesc;
                    bool m_groupNameDescHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TSE_V20201207_MODEL_ZOOKEEPERCONFIGINFO_H_
