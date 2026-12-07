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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_DESCRIBEPLATFORMHTTPSERVICECACHEPURGETASKRESPONSE_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_DESCRIBEPLATFORMHTTPSERVICECACHEPURGETASKRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tcb/v20180608/model/HTTPServiceCachePurgeTask.h>


namespace TencentCloud
{
    namespace Tcb
    {
        namespace V20180608
        {
            namespace Model
            {
                /**
                * DescribePlatformHTTPServiceCachePurgeTask返回参数结构体
                */
                class DescribePlatformHTTPServiceCachePurgeTaskResponse : public AbstractModel
                {
                public:
                    DescribePlatformHTTPServiceCachePurgeTaskResponse();
                    ~DescribePlatformHTTPServiceCachePurgeTaskResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>任务列表</p>
                     * @return Tasks <p>任务列表</p>
                     * 
                     */
                    std::vector<HTTPServiceCachePurgeTask> GetTasks() const;

                    /**
                     * 判断参数 Tasks 是否已赋值
                     * @return Tasks 是否已赋值
                     * 
                     */
                    bool TasksHasBeenSet() const;

                    /**
                     * 获取<p>域名总数，分页查询使用总数判断是否已经拉取到所有数据</p>
                     * @return TotalCount <p>域名总数，分页查询使用总数判断是否已经拉取到所有数据</p>
                     * 
                     */
                    uint64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                private:

                    /**
                     * <p>任务列表</p>
                     */
                    std::vector<HTTPServiceCachePurgeTask> m_tasks;
                    bool m_tasksHasBeenSet;

                    /**
                     * <p>域名总数，分页查询使用总数判断是否已经拉取到所有数据</p>
                     */
                    uint64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_DESCRIBEPLATFORMHTTPSERVICECACHEPURGETASKRESPONSE_H_
