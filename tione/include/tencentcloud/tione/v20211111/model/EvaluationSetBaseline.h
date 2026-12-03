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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONSETBASELINE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONSETBASELINE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/BaselineMetric.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测集的基线标准
                */
                class EvaluationSetBaseline : public AbstractModel
                {
                public:
                    EvaluationSetBaseline();
                    ~EvaluationSetBaseline() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取评测项ID
                     * @return EvaluationSetId 评测项ID
                     * 
                     */
                    std::string GetEvaluationSetId() const;

                    /**
                     * 设置评测项ID
                     * @param _evaluationSetId 评测项ID
                     * 
                     */
                    void SetEvaluationSetId(const std::string& _evaluationSetId);

                    /**
                     * 判断参数 EvaluationSetId 是否已赋值
                     * @return EvaluationSetId 是否已赋值
                     * 
                     */
                    bool EvaluationSetIdHasBeenSet() const;

                    /**
                     * 获取评测项名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     * @return Name 评测项名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置评测项名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     * @param _name 评测项名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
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
                     * 获取基线指标列表，至少1个元素；每个元素的名称不重复，且名称集合等于对应评测项的Dataset.MetricNames
                     * @return BaselineMetricList 基线指标列表，至少1个元素；每个元素的名称不重复，且名称集合等于对应评测项的Dataset.MetricNames
                     * 
                     */
                    std::vector<BaselineMetric> GetBaselineMetricList() const;

                    /**
                     * 设置基线指标列表，至少1个元素；每个元素的名称不重复，且名称集合等于对应评测项的Dataset.MetricNames
                     * @param _baselineMetricList 基线指标列表，至少1个元素；每个元素的名称不重复，且名称集合等于对应评测项的Dataset.MetricNames
                     * 
                     */
                    void SetBaselineMetricList(const std::vector<BaselineMetric>& _baselineMetricList);

                    /**
                     * 判断参数 BaselineMetricList 是否已赋值
                     * @return BaselineMetricList 是否已赋值
                     * 
                     */
                    bool BaselineMetricListHasBeenSet() const;

                    /**
                     * 获取压测配置名称，取 PerformanceEvaluationConfig.Name 性能基线用于区分同一评测项下的多组压测配置，例如“并发10-短文本”和“并发50-长文本” 【后端校验】1. Category 为 EFFICIENCY 以外的基线必须为空; 2. 历史性能基线为空时按空配置参与对比
                     * @return ConfigName 压测配置名称，取 PerformanceEvaluationConfig.Name 性能基线用于区分同一评测项下的多组压测配置，例如“并发10-短文本”和“并发50-长文本” 【后端校验】1. Category 为 EFFICIENCY 以外的基线必须为空; 2. 历史性能基线为空时按空配置参与对比
                     * 
                     */
                    std::string GetConfigName() const;

                    /**
                     * 设置压测配置名称，取 PerformanceEvaluationConfig.Name 性能基线用于区分同一评测项下的多组压测配置，例如“并发10-短文本”和“并发50-长文本” 【后端校验】1. Category 为 EFFICIENCY 以外的基线必须为空; 2. 历史性能基线为空时按空配置参与对比
                     * @param _configName 压测配置名称，取 PerformanceEvaluationConfig.Name 性能基线用于区分同一评测项下的多组压测配置，例如“并发10-短文本”和“并发50-长文本” 【后端校验】1. Category 为 EFFICIENCY 以外的基线必须为空; 2. 历史性能基线为空时按空配置参与对比
                     * 
                     */
                    void SetConfigName(const std::string& _configName);

                    /**
                     * 判断参数 ConfigName 是否已赋值
                     * @return ConfigName 是否已赋值
                     * 
                     */
                    bool ConfigNameHasBeenSet() const;

                private:

                    /**
                     * 评测项ID
                     */
                    std::string m_evaluationSetId;
                    bool m_evaluationSetIdHasBeenSet;

                    /**
                     * 评测项名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 基线指标列表，至少1个元素；每个元素的名称不重复，且名称集合等于对应评测项的Dataset.MetricNames
                     */
                    std::vector<BaselineMetric> m_baselineMetricList;
                    bool m_baselineMetricListHasBeenSet;

                    /**
                     * 压测配置名称，取 PerformanceEvaluationConfig.Name 性能基线用于区分同一评测项下的多组压测配置，例如“并发10-短文本”和“并发50-长文本” 【后端校验】1. Category 为 EFFICIENCY 以外的基线必须为空; 2. 历史性能基线为空时按空配置参与对比
                     */
                    std::string m_configName;
                    bool m_configNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONSETBASELINE_H_
