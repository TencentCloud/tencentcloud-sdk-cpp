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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONCOMPARISONMODELLISTREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONCOMPARISONMODELLISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/Filter.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeEvaluationComparisonModelList请求参数结构体
                */
                class DescribeEvaluationComparisonModelListRequest : public AbstractModel
                {
                public:
                    DescribeEvaluationComparisonModelListRequest();
                    ~DescribeEvaluationComparisonModelListRequest() = default;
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
                     * 获取评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测、BOTH 为两类都要
                     * @return Category 评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测、BOTH 为两类都要
                     * 
                     */
                    std::string GetCategory() const;

                    /**
                     * 设置评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测、BOTH 为两类都要
                     * @param _category 评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测、BOTH 为两类都要
                     * 
                     */
                    void SetCategory(const std::string& _category);

                    /**
                     * 判断参数 Category 是否已赋值
                     * @return Category 是否已赋值
                     * 
                     */
                    bool CategoryHasBeenSet() const;

                    /**
                     * 获取Filter.Name 支持 ModelName、EvaluationTemplateId；筛选在服务端聚合与分页之前生效， TotalCount 同样是筛选后的总数
                     * @return Filters Filter.Name 支持 ModelName、EvaluationTemplateId；筛选在服务端聚合与分页之前生效， TotalCount 同样是筛选后的总数
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置Filter.Name 支持 ModelName、EvaluationTemplateId；筛选在服务端聚合与分页之前生效， TotalCount 同样是筛选后的总数
                     * @param _filters Filter.Name 支持 ModelName、EvaluationTemplateId；筛选在服务端聚合与分页之前生效， TotalCount 同样是筛选后的总数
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
                     * 获取偏移量，作用于聚合后的模型身份
                     * @return Offset 偏移量，作用于聚合后的模型身份
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置偏移量，作用于聚合后的模型身份
                     * @param _offset 偏移量，作用于聚合后的模型身份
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
                     * 获取返回数量，作用于聚合后的模型身份
                     * @return Limit 返回数量，作用于聚合后的模型身份
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置返回数量，作用于聚合后的模型身份
                     * @param _limit 返回数量，作用于聚合后的模型身份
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
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * 评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测、BOTH 为两类都要
                     */
                    std::string m_category;
                    bool m_categoryHasBeenSet;

                    /**
                     * Filter.Name 支持 ModelName、EvaluationTemplateId；筛选在服务端聚合与分页之前生效， TotalCount 同样是筛选后的总数
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * 偏移量，作用于聚合后的模型身份
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * 返回数量，作用于聚合后的模型身份
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONCOMPARISONMODELLISTREQUEST_H_
