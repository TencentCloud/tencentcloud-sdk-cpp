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

#ifndef TENCENTCLOUD_CLB_V20180317_MODEL_QOSCONFIG_H_
#define TENCENTCLOUD_CLB_V20180317_MODEL_QOSCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/clb/v20180317/model/ModelWatermarks.h>


namespace TencentCloud
{
    namespace Clb
    {
        namespace V20180317
        {
            namespace Model
            {
                /**
                * CMR实例的QoS配置。
                */
                class QoSConfig : public AbstractModel
                {
                public:
                    QoSConfig();
                    ~QoSConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>是否开启QoS功能</p>
                     * @return Enabled <p>是否开启QoS功能</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>是否开启QoS功能</p>
                     * @param _enabled <p>是否开启QoS功能</p>
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取<p>实例级别的业务默认优先级</p><p>取值范围：[0, 2]</p><p>默认值：0</p><p>优先级数值越小，优先级越高。例如0即对应P0优先级。支持3档优先级配置。</p>
                     * @return DefaultPriority <p>实例级别的业务默认优先级</p><p>取值范围：[0, 2]</p><p>默认值：0</p><p>优先级数值越小，优先级越高。例如0即对应P0优先级。支持3档优先级配置。</p>
                     * 
                     */
                    uint64_t GetDefaultPriority() const;

                    /**
                     * 设置<p>实例级别的业务默认优先级</p><p>取值范围：[0, 2]</p><p>默认值：0</p><p>优先级数值越小，优先级越高。例如0即对应P0优先级。支持3档优先级配置。</p>
                     * @param _defaultPriority <p>实例级别的业务默认优先级</p><p>取值范围：[0, 2]</p><p>默认值：0</p><p>优先级数值越小，优先级越高。例如0即对应P0优先级。支持3档优先级配置。</p>
                     * 
                     */
                    void SetDefaultPriority(const uint64_t& _defaultPriority);

                    /**
                     * 判断参数 DefaultPriority 是否已赋值
                     * @return DefaultPriority 是否已赋值
                     * 
                     */
                    bool DefaultPriorityHasBeenSet() const;

                    /**
                     * 获取<p>实例绑定生文模型的各优先级水位配置</p>
                     * @return ModelWatermarks <p>实例绑定生文模型的各优先级水位配置</p>
                     * 
                     */
                    std::vector<ModelWatermarks> GetModelWatermarks() const;

                    /**
                     * 设置<p>实例绑定生文模型的各优先级水位配置</p>
                     * @param _modelWatermarks <p>实例绑定生文模型的各优先级水位配置</p>
                     * 
                     */
                    void SetModelWatermarks(const std::vector<ModelWatermarks>& _modelWatermarks);

                    /**
                     * 判断参数 ModelWatermarks 是否已赋值
                     * @return ModelWatermarks 是否已赋值
                     * 
                     */
                    bool ModelWatermarksHasBeenSet() const;

                private:

                    /**
                     * <p>是否开启QoS功能</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>实例级别的业务默认优先级</p><p>取值范围：[0, 2]</p><p>默认值：0</p><p>优先级数值越小，优先级越高。例如0即对应P0优先级。支持3档优先级配置。</p>
                     */
                    uint64_t m_defaultPriority;
                    bool m_defaultPriorityHasBeenSet;

                    /**
                     * <p>实例绑定生文模型的各优先级水位配置</p>
                     */
                    std::vector<ModelWatermarks> m_modelWatermarks;
                    bool m_modelWatermarksHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLB_V20180317_MODEL_QOSCONFIG_H_
