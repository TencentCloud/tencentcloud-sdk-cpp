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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/CreateTagValueInfo.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 创建标签入参（CreateTags 接口 Tags 列表的元素）
                */
                class CreateTagInfo : public AbstractModel
                {
                public:
                    CreateTagInfo();
                    ~CreateTagInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>标签名称（必填，最大长度255）</p>
                     * @return Name <p>标签名称（必填，最大长度255）</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>标签名称（必填，最大长度255）</p>
                     * @param _name <p>标签名称（必填，最大长度255）</p>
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
                     * 获取<p>标签描述（可选，最大长度1000）</p>
                     * @return Description <p>标签描述（可选，最大长度1000）</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>标签描述（可选，最大长度1000）</p>
                     * @param _description <p>标签描述（可选，最大长度1000）</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>管控状态（可选，默认为 1 未管控）</p><p>枚举值：</p><ul><li>1：UNCONTROLLED：未管控</li><li>2：SYSTEM_CONTROLLED：系统定义已管控</li><li>3：CUSTOMER_CONTROLLED：用户自定义已管控</li></ul>
                     * @return Control <p>管控状态（可选，默认为 1 未管控）</p><p>枚举值：</p><ul><li>1：UNCONTROLLED：未管控</li><li>2：SYSTEM_CONTROLLED：系统定义已管控</li><li>3：CUSTOMER_CONTROLLED：用户自定义已管控</li></ul>
                     * 
                     */
                    int64_t GetControl() const;

                    /**
                     * 设置<p>管控状态（可选，默认为 1 未管控）</p><p>枚举值：</p><ul><li>1：UNCONTROLLED：未管控</li><li>2：SYSTEM_CONTROLLED：系统定义已管控</li><li>3：CUSTOMER_CONTROLLED：用户自定义已管控</li></ul>
                     * @param _control <p>管控状态（可选，默认为 1 未管控）</p><p>枚举值：</p><ul><li>1：UNCONTROLLED：未管控</li><li>2：SYSTEM_CONTROLLED：系统定义已管控</li><li>3：CUSTOMER_CONTROLLED：用户自定义已管控</li></ul>
                     * 
                     */
                    void SetControl(const int64_t& _control);

                    /**
                     * 判断参数 Control 是否已赋值
                     * @return Control 是否已赋值
                     * 
                     */
                    bool ControlHasBeenSet() const;

                    /**
                     * 获取<p>标签值列表（可选）；Type=4（脱敏标签）时非必填</p>
                     * @return TagValues <p>标签值列表（可选）；Type=4（脱敏标签）时非必填</p>
                     * 
                     */
                    std::vector<CreateTagValueInfo> GetTagValues() const;

                    /**
                     * 设置<p>标签值列表（可选）；Type=4（脱敏标签）时非必填</p>
                     * @param _tagValues <p>标签值列表（可选）；Type=4（脱敏标签）时非必填</p>
                     * 
                     */
                    void SetTagValues(const std::vector<CreateTagValueInfo>& _tagValues);

                    /**
                     * 判断参数 TagValues 是否已赋值
                     * @return TagValues 是否已赋值
                     * 
                     */
                    bool TagValuesHasBeenSet() const;

                    /**
                     * 获取<p>标签类型</p><p>枚举值：</p><ul><li>1：治理标签</li><li>2：自定义标签</li><li>3：属性标签</li><li>4：脱敏标签</li></ul>
                     * @return Type <p>标签类型</p><p>枚举值：</p><ul><li>1：治理标签</li><li>2：自定义标签</li><li>3：属性标签</li><li>4：脱敏标签</li></ul>
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置<p>标签类型</p><p>枚举值：</p><ul><li>1：治理标签</li><li>2：自定义标签</li><li>3：属性标签</li><li>4：脱敏标签</li></ul>
                     * @param _type <p>标签类型</p><p>枚举值：</p><ul><li>1：治理标签</li><li>2：自定义标签</li><li>3：属性标签</li><li>4：脱敏标签</li></ul>
                     * 
                     */
                    void SetType(const int64_t& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>标签来源类型</p><p>枚举值：</p><ul><li>1：系统标签</li><li>2：自定义标签</li></ul>
                     * @return SourceType <p>标签来源类型</p><p>枚举值：</p><ul><li>1：系统标签</li><li>2：自定义标签</li></ul>
                     * 
                     */
                    int64_t GetSourceType() const;

                    /**
                     * 设置<p>标签来源类型</p><p>枚举值：</p><ul><li>1：系统标签</li><li>2：自定义标签</li></ul>
                     * @param _sourceType <p>标签来源类型</p><p>枚举值：</p><ul><li>1：系统标签</li><li>2：自定义标签</li></ul>
                     * 
                     */
                    void SetSourceType(const int64_t& _sourceType);

                    /**
                     * 判断参数 SourceType 是否已赋值
                     * @return SourceType 是否已赋值
                     * 
                     */
                    bool SourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>安全规范类型列表，仅对脱敏标签（Type=4）有效</p><p>枚举值：PII / GDPR / HIPAA / PCI-DSS / CCPA / PDPA</p>
                     * @return SecurityTypes <p>安全规范类型列表，仅对脱敏标签（Type=4）有效</p><p>枚举值：PII / GDPR / HIPAA / PCI-DSS / CCPA / PDPA</p>
                     * 
                     */
                    std::vector<std::string> GetSecurityTypes() const;

                    /**
                     * 设置<p>安全规范类型列表，仅对脱敏标签（Type=4）有效</p><p>枚举值：PII / GDPR / HIPAA / PCI-DSS / CCPA / PDPA</p>
                     * @param _securityTypes <p>安全规范类型列表，仅对脱敏标签（Type=4）有效</p><p>枚举值：PII / GDPR / HIPAA / PCI-DSS / CCPA / PDPA</p>
                     * 
                     */
                    void SetSecurityTypes(const std::vector<std::string>& _securityTypes);

                    /**
                     * 判断参数 SecurityTypes 是否已赋值
                     * @return SecurityTypes 是否已赋值
                     * 
                     */
                    bool SecurityTypesHasBeenSet() const;

                    /**
                     * 获取<p>关联的脱敏策略ID（仅当 Type=4 脱敏标签时有效，可空）。空字符串=不关联策略，仅创建标签</p>
                     * @return PolicyId <p>关联的脱敏策略ID（仅当 Type=4 脱敏标签时有效，可空）。空字符串=不关联策略，仅创建标签</p>
                     * 
                     */
                    std::string GetPolicyId() const;

                    /**
                     * 设置<p>关联的脱敏策略ID（仅当 Type=4 脱敏标签时有效，可空）。空字符串=不关联策略，仅创建标签</p>
                     * @param _policyId <p>关联的脱敏策略ID（仅当 Type=4 脱敏标签时有效，可空）。空字符串=不关联策略，仅创建标签</p>
                     * 
                     */
                    void SetPolicyId(const std::string& _policyId);

                    /**
                     * 判断参数 PolicyId 是否已赋值
                     * @return PolicyId 是否已赋值
                     * 
                     */
                    bool PolicyIdHasBeenSet() const;

                    /**
                     * 获取<p>关联调用方的工作空间ID（仅当 PolicyId 非空时有效）</p>
                     * @return PolicyBindingWorkspaceId <p>关联调用方的工作空间ID（仅当 PolicyId 非空时有效）</p>
                     * 
                     */
                    std::string GetPolicyBindingWorkspaceId() const;

                    /**
                     * 设置<p>关联调用方的工作空间ID（仅当 PolicyId 非空时有效）</p>
                     * @param _policyBindingWorkspaceId <p>关联调用方的工作空间ID（仅当 PolicyId 非空时有效）</p>
                     * 
                     */
                    void SetPolicyBindingWorkspaceId(const std::string& _policyBindingWorkspaceId);

                    /**
                     * 判断参数 PolicyBindingWorkspaceId 是否已赋值
                     * @return PolicyBindingWorkspaceId 是否已赋值
                     * 
                     */
                    bool PolicyBindingWorkspaceIdHasBeenSet() const;

                private:

                    /**
                     * <p>标签名称（必填，最大长度255）</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>标签描述（可选，最大长度1000）</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>管控状态（可选，默认为 1 未管控）</p><p>枚举值：</p><ul><li>1：UNCONTROLLED：未管控</li><li>2：SYSTEM_CONTROLLED：系统定义已管控</li><li>3：CUSTOMER_CONTROLLED：用户自定义已管控</li></ul>
                     */
                    int64_t m_control;
                    bool m_controlHasBeenSet;

                    /**
                     * <p>标签值列表（可选）；Type=4（脱敏标签）时非必填</p>
                     */
                    std::vector<CreateTagValueInfo> m_tagValues;
                    bool m_tagValuesHasBeenSet;

                    /**
                     * <p>标签类型</p><p>枚举值：</p><ul><li>1：治理标签</li><li>2：自定义标签</li><li>3：属性标签</li><li>4：脱敏标签</li></ul>
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>标签来源类型</p><p>枚举值：</p><ul><li>1：系统标签</li><li>2：自定义标签</li></ul>
                     */
                    int64_t m_sourceType;
                    bool m_sourceTypeHasBeenSet;

                    /**
                     * <p>安全规范类型列表，仅对脱敏标签（Type=4）有效</p><p>枚举值：PII / GDPR / HIPAA / PCI-DSS / CCPA / PDPA</p>
                     */
                    std::vector<std::string> m_securityTypes;
                    bool m_securityTypesHasBeenSet;

                    /**
                     * <p>关联的脱敏策略ID（仅当 Type=4 脱敏标签时有效，可空）。空字符串=不关联策略，仅创建标签</p>
                     */
                    std::string m_policyId;
                    bool m_policyIdHasBeenSet;

                    /**
                     * <p>关联调用方的工作空间ID（仅当 PolicyId 非空时有效）</p>
                     */
                    std::string m_policyBindingWorkspaceId;
                    bool m_policyBindingWorkspaceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGINFO_H_
