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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBECOMPARISONRESULTSREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBECOMPARISONRESULTSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/SimpleCFSConfig.h>
#include <tencentcloud/tione/v20211111/model/WhichModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeComparisonResults请求参数结构体
                */
                class DescribeComparisonResultsRequest : public AbstractModel
                {
                public:
                    DescribeComparisonResultsRequest();
                    ~DescribeComparisonResultsRequest() = default;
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
                     * 获取指定用户选了哪些客观评测任务
                     * @return ObjectiveEvaluationIds 指定用户选了哪些客观评测任务
                     * 
                     */
                    std::vector<std::string> GetObjectiveEvaluationIds() const;

                    /**
                     * 设置指定用户选了哪些客观评测任务
                     * @param _objectiveEvaluationIds 指定用户选了哪些客观评测任务
                     * 
                     */
                    void SetObjectiveEvaluationIds(const std::vector<std::string>& _objectiveEvaluationIds);

                    /**
                     * 判断参数 ObjectiveEvaluationIds 是否已赋值
                     * @return ObjectiveEvaluationIds 是否已赋值
                     * 
                     */
                    bool ObjectiveEvaluationIdsHasBeenSet() const;

                    /**
                     * 获取指定用户选了哪些主观评测任务
                     * @return SubjectiveEvaluationIds 指定用户选了哪些主观评测任务
                     * 
                     */
                    std::vector<std::string> GetSubjectiveEvaluationIds() const;

                    /**
                     * 设置指定用户选了哪些主观评测任务
                     * @param _subjectiveEvaluationIds 指定用户选了哪些主观评测任务
                     * 
                     */
                    void SetSubjectiveEvaluationIds(const std::vector<std::string>& _subjectiveEvaluationIds);

                    /**
                     * 判断参数 SubjectiveEvaluationIds 是否已赋值
                     * @return SubjectiveEvaluationIds 是否已赋值
                     * 
                     */
                    bool SubjectiveEvaluationIdsHasBeenSet() const;

                    /**
                     * 获取指定客观评测选了哪些开源数据集
                     * @return EvaluationSuites 指定客观评测选了哪些开源数据集
                     * 
                     */
                    std::vector<std::string> GetEvaluationSuites() const;

                    /**
                     * 设置指定客观评测选了哪些开源数据集
                     * @param _evaluationSuites 指定客观评测选了哪些开源数据集
                     * 
                     */
                    void SetEvaluationSuites(const std::vector<std::string>& _evaluationSuites);

                    /**
                     * 判断参数 EvaluationSuites 是否已赋值
                     * @return EvaluationSuites 是否已赋值
                     * 
                     */
                    bool EvaluationSuitesHasBeenSet() const;

                    /**
                     * 获取指定主观评测选了哪些评测集
                     * @return SubjectiveDatasets 指定主观评测选了哪些评测集
                     * 
                     */
                    std::vector<SimpleCFSConfig> GetSubjectiveDatasets() const;

                    /**
                     * 设置指定主观评测选了哪些评测集
                     * @param _subjectiveDatasets 指定主观评测选了哪些评测集
                     * 
                     */
                    void SetSubjectiveDatasets(const std::vector<SimpleCFSConfig>& _subjectiveDatasets);

                    /**
                     * 判断参数 SubjectiveDatasets 是否已赋值
                     * @return SubjectiveDatasets 是否已赋值
                     * 
                     */
                    bool SubjectiveDatasetsHasBeenSet() const;

                    /**
                     * 获取指定客观评测选了哪些模型
                     * @return ModelsForObjevals 指定客观评测选了哪些模型
                     * 
                     */
                    std::vector<WhichModel> GetModelsForObjevals() const;

                    /**
                     * 设置指定客观评测选了哪些模型
                     * @param _modelsForObjevals 指定客观评测选了哪些模型
                     * 
                     */
                    void SetModelsForObjevals(const std::vector<WhichModel>& _modelsForObjevals);

                    /**
                     * 判断参数 ModelsForObjevals 是否已赋值
                     * @return ModelsForObjevals 是否已赋值
                     * 
                     */
                    bool ModelsForObjevalsHasBeenSet() const;

                    /**
                     * 获取指定主观评测选了哪些模型
                     * @return ModelsForSubevals 指定主观评测选了哪些模型
                     * 
                     */
                    std::vector<WhichModel> GetModelsForSubevals() const;

                    /**
                     * 设置指定主观评测选了哪些模型
                     * @param _modelsForSubevals 指定主观评测选了哪些模型
                     * 
                     */
                    void SetModelsForSubevals(const std::vector<WhichModel>& _modelsForSubevals);

                    /**
                     * 判断参数 ModelsForSubevals 是否已赋值
                     * @return ModelsForSubevals 是否已赋值
                     * 
                     */
                    bool ModelsForSubevalsHasBeenSet() const;

                    /**
                     * 获取是否重置
                     * @return Reset 是否重置
                     * 
                     */
                    bool GetReset() const;

                    /**
                     * 设置是否重置
                     * @param _reset 是否重置
                     * 
                     */
                    void SetReset(const bool& _reset);

                    /**
                     * 判断参数 Reset 是否已赋值
                     * @return Reset 是否已赋值
                     * 
                     */
                    bool ResetHasBeenSet() const;

                private:

                    /**
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * 指定用户选了哪些客观评测任务
                     */
                    std::vector<std::string> m_objectiveEvaluationIds;
                    bool m_objectiveEvaluationIdsHasBeenSet;

                    /**
                     * 指定用户选了哪些主观评测任务
                     */
                    std::vector<std::string> m_subjectiveEvaluationIds;
                    bool m_subjectiveEvaluationIdsHasBeenSet;

                    /**
                     * 指定客观评测选了哪些开源数据集
                     */
                    std::vector<std::string> m_evaluationSuites;
                    bool m_evaluationSuitesHasBeenSet;

                    /**
                     * 指定主观评测选了哪些评测集
                     */
                    std::vector<SimpleCFSConfig> m_subjectiveDatasets;
                    bool m_subjectiveDatasetsHasBeenSet;

                    /**
                     * 指定客观评测选了哪些模型
                     */
                    std::vector<WhichModel> m_modelsForObjevals;
                    bool m_modelsForObjevalsHasBeenSet;

                    /**
                     * 指定主观评测选了哪些模型
                     */
                    std::vector<WhichModel> m_modelsForSubevals;
                    bool m_modelsForSubevalsHasBeenSet;

                    /**
                     * 是否重置
                     */
                    bool m_reset;
                    bool m_resetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBECOMPARISONRESULTSREQUEST_H_
