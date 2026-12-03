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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMODELMETRICS_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMODELMETRICS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ModelMetrics.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测任务相关的评测指标
                */
                class EvaluationModelMetrics : public AbstractModel
                {
                public:
                    EvaluationModelMetrics();
                    ~EvaluationModelMetrics() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取评测任务相关的评测指标
                     * @return ModelMetrics 评测任务相关的评测指标
                     * 
                     */
                    std::vector<ModelMetrics> GetModelMetrics() const;

                    /**
                     * 设置评测任务相关的评测指标
                     * @param _modelMetrics 评测任务相关的评测指标
                     * 
                     */
                    void SetModelMetrics(const std::vector<ModelMetrics>& _modelMetrics);

                    /**
                     * 判断参数 ModelMetrics 是否已赋值
                     * @return ModelMetrics 是否已赋值
                     * 
                     */
                    bool ModelMetricsHasBeenSet() const;

                private:

                    /**
                     * 评测任务相关的评测指标
                     */
                    std::vector<ModelMetrics> m_modelMetrics;
                    bool m_modelMetricsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMODELMETRICS_H_
