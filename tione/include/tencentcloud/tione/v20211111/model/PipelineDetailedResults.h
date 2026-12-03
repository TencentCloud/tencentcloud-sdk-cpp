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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_PIPELINEDETAILEDRESULTS_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_PIPELINEDETAILEDRESULTS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/PipelineItemResult.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 针对当前评测集、当前评测指标的某一条数据的打分详情
                */
                class PipelineDetailedResults : public AbstractModel
                {
                public:
                    PipelineDetailedResults();
                    ~PipelineDetailedResults() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取分数
                     * @return Score 分数
                     * 
                     */
                    double GetScore() const;

                    /**
                     * 设置分数
                     * @param _score 分数
                     * 
                     */
                    void SetScore(const double& _score);

                    /**
                     * 判断参数 Score 是否已赋值
                     * @return Score 是否已赋值
                     * 
                     */
                    bool ScoreHasBeenSet() const;

                    /**
                     * 获取裁判模型打分详情
                     * @return PipelineItemResults 裁判模型打分详情
                     * 
                     */
                    std::vector<PipelineItemResult> GetPipelineItemResults() const;

                    /**
                     * 设置裁判模型打分详情
                     * @param _pipelineItemResults 裁判模型打分详情
                     * 
                     */
                    void SetPipelineItemResults(const std::vector<PipelineItemResult>& _pipelineItemResults);

                    /**
                     * 判断参数 PipelineItemResults 是否已赋值
                     * @return PipelineItemResults 是否已赋值
                     * 
                     */
                    bool PipelineItemResultsHasBeenSet() const;

                private:

                    /**
                     * 分数
                     */
                    double m_score;
                    bool m_scoreHasBeenSet;

                    /**
                     * 裁判模型打分详情
                     */
                    std::vector<PipelineItemResult> m_pipelineItemResults;
                    bool m_pipelineItemResultsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_PIPELINEDETAILEDRESULTS_H_
