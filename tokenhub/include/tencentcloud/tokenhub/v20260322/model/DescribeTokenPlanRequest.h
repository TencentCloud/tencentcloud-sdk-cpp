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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBETOKENPLANREQUEST_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBETOKENPLANREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * DescribeTokenPlan请求参数结构体
                */
                class DescribeTokenPlanRequest : public AbstractModel
                {
                public:
                    DescribeTokenPlanRequest();
                    ~DescribeTokenPlanRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>套餐 ID。可通过 DescribeTokenPlanList 接口获取。</p>
                     * @return TeamId <p>套餐 ID。可通过 DescribeTokenPlanList 接口获取。</p>
                     * 
                     */
                    std::string GetTeamId() const;

                    /**
                     * 设置<p>套餐 ID。可通过 DescribeTokenPlanList 接口获取。</p>
                     * @param _teamId <p>套餐 ID。可通过 DescribeTokenPlanList 接口获取。</p>
                     * 
                     */
                    void SetTeamId(const std::string& _teamId);

                    /**
                     * 判断参数 TeamId 是否已赋值
                     * @return TeamId 是否已赋值
                     * 
                     */
                    bool TeamIdHasBeenSet() const;

                private:

                    /**
                     * <p>套餐 ID。可通过 DescribeTokenPlanList 接口获取。</p>
                     */
                    std::string m_teamId;
                    bool m_teamIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBETOKENPLANREQUEST_H_
