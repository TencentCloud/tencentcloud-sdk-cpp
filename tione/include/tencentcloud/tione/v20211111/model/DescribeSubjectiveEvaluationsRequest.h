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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBESUBJECTIVEEVALUATIONSREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBESUBJECTIVEEVALUATIONSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/Filter.h>
#include <tencentcloud/tione/v20211111/model/TagFilter.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeSubjectiveEvaluations请求参数结构体
                */
                class DescribeSubjectiveEvaluationsRequest : public AbstractModel
                {
                public:
                    DescribeSubjectiveEvaluationsRequest();
                    ~DescribeSubjectiveEvaluationsRequest() = default;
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
                     * 获取过滤
                     * @return Filters 过滤
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置过滤
                     * @param _filters 过滤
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
                     * 获取Offset
                     * @return Offset Offset
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置Offset
                     * @param _offset Offset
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
                     * 获取Limit
                     * @return Limit Limit
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置Limit
                     * @param _limit Limit
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取标签过滤
                     * @return TagFilters 标签过滤
                     * 
                     */
                    std::vector<TagFilter> GetTagFilters() const;

                    /**
                     * 设置标签过滤
                     * @param _tagFilters 标签过滤
                     * 
                     */
                    void SetTagFilters(const std::vector<TagFilter>& _tagFilters);

                    /**
                     * 判断参数 TagFilters 是否已赋值
                     * @return TagFilters 是否已赋值
                     * 
                     */
                    bool TagFiltersHasBeenSet() const;

                    /**
                     * 获取列表返回粒度 todo(wenxinglai): 后端目前仅校验 DetailLevel；RECORD_BRIEF / RECORD_DETAIL 的差异化返回暂未实现 空字符串或 `NONE`：仅返回每个逻辑任务的 latest execution（默认） `RECORD_BRIEF`：同时返回 ExecutionRecords `RECORD_DETAIL`：同时返回评测详情（TODO：暂未实现，预留枚举值）
                     * @return DetailLevel 列表返回粒度 todo(wenxinglai): 后端目前仅校验 DetailLevel；RECORD_BRIEF / RECORD_DETAIL 的差异化返回暂未实现 空字符串或 `NONE`：仅返回每个逻辑任务的 latest execution（默认） `RECORD_BRIEF`：同时返回 ExecutionRecords `RECORD_DETAIL`：同时返回评测详情（TODO：暂未实现，预留枚举值）
                     * 
                     */
                    std::string GetDetailLevel() const;

                    /**
                     * 设置列表返回粒度 todo(wenxinglai): 后端目前仅校验 DetailLevel；RECORD_BRIEF / RECORD_DETAIL 的差异化返回暂未实现 空字符串或 `NONE`：仅返回每个逻辑任务的 latest execution（默认） `RECORD_BRIEF`：同时返回 ExecutionRecords `RECORD_DETAIL`：同时返回评测详情（TODO：暂未实现，预留枚举值）
                     * @param _detailLevel 列表返回粒度 todo(wenxinglai): 后端目前仅校验 DetailLevel；RECORD_BRIEF / RECORD_DETAIL 的差异化返回暂未实现 空字符串或 `NONE`：仅返回每个逻辑任务的 latest execution（默认） `RECORD_BRIEF`：同时返回 ExecutionRecords `RECORD_DETAIL`：同时返回评测详情（TODO：暂未实现，预留枚举值）
                     * 
                     */
                    void SetDetailLevel(const std::string& _detailLevel);

                    /**
                     * 判断参数 DetailLevel 是否已赋值
                     * @return DetailLevel 是否已赋值
                     * 
                     */
                    bool DetailLevelHasBeenSet() const;

                private:

                    /**
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * 过滤
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * Offset
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * Limit
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * 标签过滤
                     */
                    std::vector<TagFilter> m_tagFilters;
                    bool m_tagFiltersHasBeenSet;

                    /**
                     * 列表返回粒度 todo(wenxinglai): 后端目前仅校验 DetailLevel；RECORD_BRIEF / RECORD_DETAIL 的差异化返回暂未实现 空字符串或 `NONE`：仅返回每个逻辑任务的 latest execution（默认） `RECORD_BRIEF`：同时返回 ExecutionRecords `RECORD_DETAIL`：同时返回评测详情（TODO：暂未实现，预留枚举值）
                     */
                    std::string m_detailLevel;
                    bool m_detailLevelHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBESUBJECTIVEEVALUATIONSREQUEST_H_
