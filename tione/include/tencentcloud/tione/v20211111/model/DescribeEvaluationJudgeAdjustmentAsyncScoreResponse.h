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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONJUDGEADJUSTMENTASYNCSCORERESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONJUDGEADJUSTMENTASYNCSCORERESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/AdjustmentJudgeResult.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeEvaluationJudgeAdjustmentAsyncScore返回参数结构体
                */
                class DescribeEvaluationJudgeAdjustmentAsyncScoreResponse : public AbstractModel
                {
                public:
                    DescribeEvaluationJudgeAdjustmentAsyncScoreResponse();
                    ~DescribeEvaluationJudgeAdjustmentAsyncScoreResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取调试打分结果
                     * @return AdjustmentJudgeResults 调试打分结果
                     * 
                     */
                    std::vector<AdjustmentJudgeResult> GetAdjustmentJudgeResults() const;

                    /**
                     * 判断参数 AdjustmentJudgeResults 是否已赋值
                     * @return AdjustmentJudgeResults 是否已赋值
                     * 
                     */
                    bool AdjustmentJudgeResultsHasBeenSet() const;

                private:

                    /**
                     * 调试打分结果
                     */
                    std::vector<AdjustmentJudgeResult> m_adjustmentJudgeResults;
                    bool m_adjustmentJudgeResultsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONJUDGEADJUSTMENTASYNCSCORERESPONSE_H_
