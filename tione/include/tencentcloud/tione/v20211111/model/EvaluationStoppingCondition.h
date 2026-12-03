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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONSTOPPINGCONDITION_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONSTOPPINGCONDITION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/StoppingConditionItem.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 模型性能评测停止条件
                */
                class EvaluationStoppingCondition : public AbstractModel
                {
                public:
                    EvaluationStoppingCondition();
                    ~EvaluationStoppingCondition() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取最大并发数，达到后停止（容量探测模式下生效）
                     * @return MaxConcurrency 最大并发数，达到后停止（容量探测模式下生效）
                     * 
                     */
                    int64_t GetMaxConcurrency() const;

                    /**
                     * 设置最大并发数，达到后停止（容量探测模式下生效）
                     * @param _maxConcurrency 最大并发数，达到后停止（容量探测模式下生效）
                     * 
                     */
                    void SetMaxConcurrency(const int64_t& _maxConcurrency);

                    /**
                     * 判断参数 MaxConcurrency 是否已赋值
                     * @return MaxConcurrency 是否已赋值
                     * 
                     */
                    bool MaxConcurrencyHasBeenSet() const;

                    /**
                     * 获取最大运行时长（秒），达到后停止
                     * @return MaxDurationInSeconds 最大运行时长（秒），达到后停止
                     * 
                     */
                    int64_t GetMaxDurationInSeconds() const;

                    /**
                     * 设置最大运行时长（秒），达到后停止
                     * @param _maxDurationInSeconds 最大运行时长（秒），达到后停止
                     * 
                     */
                    void SetMaxDurationInSeconds(const int64_t& _maxDurationInSeconds);

                    /**
                     * 判断参数 MaxDurationInSeconds 是否已赋值
                     * @return MaxDurationInSeconds 是否已赋值
                     * 
                     */
                    bool MaxDurationInSecondsHasBeenSet() const;

                    /**
                     * 获取最大失败率（0~1），达到后停止，例如 0.1 表示 10%
                     * @return MaxFailureRate 最大失败率（0~1），达到后停止，例如 0.1 表示 10%
                     * 
                     */
                    double GetMaxFailureRate() const;

                    /**
                     * 设置最大失败率（0~1），达到后停止，例如 0.1 表示 10%
                     * @param _maxFailureRate 最大失败率（0~1），达到后停止，例如 0.1 表示 10%
                     * 
                     */
                    void SetMaxFailureRate(const double& _maxFailureRate);

                    /**
                     * 判断参数 MaxFailureRate 是否已赋值
                     * @return MaxFailureRate 是否已赋值
                     * 
                     */
                    bool MaxFailureRateHasBeenSet() const;

                    /**
                     * 获取token 最低生成速度，单位为 token/s，达到后停止
                     * @return MinOutputThroughput token 最低生成速度，单位为 token/s，达到后停止
                     * 
                     */
                    double GetMinOutputThroughput() const;

                    /**
                     * 设置token 最低生成速度，单位为 token/s，达到后停止
                     * @param _minOutputThroughput token 最低生成速度，单位为 token/s，达到后停止
                     * 
                     */
                    void SetMinOutputThroughput(const double& _minOutputThroughput);

                    /**
                     * 判断参数 MinOutputThroughput 是否已赋值
                     * @return MinOutputThroughput 是否已赋值
                     * 
                     */
                    bool MinOutputThroughputHasBeenSet() const;

                    /**
                     * 获取其他终止条件列表，采用 key-value 结构，满足任一条件即触发停止
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Conditions 其他终止条件列表，采用 key-value 结构，满足任一条件即触发停止
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<StoppingConditionItem> GetConditions() const;

                    /**
                     * 设置其他终止条件列表，采用 key-value 结构，满足任一条件即触发停止
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _conditions 其他终止条件列表，采用 key-value 结构，满足任一条件即触发停止
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetConditions(const std::vector<StoppingConditionItem>& _conditions);

                    /**
                     * 判断参数 Conditions 是否已赋值
                     * @return Conditions 是否已赋值
                     * 
                     */
                    bool ConditionsHasBeenSet() const;

                private:

                    /**
                     * 最大并发数，达到后停止（容量探测模式下生效）
                     */
                    int64_t m_maxConcurrency;
                    bool m_maxConcurrencyHasBeenSet;

                    /**
                     * 最大运行时长（秒），达到后停止
                     */
                    int64_t m_maxDurationInSeconds;
                    bool m_maxDurationInSecondsHasBeenSet;

                    /**
                     * 最大失败率（0~1），达到后停止，例如 0.1 表示 10%
                     */
                    double m_maxFailureRate;
                    bool m_maxFailureRateHasBeenSet;

                    /**
                     * token 最低生成速度，单位为 token/s，达到后停止
                     */
                    double m_minOutputThroughput;
                    bool m_minOutputThroughputHasBeenSet;

                    /**
                     * 其他终止条件列表，采用 key-value 结构，满足任一条件即触发停止
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<StoppingConditionItem> m_conditions;
                    bool m_conditionsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONSTOPPINGCONDITION_H_
