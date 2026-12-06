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

#ifndef TENCENTCLOUD_CLB_V20180317_MODEL_MODELWATERMARKS_H_
#define TENCENTCLOUD_CLB_V20180317_MODEL_MODELWATERMARKS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/clb/v20180317/model/Watermarks.h>


namespace TencentCloud
{
    namespace Clb
    {
        namespace V20180317
        {
            namespace Model
            {
                /**
                * CMR实例对于其绑定生文模型的各优先级分流水位配置。

该配置生效需同时满足：1、实例级别QoS功能开关打开；2、生文BYOK模型的RPM/TPM容量配置不为空。
BYOK模型容量紧缺状态下，某优先级的请求到达网关后，将根据生文BYOK模型的RPM/TPM容量配置与当前该模型的RPM/TPM统计值计算该生文BYOK模型的利用率。若利用率到达该优先级的水位配置，则将该请求分流至用户配置的Fallback链路上的其他模型，保障更高优先级的请求QoS。
                */
                class ModelWatermarks : public AbstractModel
                {
                public:
                    ModelWatermarks();
                    ~ModelWatermarks() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>BYOK模型的对外名称</p><p>BYOK模型的对外名称也即用户请求访问的模型名称。仅支持生文模型。</p>
                     * @return ModelName <p>BYOK模型的对外名称</p><p>BYOK模型的对外名称也即用户请求访问的模型名称。仅支持生文模型。</p>
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置<p>BYOK模型的对外名称</p><p>BYOK模型的对外名称也即用户请求访问的模型名称。仅支持生文模型。</p>
                     * @param _modelName <p>BYOK模型的对外名称</p><p>BYOK模型的对外名称也即用户请求访问的模型名称。仅支持生文模型。</p>
                     * 
                     */
                    void SetModelName(const std::string& _modelName);

                    /**
                     * 判断参数 ModelName 是否已赋值
                     * @return ModelName 是否已赋值
                     * 
                     */
                    bool ModelNameHasBeenSet() const;

                    /**
                     * 获取<p>指定名称的BYOK模型的各优先级水位配置</p><p>需满足0 &lt; W(2) ≤ W(1) ≤ W(0) ≤ 100，即更高优先级的水位配置必须大于等于低一级优先级的水位配置。</p>
                     * @return Watermarks <p>指定名称的BYOK模型的各优先级水位配置</p><p>需满足0 &lt; W(2) ≤ W(1) ≤ W(0) ≤ 100，即更高优先级的水位配置必须大于等于低一级优先级的水位配置。</p>
                     * 
                     */
                    std::vector<Watermarks> GetWatermarks() const;

                    /**
                     * 设置<p>指定名称的BYOK模型的各优先级水位配置</p><p>需满足0 &lt; W(2) ≤ W(1) ≤ W(0) ≤ 100，即更高优先级的水位配置必须大于等于低一级优先级的水位配置。</p>
                     * @param _watermarks <p>指定名称的BYOK模型的各优先级水位配置</p><p>需满足0 &lt; W(2) ≤ W(1) ≤ W(0) ≤ 100，即更高优先级的水位配置必须大于等于低一级优先级的水位配置。</p>
                     * 
                     */
                    void SetWatermarks(const std::vector<Watermarks>& _watermarks);

                    /**
                     * 判断参数 Watermarks 是否已赋值
                     * @return Watermarks 是否已赋值
                     * 
                     */
                    bool WatermarksHasBeenSet() const;

                private:

                    /**
                     * <p>BYOK模型的对外名称</p><p>BYOK模型的对外名称也即用户请求访问的模型名称。仅支持生文模型。</p>
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * <p>指定名称的BYOK模型的各优先级水位配置</p><p>需满足0 &lt; W(2) ≤ W(1) ≤ W(0) ≤ 100，即更高优先级的水位配置必须大于等于低一级优先级的水位配置。</p>
                     */
                    std::vector<Watermarks> m_watermarks;
                    bool m_watermarksHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLB_V20180317_MODEL_MODELWATERMARKS_H_
