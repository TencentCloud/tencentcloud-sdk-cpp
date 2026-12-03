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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEAGGREGATEDMETRICCONFIGREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEAGGREGATEDMETRICCONFIGREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/AggregatedMetricConfig.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * CreateAggregatedMetricConfig请求参数结构体
                */
                class CreateAggregatedMetricConfigRequest : public AbstractModel
                {
                public:
                    CreateAggregatedMetricConfigRequest();
                    ~CreateAggregatedMetricConfigRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @return TiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    std::string GetTiProjectId() const;

                    /**
                     * 设置<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @param _tiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    void SetTiProjectId(const std::string& _tiProjectId);

                    /**
                     * 判断参数 TiProjectId 是否已赋值
                     * @return TiProjectId 是否已赋值
                     * 
                     */
                    bool TiProjectIdHasBeenSet() const;

                    /**
                     * 获取聚合指标配置
                     * @return AggregatedMetricConfig 聚合指标配置
                     * 
                     */
                    AggregatedMetricConfig GetAggregatedMetricConfig() const;

                    /**
                     * 设置聚合指标配置
                     * @param _aggregatedMetricConfig 聚合指标配置
                     * 
                     */
                    void SetAggregatedMetricConfig(const AggregatedMetricConfig& _aggregatedMetricConfig);

                    /**
                     * 判断参数 AggregatedMetricConfig 是否已赋值
                     * @return AggregatedMetricConfig 是否已赋值
                     * 
                     */
                    bool AggregatedMetricConfigHasBeenSet() const;

                private:

                    /**
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * 聚合指标配置
                     */
                    AggregatedMetricConfig m_aggregatedMetricConfig;
                    bool m_aggregatedMetricConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEAGGREGATEDMETRICCONFIGREQUEST_H_
