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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCEEVALUATIONMETRICGROUP_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCEEVALUATIONMETRICGROUP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/MetricIntro.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 模型性能评测指标组
                */
                class PerformanceEvaluationMetricGroup : public AbstractModel
                {
                public:
                    PerformanceEvaluationMetricGroup();
                    ~PerformanceEvaluationMetricGroup() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取指标组名称，例如 `TTFT（首Token耗时）`
                     * @return Name 指标组名称，例如 `TTFT（首Token耗时）`
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置指标组名称，例如 `TTFT（首Token耗时）`
                     * @param _name 指标组名称，例如 `TTFT（首Token耗时）`
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取指标简介，包含指标名、介绍和指标单位
                     * @return MetricIntros 指标简介，包含指标名、介绍和指标单位
                     * 
                     */
                    std::vector<MetricIntro> GetMetricIntros() const;

                    /**
                     * 设置指标简介，包含指标名、介绍和指标单位
                     * @param _metricIntros 指标简介，包含指标名、介绍和指标单位
                     * 
                     */
                    void SetMetricIntros(const std::vector<MetricIntro>& _metricIntros);

                    /**
                     * 判断参数 MetricIntros 是否已赋值
                     * @return MetricIntros 是否已赋值
                     * 
                     */
                    bool MetricIntrosHasBeenSet() const;

                private:

                    /**
                     * 指标组名称，例如 `TTFT（首Token耗时）`
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 指标简介，包含指标名、介绍和指标单位
                     */
                    std::vector<MetricIntro> m_metricIntros;
                    bool m_metricIntrosHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCEEVALUATIONMETRICGROUP_H_
