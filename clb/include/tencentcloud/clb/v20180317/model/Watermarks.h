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

#ifndef TENCENTCLOUD_CLB_V20180317_MODEL_WATERMARKS_H_
#define TENCENTCLOUD_CLB_V20180317_MODEL_WATERMARKS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Clb
    {
        namespace V20180317
        {
            namespace Model
            {
                /**
                * 生文BYOK模型各优先级的分流水位配置。
某优先级的请求到达网关后，若当前BYOK模型的水位到达用户为该优先级配置的分流水位，如有Fallback链路配置，则提前Fallback至其他模型组，以保障更高优先级业务的QoS。
                */
                class Watermarks : public AbstractModel
                {
                public:
                    Watermarks();
                    ~Watermarks() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>欲分流请求的优先级</p><p>取值范围：[0, 2]</p><p>优先级数值越小，优先级越高。例如0即对应P0优先级。支持3档优先级配置。</p>
                     * @return Priority <p>欲分流请求的优先级</p><p>取值范围：[0, 2]</p><p>优先级数值越小，优先级越高。例如0即对应P0优先级。支持3档优先级配置。</p>
                     * 
                     */
                    uint64_t GetPriority() const;

                    /**
                     * 设置<p>欲分流请求的优先级</p><p>取值范围：[0, 2]</p><p>优先级数值越小，优先级越高。例如0即对应P0优先级。支持3档优先级配置。</p>
                     * @param _priority <p>欲分流请求的优先级</p><p>取值范围：[0, 2]</p><p>优先级数值越小，优先级越高。例如0即对应P0优先级。支持3档优先级配置。</p>
                     * 
                     */
                    void SetPriority(const uint64_t& _priority);

                    /**
                     * 判断参数 Priority 是否已赋值
                     * @return Priority 是否已赋值
                     * 
                     */
                    bool PriorityHasBeenSet() const;

                    /**
                     * 获取<p>BYOK模型的分流水位，单位为%（百分比）</p><p>取值范围：[0, 100]</p><p>欲分流的优先级请求到达后，请求的BYOK模型的水位到达此配置值时，将提前分流该优先级的请求至用户配置的Fallback链路上的其他模型。</p>
                     * @return Watermark <p>BYOK模型的分流水位，单位为%（百分比）</p><p>取值范围：[0, 100]</p><p>欲分流的优先级请求到达后，请求的BYOK模型的水位到达此配置值时，将提前分流该优先级的请求至用户配置的Fallback链路上的其他模型。</p>
                     * 
                     */
                    double GetWatermark() const;

                    /**
                     * 设置<p>BYOK模型的分流水位，单位为%（百分比）</p><p>取值范围：[0, 100]</p><p>欲分流的优先级请求到达后，请求的BYOK模型的水位到达此配置值时，将提前分流该优先级的请求至用户配置的Fallback链路上的其他模型。</p>
                     * @param _watermark <p>BYOK模型的分流水位，单位为%（百分比）</p><p>取值范围：[0, 100]</p><p>欲分流的优先级请求到达后，请求的BYOK模型的水位到达此配置值时，将提前分流该优先级的请求至用户配置的Fallback链路上的其他模型。</p>
                     * 
                     */
                    void SetWatermark(const double& _watermark);

                    /**
                     * 判断参数 Watermark 是否已赋值
                     * @return Watermark 是否已赋值
                     * 
                     */
                    bool WatermarkHasBeenSet() const;

                private:

                    /**
                     * <p>欲分流请求的优先级</p><p>取值范围：[0, 2]</p><p>优先级数值越小，优先级越高。例如0即对应P0优先级。支持3档优先级配置。</p>
                     */
                    uint64_t m_priority;
                    bool m_priorityHasBeenSet;

                    /**
                     * <p>BYOK模型的分流水位，单位为%（百分比）</p><p>取值范围：[0, 100]</p><p>欲分流的优先级请求到达后，请求的BYOK模型的水位到达此配置值时，将提前分流该优先级的请求至用户配置的Fallback链路上的其他模型。</p>
                     */
                    double m_watermark;
                    bool m_watermarkHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLB_V20180317_MODEL_WATERMARKS_H_
