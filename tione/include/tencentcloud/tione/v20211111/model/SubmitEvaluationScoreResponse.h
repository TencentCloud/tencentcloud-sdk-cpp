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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_SUBMITEVALUATIONSCORERESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_SUBMITEVALUATIONSCORERESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * SubmitEvaluationScore返回参数结构体
                */
                class SubmitEvaluationScoreResponse : public AbstractModel
                {
                public:
                    SubmitEvaluationScoreResponse();
                    ~SubmitEvaluationScoreResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取任务id
                     * @return TaskId 任务id
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取总体的第几条
                     * @return Index 总体的第几条
                     * 
                     */
                    uint64_t GetIndex() const;

                    /**
                     * 判断参数 Index 是否已赋值
                     * @return Index 是否已赋值
                     * 
                     */
                    bool IndexHasBeenSet() const;

                    /**
                     * 获取打分
                     * @return Scores 打分
                     * 
                     */
                    std::vector<double> GetScores() const;

                    /**
                     * 判断参数 Scores 是否已赋值
                     * @return Scores 是否已赋值
                     * 
                     */
                    bool ScoresHasBeenSet() const;

                private:

                    /**
                     * 任务id
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 总体的第几条
                     */
                    uint64_t m_index;
                    bool m_indexHasBeenSet;

                    /**
                     * 打分
                     */
                    std::vector<double> m_scores;
                    bool m_scoresHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_SUBMITEVALUATIONSCORERESPONSE_H_
