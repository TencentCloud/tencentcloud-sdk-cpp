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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBETABLESPACEDATAREFRESHTASKSV2REQUEST_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBETABLESPACEDATAREFRESHTASKSV2REQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Dbbrain
    {
        namespace V20210527
        {
            namespace Model
            {
                /**
                * DescribeTableSpaceDataRefreshTasksV2请求参数结构体
                */
                class DescribeTableSpaceDataRefreshTasksV2Request : public AbstractModel
                {
                public:
                    DescribeTableSpaceDataRefreshTasksV2Request();
                    ~DescribeTableSpaceDataRefreshTasksV2Request() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>服务产品类型，mysql, cynosdb, dcdb, mariadb, postgres, mongodb, tdstore, sqlserver</p>
                     * @return Product <p>服务产品类型，mysql, cynosdb, dcdb, mariadb, postgres, mongodb, tdstore, sqlserver</p>
                     * 
                     */
                    std::string GetProduct() const;

                    /**
                     * 设置<p>服务产品类型，mysql, cynosdb, dcdb, mariadb, postgres, mongodb, tdstore, sqlserver</p>
                     * @param _product <p>服务产品类型，mysql, cynosdb, dcdb, mariadb, postgres, mongodb, tdstore, sqlserver</p>
                     * 
                     */
                    void SetProduct(const std::string& _product);

                    /**
                     * 判断参数 Product 是否已赋值
                     * @return Product 是否已赋值
                     * 
                     */
                    bool ProductHasBeenSet() const;

                    /**
                     * 获取<p>集群 ID（dcdb 产品场景使用，与 InstanceId 二选一）。</p>
                     * @return ClusterId <p>集群 ID（dcdb 产品场景使用，与 InstanceId 二选一）。</p>
                     * 
                     */
                    std::string GetClusterId() const;

                    /**
                     * 设置<p>集群 ID（dcdb 产品场景使用，与 InstanceId 二选一）。</p>
                     * @param _clusterId <p>集群 ID（dcdb 产品场景使用，与 InstanceId 二选一）。</p>
                     * 
                     */
                    void SetClusterId(const std::string& _clusterId);

                    /**
                     * 判断参数 ClusterId 是否已赋值
                     * @return ClusterId 是否已赋值
                     * 
                     */
                    bool ClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>实例 ID，可选；为空时按用户维度查询。</p>
                     * @return InstanceId <p>实例 ID，可选；为空时按用户维度查询。</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>实例 ID，可选；为空时按用户维度查询。</p>
                     * @param _instanceId <p>实例 ID，可选；为空时按用户维度查询。</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>AsyncRequestIds（字段详细说明待补充）</p>
                     * @return AsyncRequestIds <p>AsyncRequestIds（字段详细说明待补充）</p>
                     * 
                     */
                    std::vector<int64_t> GetAsyncRequestIds() const;

                    /**
                     * 设置<p>AsyncRequestIds（字段详细说明待补充）</p>
                     * @param _asyncRequestIds <p>AsyncRequestIds（字段详细说明待补充）</p>
                     * 
                     */
                    void SetAsyncRequestIds(const std::vector<int64_t>& _asyncRequestIds);

                    /**
                     * 判断参数 AsyncRequestIds 是否已赋值
                     * @return AsyncRequestIds 是否已赋值
                     * 
                     */
                    bool AsyncRequestIdsHasBeenSet() const;

                    /**
                     * 获取<p>TaskStatuses（字段详细说明待补充）</p>
                     * @return TaskStatuses <p>TaskStatuses（字段详细说明待补充）</p>
                     * 
                     */
                    std::vector<std::string> GetTaskStatuses() const;

                    /**
                     * 设置<p>TaskStatuses（字段详细说明待补充）</p>
                     * @param _taskStatuses <p>TaskStatuses（字段详细说明待补充）</p>
                     * 
                     */
                    void SetTaskStatuses(const std::vector<std::string>& _taskStatuses);

                    /**
                     * 判断参数 TaskStatuses 是否已赋值
                     * @return TaskStatuses 是否已赋值
                     * 
                     */
                    bool TaskStatusesHasBeenSet() const;

                    /**
                     * 获取<p>任务创建时间起始（含），格式 yyyy-MM-dd HH:mm:ss。</p>
                     * @return StartTime <p>任务创建时间起始（含），格式 yyyy-MM-dd HH:mm:ss。</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>任务创建时间起始（含），格式 yyyy-MM-dd HH:mm:ss。</p>
                     * @param _startTime <p>任务创建时间起始（含），格式 yyyy-MM-dd HH:mm:ss。</p>
                     * 
                     */
                    void SetStartTime(const std::string& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>任务创建时间结束（含），格式 yyyy-MM-dd HH:mm:ss。</p>
                     * @return EndTime <p>任务创建时间结束（含），格式 yyyy-MM-dd HH:mm:ss。</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>任务创建时间结束（含），格式 yyyy-MM-dd HH:mm:ss。</p>
                     * @param _endTime <p>任务创建时间结束（含），格式 yyyy-MM-dd HH:mm:ss。</p>
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>默认 CreateTime。</p>
                     * @return OrderBy <p>默认 CreateTime。</p>
                     * 
                     */
                    std::string GetOrderBy() const;

                    /**
                     * 设置<p>默认 CreateTime。</p>
                     * @param _orderBy <p>默认 CreateTime。</p>
                     * 
                     */
                    void SetOrderBy(const std::string& _orderBy);

                    /**
                     * 判断参数 OrderBy 是否已赋值
                     * @return OrderBy 是否已赋值
                     * 
                     */
                    bool OrderByHasBeenSet() const;

                    /**
                     * 获取<p>默认 DESC。</p>
                     * @return OrderDirection <p>默认 DESC。</p>
                     * 
                     */
                    std::string GetOrderDirection() const;

                    /**
                     * 设置<p>默认 DESC。</p>
                     * @param _orderDirection <p>默认 DESC。</p>
                     * 
                     */
                    void SetOrderDirection(const std::string& _orderDirection);

                    /**
                     * 判断参数 OrderDirection 是否已赋值
                     * @return OrderDirection 是否已赋值
                     * 
                     */
                    bool OrderDirectionHasBeenSet() const;

                    /**
                     * 获取<p>查询开始位置（偏移量），默认 0。</p>
                     * @return Offset <p>查询开始位置（偏移量），默认 0。</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>查询开始位置（偏移量），默认 0。</p>
                     * @param _offset <p>查询开始位置（偏移量），默认 0。</p>
                     * 
                     */
                    void SetOffset(const int64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取<p>列表查询数量，默认 10。</p>
                     * @return Limit <p>列表查询数量，默认 10。</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>列表查询数量，默认 10。</p>
                     * @param _limit <p>列表查询数量，默认 10。</p>
                     * 
                     */
                    void SetLimit(const int64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                private:

                    /**
                     * <p>服务产品类型，mysql, cynosdb, dcdb, mariadb, postgres, mongodb, tdstore, sqlserver</p>
                     */
                    std::string m_product;
                    bool m_productHasBeenSet;

                    /**
                     * <p>集群 ID（dcdb 产品场景使用，与 InstanceId 二选一）。</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>实例 ID，可选；为空时按用户维度查询。</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>AsyncRequestIds（字段详细说明待补充）</p>
                     */
                    std::vector<int64_t> m_asyncRequestIds;
                    bool m_asyncRequestIdsHasBeenSet;

                    /**
                     * <p>TaskStatuses（字段详细说明待补充）</p>
                     */
                    std::vector<std::string> m_taskStatuses;
                    bool m_taskStatusesHasBeenSet;

                    /**
                     * <p>任务创建时间起始（含），格式 yyyy-MM-dd HH:mm:ss。</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>任务创建时间结束（含），格式 yyyy-MM-dd HH:mm:ss。</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>默认 CreateTime。</p>
                     */
                    std::string m_orderBy;
                    bool m_orderByHasBeenSet;

                    /**
                     * <p>默认 DESC。</p>
                     */
                    std::string m_orderDirection;
                    bool m_orderDirectionHasBeenSet;

                    /**
                     * <p>查询开始位置（偏移量），默认 0。</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>列表查询数量，默认 10。</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBETABLESPACEDATAREFRESHTASKSV2REQUEST_H_
