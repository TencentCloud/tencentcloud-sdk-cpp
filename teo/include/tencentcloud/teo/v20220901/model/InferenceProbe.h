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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCEPROBE_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCEPROBE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/teo/v20220901/model/InferenceProbeHTTPGetConfig.h>
#include <tencentcloud/teo/v20220901/model/InferenceProbeTCPSocketConfig.h>
#include <tencentcloud/teo/v20220901/model/InferenceProbeGRPCConfig.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * 推理探针。
                */
                class InferenceProbe : public AbstractModel
                {
                public:
                    InferenceProbe();
                    ~InferenceProbe() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>探针检查类型。</p><p>枚举值：</p><ul><li>HTTPGet： HTTP GET 方式检查；</li><li>TCPSocket： TCP 套接字方式检查；</li><li>GRPC： GRPC 方式检查。</li></ul><p>默认值：HTTPGet</p>
                     * @return ProbeType <p>探针检查类型。</p><p>枚举值：</p><ul><li>HTTPGet： HTTP GET 方式检查；</li><li>TCPSocket： TCP 套接字方式检查；</li><li>GRPC： GRPC 方式检查。</li></ul><p>默认值：HTTPGet</p>
                     * 
                     */
                    std::string GetProbeType() const;

                    /**
                     * 设置<p>探针检查类型。</p><p>枚举值：</p><ul><li>HTTPGet： HTTP GET 方式检查；</li><li>TCPSocket： TCP 套接字方式检查；</li><li>GRPC： GRPC 方式检查。</li></ul><p>默认值：HTTPGet</p>
                     * @param _probeType <p>探针检查类型。</p><p>枚举值：</p><ul><li>HTTPGet： HTTP GET 方式检查；</li><li>TCPSocket： TCP 套接字方式检查；</li><li>GRPC： GRPC 方式检查。</li></ul><p>默认值：HTTPGet</p>
                     * 
                     */
                    void SetProbeType(const std::string& _probeType);

                    /**
                     * 判断参数 ProbeType 是否已赋值
                     * @return ProbeType 是否已赋值
                     * 
                     */
                    bool ProbeTypeHasBeenSet() const;

                    /**
                     * 获取<p>HTTP GET 请求检查配置。</p><p>入参限制：<code>ProbeType</code> 取值为 <code>HTTPGet</code> 时必填。</p><p> 探测    HTTP 响应状态码大于等于 200 且小于 400 时判定为健康。</p>
                     * @return HTTPGet <p>HTTP GET 请求检查配置。</p><p>入参限制：<code>ProbeType</code> 取值为 <code>HTTPGet</code> 时必填。</p><p> 探测    HTTP 响应状态码大于等于 200 且小于 400 时判定为健康。</p>
                     * 
                     */
                    InferenceProbeHTTPGetConfig GetHTTPGet() const;

                    /**
                     * 设置<p>HTTP GET 请求检查配置。</p><p>入参限制：<code>ProbeType</code> 取值为 <code>HTTPGet</code> 时必填。</p><p> 探测    HTTP 响应状态码大于等于 200 且小于 400 时判定为健康。</p>
                     * @param _hTTPGet <p>HTTP GET 请求检查配置。</p><p>入参限制：<code>ProbeType</code> 取值为 <code>HTTPGet</code> 时必填。</p><p> 探测    HTTP 响应状态码大于等于 200 且小于 400 时判定为健康。</p>
                     * 
                     */
                    void SetHTTPGet(const InferenceProbeHTTPGetConfig& _hTTPGet);

                    /**
                     * 判断参数 HTTPGet 是否已赋值
                     * @return HTTPGet 是否已赋值
                     * 
                     */
                    bool HTTPGetHasBeenSet() const;

                    /**
                     * 获取<p>TCP 套接字检查配置。</p><p>入参限制：<code>ProbeType</code> 取值为 <code>TCPSocket</code> 时必填。</p><p>探测成功建立 TCP 连接即视为健康。</p>
                     * @return TCPSocket <p>TCP 套接字检查配置。</p><p>入参限制：<code>ProbeType</code> 取值为 <code>TCPSocket</code> 时必填。</p><p>探测成功建立 TCP 连接即视为健康。</p>
                     * 
                     */
                    InferenceProbeTCPSocketConfig GetTCPSocket() const;

                    /**
                     * 设置<p>TCP 套接字检查配置。</p><p>入参限制：<code>ProbeType</code> 取值为 <code>TCPSocket</code> 时必填。</p><p>探测成功建立 TCP 连接即视为健康。</p>
                     * @param _tCPSocket <p>TCP 套接字检查配置。</p><p>入参限制：<code>ProbeType</code> 取值为 <code>TCPSocket</code> 时必填。</p><p>探测成功建立 TCP 连接即视为健康。</p>
                     * 
                     */
                    void SetTCPSocket(const InferenceProbeTCPSocketConfig& _tCPSocket);

                    /**
                     * 判断参数 TCPSocket 是否已赋值
                     * @return TCPSocket 是否已赋值
                     * 
                     */
                    bool TCPSocketHasBeenSet() const;

                    /**
                     * 获取<p>GRPC 检查配置。</p><p>入参限制：<code>ProbeType</code> 取值为 <code>GRPC</code> 时必填。</p><p>调用 gRPC 健康检查接口，响应的 <code>status</code> 为 <code>SERVING</code> 视为健康。</p>
                     * @return GRPC <p>GRPC 检查配置。</p><p>入参限制：<code>ProbeType</code> 取值为 <code>GRPC</code> 时必填。</p><p>调用 gRPC 健康检查接口，响应的 <code>status</code> 为 <code>SERVING</code> 视为健康。</p>
                     * 
                     */
                    InferenceProbeGRPCConfig GetGRPC() const;

                    /**
                     * 设置<p>GRPC 检查配置。</p><p>入参限制：<code>ProbeType</code> 取值为 <code>GRPC</code> 时必填。</p><p>调用 gRPC 健康检查接口，响应的 <code>status</code> 为 <code>SERVING</code> 视为健康。</p>
                     * @param _gRPC <p>GRPC 检查配置。</p><p>入参限制：<code>ProbeType</code> 取值为 <code>GRPC</code> 时必填。</p><p>调用 gRPC 健康检查接口，响应的 <code>status</code> 为 <code>SERVING</code> 视为健康。</p>
                     * 
                     */
                    void SetGRPC(const InferenceProbeGRPCConfig& _gRPC);

                    /**
                     * 判断参数 GRPC 是否已赋值
                     * @return GRPC 是否已赋值
                     * 
                     */
                    bool GRPCHasBeenSet() const;

                    /**
                     * 获取<p>初始延迟时间。</p><p>取值范围：[0, 600]</p><p>单位：秒</p><p>默认值：0</p>
                     * @return InitialDelaySeconds <p>初始延迟时间。</p><p>取值范围：[0, 600]</p><p>单位：秒</p><p>默认值：0</p>
                     * 
                     */
                    int64_t GetInitialDelaySeconds() const;

                    /**
                     * 设置<p>初始延迟时间。</p><p>取值范围：[0, 600]</p><p>单位：秒</p><p>默认值：0</p>
                     * @param _initialDelaySeconds <p>初始延迟时间。</p><p>取值范围：[0, 600]</p><p>单位：秒</p><p>默认值：0</p>
                     * 
                     */
                    void SetInitialDelaySeconds(const int64_t& _initialDelaySeconds);

                    /**
                     * 判断参数 InitialDelaySeconds 是否已赋值
                     * @return InitialDelaySeconds 是否已赋值
                     * 
                     */
                    bool InitialDelaySecondsHasBeenSet() const;

                    /**
                     * 获取<p>探测时间间隔。</p><p>取值范围：[1, 120]</p><p>单位：秒</p><p>默认值：10</p>
                     * @return PeriodSeconds <p>探测时间间隔。</p><p>取值范围：[1, 120]</p><p>单位：秒</p><p>默认值：10</p>
                     * 
                     */
                    int64_t GetPeriodSeconds() const;

                    /**
                     * 设置<p>探测时间间隔。</p><p>取值范围：[1, 120]</p><p>单位：秒</p><p>默认值：10</p>
                     * @param _periodSeconds <p>探测时间间隔。</p><p>取值范围：[1, 120]</p><p>单位：秒</p><p>默认值：10</p>
                     * 
                     */
                    void SetPeriodSeconds(const int64_t& _periodSeconds);

                    /**
                     * 判断参数 PeriodSeconds 是否已赋值
                     * @return PeriodSeconds 是否已赋值
                     * 
                     */
                    bool PeriodSecondsHasBeenSet() const;

                    /**
                     * 获取<p>探测超时时间</p><p>取值范围：[1, 120]</p><p>单位：秒</p><p>默认值：1</p>
                     * @return TimeoutSeconds <p>探测超时时间</p><p>取值范围：[1, 120]</p><p>单位：秒</p><p>默认值：1</p>
                     * 
                     */
                    int64_t GetTimeoutSeconds() const;

                    /**
                     * 设置<p>探测超时时间</p><p>取值范围：[1, 120]</p><p>单位：秒</p><p>默认值：1</p>
                     * @param _timeoutSeconds <p>探测超时时间</p><p>取值范围：[1, 120]</p><p>单位：秒</p><p>默认值：1</p>
                     * 
                     */
                    void SetTimeoutSeconds(const int64_t& _timeoutSeconds);

                    /**
                     * 判断参数 TimeoutSeconds 是否已赋值
                     * @return TimeoutSeconds 是否已赋值
                     * 
                     */
                    bool TimeoutSecondsHasBeenSet() const;

                    /**
                     * 获取<p>探测成功阈值。</p><p>取值范围：[1, 120]</p><p>单位：次</p><p>默认值：1</p><p>启动探针和存活探针取值固定为 1 。</p>
                     * @return SuccessThreshold <p>探测成功阈值。</p><p>取值范围：[1, 120]</p><p>单位：次</p><p>默认值：1</p><p>启动探针和存活探针取值固定为 1 。</p>
                     * 
                     */
                    int64_t GetSuccessThreshold() const;

                    /**
                     * 设置<p>探测成功阈值。</p><p>取值范围：[1, 120]</p><p>单位：次</p><p>默认值：1</p><p>启动探针和存活探针取值固定为 1 。</p>
                     * @param _successThreshold <p>探测成功阈值。</p><p>取值范围：[1, 120]</p><p>单位：次</p><p>默认值：1</p><p>启动探针和存活探针取值固定为 1 。</p>
                     * 
                     */
                    void SetSuccessThreshold(const int64_t& _successThreshold);

                    /**
                     * 判断参数 SuccessThreshold 是否已赋值
                     * @return SuccessThreshold 是否已赋值
                     * 
                     */
                    bool SuccessThresholdHasBeenSet() const;

                    /**
                     * 获取<p>探测失败阈值。</p><p>取值范围：[1, 120]</p><p>单位：次</p><p>默认值：3</p>
                     * @return FailureThreshold <p>探测失败阈值。</p><p>取值范围：[1, 120]</p><p>单位：次</p><p>默认值：3</p>
                     * 
                     */
                    int64_t GetFailureThreshold() const;

                    /**
                     * 设置<p>探测失败阈值。</p><p>取值范围：[1, 120]</p><p>单位：次</p><p>默认值：3</p>
                     * @param _failureThreshold <p>探测失败阈值。</p><p>取值范围：[1, 120]</p><p>单位：次</p><p>默认值：3</p>
                     * 
                     */
                    void SetFailureThreshold(const int64_t& _failureThreshold);

                    /**
                     * 判断参数 FailureThreshold 是否已赋值
                     * @return FailureThreshold 是否已赋值
                     * 
                     */
                    bool FailureThresholdHasBeenSet() const;

                private:

                    /**
                     * <p>探针检查类型。</p><p>枚举值：</p><ul><li>HTTPGet： HTTP GET 方式检查；</li><li>TCPSocket： TCP 套接字方式检查；</li><li>GRPC： GRPC 方式检查。</li></ul><p>默认值：HTTPGet</p>
                     */
                    std::string m_probeType;
                    bool m_probeTypeHasBeenSet;

                    /**
                     * <p>HTTP GET 请求检查配置。</p><p>入参限制：<code>ProbeType</code> 取值为 <code>HTTPGet</code> 时必填。</p><p> 探测    HTTP 响应状态码大于等于 200 且小于 400 时判定为健康。</p>
                     */
                    InferenceProbeHTTPGetConfig m_hTTPGet;
                    bool m_hTTPGetHasBeenSet;

                    /**
                     * <p>TCP 套接字检查配置。</p><p>入参限制：<code>ProbeType</code> 取值为 <code>TCPSocket</code> 时必填。</p><p>探测成功建立 TCP 连接即视为健康。</p>
                     */
                    InferenceProbeTCPSocketConfig m_tCPSocket;
                    bool m_tCPSocketHasBeenSet;

                    /**
                     * <p>GRPC 检查配置。</p><p>入参限制：<code>ProbeType</code> 取值为 <code>GRPC</code> 时必填。</p><p>调用 gRPC 健康检查接口，响应的 <code>status</code> 为 <code>SERVING</code> 视为健康。</p>
                     */
                    InferenceProbeGRPCConfig m_gRPC;
                    bool m_gRPCHasBeenSet;

                    /**
                     * <p>初始延迟时间。</p><p>取值范围：[0, 600]</p><p>单位：秒</p><p>默认值：0</p>
                     */
                    int64_t m_initialDelaySeconds;
                    bool m_initialDelaySecondsHasBeenSet;

                    /**
                     * <p>探测时间间隔。</p><p>取值范围：[1, 120]</p><p>单位：秒</p><p>默认值：10</p>
                     */
                    int64_t m_periodSeconds;
                    bool m_periodSecondsHasBeenSet;

                    /**
                     * <p>探测超时时间</p><p>取值范围：[1, 120]</p><p>单位：秒</p><p>默认值：1</p>
                     */
                    int64_t m_timeoutSeconds;
                    bool m_timeoutSecondsHasBeenSet;

                    /**
                     * <p>探测成功阈值。</p><p>取值范围：[1, 120]</p><p>单位：次</p><p>默认值：1</p><p>启动探针和存活探针取值固定为 1 。</p>
                     */
                    int64_t m_successThreshold;
                    bool m_successThresholdHasBeenSet;

                    /**
                     * <p>探测失败阈值。</p><p>取值范围：[1, 120]</p><p>单位：次</p><p>默认值：3</p>
                     */
                    int64_t m_failureThreshold;
                    bool m_failureThresholdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCEPROBE_H_
