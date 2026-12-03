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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEJUDGEDDATUMSCORINGDETAILREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEJUDGEDDATUMSCORINGDETAILREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeJudgedDatumScoringDetail请求参数结构体
                */
                class DescribeJudgedDatumScoringDetailRequest : public AbstractModel
                {
                public:
                    DescribeJudgedDatumScoringDetailRequest();
                    ~DescribeJudgedDatumScoringDetailRequest() = default;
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
                     * 获取任务ID
                     * @return TaskId 任务ID
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置任务ID
                     * @param _taskId 任务ID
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
                     * 获取选择的模型的名称
                     * @return ModelNames 选择的模型的名称
                     * 
                     */
                    std::vector<std::string> GetModelNames() const;

                    /**
                     * 设置选择的模型的名称
                     * @param _modelNames 选择的模型的名称
                     * 
                     */
                    void SetModelNames(const std::vector<std::string>& _modelNames);

                    /**
                     * 判断参数 ModelNames 是否已赋值
                     * @return ModelNames 是否已赋值
                     * 
                     */
                    bool ModelNamesHasBeenSet() const;

                    /**
                     * 获取评测集索引，从1开始
                     * @return DatasetIndex 评测集索引，从1开始
                     * 
                     */
                    uint64_t GetDatasetIndex() const;

                    /**
                     * 设置评测集索引，从1开始
                     * @param _datasetIndex 评测集索引，从1开始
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
                     * 获取该条数据是第几条，从1开始
                     * @return DatumIndex 该条数据是第几条，从1开始
                     * 
                     */
                    uint64_t GetDatumIndex() const;

                    /**
                     * 设置该条数据是第几条，从1开始
                     * @param _datumIndex 该条数据是第几条，从1开始
                     * 
                     */
                    void SetDatumIndex(const uint64_t& _datumIndex);

                    /**
                     * 判断参数 DatumIndex 是否已赋值
                     * @return DatumIndex 是否已赋值
                     * 
                     */
                    bool DatumIndexHasBeenSet() const;

                    /**
                     * 获取评测指标名
                     * @return MetricName 评测指标名
                     * 
                     */
                    std::string GetMetricName() const;

                    /**
                     * 设置评测指标名
                     * @param _metricName 评测指标名
                     * 
                     */
                    void SetMetricName(const std::string& _metricName);

                    /**
                     * 判断参数 MetricName 是否已赋值
                     * @return MetricName 是否已赋值
                     * 
                     */
                    bool MetricNameHasBeenSet() const;

                private:

                    /**
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * 任务ID
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 选择的模型的名称
                     */
                    std::vector<std::string> m_modelNames;
                    bool m_modelNamesHasBeenSet;

                    /**
                     * 评测集索引，从1开始
                     */
                    uint64_t m_datasetIndex;
                    bool m_datasetIndexHasBeenSet;

                    /**
                     * 该条数据是第几条，从1开始
                     */
                    uint64_t m_datumIndex;
                    bool m_datumIndexHasBeenSet;

                    /**
                     * 评测指标名
                     */
                    std::string m_metricName;
                    bool m_metricNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEJUDGEDDATUMSCORINGDETAILREQUEST_H_
