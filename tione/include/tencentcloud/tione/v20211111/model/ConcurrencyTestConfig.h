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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_CONCURRENCYTESTCONFIG_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_CONCURRENCYTESTCONFIG_H_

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
                * 模型性能评测多并发模式配置
                */
                class ConcurrencyTestConfig : public AbstractModel
                {
                public:
                    ConcurrencyTestConfig();
                    ~ConcurrencyTestConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取测试方式，取值为 `BY_DURATION`（按时间）或 `BY_REQUEST_COUNT`（按请求数量），默认 `BY_DURATION`
                     * @return TestMethod 测试方式，取值为 `BY_DURATION`（按时间）或 `BY_REQUEST_COUNT`（按请求数量），默认 `BY_DURATION`
                     * 
                     */
                    std::string GetTestMethod() const;

                    /**
                     * 设置测试方式，取值为 `BY_DURATION`（按时间）或 `BY_REQUEST_COUNT`（按请求数量），默认 `BY_DURATION`
                     * @param _testMethod 测试方式，取值为 `BY_DURATION`（按时间）或 `BY_REQUEST_COUNT`（按请求数量），默认 `BY_DURATION`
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
                     * 获取并发数
                     * @return Concurrency 并发数
                     * 
                     */
                    std::vector<int64_t> GetConcurrency() const;

                    /**
                     * 设置并发数
                     * @param _concurrency 并发数
                     * 
                     */
                    void SetConcurrency(const std::vector<int64_t>& _concurrency);

                    /**
                     * 判断参数 Concurrency 是否已赋值
                     * @return Concurrency 是否已赋值
                     * 
                     */
                    bool ConcurrencyHasBeenSet() const;

                    /**
                     * 获取上下文上限长度
                     * @return ContextLength 上下文上限长度
                     * 
                     */
                    int64_t GetContextLength() const;

                    /**
                     * 设置上下文上限长度
                     * @param _contextLength 上下文上限长度
                     * 
                     */
                    void SetContextLength(const int64_t& _contextLength);

                    /**
                     * 判断参数 ContextLength 是否已赋值
                     * @return ContextLength 是否已赋值
                     * 
                     */
                    bool ContextLengthHasBeenSet() const;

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
                     * 获取评测持续时间（秒），TestMethod 为 `BY_DURATION` 时生效
                     * @return DurationInSeconds 评测持续时间（秒），TestMethod 为 `BY_DURATION` 时生效
                     * 
                     */
                    int64_t GetDurationInSeconds() const;

                    /**
                     * 设置评测持续时间（秒），TestMethod 为 `BY_DURATION` 时生效
                     * @param _durationInSeconds 评测持续时间（秒），TestMethod 为 `BY_DURATION` 时生效
                     * 
                     */
                    void SetDurationInSeconds(const int64_t& _durationInSeconds);

                    /**
                     * 判断参数 DurationInSeconds 是否已赋值
                     * @return DurationInSeconds 是否已赋值
                     * 
                     */
                    bool DurationInSecondsHasBeenSet() const;

                    /**
                     * 获取请求数（与并发数对应），TestMethod 为 `BY_REQUEST_COUNT` 时生效
                     * @return RequestNumber 请求数（与并发数对应），TestMethod 为 `BY_REQUEST_COUNT` 时生效
                     * 
                     */
                    std::vector<int64_t> GetRequestNumber() const;

                    /**
                     * 设置请求数（与并发数对应），TestMethod 为 `BY_REQUEST_COUNT` 时生效
                     * @param _requestNumber 请求数（与并发数对应），TestMethod 为 `BY_REQUEST_COUNT` 时生效
                     * 
                     */
                    void SetRequestNumber(const std::vector<int64_t>& _requestNumber);

                    /**
                     * 判断参数 RequestNumber 是否已赋值
                     * @return RequestNumber 是否已赋值
                     * 
                     */
                    bool RequestNumberHasBeenSet() const;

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

                private:

                    /**
                     * 测试方式，取值为 `BY_DURATION`（按时间）或 `BY_REQUEST_COUNT`（按请求数量），默认 `BY_DURATION`
                     */
                    std::string m_testMethod;
                    bool m_testMethodHasBeenSet;

                    /**
                     * 并发数
                     */
                    std::vector<int64_t> m_concurrency;
                    bool m_concurrencyHasBeenSet;

                    /**
                     * 上下文上限长度
                     */
                    int64_t m_contextLength;
                    bool m_contextLengthHasBeenSet;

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
                     * 评测持续时间（秒），TestMethod 为 `BY_DURATION` 时生效
                     */
                    int64_t m_durationInSeconds;
                    bool m_durationInSecondsHasBeenSet;

                    /**
                     * 请求数（与并发数对应），TestMethod 为 `BY_REQUEST_COUNT` 时生效
                     */
                    std::vector<int64_t> m_requestNumber;
                    bool m_requestNumberHasBeenSet;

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

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_CONCURRENCYTESTCONFIG_H_
