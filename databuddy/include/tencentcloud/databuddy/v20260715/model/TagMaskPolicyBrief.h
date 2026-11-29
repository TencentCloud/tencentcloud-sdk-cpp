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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGMASKPOLICYBRIEF_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGMASKPOLICYBRIEF_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 标签关联的脱敏策略简要信息（ListTags 返回的 Items[].MaskPolicy）
                */
                class TagMaskPolicyBrief : public AbstractModel
                {
                public:
                    TagMaskPolicyBrief();
                    ~TagMaskPolicyBrief() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取脱敏策略 ID（前端用于跳转脱敏策略详情页）
                     * @return PolicyId 脱敏策略 ID（前端用于跳转脱敏策略详情页）
                     * 
                     */
                    std::string GetPolicyId() const;

                    /**
                     * 设置脱敏策略 ID（前端用于跳转脱敏策略详情页）
                     * @param _policyId 脱敏策略 ID（前端用于跳转脱敏策略详情页）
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
                     * 获取脱敏策略名称
                     * @return PolicyName 脱敏策略名称
                     * 
                     */
                    std::string GetPolicyName() const;

                    /**
                     * 设置脱敏策略名称
                     * @param _policyName 脱敏策略名称
                     * 
                     */
                    void SetPolicyName(const std::string& _policyName);

                    /**
                     * 判断参数 PolicyName 是否已赋值
                     * @return PolicyName 是否已赋值
                     * 
                     */
                    bool PolicyNameHasBeenSet() const;

                    /**
                     * 获取关联建立时间（13位时间戳）
                     * @return BindTime 关联建立时间（13位时间戳）
                     * 
                     */
                    std::string GetBindTime() const;

                    /**
                     * 设置关联建立时间（13位时间戳）
                     * @param _bindTime 关联建立时间（13位时间戳）
                     * 
                     */
                    void SetBindTime(const std::string& _bindTime);

                    /**
                     * 判断参数 BindTime 是否已赋值
                     * @return BindTime 是否已赋值
                     * 
                     */
                    bool BindTimeHasBeenSet() const;

                private:

                    /**
                     * 脱敏策略 ID（前端用于跳转脱敏策略详情页）
                     */
                    std::string m_policyId;
                    bool m_policyIdHasBeenSet;

                    /**
                     * 脱敏策略名称
                     */
                    std::string m_policyName;
                    bool m_policyNameHasBeenSet;

                    /**
                     * 关联建立时间（13位时间戳）
                     */
                    std::string m_bindTime;
                    bool m_bindTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGMASKPOLICYBRIEF_H_
