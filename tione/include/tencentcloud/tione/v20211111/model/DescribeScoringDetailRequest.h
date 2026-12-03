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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBESCORINGDETAILREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBESCORINGDETAILREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvalFilter.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeScoringDetail请求参数结构体
                */
                class DescribeScoringDetailRequest : public AbstractModel
                {
                public:
                    DescribeScoringDetailRequest();
                    ~DescribeScoringDetailRequest() = default;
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
                     * 获取任务id
                     * @return TaskId 任务id
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置任务id
                     * @param _taskId 任务id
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
                     * 获取过滤
                     * @return Filters 过滤
                     * 
                     */
                    std::vector<EvalFilter> GetFilters() const;

                    /**
                     * 设置过滤
                     * @param _filters 过滤
                     * 
                     */
                    void SetFilters(const std::vector<EvalFilter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取不包含筛选条件的绝对序号——这是总体的第几条: 从1开始
                     * @return Index 不包含筛选条件的绝对序号——这是总体的第几条: 从1开始
                     * 
                     */
                    uint64_t GetIndex() const;

                    /**
                     * 设置不包含筛选条件的绝对序号——这是总体的第几条: 从1开始
                     * @param _index 不包含筛选条件的绝对序号——这是总体的第几条: 从1开始
                     * 
                     */
                    void SetIndex(const uint64_t& _index);

                    /**
                     * 判断参数 Index 是否已赋值
                     * @return Index 是否已赋值
                     * 
                     */
                    bool IndexHasBeenSet() const;

                    /**
                     * 获取基于Index和Filters的上一条、下一条
                     * @return Direction 基于Index和Filters的上一条、下一条
                     * 
                     */
                    std::string GetDirection() const;

                    /**
                     * 设置基于Index和Filters的上一条、下一条
                     * @param _direction 基于Index和Filters的上一条、下一条
                     * 
                     */
                    void SetDirection(const std::string& _direction);

                    /**
                     * 判断参数 Direction 是否已赋值
                     * @return Direction 是否已赋值
                     * 
                     */
                    bool DirectionHasBeenSet() const;

                private:

                    /**
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * 任务id
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 过滤
                     */
                    std::vector<EvalFilter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * 不包含筛选条件的绝对序号——这是总体的第几条: 从1开始
                     */
                    uint64_t m_index;
                    bool m_indexHasBeenSet;

                    /**
                     * 基于Index和Filters的上一条、下一条
                     */
                    std::string m_direction;
                    bool m_directionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBESCORINGDETAILREQUEST_H_
