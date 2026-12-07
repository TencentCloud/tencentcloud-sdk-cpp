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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_CHECKRISKREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_CHECKRISKREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * CheckRisk请求参数结构体
                */
                class CheckRiskRequest : public AbstractModel
                {
                public:
                    CheckRiskRequest();
                    ~CheckRiskRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>风险ID</p>
                     * @return RiskDetailId <p>风险ID</p>
                     * 
                     */
                    uint64_t GetRiskDetailId() const;

                    /**
                     * 设置<p>风险ID</p>
                     * @param _riskDetailId <p>风险ID</p>
                     * 
                     */
                    void SetRiskDetailId(const uint64_t& _riskDetailId);

                    /**
                     * 判断参数 RiskDetailId 是否已赋值
                     * @return RiskDetailId 是否已赋值
                     * 
                     */
                    bool RiskDetailIdHasBeenSet() const;

                    /**
                     * 获取<p>集团账号的成员id</p>
                     * @return MemberId <p>集团账号的成员id</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>集团账号的成员id</p>
                     * @param _memberId <p>集团账号的成员id</p>
                     * 
                     */
                    void SetMemberId(const std::vector<std::string>& _memberId);

                    /**
                     * 判断参数 MemberId 是否已赋值
                     * @return MemberId 是否已赋值
                     * 
                     */
                    bool MemberIdHasBeenSet() const;

                private:

                    /**
                     * <p>风险ID</p>
                     */
                    uint64_t m_riskDetailId;
                    bool m_riskDetailIdHasBeenSet;

                    /**
                     * <p>集团账号的成员id</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_CHECKRISKREQUEST_H_
