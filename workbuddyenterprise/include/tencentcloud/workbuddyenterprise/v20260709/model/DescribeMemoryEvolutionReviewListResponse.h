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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEMEMORYEVOLUTIONREVIEWLISTRESPONSE_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEMEMORYEVOLUTIONREVIEWLISTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionTodo.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * DescribeMemoryEvolutionReviewList返回参数结构体
                */
                class DescribeMemoryEvolutionReviewListResponse : public AbstractModel
                {
                public:
                    DescribeMemoryEvolutionReviewListResponse();
                    ~DescribeMemoryEvolutionReviewListResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取满足过滤条件的总数
                     * @return TotalCount 满足过滤条件的总数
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
                     * 获取待审中 48 小时内到期的数量
                     * @return ExpiringSoonCount 待审中 48 小时内到期的数量
                     * 
                     */
                    int64_t GetExpiringSoonCount() const;

                    /**
                     * 判断参数 ExpiringSoonCount 是否已赋值
                     * @return ExpiringSoonCount 是否已赋值
                     * 
                     */
                    bool ExpiringSoonCountHasBeenSet() const;

                    /**
                     * 获取待办列表（分页后），最近创建的在前；空为 []
                     * @return ReviewSet 待办列表（分页后），最近创建的在前；空为 []
                     * 
                     */
                    std::vector<MemoryEvolutionTodo> GetReviewSet() const;

                    /**
                     * 判断参数 ReviewSet 是否已赋值
                     * @return ReviewSet 是否已赋值
                     * 
                     */
                    bool ReviewSetHasBeenSet() const;

                private:

                    /**
                     * 满足过滤条件的总数
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * 待审中 48 小时内到期的数量
                     */
                    int64_t m_expiringSoonCount;
                    bool m_expiringSoonCountHasBeenSet;

                    /**
                     * 待办列表（分页后），最近创建的在前；空为 []
                     */
                    std::vector<MemoryEvolutionTodo> m_reviewSet;
                    bool m_reviewSetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEMEMORYEVOLUTIONREVIEWLISTRESPONSE_H_
