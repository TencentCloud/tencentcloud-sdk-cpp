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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_MODELPERFCONFIG_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_MODELPERFCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/MetricConcurrencyConfig.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 性能评测中模型的压测配置结论
                */
                class ModelPerfConfig : public AbstractModel
                {
                public:
                    ModelPerfConfig();
                    ~ModelPerfConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取压测配置名称，对应 PerformanceEvaluationConfig.Name
                     * @return ConfigName 压测配置名称，对应 PerformanceEvaluationConfig.Name
                     * 
                     */
                    std::string GetConfigName() const;

                    /**
                     * 设置压测配置名称，对应 PerformanceEvaluationConfig.Name
                     * @param _configName 压测配置名称，对应 PerformanceEvaluationConfig.Name
                     * 
                     */
                    void SetConfigName(const std::string& _configName);

                    /**
                     * 判断参数 ConfigName 是否已赋值
                     * @return ConfigName 是否已赋值
                     * 
                     */
                    bool ConfigNameHasBeenSet() const;

                    /**
                     * 获取各指标选定的并发
                     * @return MetricConcurrencyConfigList 各指标选定的并发
                     * 
                     */
                    std::vector<MetricConcurrencyConfig> GetMetricConcurrencyConfigList() const;

                    /**
                     * 设置各指标选定的并发
                     * @param _metricConcurrencyConfigList 各指标选定的并发
                     * 
                     */
                    void SetMetricConcurrencyConfigList(const std::vector<MetricConcurrencyConfig>& _metricConcurrencyConfigList);

                    /**
                     * 判断参数 MetricConcurrencyConfigList 是否已赋值
                     * @return MetricConcurrencyConfigList 是否已赋值
                     * 
                     */
                    bool MetricConcurrencyConfigListHasBeenSet() const;

                private:

                    /**
                     * 压测配置名称，对应 PerformanceEvaluationConfig.Name
                     */
                    std::string m_configName;
                    bool m_configNameHasBeenSet;

                    /**
                     * 各指标选定的并发
                     */
                    std::vector<MetricConcurrencyConfig> m_metricConcurrencyConfigList;
                    bool m_metricConcurrencyConfigListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_MODELPERFCONFIG_H_
