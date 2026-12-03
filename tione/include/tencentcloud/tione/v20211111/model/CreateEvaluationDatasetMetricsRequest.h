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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEEVALUATIONDATASETMETRICSREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEEVALUATIONDATASETMETRICSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvaluationMetricConfig.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * CreateEvaluationDatasetMetrics请求参数结构体
                */
                class CreateEvaluationDatasetMetricsRequest : public AbstractModel
                {
                public:
                    CreateEvaluationDatasetMetricsRequest();
                    ~CreateEvaluationDatasetMetricsRequest() = default;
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
                     * 获取ID指标和数据集
                     * @return DatasetMetricsId ID指标和数据集
                     * 
                     */
                    std::string GetDatasetMetricsId() const;

                    /**
                     * 设置ID指标和数据集
                     * @param _datasetMetricsId ID指标和数据集
                     * 
                     */
                    void SetDatasetMetricsId(const std::string& _datasetMetricsId);

                    /**
                     * 判断参数 DatasetMetricsId 是否已赋值
                     * @return DatasetMetricsId 是否已赋值
                     * 
                     */
                    bool DatasetMetricsIdHasBeenSet() const;

                    /**
                     * 获取该数据集包含的指标配置
                     * @return UserMetrics 该数据集包含的指标配置
                     * 
                     */
                    std::vector<EvaluationMetricConfig> GetUserMetrics() const;

                    /**
                     * 设置该数据集包含的指标配置
                     * @param _userMetrics 该数据集包含的指标配置
                     * 
                     */
                    void SetUserMetrics(const std::vector<EvaluationMetricConfig>& _userMetrics);

                    /**
                     * 判断参数 UserMetrics 是否已赋值
                     * @return UserMetrics 是否已赋值
                     * 
                     */
                    bool UserMetricsHasBeenSet() const;

                private:

                    /**
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * ID指标和数据集
                     */
                    std::string m_datasetMetricsId;
                    bool m_datasetMetricsIdHasBeenSet;

                    /**
                     * 该数据集包含的指标配置
                     */
                    std::vector<EvaluationMetricConfig> m_userMetrics;
                    bool m_userMetricsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_CREATEEVALUATIONDATASETMETRICSREQUEST_H_
