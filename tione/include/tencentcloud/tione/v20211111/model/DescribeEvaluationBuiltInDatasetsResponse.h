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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONBUILTINDATASETSRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONBUILTINDATASETSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvaluationDatasetCategoryEntry.h>
#include <tencentcloud/tione/v20211111/model/BuiltInEvaluationDataset.h>
#include <tencentcloud/tione/v20211111/model/PerformanceEvaluationConfig.h>
#include <tencentcloud/tione/v20211111/model/PerformanceEvaluationMetricGroup.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeEvaluationBuiltInDatasets返回参数结构体
                */
                class DescribeEvaluationBuiltInDatasetsResponse : public AbstractModel
                {
                public:
                    DescribeEvaluationBuiltInDatasetsResponse();
                    ~DescribeEvaluationBuiltInDatasetsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>内置的客观评测集</p>
                     * @return ObjevalEntries <p>内置的客观评测集</p>
                     * 
                     */
                    std::vector<EvaluationDatasetCategoryEntry> GetObjevalEntries() const;

                    /**
                     * 判断参数 ObjevalEntries 是否已赋值
                     * @return ObjevalEntries 是否已赋值
                     * 
                     */
                    bool ObjevalEntriesHasBeenSet() const;

                    /**
                     * 获取<p>内置性能评测集配置</p>
                     * @return BuiltInEvaluationDatasetList <p>内置性能评测集配置</p>
                     * 
                     */
                    std::vector<BuiltInEvaluationDataset> GetBuiltInEvaluationDatasetList() const;

                    /**
                     * 判断参数 BuiltInEvaluationDatasetList 是否已赋值
                     * @return BuiltInEvaluationDatasetList 是否已赋值
                     * 
                     */
                    bool BuiltInEvaluationDatasetListHasBeenSet() const;

                    /**
                     * 获取<p>性能评测配置</p>
                     * @return PerformanceEvaluationConfigList <p>性能评测配置</p>
                     * 
                     */
                    std::vector<PerformanceEvaluationConfig> GetPerformanceEvaluationConfigList() const;

                    /**
                     * 判断参数 PerformanceEvaluationConfigList 是否已赋值
                     * @return PerformanceEvaluationConfigList 是否已赋值
                     * 
                     */
                    bool PerformanceEvaluationConfigListHasBeenSet() const;

                    /**
                     * 获取<p>性能评测指标组</p>
                     * @return PerformanceEvaluationMetricGroupList <p>性能评测指标组</p>
                     * 
                     */
                    std::vector<PerformanceEvaluationMetricGroup> GetPerformanceEvaluationMetricGroupList() const;

                    /**
                     * 判断参数 PerformanceEvaluationMetricGroupList 是否已赋值
                     * @return PerformanceEvaluationMetricGroupList 是否已赋值
                     * 
                     */
                    bool PerformanceEvaluationMetricGroupListHasBeenSet() const;

                private:

                    /**
                     * <p>内置的客观评测集</p>
                     */
                    std::vector<EvaluationDatasetCategoryEntry> m_objevalEntries;
                    bool m_objevalEntriesHasBeenSet;

                    /**
                     * <p>内置性能评测集配置</p>
                     */
                    std::vector<BuiltInEvaluationDataset> m_builtInEvaluationDatasetList;
                    bool m_builtInEvaluationDatasetListHasBeenSet;

                    /**
                     * <p>性能评测配置</p>
                     */
                    std::vector<PerformanceEvaluationConfig> m_performanceEvaluationConfigList;
                    bool m_performanceEvaluationConfigListHasBeenSet;

                    /**
                     * <p>性能评测指标组</p>
                     */
                    std::vector<PerformanceEvaluationMetricGroup> m_performanceEvaluationMetricGroupList;
                    bool m_performanceEvaluationMetricGroupListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONBUILTINDATASETSRESPONSE_H_
