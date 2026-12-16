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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/TagValueItem.h>
#include <tencentcloud/databuddy/v20260715/model/TagMaskPolicyBrief.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * ListTags出参中标签条目
                */
                class TagItem : public AbstractModel
                {
                public:
                    TagItem();
                    ~TagItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取标签主键ID
                     * @return TagId 标签主键ID
                     * 
                     */
                    std::string GetTagId() const;

                    /**
                     * 设置标签主键ID
                     * @param _tagId 标签主键ID
                     * 
                     */
                    void SetTagId(const std::string& _tagId);

                    /**
                     * 判断参数 TagId 是否已赋值
                     * @return TagId 是否已赋值
                     * 
                     */
                    bool TagIdHasBeenSet() const;

                    /**
                     * 获取标签名称
                     * @return TagName 标签名称
                     * 
                     */
                    std::string GetTagName() const;

                    /**
                     * 设置标签名称
                     * @param _tagName 标签名称
                     * 
                     */
                    void SetTagName(const std::string& _tagName);

                    /**
                     * 判断参数 TagName 是否已赋值
                     * @return TagName 是否已赋值
                     * 
                     */
                    bool TagNameHasBeenSet() const;

                    /**
                     * 获取标签描述
                     * @return Description 标签描述
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置标签描述
                     * @param _description 标签描述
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
                     * 获取工作空间：all-跨工作空间，其他值-工作空间隔离
                     * @return WorkspaceId 工作空间：all-跨工作空间，其他值-工作空间隔离
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置工作空间：all-跨工作空间，其他值-工作空间隔离
                     * @param _workspaceId 工作空间：all-跨工作空间，其他值-工作空间隔离
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取管控状态；枚举值：1-UNCONTROLLED:未管控，2-SYSTEM_CONTROLLED:系统定义已管控，3-CUSTOMER_CONTROLLED:用户自定义已管控
                     * @return Control 管控状态；枚举值：1-UNCONTROLLED:未管控，2-SYSTEM_CONTROLLED:系统定义已管控，3-CUSTOMER_CONTROLLED:用户自定义已管控
                     * 
                     */
                    int64_t GetControl() const;

                    /**
                     * 设置管控状态；枚举值：1-UNCONTROLLED:未管控，2-SYSTEM_CONTROLLED:系统定义已管控，3-CUSTOMER_CONTROLLED:用户自定义已管控
                     * @param _control 管控状态；枚举值：1-UNCONTROLLED:未管控，2-SYSTEM_CONTROLLED:系统定义已管控，3-CUSTOMER_CONTROLLED:用户自定义已管控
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
                     * 获取创建人腾讯云子账号UIN
                     * @return CreateUserUin 创建人腾讯云子账号UIN
                     * 
                     */
                    std::string GetCreateUserUin() const;

                    /**
                     * 设置创建人腾讯云子账号UIN
                     * @param _createUserUin 创建人腾讯云子账号UIN
                     * 
                     */
                    void SetCreateUserUin(const std::string& _createUserUin);

                    /**
                     * 判断参数 CreateUserUin 是否已赋值
                     * @return CreateUserUin 是否已赋值
                     * 
                     */
                    bool CreateUserUinHasBeenSet() const;

                    /**
                     * 获取最后修改人腾讯云子账号UIN
                     * @return UpdateUserUin 最后修改人腾讯云子账号UIN
                     * 
                     */
                    std::string GetUpdateUserUin() const;

                    /**
                     * 设置最后修改人腾讯云子账号UIN
                     * @param _updateUserUin 最后修改人腾讯云子账号UIN
                     * 
                     */
                    void SetUpdateUserUin(const std::string& _updateUserUin);

                    /**
                     * 判断参数 UpdateUserUin 是否已赋值
                     * @return UpdateUserUin 是否已赋值
                     * 
                     */
                    bool UpdateUserUinHasBeenSet() const;

                    /**
                     * 获取创建时间（毫秒时间戳）
                     * @return CreateTime 创建时间（毫秒时间戳）
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置创建时间（毫秒时间戳）
                     * @param _createTime 创建时间（毫秒时间戳）
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取更新时间（毫秒时间戳）
                     * @return ModifyTime 更新时间（毫秒时间戳）
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置更新时间（毫秒时间戳）
                     * @param _modifyTime 更新时间（毫秒时间戳）
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                    /**
                     * 获取标签值列表；TagType=4（脱敏标签）时可为空
                     * @return TagValues 标签值列表；TagType=4（脱敏标签）时可为空
                     * 
                     */
                    std::vector<TagValueItem> GetTagValues() const;

                    /**
                     * 设置标签值列表；TagType=4（脱敏标签）时可为空
                     * @param _tagValues 标签值列表；TagType=4（脱敏标签）时可为空
                     * 
                     */
                    void SetTagValues(const std::vector<TagValueItem>& _tagValues);

                    /**
                     * 判断参数 TagValues 是否已赋值
                     * @return TagValues 是否已赋值
                     * 
                     */
                    bool TagValuesHasBeenSet() const;

                    /**
                     * 获取标签类型；枚举值：1-GOVERNANCE_LABEL:治理标签，2-CUSTOM_LABEL:自定义标签，3-PROPERTY_LABEL:属性标签，4-DESENSITIZATION_LABEL:脱敏标签
                     * @return Type 标签类型；枚举值：1-GOVERNANCE_LABEL:治理标签，2-CUSTOM_LABEL:自定义标签，3-PROPERTY_LABEL:属性标签，4-DESENSITIZATION_LABEL:脱敏标签
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置标签类型；枚举值：1-GOVERNANCE_LABEL:治理标签，2-CUSTOM_LABEL:自定义标签，3-PROPERTY_LABEL:属性标签，4-DESENSITIZATION_LABEL:脱敏标签
                     * @param _type 标签类型；枚举值：1-GOVERNANCE_LABEL:治理标签，2-CUSTOM_LABEL:自定义标签，3-PROPERTY_LABEL:属性标签，4-DESENSITIZATION_LABEL:脱敏标签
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
                     * 获取标签来源类型：1-系统，2-自定义
                     * @return SourceType 标签来源类型：1-系统，2-自定义
                     * 
                     */
                    int64_t GetSourceType() const;

                    /**
                     * 设置标签来源类型：1-系统，2-自定义
                     * @param _sourceType 标签来源类型：1-系统，2-自定义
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
                     * 获取安全规范类型（仅Type=4有效）；枚举值：PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA
                     * @return SecurityTypes 安全规范类型（仅Type=4有效）；枚举值：PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA
                     * 
                     */
                    std::vector<std::string> GetSecurityTypes() const;

                    /**
                     * 设置安全规范类型（仅Type=4有效）；枚举值：PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA
                     * @param _securityTypes 安全规范类型（仅Type=4有效）；枚举值：PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA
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
                     * 获取关联的脱敏策略简要信息（仅Type=4时回填）
                     * @return MaskPolicy 关联的脱敏策略简要信息（仅Type=4时回填）
                     * 
                     */
                    TagMaskPolicyBrief GetMaskPolicy() const;

                    /**
                     * 设置关联的脱敏策略简要信息（仅Type=4时回填）
                     * @param _maskPolicy 关联的脱敏策略简要信息（仅Type=4时回填）
                     * 
                     */
                    void SetMaskPolicy(const TagMaskPolicyBrief& _maskPolicy);

                    /**
                     * 判断参数 MaskPolicy 是否已赋值
                     * @return MaskPolicy 是否已赋值
                     * 
                     */
                    bool MaskPolicyHasBeenSet() const;

                    /**
                     * 获取是否已软删进回收站（v3.5 新增）；ListTags 恒返回 false（回收站不通过 OpenAPI 暴露）
                     * @return IsDeleted 是否已软删进回收站（v3.5 新增）；ListTags 恒返回 false（回收站不通过 OpenAPI 暴露）
                     * 
                     */
                    bool GetIsDeleted() const;

                    /**
                     * 设置是否已软删进回收站（v3.5 新增）；ListTags 恒返回 false（回收站不通过 OpenAPI 暴露）
                     * @param _isDeleted 是否已软删进回收站（v3.5 新增）；ListTags 恒返回 false（回收站不通过 OpenAPI 暴露）
                     * 
                     */
                    void SetIsDeleted(const bool& _isDeleted);

                    /**
                     * 判断参数 IsDeleted 是否已赋值
                     * @return IsDeleted 是否已赋值
                     * 
                     */
                    bool IsDeletedHasBeenSet() const;

                    /**
                     * 获取删除人 UIN（仅 IsDeleted=true 时有值）
                     * @return DeletedBy 删除人 UIN（仅 IsDeleted=true 时有值）
                     * 
                     */
                    std::string GetDeletedBy() const;

                    /**
                     * 设置删除人 UIN（仅 IsDeleted=true 时有值）
                     * @param _deletedBy 删除人 UIN（仅 IsDeleted=true 时有值）
                     * 
                     */
                    void SetDeletedBy(const std::string& _deletedBy);

                    /**
                     * 判断参数 DeletedBy 是否已赋值
                     * @return DeletedBy 是否已赋值
                     * 
                     */
                    bool DeletedByHasBeenSet() const;

                    /**
                     * 获取删除时间（13 位毫秒时间戳，仅 IsDeleted=true 时有值；0 表示未知）
                     * @return DeletedTime 删除时间（13 位毫秒时间戳，仅 IsDeleted=true 时有值；0 表示未知）
                     * 
                     */
                    std::string GetDeletedTime() const;

                    /**
                     * 设置删除时间（13 位毫秒时间戳，仅 IsDeleted=true 时有值；0 表示未知）
                     * @param _deletedTime 删除时间（13 位毫秒时间戳，仅 IsDeleted=true 时有值；0 表示未知）
                     * 
                     */
                    void SetDeletedTime(const std::string& _deletedTime);

                    /**
                     * 判断参数 DeletedTime 是否已赋值
                     * @return DeletedTime 是否已赋值
                     * 
                     */
                    bool DeletedTimeHasBeenSet() const;

                private:

                    /**
                     * 标签主键ID
                     */
                    std::string m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * 标签名称
                     */
                    std::string m_tagName;
                    bool m_tagNameHasBeenSet;

                    /**
                     * 标签描述
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * 工作空间：all-跨工作空间，其他值-工作空间隔离
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * 管控状态；枚举值：1-UNCONTROLLED:未管控，2-SYSTEM_CONTROLLED:系统定义已管控，3-CUSTOMER_CONTROLLED:用户自定义已管控
                     */
                    int64_t m_control;
                    bool m_controlHasBeenSet;

                    /**
                     * 创建人腾讯云子账号UIN
                     */
                    std::string m_createUserUin;
                    bool m_createUserUinHasBeenSet;

                    /**
                     * 最后修改人腾讯云子账号UIN
                     */
                    std::string m_updateUserUin;
                    bool m_updateUserUinHasBeenSet;

                    /**
                     * 创建时间（毫秒时间戳）
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * 更新时间（毫秒时间戳）
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * 标签值列表；TagType=4（脱敏标签）时可为空
                     */
                    std::vector<TagValueItem> m_tagValues;
                    bool m_tagValuesHasBeenSet;

                    /**
                     * 标签类型；枚举值：1-GOVERNANCE_LABEL:治理标签，2-CUSTOM_LABEL:自定义标签，3-PROPERTY_LABEL:属性标签，4-DESENSITIZATION_LABEL:脱敏标签
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * 标签来源类型：1-系统，2-自定义
                     */
                    int64_t m_sourceType;
                    bool m_sourceTypeHasBeenSet;

                    /**
                     * 安全规范类型（仅Type=4有效）；枚举值：PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA
                     */
                    std::vector<std::string> m_securityTypes;
                    bool m_securityTypesHasBeenSet;

                    /**
                     * 关联的脱敏策略简要信息（仅Type=4时回填）
                     */
                    TagMaskPolicyBrief m_maskPolicy;
                    bool m_maskPolicyHasBeenSet;

                    /**
                     * 是否已软删进回收站（v3.5 新增）；ListTags 恒返回 false（回收站不通过 OpenAPI 暴露）
                     */
                    bool m_isDeleted;
                    bool m_isDeletedHasBeenSet;

                    /**
                     * 删除人 UIN（仅 IsDeleted=true 时有值）
                     */
                    std::string m_deletedBy;
                    bool m_deletedByHasBeenSet;

                    /**
                     * 删除时间（13 位毫秒时间戳，仅 IsDeleted=true 时有值；0 表示未知）
                     */
                    std::string m_deletedTime;
                    bool m_deletedTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGITEM_H_
