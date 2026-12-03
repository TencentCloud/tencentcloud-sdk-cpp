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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEEVALUATIONDATASETMETRICSRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEEVALUATIONDATASETMETRICSRESPONSE_H_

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
                * CreateEvaluationDatasetMetrics返回参数结构体
                */
                class CreateEvaluationDatasetMetricsResponse : public AbstractModel
                {
                public:
                    CreateEvaluationDatasetMetricsResponse();
                    ~CreateEvaluationDatasetMetricsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取该数据集-指标配置的ID
                     * @return DatasetMetricsId 该数据集-指标配置的ID
                     * 
                     */
                    std::string GetDatasetMetricsId() const;

                    /**
                     * 判断参数 DatasetMetricsId 是否已赋值
                     * @return DatasetMetricsId 是否已赋值
                     * 
                     */
                    bool DatasetMetricsIdHasBeenSet() const;

                private:

                    /**
                     * 该数据集-指标配置的ID
                     */
                    std::string m_datasetMetricsId;
                    bool m_datasetMetricsIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEEVALUATIONDATASETMETRICSRESPONSE_H_
