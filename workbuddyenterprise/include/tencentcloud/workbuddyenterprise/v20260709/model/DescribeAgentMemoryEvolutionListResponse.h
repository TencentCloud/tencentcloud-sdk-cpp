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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEAGENTMEMORYEVOLUTIONLISTRESPONSE_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEAGENTMEMORYEVOLUTIONLISTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolution.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * DescribeAgentMemoryEvolutionList返回参数结构体
                */
                class DescribeAgentMemoryEvolutionListResponse : public AbstractModel
                {
                public:
                    DescribeAgentMemoryEvolutionListResponse();
                    ~DescribeAgentMemoryEvolutionListResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取满足过滤条件的进化记录总数
                     * @return TotalCount 满足过滤条件的进化记录总数
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取进化记录列表（分页后），最近创建的在前；空为 []
                     * @return EvolutionSet 进化记录列表（分页后），最近创建的在前；空为 []
                     * 
                     */
                    std::vector<MemoryEvolution> GetEvolutionSet() const;

                    /**
                     * 判断参数 EvolutionSet 是否已赋值
                     * @return EvolutionSet 是否已赋值
                     * 
                     */
                    bool EvolutionSetHasBeenSet() const;

                private:

                    /**
                     * 满足过滤条件的进化记录总数
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * 进化记录列表（分页后），最近创建的在前；空为 []
                     */
                    std::vector<MemoryEvolution> m_evolutionSet;
                    bool m_evolutionSetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEAGENTMEMORYEVOLUTIONLISTRESPONSE_H_
