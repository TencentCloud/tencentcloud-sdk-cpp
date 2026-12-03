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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONCOMPARISONCONTEXTREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONCOMPARISONCONTEXTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ComparisonModelIdentity.h>
#include <tencentcloud/tione/v20211111/model/ComparisonModelTemplateSelection.h>
#include <tencentcloud/tione/v20211111/model/ComparisonCurrentTaskSelection.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeEvaluationComparisonContext请求参数结构体
                */
                class DescribeEvaluationComparisonContextRequest : public AbstractModel
                {
                public:
                    DescribeEvaluationComparisonContextRequest();
                    ~DescribeEvaluationComparisonContextRequest() = default;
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
                     * 获取初始化模式使用；与 ModelTemplateSelections 必须且只能填写一个
                     * @return Models 初始化模式使用；与 ModelTemplateSelections 必须且只能填写一个
                     * 
                     */
                    std::vector<ComparisonModelIdentity> GetModels() const;

                    /**
                     * 设置初始化模式使用；与 ModelTemplateSelections 必须且只能填写一个
                     * @param _models 初始化模式使用；与 ModelTemplateSelections 必须且只能填写一个
                     * 
                     */
                    void SetModels(const std::vector<ComparisonModelIdentity>& _models);

                    /**
                     * 判断参数 Models 是否已赋值
                     * @return Models 是否已赋值
                     * 
                     */
                    bool ModelsHasBeenSet() const;

                    /**
                     * 获取显式模板模式使用；与 Models 必须且只能填写一个
                     * @return ModelTemplateSelections 显式模板模式使用；与 Models 必须且只能填写一个
                     * 
                     */
                    std::vector<ComparisonModelTemplateSelection> GetModelTemplateSelections() const;

                    /**
                     * 设置显式模板模式使用；与 Models 必须且只能填写一个
                     * @param _modelTemplateSelections 显式模板模式使用；与 Models 必须且只能填写一个
                     * 
                     */
                    void SetModelTemplateSelections(const std::vector<ComparisonModelTemplateSelection>& _modelTemplateSelections);

                    /**
                     * 判断参数 ModelTemplateSelections 是否已赋值
                     * @return ModelTemplateSelections 是否已赋值
                     * 
                     */
                    bool ModelTemplateSelectionsHasBeenSet() const;

                    /**
                     * 获取可选；未指定的分组使用最新 completed execution
                     * @return CurrentTasks 可选；未指定的分组使用最新 completed execution
                     * 
                     */
                    std::vector<ComparisonCurrentTaskSelection> GetCurrentTasks() const;

                    /**
                     * 设置可选；未指定的分组使用最新 completed execution
                     * @param _currentTasks 可选；未指定的分组使用最新 completed execution
                     * 
                     */
                    void SetCurrentTasks(const std::vector<ComparisonCurrentTaskSelection>& _currentTasks);

                    /**
                     * 判断参数 CurrentTasks 是否已赋值
                     * @return CurrentTasks 是否已赋值
                     * 
                     */
                    bool CurrentTasksHasBeenSet() const;

                private:

                    /**
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * 初始化模式使用；与 ModelTemplateSelections 必须且只能填写一个
                     */
                    std::vector<ComparisonModelIdentity> m_models;
                    bool m_modelsHasBeenSet;

                    /**
                     * 显式模板模式使用；与 Models 必须且只能填写一个
                     */
                    std::vector<ComparisonModelTemplateSelection> m_modelTemplateSelections;
                    bool m_modelTemplateSelectionsHasBeenSet;

                    /**
                     * 可选；未指定的分组使用最新 completed execution
                     */
                    std::vector<ComparisonCurrentTaskSelection> m_currentTasks;
                    bool m_currentTasksHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONCOMPARISONCONTEXTREQUEST_H_
