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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEJUDGEDDATUMREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEJUDGEDDATUMREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/Filter.h>
#include <tencentcloud/tione/v20211111/model/MetricScoreRange.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeJudgedDatum请求参数结构体
                */
                class DescribeJudgedDatumRequest : public AbstractModel
                {
                public:
                    DescribeJudgedDatumRequest();
                    ~DescribeJudgedDatumRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @return TiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    std::string GetTiProjectId() const;

                    /**
                     * 设置<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @param _tiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    void SetTiProjectId(const std::string& _tiProjectId);

                    /**
                     * 判断参数 TiProjectId 是否已赋值
                     * @return TiProjectId 是否已赋值
                     * 
                     */
                    bool TiProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>任务ID</p>
                     * @return TaskId <p>任务ID</p>
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置<p>任务ID</p>
                     * @param _taskId <p>任务ID</p>
                     * 
                     */
                    void SetTaskId(const std::string& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取<p>评测集索引，从1开始</p>
                     * @return DatasetIndex <p>评测集索引，从1开始</p>
                     * 
                     */
                    uint64_t GetDatasetIndex() const;

                    /**
                     * 设置<p>评测集索引，从1开始</p>
                     * @param _datasetIndex <p>评测集索引，从1开始</p>
                     * 
                     */
                    void SetDatasetIndex(const uint64_t& _datasetIndex);

                    /**
                     * 判断参数 DatasetIndex 是否已赋值
                     * @return DatasetIndex 是否已赋值
                     * 
                     */
                    bool DatasetIndexHasBeenSet() const;

                    /**
                     * 获取<p>Name: Status     // - ALL:全部     // - FAILED:失败     // - SUCCEEDED:成功</p>
                     * @return Filters <p>Name: Status     // - ALL:全部     // - FAILED:失败     // - SUCCEEDED:成功</p>
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置<p>Name: Status     // - ALL:全部     // - FAILED:失败     // - SUCCEEDED:成功</p>
                     * @param _filters <p>Name: Status     // - ALL:全部     // - FAILED:失败     // - SUCCEEDED:成功</p>
                     * 
                     */
                    void SetFilters(const std::vector<Filter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>第几条（由于是offset故从0开始）</p>
                     * @return Offset <p>第几条（由于是offset故从0开始）</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>第几条（由于是offset故从0开始）</p>
                     * @param _offset <p>第几条（由于是offset故从0开始）</p>
                     * 
                     */
                    void SetOffset(const uint64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取<p>评测指标分数范围筛选条件</p>
                     * @return MetricScoreRangeFilter <p>评测指标分数范围筛选条件</p>
                     * 
                     */
                    MetricScoreRange GetMetricScoreRangeFilter() const;

                    /**
                     * 设置<p>评测指标分数范围筛选条件</p>
                     * @param _metricScoreRangeFilter <p>评测指标分数范围筛选条件</p>
                     * 
                     */
                    void SetMetricScoreRangeFilter(const MetricScoreRange& _metricScoreRangeFilter);

                    /**
                     * 判断参数 MetricScoreRangeFilter 是否已赋值
                     * @return MetricScoreRangeFilter 是否已赋值
                     * 
                     */
                    bool MetricScoreRangeFilterHasBeenSet() const;

                private:

                    /**
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * <p>任务ID</p>
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * <p>评测集索引，从1开始</p>
                     */
                    uint64_t m_datasetIndex;
                    bool m_datasetIndexHasBeenSet;

                    /**
                     * <p>Name: Status     // - ALL:全部     // - FAILED:失败     // - SUCCEEDED:成功</p>
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>第几条（由于是offset故从0开始）</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>评测指标分数范围筛选条件</p>
                     */
                    MetricScoreRange m_metricScoreRangeFilter;
                    bool m_metricScoreRangeFilterHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEJUDGEDDATUMREQUEST_H_
