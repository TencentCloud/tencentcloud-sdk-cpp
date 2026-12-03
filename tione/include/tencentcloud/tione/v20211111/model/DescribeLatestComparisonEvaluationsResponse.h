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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBELATESTCOMPARISONEVALUATIONSRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBELATESTCOMPARISONEVALUATIONSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ObjectiveEvaluation.h>
#include <tencentcloud/tione/v20211111/model/SubjectiveEvaluation.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeLatestComparisonEvaluations返回参数结构体
                */
                class DescribeLatestComparisonEvaluationsResponse : public AbstractModel
                {
                public:
                    DescribeLatestComparisonEvaluationsResponse();
                    ~DescribeLatestComparisonEvaluationsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取所选的客观评测列表
                     * @return ObjectiveEvaluations 所选的客观评测列表
                     * 
                     */
                    std::vector<ObjectiveEvaluation> GetObjectiveEvaluations() const;

                    /**
                     * 判断参数 ObjectiveEvaluations 是否已赋值
                     * @return ObjectiveEvaluations 是否已赋值
                     * 
                     */
                    bool ObjectiveEvaluationsHasBeenSet() const;

                    /**
                     * 获取所选的主观评测列表
                     * @return SubjectiveEvaluations 所选的主观评测列表
                     * 
                     */
                    std::vector<SubjectiveEvaluation> GetSubjectiveEvaluations() const;

                    /**
                     * 判断参数 SubjectiveEvaluations 是否已赋值
                     * @return SubjectiveEvaluations 是否已赋值
                     * 
                     */
                    bool SubjectiveEvaluationsHasBeenSet() const;

                    /**
                     * 获取保存的聚合指标页面信息
                     * @return SavedSpec 保存的聚合指标页面信息
                     * 
                     */
                    std::string GetSavedSpec() const;

                    /**
                     * 判断参数 SavedSpec 是否已赋值
                     * @return SavedSpec 是否已赋值
                     * 
                     */
                    bool SavedSpecHasBeenSet() const;

                private:

                    /**
                     * 所选的客观评测列表
                     */
                    std::vector<ObjectiveEvaluation> m_objectiveEvaluations;
                    bool m_objectiveEvaluationsHasBeenSet;

                    /**
                     * 所选的主观评测列表
                     */
                    std::vector<SubjectiveEvaluation> m_subjectiveEvaluations;
                    bool m_subjectiveEvaluationsHasBeenSet;

                    /**
                     * 保存的聚合指标页面信息
                     */
                    std::string m_savedSpec;
                    bool m_savedSpecHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBELATESTCOMPARISONEVALUATIONSRESPONSE_H_
