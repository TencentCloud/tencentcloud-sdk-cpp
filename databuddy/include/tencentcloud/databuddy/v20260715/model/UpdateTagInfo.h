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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETAGINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETAGINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateTagValueInfo.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateSecurityTypes.h>
#include <tencentcloud/databuddy/v20260715/model/UpdatePolicyAttaching.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 修改标签入参
                */
                class UpdateTagInfo : public AbstractModel
                {
                public:
                    UpdateTagInfo();
                    ~UpdateTagInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取标签ID（必填）；来源：ListTags 返回的 Items[].TagId 或 CreateTags 返回的 TagIds[]
                     * @return TagId 标签ID（必填）；来源：ListTags 返回的 Items[].TagId 或 CreateTags 返回的 TagIds[]
                     * 
                     */
                    int64_t GetTagId() const;

                    /**
                     * 设置标签ID（必填）；来源：ListTags 返回的 Items[].TagId 或 CreateTags 返回的 TagIds[]
                     * @param _tagId 标签ID（必填）；来源：ListTags 返回的 Items[].TagId 或 CreateTags 返回的 TagIds[]
                     * 
                     */
                    void SetTagId(const int64_t& _tagId);

                    /**
                     * 判断参数 TagId 是否已赋值
                     * @return TagId 是否已赋值
                     * 
                     */
                    bool TagIdHasBeenSet() const;

                    /**
                     * 获取标签名称（可选；系统标签 SourceType=1 不可改）
                     * @return Name 标签名称（可选；系统标签 SourceType=1 不可改）
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置标签名称（可选；系统标签 SourceType=1 不可改）
                     * @param _name 标签名称（可选；系统标签 SourceType=1 不可改）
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
                     * 获取标签描述（可选）
                     * @return Description 标签描述（可选）
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置标签描述（可选）
                     * @param _description 标签描述（可选）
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
                     * 获取管控状态（可选，不传则保持原值不变）；枚举值：1-UNCONTROLLED，2-SYSTEM_CONTROLLED，3-CUSTOMER_CONTROLLED
                     * @return Control 管控状态（可选，不传则保持原值不变）；枚举值：1-UNCONTROLLED，2-SYSTEM_CONTROLLED，3-CUSTOMER_CONTROLLED
                     * 
                     */
                    int64_t GetControl() const;

                    /**
                     * 设置管控状态（可选，不传则保持原值不变）；枚举值：1-UNCONTROLLED，2-SYSTEM_CONTROLLED，3-CUSTOMER_CONTROLLED
                     * @param _control 管控状态（可选，不传则保持原值不变）；枚举值：1-UNCONTROLLED，2-SYSTEM_CONTROLLED，3-CUSTOMER_CONTROLLED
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
                     * 获取标签值列表（可选；系统标签 SourceType=1 不可改）；TagValues[].TagValueId 来源：ListTags 返回的 Items[].TagValues[].TagValueId（0 表示新增）
                     * @return TagValues 标签值列表（可选；系统标签 SourceType=1 不可改）；TagValues[].TagValueId 来源：ListTags 返回的 Items[].TagValues[].TagValueId（0 表示新增）
                     * 
                     */
                    std::vector<UpdateTagValueInfo> GetTagValues() const;

                    /**
                     * 设置标签值列表（可选；系统标签 SourceType=1 不可改）；TagValues[].TagValueId 来源：ListTags 返回的 Items[].TagValues[].TagValueId（0 表示新增）
                     * @param _tagValues 标签值列表（可选；系统标签 SourceType=1 不可改）；TagValues[].TagValueId 来源：ListTags 返回的 Items[].TagValues[].TagValueId（0 表示新增）
                     * 
                     */
                    void SetTagValues(const std::vector<UpdateTagValueInfo>& _tagValues);

                    /**
                     * 判断参数 TagValues 是否已赋值
                     * @return TagValues 是否已赋值
                     * 
                     */
                    bool TagValuesHasBeenSet() const;

                    /**
                     * 获取安全规范变更（仅 Type=4 脱敏标签有效）；不传=保持原值；传 SecurityTypes.Values=[]（空数组）=显式清空；传非空=覆盖更新；枚举值：PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA
                     * @return SecurityTypes 安全规范变更（仅 Type=4 脱敏标签有效）；不传=保持原值；传 SecurityTypes.Values=[]（空数组）=显式清空；传非空=覆盖更新；枚举值：PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA
                     * 
                     */
                    UpdateSecurityTypes GetSecurityTypes() const;

                    /**
                     * 设置安全规范变更（仅 Type=4 脱敏标签有效）；不传=保持原值；传 SecurityTypes.Values=[]（空数组）=显式清空；传非空=覆盖更新；枚举值：PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA
                     * @param _securityTypes 安全规范变更（仅 Type=4 脱敏标签有效）；不传=保持原值；传 SecurityTypes.Values=[]（空数组）=显式清空；传非空=覆盖更新；枚举值：PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA
                     * 
                     */
                    void SetSecurityTypes(const UpdateSecurityTypes& _securityTypes);

                    /**
                     * 判断参数 SecurityTypes 是否已赋值
                     * @return SecurityTypes 是否已赋值
                     * 
                     */
                    bool SecurityTypesHasBeenSet() const;

                    /**
                     * 获取脱敏策略关联变更（仅 Type=4 脱敏标签有效）；不传=保持原关联不动；PolicyId 非空=关联/更换；PolicyId 空字符串=解绑；⚠️ 一个脱敏标签同一时刻只能关联 1 个脱敏策略
                     * @return Policy 脱敏策略关联变更（仅 Type=4 脱敏标签有效）；不传=保持原关联不动；PolicyId 非空=关联/更换；PolicyId 空字符串=解绑；⚠️ 一个脱敏标签同一时刻只能关联 1 个脱敏策略
                     * 
                     */
                    UpdatePolicyAttaching GetPolicy() const;

                    /**
                     * 设置脱敏策略关联变更（仅 Type=4 脱敏标签有效）；不传=保持原关联不动；PolicyId 非空=关联/更换；PolicyId 空字符串=解绑；⚠️ 一个脱敏标签同一时刻只能关联 1 个脱敏策略
                     * @param _policy 脱敏策略关联变更（仅 Type=4 脱敏标签有效）；不传=保持原关联不动；PolicyId 非空=关联/更换；PolicyId 空字符串=解绑；⚠️ 一个脱敏标签同一时刻只能关联 1 个脱敏策略
                     * 
                     */
                    void SetPolicy(const UpdatePolicyAttaching& _policy);

                    /**
                     * 判断参数 Policy 是否已赋值
                     * @return Policy 是否已赋值
                     * 
                     */
                    bool PolicyHasBeenSet() const;

                private:

                    /**
                     * 标签ID（必填）；来源：ListTags 返回的 Items[].TagId 或 CreateTags 返回的 TagIds[]
                     */
                    int64_t m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * 标签名称（可选；系统标签 SourceType=1 不可改）
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 标签描述（可选）
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * 管控状态（可选，不传则保持原值不变）；枚举值：1-UNCONTROLLED，2-SYSTEM_CONTROLLED，3-CUSTOMER_CONTROLLED
                     */
                    int64_t m_control;
                    bool m_controlHasBeenSet;

                    /**
                     * 标签值列表（可选；系统标签 SourceType=1 不可改）；TagValues[].TagValueId 来源：ListTags 返回的 Items[].TagValues[].TagValueId（0 表示新增）
                     */
                    std::vector<UpdateTagValueInfo> m_tagValues;
                    bool m_tagValuesHasBeenSet;

                    /**
                     * 安全规范变更（仅 Type=4 脱敏标签有效）；不传=保持原值；传 SecurityTypes.Values=[]（空数组）=显式清空；传非空=覆盖更新；枚举值：PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA
                     */
                    UpdateSecurityTypes m_securityTypes;
                    bool m_securityTypesHasBeenSet;

                    /**
                     * 脱敏策略关联变更（仅 Type=4 脱敏标签有效）；不传=保持原关联不动；PolicyId 非空=关联/更换；PolicyId 空字符串=解绑；⚠️ 一个脱敏标签同一时刻只能关联 1 个脱敏策略
                     */
                    UpdatePolicyAttaching m_policy;
                    bool m_policyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETAGINFO_H_
