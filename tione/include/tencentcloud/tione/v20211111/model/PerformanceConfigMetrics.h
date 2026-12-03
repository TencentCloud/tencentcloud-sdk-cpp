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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCECONFIGMETRICS_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCECONFIGMETRICS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/PerformanceStageMetrics.h>
#include <tencentcloud/tione/v20211111/model/ReplayComparison.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 单个模型在单个压测配置下的评测结果
                */
                class PerformanceConfigMetrics : public AbstractModel
                {
                public:
                    PerformanceConfigMetrics();
                    ~PerformanceConfigMetrics() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>压测配置名称</p>
                     * @return ConfigName <p>压测配置名称</p>
                     * 
                     */
                    std::string GetConfigName() const;

                    /**
                     * 设置<p>压测配置名称</p>
                     * @param _configName <p>压测配置名称</p>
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
                     * 获取<p>该配置下的评测状态</p><p>枚举值：</p><ul><li>COMPLETED： 配置任务完成</li></ul>
                     * @return Status <p>该配置下的评测状态</p><p>枚举值：</p><ul><li>COMPLETED： 配置任务完成</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>该配置下的评测状态</p><p>枚举值：</p><ul><li>COMPLETED： 配置任务完成</li></ul>
                     * @param _status <p>该配置下的评测状态</p><p>枚举值：</p><ul><li>COMPLETED： 配置任务完成</li></ul>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>失败时的错误码</p>
                     * @return FailureCode <p>失败时的错误码</p>
                     * 
                     */
                    std::string GetFailureCode() const;

                    /**
                     * 设置<p>失败时的错误码</p>
                     * @param _failureCode <p>失败时的错误码</p>
                     * 
                     */
                    void SetFailureCode(const std::string& _failureCode);

                    /**
                     * 判断参数 FailureCode 是否已赋值
                     * @return FailureCode 是否已赋值
                     * 
                     */
                    bool FailureCodeHasBeenSet() const;

                    /**
                     * 获取<p>失败后的详细错误信息</p>
                     * @return FailureReason <p>失败后的详细错误信息</p>
                     * 
                     */
                    std::string GetFailureReason() const;

                    /**
                     * 设置<p>失败后的详细错误信息</p>
                     * @param _failureReason <p>失败后的详细错误信息</p>
                     * 
                     */
                    void SetFailureReason(const std::string& _failureReason);

                    /**
                     * 判断参数 FailureReason 是否已赋值
                     * @return FailureReason 是否已赋值
                     * 
                     */
                    bool FailureReasonHasBeenSet() const;

                    /**
                     * 获取<p>该配置的评测模式</p><p>枚举值：</p><ul><li>CONCURRENCY_TEST： 多并发压测</li></ul>
                     * @return Mode <p>该配置的评测模式</p><p>枚举值：</p><ul><li>CONCURRENCY_TEST： 多并发压测</li></ul>
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置<p>该配置的评测模式</p><p>枚举值：</p><ul><li>CONCURRENCY_TEST： 多并发压测</li></ul>
                     * @param _mode <p>该配置的评测模式</p><p>枚举值：</p><ul><li>CONCURRENCY_TEST： 多并发压测</li></ul>
                     * 
                     */
                    void SetMode(const std::string& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取<p>各阶段（并发数/梯度）的指标结果</p>
                     * @return StageMetrics <p>各阶段（并发数/梯度）的指标结果</p>
                     * 
                     */
                    std::vector<PerformanceStageMetrics> GetStageMetrics() const;

                    /**
                     * 设置<p>各阶段（并发数/梯度）的指标结果</p>
                     * @param _stageMetrics <p>各阶段（并发数/梯度）的指标结果</p>
                     * 
                     */
                    void SetStageMetrics(const std::vector<PerformanceStageMetrics>& _stageMetrics);

                    /**
                     * 判断参数 StageMetrics 是否已赋值
                     * @return StageMetrics 是否已赋值
                     * 
                     */
                    bool StageMetricsHasBeenSet() const;

                    /**
                     * 获取<p>配置压测执行时长</p>
                     * @return DurationInSeconds <p>配置压测执行时长</p>
                     * 
                     */
                    uint64_t GetDurationInSeconds() const;

                    /**
                     * 设置<p>配置压测执行时长</p>
                     * @param _durationInSeconds <p>配置压测执行时长</p>
                     * 
                     */
                    void SetDurationInSeconds(const uint64_t& _durationInSeconds);

                    /**
                     * 判断参数 DurationInSeconds 是否已赋值
                     * @return DurationInSeconds 是否已赋值
                     * 
                     */
                    bool DurationInSecondsHasBeenSet() const;

                    /**
                     * 获取仅 LOG_REPLAY 模式有值：本次回放结果与 CLS 原始日志记录值的聚合对比
                     * @return ReplayComparison 仅 LOG_REPLAY 模式有值：本次回放结果与 CLS 原始日志记录值的聚合对比
                     * 
                     */
                    ReplayComparison GetReplayComparison() const;

                    /**
                     * 设置仅 LOG_REPLAY 模式有值：本次回放结果与 CLS 原始日志记录值的聚合对比
                     * @param _replayComparison 仅 LOG_REPLAY 模式有值：本次回放结果与 CLS 原始日志记录值的聚合对比
                     * 
                     */
                    void SetReplayComparison(const ReplayComparison& _replayComparison);

                    /**
                     * 判断参数 ReplayComparison 是否已赋值
                     * @return ReplayComparison 是否已赋值
                     * 
                     */
                    bool ReplayComparisonHasBeenSet() const;

                private:

                    /**
                     * <p>压测配置名称</p>
                     */
                    std::string m_configName;
                    bool m_configNameHasBeenSet;

                    /**
                     * <p>该配置下的评测状态</p><p>枚举值：</p><ul><li>COMPLETED： 配置任务完成</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>失败时的错误码</p>
                     */
                    std::string m_failureCode;
                    bool m_failureCodeHasBeenSet;

                    /**
                     * <p>失败后的详细错误信息</p>
                     */
                    std::string m_failureReason;
                    bool m_failureReasonHasBeenSet;

                    /**
                     * <p>该配置的评测模式</p><p>枚举值：</p><ul><li>CONCURRENCY_TEST： 多并发压测</li></ul>
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>各阶段（并发数/梯度）的指标结果</p>
                     */
                    std::vector<PerformanceStageMetrics> m_stageMetrics;
                    bool m_stageMetricsHasBeenSet;

                    /**
                     * <p>配置压测执行时长</p>
                     */
                    uint64_t m_durationInSeconds;
                    bool m_durationInSecondsHasBeenSet;

                    /**
                     * 仅 LOG_REPLAY 模式有值：本次回放结果与 CLS 原始日志记录值的聚合对比
                     */
                    ReplayComparison m_replayComparison;
                    bool m_replayComparisonHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCECONFIGMETRICS_H_
