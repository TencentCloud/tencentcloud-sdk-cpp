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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEJUDGEDDATUMRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEJUDGEDDATUMRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/BuiltInEvaluationDatasetItem.h>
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
                * DescribeJudgedDatum返回参数结构体
                */
                class DescribeJudgedDatumResponse : public AbstractModel
                {
                public:
                    DescribeJudgedDatumResponse();
                    ~DescribeJudgedDatumResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>数据类型</p><ul><li>BUILT_IN_OBJDS: 内置客观评测集：返回BuiltInEvaluationDatasetItem字段</li><li>USER: 用户评测集：返回Data字段</li></ul>
                     * @return Type <p>数据类型</p><ul><li>BUILT_IN_OBJDS: 内置客观评测集：返回BuiltInEvaluationDatasetItem字段</li><li>USER: 用户评测集：返回Data字段</li></ul>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>在框1的“数据预览”里，按需求展示成：role为user的列表元素<br><pre><code>    [role:user] 1+1=?    [role:user] 1+2=?</code></pre></p><p>在框2里，展示每个字段，并且messages不做过滤，格式类似框1</p>
                     * @return Data <p>在框1的“数据预览”里，按需求展示成：role为user的列表元素<br><pre><code>    [role:user] 1+1=?    [role:user] 1+2=?</code></pre></p><p>在框2里，展示每个字段，并且messages不做过滤，格式类似框1</p>
                     * 
                     */
                    std::string GetData() const;

                    /**
                     * 判断参数 Data 是否已赋值
                     * @return Data 是否已赋值
                     * 
                     */
                    bool DataHasBeenSet() const;

                    /**
                     * 获取<p>内置评测集数据</p>
                     * @return BuiltInEvaluationDatasetItem <p>内置评测集数据</p>
                     * 
                     */
                    BuiltInEvaluationDatasetItem GetBuiltInEvaluationDatasetItem() const;

                    /**
                     * 判断参数 BuiltInEvaluationDatasetItem 是否已赋值
                     * @return BuiltInEvaluationDatasetItem 是否已赋值
                     * 
                     */
                    bool BuiltInEvaluationDatasetItemHasBeenSet() const;

                    /**
                     * 获取<p>本数据集最多包含多少条数据（后续传入的 DatumIndex 需要小于等于该值）</p>
                     * @return TotalCount <p>本数据集最多包含多少条数据（后续传入的 DatumIndex 需要小于等于该值）</p>
                     * 
                     */
                    uint64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>失败条数</p>
                     * @return FailedCount <p>失败条数</p>
                     * 
                     */
                    uint64_t GetFailedCount() const;

                    /**
                     * 判断参数 FailedCount 是否已赋值
                     * @return FailedCount 是否已赋值
                     * 
                     */
                    bool FailedCountHasBeenSet() const;

                    /**
                     * 获取<p>该条数据实际为第几条数据，用于进一步请求打分详情</p>
                     * @return DatumIndex <p>该条数据实际为第几条数据，用于进一步请求打分详情</p>
                     * 
                     */
                    uint64_t GetDatumIndex() const;

                    /**
                     * 判断参数 DatumIndex 是否已赋值
                     * @return DatumIndex 是否已赋值
                     * 
                     */
                    bool DatumIndexHasBeenSet() const;

                    /**
                     * 获取<p>评测指标分数范围筛选条件</p>
                     * @return MetricScoreRangeList <p>评测指标分数范围筛选条件</p>
                     * 
                     */
                    std::vector<MetricScoreRange> GetMetricScoreRangeList() const;

                    /**
                     * 判断参数 MetricScoreRangeList 是否已赋值
                     * @return MetricScoreRangeList 是否已赋值
                     * 
                     */
                    bool MetricScoreRangeListHasBeenSet() const;

                    /**
                     * 获取<p>分数范围过滤后的数据总数</p>
                     * @return FilteredTotalCount <p>分数范围过滤后的数据总数</p>
                     * 
                     */
                    uint64_t GetFilteredTotalCount() const;

                    /**
                     * 判断参数 FilteredTotalCount 是否已赋值
                     * @return FilteredTotalCount 是否已赋值
                     * 
                     */
                    bool FilteredTotalCountHasBeenSet() const;

                private:

                    /**
                     * <p>数据类型</p><ul><li>BUILT_IN_OBJDS: 内置客观评测集：返回BuiltInEvaluationDatasetItem字段</li><li>USER: 用户评测集：返回Data字段</li></ul>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>在框1的“数据预览”里，按需求展示成：role为user的列表元素<br><pre><code>    [role:user] 1+1=?    [role:user] 1+2=?</code></pre></p><p>在框2里，展示每个字段，并且messages不做过滤，格式类似框1</p>
                     */
                    std::string m_data;
                    bool m_dataHasBeenSet;

                    /**
                     * <p>内置评测集数据</p>
                     */
                    BuiltInEvaluationDatasetItem m_builtInEvaluationDatasetItem;
                    bool m_builtInEvaluationDatasetItemHasBeenSet;

                    /**
                     * <p>本数据集最多包含多少条数据（后续传入的 DatumIndex 需要小于等于该值）</p>
                     */
                    uint64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>失败条数</p>
                     */
                    uint64_t m_failedCount;
                    bool m_failedCountHasBeenSet;

                    /**
                     * <p>该条数据实际为第几条数据，用于进一步请求打分详情</p>
                     */
                    uint64_t m_datumIndex;
                    bool m_datumIndexHasBeenSet;

                    /**
                     * <p>评测指标分数范围筛选条件</p>
                     */
                    std::vector<MetricScoreRange> m_metricScoreRangeList;
                    bool m_metricScoreRangeListHasBeenSet;

                    /**
                     * <p>分数范围过滤后的数据总数</p>
                     */
                    uint64_t m_filteredTotalCount;
                    bool m_filteredTotalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEJUDGEDDATUMRESPONSE_H_
