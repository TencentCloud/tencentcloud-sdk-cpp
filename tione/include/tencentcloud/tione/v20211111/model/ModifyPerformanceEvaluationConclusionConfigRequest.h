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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_MODIFYPERFORMANCEEVALUATIONCONCLUSIONCONFIGREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_MODIFYPERFORMANCEEVALUATIONCONCLUSIONCONFIGREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ModelMetricConclusionConfig.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * ModifyPerformanceEvaluationConclusionConfig请求参数结构体
                */
                class ModifyPerformanceEvaluationConclusionConfigRequest : public AbstractModel
                {
                public:
                    ModifyPerformanceEvaluationConclusionConfigRequest();
                    ~ModifyPerformanceEvaluationConclusionConfigRequest() = default;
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
                     * 获取<p>任务ID</p>
                     * @return TaskId <p>任务ID</p>
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置<p>任务ID</p>
                     * @param _taskId <p>任务ID</p>
                     * 
                     */
                    void SetTaskId(const std::string& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取<p>性能评测模型整体结论</p>
                     * @return ModelMetricConclusionConfigList <p>性能评测模型整体结论</p>
                     * 
                     */
                    std::vector<ModelMetricConclusionConfig> GetModelMetricConclusionConfigList() const;

                    /**
                     * 设置<p>性能评测模型整体结论</p>
                     * @param _modelMetricConclusionConfigList <p>性能评测模型整体结论</p>
                     * 
                     */
                    void SetModelMetricConclusionConfigList(const std::vector<ModelMetricConclusionConfig>& _modelMetricConclusionConfigList);

                    /**
                     * 判断参数 ModelMetricConclusionConfigList 是否已赋值
                     * @return ModelMetricConclusionConfigList 是否已赋值
                     * 
                     */
                    bool ModelMetricConclusionConfigListHasBeenSet() const;

                private:

                    /**
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * <p>任务ID</p>
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * <p>性能评测模型整体结论</p>
                     */
                    std::vector<ModelMetricConclusionConfig> m_modelMetricConclusionConfigList;
                    bool m_modelMetricConclusionConfigListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_MODIFYPERFORMANCEEVALUATIONCONCLUSIONCONFIGREQUEST_H_
