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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCEHEALTHCHECKCONFIG_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCEHEALTHCHECKCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/teo/v20220901/model/InferenceProbe.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * 边缘推理健康检查配置。
                */
                class InferenceHealthCheckConfig : public AbstractModel
                {
                public:
                    InferenceHealthCheckConfig();
                    ~InferenceHealthCheckConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>启动探针。</p><p>若不填充，则不配置启动探针检查。</p>
                     * @return StartupProbe <p>启动探针。</p><p>若不填充，则不配置启动探针检查。</p>
                     * 
                     */
                    InferenceProbe GetStartupProbe() const;

                    /**
                     * 设置<p>启动探针。</p><p>若不填充，则不配置启动探针检查。</p>
                     * @param _startupProbe <p>启动探针。</p><p>若不填充，则不配置启动探针检查。</p>
                     * 
                     */
                    void SetStartupProbe(const InferenceProbe& _startupProbe);

                    /**
                     * 判断参数 StartupProbe 是否已赋值
                     * @return StartupProbe 是否已赋值
                     * 
                     */
                    bool StartupProbeHasBeenSet() const;

                    /**
                     * 获取<p>存活探针。</p><p>若不填充，则不配置存活探针检查。</p>
                     * @return LivenessProbe <p>存活探针。</p><p>若不填充，则不配置存活探针检查。</p>
                     * 
                     */
                    InferenceProbe GetLivenessProbe() const;

                    /**
                     * 设置<p>存活探针。</p><p>若不填充，则不配置存活探针检查。</p>
                     * @param _livenessProbe <p>存活探针。</p><p>若不填充，则不配置存活探针检查。</p>
                     * 
                     */
                    void SetLivenessProbe(const InferenceProbe& _livenessProbe);

                    /**
                     * 判断参数 LivenessProbe 是否已赋值
                     * @return LivenessProbe 是否已赋值
                     * 
                     */
                    bool LivenessProbeHasBeenSet() const;

                    /**
                     * 获取<p>就绪探针。</p><p>若不填充，则不配置就绪探针检查。</p>
                     * @return ReadinessProbe <p>就绪探针。</p><p>若不填充，则不配置就绪探针检查。</p>
                     * 
                     */
                    InferenceProbe GetReadinessProbe() const;

                    /**
                     * 设置<p>就绪探针。</p><p>若不填充，则不配置就绪探针检查。</p>
                     * @param _readinessProbe <p>就绪探针。</p><p>若不填充，则不配置就绪探针检查。</p>
                     * 
                     */
                    void SetReadinessProbe(const InferenceProbe& _readinessProbe);

                    /**
                     * 判断参数 ReadinessProbe 是否已赋值
                     * @return ReadinessProbe 是否已赋值
                     * 
                     */
                    bool ReadinessProbeHasBeenSet() const;

                private:

                    /**
                     * <p>启动探针。</p><p>若不填充，则不配置启动探针检查。</p>
                     */
                    InferenceProbe m_startupProbe;
                    bool m_startupProbeHasBeenSet;

                    /**
                     * <p>存活探针。</p><p>若不填充，则不配置存活探针检查。</p>
                     */
                    InferenceProbe m_livenessProbe;
                    bool m_livenessProbeHasBeenSet;

                    /**
                     * <p>就绪探针。</p><p>若不填充，则不配置就绪探针检查。</p>
                     */
                    InferenceProbe m_readinessProbe;
                    bool m_readinessProbeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCEHEALTHCHECKCONFIG_H_
