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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_LOGREPLAYCONFIG_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_LOGREPLAYCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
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
                * CLS 日志数据回放模式配置
                */
                class LogReplayConfig : public AbstractModel
                {
                public:
                    LogReplayConfig();
                    ~LogReplayConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取预热比例，范围 [0, 1]，例如 0.1 表示用前 10% 的回放数据进行预热
                     * @return WarmupRatio 预热比例，范围 [0, 1]，例如 0.1 表示用前 10% 的回放数据进行预热
                     * 
                     */
                    double GetWarmupRatio() const;

                    /**
                     * 设置预热比例，范围 [0, 1]，例如 0.1 表示用前 10% 的回放数据进行预热
                     * @param _warmupRatio 预热比例，范围 [0, 1]，例如 0.1 表示用前 10% 的回放数据进行预热
                     * 
                     */
                    void SetWarmupRatio(const double& _warmupRatio);

                    /**
                     * 判断参数 WarmupRatio 是否已赋值
                     * @return WarmupRatio 是否已赋值
                     * 
                     */
                    bool WarmupRatioHasBeenSet() const;

                    /**
                     * 获取回放模式 "BY_TIMESTAMP":  按时间戳回放，按日志原始时间间隔还原真实流量节奏 "BY_CONCURRENCY": 多并发回放，以固定并发回放日志请求 "BY_SESSION_ID": 按 session id 回放，按会话粒度组织并回放请求
                     * @return ReplayMode 回放模式 "BY_TIMESTAMP":  按时间戳回放，按日志原始时间间隔还原真实流量节奏 "BY_CONCURRENCY": 多并发回放，以固定并发回放日志请求 "BY_SESSION_ID": 按 session id 回放，按会话粒度组织并回放请求
                     * 
                     */
                    std::string GetReplayMode() const;

                    /**
                     * 设置回放模式 "BY_TIMESTAMP":  按时间戳回放，按日志原始时间间隔还原真实流量节奏 "BY_CONCURRENCY": 多并发回放，以固定并发回放日志请求 "BY_SESSION_ID": 按 session id 回放，按会话粒度组织并回放请求
                     * @param _replayMode 回放模式 "BY_TIMESTAMP":  按时间戳回放，按日志原始时间间隔还原真实流量节奏 "BY_CONCURRENCY": 多并发回放，以固定并发回放日志请求 "BY_SESSION_ID": 按 session id 回放，按会话粒度组织并回放请求
                     * 
                     */
                    void SetReplayMode(const std::string& _replayMode);

                    /**
                     * 判断参数 ReplayMode 是否已赋值
                     * @return ReplayMode 是否已赋值
                     * 
                     */
                    bool ReplayModeHasBeenSet() const;

                    /**
                     * 获取数据集中 session id 对应的字段名
                     * @return SessionIdField 数据集中 session id 对应的字段名
                     * 
                     */
                    std::string GetSessionIdField() const;

                    /**
                     * 设置数据集中 session id 对应的字段名
                     * @param _sessionIdField 数据集中 session id 对应的字段名
                     * 
                     */
                    void SetSessionIdField(const std::string& _sessionIdField);

                    /**
                     * 判断参数 SessionIdField 是否已赋值
                     * @return SessionIdField 是否已赋值
                     * 
                     */
                    bool SessionIdFieldHasBeenSet() const;

                    /**
                     * 获取数据集中时间戳对应的字段名
                     * @return TimestampField 数据集中时间戳对应的字段名
                     * 
                     */
                    std::string GetTimestampField() const;

                    /**
                     * 设置数据集中时间戳对应的字段名
                     * @param _timestampField 数据集中时间戳对应的字段名
                     * 
                     */
                    void SetTimestampField(const std::string& _timestampField);

                    /**
                     * 判断参数 TimestampField 是否已赋值
                     * @return TimestampField 是否已赋值
                     * 
                     */
                    bool TimestampFieldHasBeenSet() const;

                    /**
                     * 获取数据集中请求体对应的字段名
                     * @return RequestBodyField 数据集中请求体对应的字段名
                     * 
                     */
                    std::string GetRequestBodyField() const;

                    /**
                     * 设置数据集中请求体对应的字段名
                     * @param _requestBodyField 数据集中请求体对应的字段名
                     * 
                     */
                    void SetRequestBodyField(const std::string& _requestBodyField);

                    /**
                     * 判断参数 RequestBodyField 是否已赋值
                     * @return RequestBodyField 是否已赋值
                     * 
                     */
                    bool RequestBodyFieldHasBeenSet() const;

                    /**
                     * 获取并发上限
                     * @return MaxConcurrency 并发上限
                     * 
                     */
                    int64_t GetMaxConcurrency() const;

                    /**
                     * 设置并发上限
                     * @param _maxConcurrency 并发上限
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
                     * 获取动态控制并发的配置，JSON 格式的字符串 根据运行时指标动态调整并发，目前仅支持 ttft、tpm 两类指标，填写示例：{"ttft": 2.0, "tpm": 100000}
                     * @return DynamicConcurrencyControl 动态控制并发的配置，JSON 格式的字符串 根据运行时指标动态调整并发，目前仅支持 ttft、tpm 两类指标，填写示例：{"ttft": 2.0, "tpm": 100000}
                     * 
                     */
                    std::string GetDynamicConcurrencyControl() const;

                    /**
                     * 设置动态控制并发的配置，JSON 格式的字符串 根据运行时指标动态调整并发，目前仅支持 ttft、tpm 两类指标，填写示例：{"ttft": 2.0, "tpm": 100000}
                     * @param _dynamicConcurrencyControl 动态控制并发的配置，JSON 格式的字符串 根据运行时指标动态调整并发，目前仅支持 ttft、tpm 两类指标，填写示例：{"ttft": 2.0, "tpm": 100000}
                     * 
                     */
                    void SetDynamicConcurrencyControl(const std::string& _dynamicConcurrencyControl);

                    /**
                     * 判断参数 DynamicConcurrencyControl 是否已赋值
                     * @return DynamicConcurrencyControl 是否已赋值
                     * 
                     */
                    bool DynamicConcurrencyControlHasBeenSet() const;

                private:

                    /**
                     * 预热比例，范围 [0, 1]，例如 0.1 表示用前 10% 的回放数据进行预热
                     */
                    double m_warmupRatio;
                    bool m_warmupRatioHasBeenSet;

                    /**
                     * 回放模式 "BY_TIMESTAMP":  按时间戳回放，按日志原始时间间隔还原真实流量节奏 "BY_CONCURRENCY": 多并发回放，以固定并发回放日志请求 "BY_SESSION_ID": 按 session id 回放，按会话粒度组织并回放请求
                     */
                    std::string m_replayMode;
                    bool m_replayModeHasBeenSet;

                    /**
                     * 数据集中 session id 对应的字段名
                     */
                    std::string m_sessionIdField;
                    bool m_sessionIdFieldHasBeenSet;

                    /**
                     * 数据集中时间戳对应的字段名
                     */
                    std::string m_timestampField;
                    bool m_timestampFieldHasBeenSet;

                    /**
                     * 数据集中请求体对应的字段名
                     */
                    std::string m_requestBodyField;
                    bool m_requestBodyFieldHasBeenSet;

                    /**
                     * 并发上限
                     */
                    int64_t m_maxConcurrency;
                    bool m_maxConcurrencyHasBeenSet;

                    /**
                     * 终止条件
                     */
                    EvaluationStoppingCondition m_stoppingCondition;
                    bool m_stoppingConditionHasBeenSet;

                    /**
                     * 动态控制并发的配置，JSON 格式的字符串 根据运行时指标动态调整并发，目前仅支持 ttft、tpm 两类指标，填写示例：{"ttft": 2.0, "tpm": 100000}
                     */
                    std::string m_dynamicConcurrencyControl;
                    bool m_dynamicConcurrencyControlHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_LOGREPLAYCONFIG_H_
