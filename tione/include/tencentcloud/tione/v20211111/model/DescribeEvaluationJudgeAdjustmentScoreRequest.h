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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONJUDGEADJUSTMENTSCOREREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONJUDGEADJUSTMENTSCOREREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvaluationMetricConfig.h>
#include <tencentcloud/tione/v20211111/model/ScoringInput.h>
#include <tencentcloud/tione/v20211111/model/SimpleCFSConfig.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeEvaluationJudgeAdjustmentScore请求参数结构体
                */
                class DescribeEvaluationJudgeAdjustmentScoreRequest : public AbstractModel
                {
                public:
                    DescribeEvaluationJudgeAdjustmentScoreRequest();
                    ~DescribeEvaluationJudgeAdjustmentScoreRequest() = default;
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
                     * 获取调试评测指标配置
                     * @return UserMetrics 调试评测指标配置
                     * 
                     */
                    EvaluationMetricConfig GetUserMetrics() const;

                    /**
                     * 设置调试评测指标配置
                     * @param _userMetrics 调试评测指标配置
                     * 
                     */
                    void SetUserMetrics(const EvaluationMetricConfig& _userMetrics);

                    /**
                     * 判断参数 UserMetrics 是否已赋值
                     * @return UserMetrics 是否已赋值
                     * 
                     */
                    bool UserMetricsHasBeenSet() const;

                    /**
                     * 获取调试打分数据+推理结果组合的列表
                     * @return ScoringInputs 调试打分数据+推理结果组合的列表
                     * 
                     */
                    std::vector<ScoringInput> GetScoringInputs() const;

                    /**
                     * 设置调试打分数据+推理结果组合的列表
                     * @param _scoringInputs 调试打分数据+推理结果组合的列表
                     * 
                     */
                    void SetScoringInputs(const std::vector<ScoringInput>& _scoringInputs);

                    /**
                     * 判断参数 ScoringInputs 是否已赋值
                     * @return ScoringInputs 是否已赋值
                     * 
                     */
                    bool ScoringInputsHasBeenSet() const;

                    /**
                     * 获取数据集详情
                     * @return Dataset 数据集详情
                     * 
                     */
                    SimpleCFSConfig GetDataset() const;

                    /**
                     * 设置数据集详情
                     * @param _dataset 数据集详情
                     * 
                     */
                    void SetDataset(const SimpleCFSConfig& _dataset);

                    /**
                     * 判断参数 Dataset 是否已赋值
                     * @return Dataset 是否已赋值
                     * 
                     */
                    bool DatasetHasBeenSet() const;

                private:

                    /**
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * 调试评测指标配置
                     */
                    EvaluationMetricConfig m_userMetrics;
                    bool m_userMetricsHasBeenSet;

                    /**
                     * 调试打分数据+推理结果组合的列表
                     */
                    std::vector<ScoringInput> m_scoringInputs;
                    bool m_scoringInputsHasBeenSet;

                    /**
                     * 数据集详情
                     */
                    SimpleCFSConfig m_dataset;
                    bool m_datasetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONJUDGEADJUSTMENTSCOREREQUEST_H_
