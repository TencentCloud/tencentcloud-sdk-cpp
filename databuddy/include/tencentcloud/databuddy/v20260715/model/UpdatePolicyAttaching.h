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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEPOLICYATTACHING_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEPOLICYATTACHING_H_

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
                * 修改脱敏策略关联的 wrapper（三态语义：不传=保持/PolicyId非空=关联或更换/PolicyId空字符串=解绑）
                */
                class UpdatePolicyAttaching : public AbstractModel
                {
                public:
                    UpdatePolicyAttaching();
                    ~UpdatePolicyAttaching() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取目标策略 ID；非空=关联/更换，空字符串=解绑；来源：ListDataMaskPolicies 返回的 Items[].PolicyId；一个脱敏标签同一时刻只能关联 1 个脱敏策略
                     * @return PolicyId 目标策略 ID；非空=关联/更换，空字符串=解绑；来源：ListDataMaskPolicies 返回的 Items[].PolicyId；一个脱敏标签同一时刻只能关联 1 个脱敏策略
                     * 
                     */
                    std::string GetPolicyId() const;

                    /**
                     * 设置目标策略 ID；非空=关联/更换，空字符串=解绑；来源：ListDataMaskPolicies 返回的 Items[].PolicyId；一个脱敏标签同一时刻只能关联 1 个脱敏策略
                     * @param _policyId 目标策略 ID；非空=关联/更换，空字符串=解绑；来源：ListDataMaskPolicies 返回的 Items[].PolicyId；一个脱敏标签同一时刻只能关联 1 个脱敏策略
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
                     * 获取关联调用方的工作空间 ID；关联/更换场景必填且禁止传 all；解绑场景可选
                     * @return WorkspaceId 关联调用方的工作空间 ID；关联/更换场景必填且禁止传 all；解绑场景可选
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置关联调用方的工作空间 ID；关联/更换场景必填且禁止传 all；解绑场景可选
                     * @param _workspaceId 关联调用方的工作空间 ID；关联/更换场景必填且禁止传 all；解绑场景可选
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                private:

                    /**
                     * 目标策略 ID；非空=关联/更换，空字符串=解绑；来源：ListDataMaskPolicies 返回的 Items[].PolicyId；一个脱敏标签同一时刻只能关联 1 个脱敏策略
                     */
                    std::string m_policyId;
                    bool m_policyIdHasBeenSet;

                    /**
                     * 关联调用方的工作空间 ID；关联/更换场景必填且禁止传 all；解绑场景可选
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEPOLICYATTACHING_H_
