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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_LIVENESSPROBECONFIGURATION_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_LIVENESSPROBECONFIGURATION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ags/v20250920/model/HttpGetAction.h>


namespace TencentCloud
{
    namespace Ags
    {
        namespace V20250920
        {
            namespace Model
            {
                /**
                * 业务主容器存活探针。仅支持 HTTP GET，配置时必须指定 HttpGet 的路径和端口。配置 LivenessProbe、RestartPolicy 或 RestartConfig 中任一项时，若工具与实例配置合并后的重启策略为 Always（含默认值），必须提供有效的 LivenessProbe。Never 时仅保存探针配置，不执行存活探测。初始延迟、超时、周期以秒计，默认分别为 30、3、10。成功阈值固定为 1，失败阈值默认 3。
                */
                class LivenessProbeConfiguration : public AbstractModel
                {
                public:
                    LivenessProbeConfiguration();
                    ~LivenessProbeConfiguration() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>HTTP GET 探测配置</p>
                     * @return HttpGet <p>HTTP GET 探测配置</p>
                     * 
                     */
                    HttpGetAction GetHttpGet() const;

                    /**
                     * 设置<p>HTTP GET 探测配置</p>
                     * @param _httpGet <p>HTTP GET 探测配置</p>
                     * 
                     */
                    void SetHttpGet(const HttpGetAction& _httpGet);

                    /**
                     * 判断参数 HttpGet 是否已赋值
                     * @return HttpGet 是否已赋值
                     * 
                     */
                    bool HttpGetHasBeenSet() const;

                    /**
                     * 获取<p>业务容器开始运行后，首次存活探测前的等待时间</p><p>取值范围：[1, 2147483647]</p><p>单位：秒</p><p>默认值：30</p>
                     * @return InitialDelaySeconds <p>业务容器开始运行后，首次存活探测前的等待时间</p><p>取值范围：[1, 2147483647]</p><p>单位：秒</p><p>默认值：30</p>
                     * 
                     */
                    int64_t GetInitialDelaySeconds() const;

                    /**
                     * 设置<p>业务容器开始运行后，首次存活探测前的等待时间</p><p>取值范围：[1, 2147483647]</p><p>单位：秒</p><p>默认值：30</p>
                     * @param _initialDelaySeconds <p>业务容器开始运行后，首次存活探测前的等待时间</p><p>取值范围：[1, 2147483647]</p><p>单位：秒</p><p>默认值：30</p>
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
                     * 获取<p>单次 HTTP 存活探测的超时时间</p><p>取值范围：[1, 2147483647]</p><p>单位：秒</p><p>默认值：3</p><p>填写超过 5 秒的值时，实际按 5 秒执行。</p>
                     * @return TimeoutSeconds <p>单次 HTTP 存活探测的超时时间</p><p>取值范围：[1, 2147483647]</p><p>单位：秒</p><p>默认值：3</p><p>填写超过 5 秒的值时，实际按 5 秒执行。</p>
                     * 
                     */
                    int64_t GetTimeoutSeconds() const;

                    /**
                     * 设置<p>单次 HTTP 存活探测的超时时间</p><p>取值范围：[1, 2147483647]</p><p>单位：秒</p><p>默认值：3</p><p>填写超过 5 秒的值时，实际按 5 秒执行。</p>
                     * @param _timeoutSeconds <p>单次 HTTP 存活探测的超时时间</p><p>取值范围：[1, 2147483647]</p><p>单位：秒</p><p>默认值：3</p><p>填写超过 5 秒的值时，实际按 5 秒执行。</p>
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
                     * 获取<p>相邻两次存活探测的时间间隔</p><p>取值范围：[1, 2147483647]</p><p>单位：秒</p><p>默认值：10</p><p>填写小于 10 秒的值时，实际按 10 秒执行。</p>
                     * @return PeriodSeconds <p>相邻两次存活探测的时间间隔</p><p>取值范围：[1, 2147483647]</p><p>单位：秒</p><p>默认值：10</p><p>填写小于 10 秒的值时，实际按 10 秒执行。</p>
                     * 
                     */
                    int64_t GetPeriodSeconds() const;

                    /**
                     * 设置<p>相邻两次存活探测的时间间隔</p><p>取值范围：[1, 2147483647]</p><p>单位：秒</p><p>默认值：10</p><p>填写小于 10 秒的值时，实际按 10 秒执行。</p>
                     * @param _periodSeconds <p>相邻两次存活探测的时间间隔</p><p>取值范围：[1, 2147483647]</p><p>单位：秒</p><p>默认值：10</p><p>填写小于 10 秒的值时，实际按 10 秒执行。</p>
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
                     * 获取<p>判定存活探测成功所需的连续成功次数，仅支持 1</p><p>默认值：1</p>
                     * @return SuccessThreshold <p>判定存活探测成功所需的连续成功次数，仅支持 1</p><p>默认值：1</p>
                     * 
                     */
                    int64_t GetSuccessThreshold() const;

                    /**
                     * 设置<p>判定存活探测成功所需的连续成功次数，仅支持 1</p><p>默认值：1</p>
                     * @param _successThreshold <p>判定存活探测成功所需的连续成功次数，仅支持 1</p><p>默认值：1</p>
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
                     * 获取<p>判定业务容器存活探测失败所需的连续失败次数</p><p>取值范围：[1, 2147483647]</p><p>默认值：3</p><p>填写 1 或 2 时按 3 次生效。达到阈值后，系统根据重启策略和重启次数上限决定是否重启业务容器。</p>
                     * @return FailureThreshold <p>判定业务容器存活探测失败所需的连续失败次数</p><p>取值范围：[1, 2147483647]</p><p>默认值：3</p><p>填写 1 或 2 时按 3 次生效。达到阈值后，系统根据重启策略和重启次数上限决定是否重启业务容器。</p>
                     * 
                     */
                    int64_t GetFailureThreshold() const;

                    /**
                     * 设置<p>判定业务容器存活探测失败所需的连续失败次数</p><p>取值范围：[1, 2147483647]</p><p>默认值：3</p><p>填写 1 或 2 时按 3 次生效。达到阈值后，系统根据重启策略和重启次数上限决定是否重启业务容器。</p>
                     * @param _failureThreshold <p>判定业务容器存活探测失败所需的连续失败次数</p><p>取值范围：[1, 2147483647]</p><p>默认值：3</p><p>填写 1 或 2 时按 3 次生效。达到阈值后，系统根据重启策略和重启次数上限决定是否重启业务容器。</p>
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
                     * <p>HTTP GET 探测配置</p>
                     */
                    HttpGetAction m_httpGet;
                    bool m_httpGetHasBeenSet;

                    /**
                     * <p>业务容器开始运行后，首次存活探测前的等待时间</p><p>取值范围：[1, 2147483647]</p><p>单位：秒</p><p>默认值：30</p>
                     */
                    int64_t m_initialDelaySeconds;
                    bool m_initialDelaySecondsHasBeenSet;

                    /**
                     * <p>单次 HTTP 存活探测的超时时间</p><p>取值范围：[1, 2147483647]</p><p>单位：秒</p><p>默认值：3</p><p>填写超过 5 秒的值时，实际按 5 秒执行。</p>
                     */
                    int64_t m_timeoutSeconds;
                    bool m_timeoutSecondsHasBeenSet;

                    /**
                     * <p>相邻两次存活探测的时间间隔</p><p>取值范围：[1, 2147483647]</p><p>单位：秒</p><p>默认值：10</p><p>填写小于 10 秒的值时，实际按 10 秒执行。</p>
                     */
                    int64_t m_periodSeconds;
                    bool m_periodSecondsHasBeenSet;

                    /**
                     * <p>判定存活探测成功所需的连续成功次数，仅支持 1</p><p>默认值：1</p>
                     */
                    int64_t m_successThreshold;
                    bool m_successThresholdHasBeenSet;

                    /**
                     * <p>判定业务容器存活探测失败所需的连续失败次数</p><p>取值范围：[1, 2147483647]</p><p>默认值：3</p><p>填写 1 或 2 时按 3 次生效。达到阈值后，系统根据重启策略和重启次数上限决定是否重启业务容器。</p>
                     */
                    int64_t m_failureThreshold;
                    bool m_failureThresholdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_LIVENESSPROBECONFIGURATION_H_
