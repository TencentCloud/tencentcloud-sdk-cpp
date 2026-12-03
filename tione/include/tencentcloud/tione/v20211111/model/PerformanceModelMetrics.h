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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCEMODELMETRICS_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCEMODELMETRICS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/PerformanceConfigMetrics.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 模型性能评测指标
                */
                class PerformanceModelMetrics : public AbstractModel
                {
                public:
                    PerformanceModelMetrics();
                    ~PerformanceModelMetrics() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取模型名称
                     * @return ModelName 模型名称
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置模型名称
                     * @param _modelName 模型名称
                     * 
                     */
                    void SetModelName(const std::string& _modelName);

                    /**
                     * 判断参数 ModelName 是否已赋值
                     * @return ModelName 是否已赋值
                     * 
                     */
                    bool ModelNameHasBeenSet() const;

                    /**
                     * 获取该模型在各压测配置下的指标结果
                     * @return ConfigMetrics 该模型在各压测配置下的指标结果
                     * 
                     */
                    std::vector<PerformanceConfigMetrics> GetConfigMetrics() const;

                    /**
                     * 设置该模型在各压测配置下的指标结果
                     * @param _configMetrics 该模型在各压测配置下的指标结果
                     * 
                     */
                    void SetConfigMetrics(const std::vector<PerformanceConfigMetrics>& _configMetrics);

                    /**
                     * 判断参数 ConfigMetrics 是否已赋值
                     * @return ConfigMetrics 是否已赋值
                     * 
                     */
                    bool ConfigMetricsHasBeenSet() const;

                private:

                    /**
                     * 模型名称
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * 该模型在各压测配置下的指标结果
                     */
                    std::vector<PerformanceConfigMetrics> m_configMetrics;
                    bool m_configMetricsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCEMODELMETRICS_H_
