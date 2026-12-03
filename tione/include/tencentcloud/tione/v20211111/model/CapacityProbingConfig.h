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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_CAPACITYPROBINGCONFIG_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_CAPACITYPROBINGCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/WarmupConfig.h>
#include <tencentcloud/tione/v20211111/model/EvaluationStoppingCondition.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 模型性能评测容量探测模式配置
                */
                class CapacityProbingConfig : public AbstractModel
                {
                public:
                    CapacityProbingConfig();
                    ~CapacityProbingConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取测试方式，取值为 `BY_DURATION`（按时间）或 `BY_REQUEST_COUNT`（按请求数量）
                     * @return TestMethod 测试方式，取值为 `BY_DURATION`（按时间）或 `BY_REQUEST_COUNT`（按请求数量）
                     * 
                     */
                    std::string GetTestMethod() const;

                    /**
                     * 设置测试方式，取值为 `BY_DURATION`（按时间）或 `BY_REQUEST_COUNT`（按请求数量）
                     * @param _testMethod 测试方式，取值为 `BY_DURATION`（按时间）或 `BY_REQUEST_COUNT`（按请求数量）
                     * 
                     */
                    void SetTestMethod(const std::string& _testMethod);

                    /**
                     * 判断参数 TestMethod 是否已赋值
                     * @return TestMethod 是否已赋值
                     * 
                     */
                    bool TestMethodHasBeenSet() const;

                    /**
                     * 获取起始并发数
                     * @return StartConcurrency 起始并发数
                     * 
                     */
                    int64_t GetStartConcurrency() const;

                    /**
                     * 设置起始并发数
                     * @param _startConcurrency 起始并发数
                     * 
                     */
                    void SetStartConcurrency(const int64_t& _startConcurrency);

                    /**
                     * 判断参数 StartConcurrency 是否已赋值
                     * @return StartConcurrency 是否已赋值
                     * 
                     */
                    bool StartConcurrencyHasBeenSet() const;

                    /**
                     * 获取递增步长
                     * @return ConcurrencyIncrement 递增步长
                     * 
                     */
                    int64_t GetConcurrencyIncrement() const;

                    /**
                     * 设置递增步长
                     * @param _concurrencyIncrement 递增步长
                     * 
                     */
                    void SetConcurrencyIncrement(const int64_t& _concurrencyIncrement);

                    /**
                     * 判断参数 ConcurrencyIncrement 是否已赋值
                     * @return ConcurrencyIncrement 是否已赋值
                     * 
                     */
                    bool ConcurrencyIncrementHasBeenSet() const;

                    /**
                     * 获取梯度时长（秒），每个梯度持续的时间
                     * @return StepDurationInSeconds 梯度时长（秒），每个梯度持续的时间
                     * 
                     */
                    int64_t GetStepDurationInSeconds() const;

                    /**
                     * 设置梯度时长（秒），每个梯度持续的时间
                     * @param _stepDurationInSeconds 梯度时长（秒），每个梯度持续的时间
                     * 
                     */
                    void SetStepDurationInSeconds(const int64_t& _stepDurationInSeconds);

                    /**
                     * 判断参数 StepDurationInSeconds 是否已赋值
                     * @return StepDurationInSeconds 是否已赋值
                     * 
                     */
                    bool StepDurationInSecondsHasBeenSet() const;

                    /**
                     * 获取输入长度（Token 数）
                     * @return InputTokenNumber 输入长度（Token 数）
                     * 
                     */
                    int64_t GetInputTokenNumber() const;

                    /**
                     * 设置输入长度（Token 数）
                     * @param _inputTokenNumber 输入长度（Token 数）
                     * 
                     */
                    void SetInputTokenNumber(const int64_t& _inputTokenNumber);

                    /**
                     * 判断参数 InputTokenNumber 是否已赋值
                     * @return InputTokenNumber 是否已赋值
                     * 
                     */
                    bool InputTokenNumberHasBeenSet() const;

                    /**
                     * 获取输出长度（Token 数）
                     * @return OutputTokenNumber 输出长度（Token 数）
                     * 
                     */
                    int64_t GetOutputTokenNumber() const;

                    /**
                     * 设置输出长度（Token 数）
                     * @param _outputTokenNumber 输出长度（Token 数）
                     * 
                     */
                    void SetOutputTokenNumber(const int64_t& _outputTokenNumber);

                    /**
                     * 判断参数 OutputTokenNumber 是否已赋值
                     * @return OutputTokenNumber 是否已赋值
                     * 
                     */
                    bool OutputTokenNumberHasBeenSet() const;

                    /**
                     * 获取预热配置
                     * @return WarmupConfig 预热配置
                     * 
                     */
                    WarmupConfig GetWarmupConfig() const;

                    /**
                     * 设置预热配置
                     * @param _warmupConfig 预热配置
                     * 
                     */
                    void SetWarmupConfig(const WarmupConfig& _warmupConfig);

                    /**
                     * 判断参数 WarmupConfig 是否已赋值
                     * @return WarmupConfig 是否已赋值
                     * 
                     */
                    bool WarmupConfigHasBeenSet() const;

                    /**
                     * 获取终止条件
                     * @return StoppingCondition 终止条件
                     * 
                     */
                    EvaluationStoppingCondition GetStoppingCondition() const;

                    /**
                     * 设置终止条件
                     * @param _stoppingCondition 终止条件
                     * 
                     */
                    void SetStoppingCondition(const EvaluationStoppingCondition& _stoppingCondition);

                    /**
                     * 判断参数 StoppingCondition 是否已赋值
                     * @return StoppingCondition 是否已赋值
                     * 
                     */
                    bool StoppingConditionHasBeenSet() const;

                    /**
                     * 获取发送策略，`WAITING` 表示等待 worker 收到响应，`CONTINUOUS` 表示不等待持续发送
                     * @return SendingStrategy 发送策略，`WAITING` 表示等待 worker 收到响应，`CONTINUOUS` 表示不等待持续发送
                     * 
                     */
                    std::string GetSendingStrategy() const;

                    /**
                     * 设置发送策略，`WAITING` 表示等待 worker 收到响应，`CONTINUOUS` 表示不等待持续发送
                     * @param _sendingStrategy 发送策略，`WAITING` 表示等待 worker 收到响应，`CONTINUOUS` 表示不等待持续发送
                     * 
                     */
                    void SetSendingStrategy(const std::string& _sendingStrategy);

                    /**
                     * 判断参数 SendingStrategy 是否已赋值
                     * @return SendingStrategy 是否已赋值
                     * 
                     */
                    bool SendingStrategyHasBeenSet() const;

                    /**
                     * 获取目标 TPM，单位为万 TPM，例如 20 表示 200000 TPM
                     * @return TargetTPM 目标 TPM，单位为万 TPM，例如 20 表示 200000 TPM
                     * 
                     */
                    double GetTargetTPM() const;

                    /**
                     * 设置目标 TPM，单位为万 TPM，例如 20 表示 200000 TPM
                     * @param _targetTPM 目标 TPM，单位为万 TPM，例如 20 表示 200000 TPM
                     * 
                     */
                    void SetTargetTPM(const double& _targetTPM);

                    /**
                     * 判断参数 TargetTPM 是否已赋值
                     * @return TargetTPM 是否已赋值
                     * 
                     */
                    bool TargetTPMHasBeenSet() const;

                    /**
                     * 获取TPM 探测比例，例如 [0.5, 0.75, 1, 1.2] 表示探测达到 50%、75%、100%、120% 目标 TPM 时的性能表现
                     * @return TPMProbeRatios TPM 探测比例，例如 [0.5, 0.75, 1, 1.2] 表示探测达到 50%、75%、100%、120% 目标 TPM 时的性能表现
                     * 
                     */
                    std::vector<double> GetTPMProbeRatios() const;

                    /**
                     * 设置TPM 探测比例，例如 [0.5, 0.75, 1, 1.2] 表示探测达到 50%、75%、100%、120% 目标 TPM 时的性能表现
                     * @param _tPMProbeRatios TPM 探测比例，例如 [0.5, 0.75, 1, 1.2] 表示探测达到 50%、75%、100%、120% 目标 TPM 时的性能表现
                     * 
                     */
                    void SetTPMProbeRatios(const std::vector<double>& _tPMProbeRatios);

                    /**
                     * 判断参数 TPMProbeRatios 是否已赋值
                     * @return TPMProbeRatios 是否已赋值
                     * 
                     */
                    bool TPMProbeRatiosHasBeenSet() const;

                    /**
                     * 获取达到目标 TPM 后的持续压测时长（秒）
                     * @return TargetTPMInSeconds 达到目标 TPM 后的持续压测时长（秒）
                     * 
                     */
                    int64_t GetTargetTPMInSeconds() const;

                    /**
                     * 设置达到目标 TPM 后的持续压测时长（秒）
                     * @param _targetTPMInSeconds 达到目标 TPM 后的持续压测时长（秒）
                     * 
                     */
                    void SetTargetTPMInSeconds(const int64_t& _targetTPMInSeconds);

                    /**
                     * 判断参数 TargetTPMInSeconds 是否已赋值
                     * @return TargetTPMInSeconds 是否已赋值
                     * 
                     */
                    bool TargetTPMInSecondsHasBeenSet() const;

                private:

                    /**
                     * 测试方式，取值为 `BY_DURATION`（按时间）或 `BY_REQUEST_COUNT`（按请求数量）
                     */
                    std::string m_testMethod;
                    bool m_testMethodHasBeenSet;

                    /**
                     * 起始并发数
                     */
                    int64_t m_startConcurrency;
                    bool m_startConcurrencyHasBeenSet;

                    /**
                     * 递增步长
                     */
                    int64_t m_concurrencyIncrement;
                    bool m_concurrencyIncrementHasBeenSet;

                    /**
                     * 梯度时长（秒），每个梯度持续的时间
                     */
                    int64_t m_stepDurationInSeconds;
                    bool m_stepDurationInSecondsHasBeenSet;

                    /**
                     * 输入长度（Token 数）
                     */
                    int64_t m_inputTokenNumber;
                    bool m_inputTokenNumberHasBeenSet;

                    /**
                     * 输出长度（Token 数）
                     */
                    int64_t m_outputTokenNumber;
                    bool m_outputTokenNumberHasBeenSet;

                    /**
                     * 预热配置
                     */
                    WarmupConfig m_warmupConfig;
                    bool m_warmupConfigHasBeenSet;

                    /**
                     * 终止条件
                     */
                    EvaluationStoppingCondition m_stoppingCondition;
                    bool m_stoppingConditionHasBeenSet;

                    /**
                     * 发送策略，`WAITING` 表示等待 worker 收到响应，`CONTINUOUS` 表示不等待持续发送
                     */
                    std::string m_sendingStrategy;
                    bool m_sendingStrategyHasBeenSet;

                    /**
                     * 目标 TPM，单位为万 TPM，例如 20 表示 200000 TPM
                     */
                    double m_targetTPM;
                    bool m_targetTPMHasBeenSet;

                    /**
                     * TPM 探测比例，例如 [0.5, 0.75, 1, 1.2] 表示探测达到 50%、75%、100%、120% 目标 TPM 时的性能表现
                     */
                    std::vector<double> m_tPMProbeRatios;
                    bool m_tPMProbeRatiosHasBeenSet;

                    /**
                     * 达到目标 TPM 后的持续压测时长（秒）
                     */
                    int64_t m_targetTPMInSeconds;
                    bool m_targetTPMInSecondsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_CAPACITYPROBINGCONFIG_H_
