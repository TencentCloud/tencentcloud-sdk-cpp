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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBETABLESPACEDATAREFRESHTASKSV2RESPONSE_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBETABLESPACEDATAREFRESHTASKSV2RESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dbbrain/v20210527/model/TableSpaceDataRefreshTasksTaskInfo.h>


namespace TencentCloud
{
    namespace Dbbrain
    {
        namespace V20210527
        {
            namespace Model
            {
                /**
                * DescribeTableSpaceDataRefreshTasksV2返回参数结构体
                */
                class DescribeTableSpaceDataRefreshTasksV2Response : public AbstractModel
                {
                public:
                    DescribeTableSpaceDataRefreshTasksV2Response();
                    ~DescribeTableSpaceDataRefreshTasksV2Response() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>任务列表。</p>
                     * @return Tasks <p>任务列表。</p>
                     * 
                     */
                    std::vector<TableSpaceDataRefreshTasksTaskInfo> GetTasks() const;

                    /**
                     * 判断参数 Tasks 是否已赋值
                     * @return Tasks 是否已赋值
                     * 
                     */
                    bool TasksHasBeenSet() const;

                    /**
                     * 获取<p>查询结果总数量。</p>
                     * @return TotalCount <p>查询结果总数量。</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                private:

                    /**
                     * <p>任务列表。</p>
                     */
                    std::vector<TableSpaceDataRefreshTasksTaskInfo> m_tasks;
                    bool m_tasksHasBeenSet;

                    /**
                     * <p>查询结果总数量。</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBETABLESPACEDATAREFRESHTASKSV2RESPONSE_H_
