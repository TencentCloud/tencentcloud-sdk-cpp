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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCEEVALUATIONCONFIG_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCEEVALUATIONCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ConcurrencyTestConfig.h>
#include <tencentcloud/tione/v20211111/model/CapacityProbingConfig.h>
#include <tencentcloud/tione/v20211111/model/EvaluationSet.h>
#include <tencentcloud/tione/v20211111/model/LogReplayConfig.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 模型性能评测配置
                */
                class PerformanceEvaluationConfig : public AbstractModel
                {
                public:
                    PerformanceEvaluationConfig();
                    ~PerformanceEvaluationConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>性能评测配置名称</p>
                     * @return Name <p>性能评测配置名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>性能评测配置名称</p>
                     * @param _name <p>性能评测配置名称</p>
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
                     * 获取<p>性能评测模式</p>
                     * @return Mode <p>性能评测模式</p>
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置<p>性能评测模式</p>
                     * @param _mode <p>性能评测模式</p>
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
                     * 获取<p>多并发模式配置</p>
                     * @return ConcurrencyTestConfig <p>多并发模式配置</p>
                     * 
                     */
                    ConcurrencyTestConfig GetConcurrencyTestConfig() const;

                    /**
                     * 设置<p>多并发模式配置</p>
                     * @param _concurrencyTestConfig <p>多并发模式配置</p>
                     * 
                     */
                    void SetConcurrencyTestConfig(const ConcurrencyTestConfig& _concurrencyTestConfig);

                    /**
                     * 判断参数 ConcurrencyTestConfig 是否已赋值
                     * @return ConcurrencyTestConfig 是否已赋值
                     * 
                     */
                    bool ConcurrencyTestConfigHasBeenSet() const;

                    /**
                     * 获取<p>容量探测配置</p>
                     * @return CapacityProbeConfig <p>容量探测配置</p>
                     * 
                     */
                    CapacityProbingConfig GetCapacityProbeConfig() const;

                    /**
                     * 设置<p>容量探测配置</p>
                     * @param _capacityProbeConfig <p>容量探测配置</p>
                     * 
                     */
                    void SetCapacityProbeConfig(const CapacityProbingConfig& _capacityProbeConfig);

                    /**
                     * 判断参数 CapacityProbeConfig 是否已赋值
                     * @return CapacityProbeConfig 是否已赋值
                     * 
                     */
                    bool CapacityProbeConfigHasBeenSet() const;

                    /**
                     * 获取<p>指标名列表</p>
                     * @return ObservedMetrics <p>指标名列表</p>
                     * 
                     */
                    std::vector<std::string> GetObservedMetrics() const;

                    /**
                     * 设置<p>指标名列表</p>
                     * @param _observedMetrics <p>指标名列表</p>
                     * 
                     */
                    void SetObservedMetrics(const std::vector<std::string>& _observedMetrics);

                    /**
                     * 判断参数 ObservedMetrics 是否已赋值
                     * @return ObservedMetrics 是否已赋值
                     * 
                     */
                    bool ObservedMetricsHasBeenSet() const;

                    /**
                     * 获取<p>评测集</p>
                     * @return EvaluationSet <p>评测集</p>
                     * 
                     */
                    EvaluationSet GetEvaluationSet() const;

                    /**
                     * 设置<p>评测集</p>
                     * @param _evaluationSet <p>评测集</p>
                     * 
                     */
                    void SetEvaluationSet(const EvaluationSet& _evaluationSet);

                    /**
                     * 判断参数 EvaluationSet 是否已赋值
                     * @return EvaluationSet 是否已赋值
                     * 
                     */
                    bool EvaluationSetHasBeenSet() const;

                    /**
                     * 获取<p>评测集来源</p>
                     * @return DatasetSource <p>评测集来源</p>
                     * 
                     */
                    std::string GetDatasetSource() const;

                    /**
                     * 设置<p>评测集来源</p>
                     * @param _datasetSource <p>评测集来源</p>
                     * 
                     */
                    void SetDatasetSource(const std::string& _datasetSource);

                    /**
                     * 判断参数 DatasetSource 是否已赋值
                     * @return DatasetSource 是否已赋值
                     * 
                     */
                    bool DatasetSourceHasBeenSet() const;

                    /**
                     * 获取<p>Tokenizer路径</p>
                     * @return TokenizerPath <p>Tokenizer路径</p>
                     * 
                     */
                    std::string GetTokenizerPath() const;

                    /**
                     * 设置<p>Tokenizer路径</p>
                     * @param _tokenizerPath <p>Tokenizer路径</p>
                     * 
                     */
                    void SetTokenizerPath(const std::string& _tokenizerPath);

                    /**
                     * 判断参数 TokenizerPath 是否已赋值
                     * @return TokenizerPath 是否已赋值
                     * 
                     */
                    bool TokenizerPathHasBeenSet() const;

                    /**
                     * 获取<p>推理超参</p>
                     * @return InferenceParams <p>推理超参</p>
                     * 
                     */
                    std::string GetInferenceParams() const;

                    /**
                     * 设置<p>推理超参</p>
                     * @param _inferenceParams <p>推理超参</p>
                     * 
                     */
                    void SetInferenceParams(const std::string& _inferenceParams);

                    /**
                     * 判断参数 InferenceParams 是否已赋值
                     * @return InferenceParams 是否已赋值
                     * 
                     */
                    bool InferenceParamsHasBeenSet() const;

                    /**
                     * 获取CLS 日志数据回放模式配置 【后端校验】Mode = LOG_REPLAY 时必填
                     * @return LogReplayConfig CLS 日志数据回放模式配置 【后端校验】Mode = LOG_REPLAY 时必填
                     * 
                     */
                    LogReplayConfig GetLogReplayConfig() const;

                    /**
                     * 设置CLS 日志数据回放模式配置 【后端校验】Mode = LOG_REPLAY 时必填
                     * @param _logReplayConfig CLS 日志数据回放模式配置 【后端校验】Mode = LOG_REPLAY 时必填
                     * 
                     */
                    void SetLogReplayConfig(const LogReplayConfig& _logReplayConfig);

                    /**
                     * 判断参数 LogReplayConfig 是否已赋值
                     * @return LogReplayConfig 是否已赋值
                     * 
                     */
                    bool LogReplayConfigHasBeenSet() const;

                private:

                    /**
                     * <p>性能评测配置名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>性能评测模式</p>
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>多并发模式配置</p>
                     */
                    ConcurrencyTestConfig m_concurrencyTestConfig;
                    bool m_concurrencyTestConfigHasBeenSet;

                    /**
                     * <p>容量探测配置</p>
                     */
                    CapacityProbingConfig m_capacityProbeConfig;
                    bool m_capacityProbeConfigHasBeenSet;

                    /**
                     * <p>指标名列表</p>
                     */
                    std::vector<std::string> m_observedMetrics;
                    bool m_observedMetricsHasBeenSet;

                    /**
                     * <p>评测集</p>
                     */
                    EvaluationSet m_evaluationSet;
                    bool m_evaluationSetHasBeenSet;

                    /**
                     * <p>评测集来源</p>
                     */
                    std::string m_datasetSource;
                    bool m_datasetSourceHasBeenSet;

                    /**
                     * <p>Tokenizer路径</p>
                     */
                    std::string m_tokenizerPath;
                    bool m_tokenizerPathHasBeenSet;

                    /**
                     * <p>推理超参</p>
                     */
                    std::string m_inferenceParams;
                    bool m_inferenceParamsHasBeenSet;

                    /**
                     * CLS 日志数据回放模式配置 【后端校验】Mode = LOG_REPLAY 时必填
                     */
                    LogReplayConfig m_logReplayConfig;
                    bool m_logReplayConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_PERFORMANCEEVALUATIONCONFIG_H_
