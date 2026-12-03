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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBESCORINGDETAILRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBESCORINGDETAILRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvalFilter.h>
#include <tencentcloud/tione/v20211111/model/DatasetProgress.h>
#include <tencentcloud/tione/v20211111/model/ScoreInfo.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeScoringDetail返回参数结构体
                */
                class DescribeScoringDetailResponse : public AbstractModel
                {
                public:
                    DescribeScoringDetailResponse();
                    ~DescribeScoringDetailResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取TaskId
                     * @return TaskId TaskId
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
                     * 获取用户请求时的过滤器
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Filters 用户请求时的过滤器
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<EvalFilter> GetFilters() const;

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取 此刻各数据集的打分情况
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatasetProgress  此刻各数据集的打分情况
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<DatasetProgress> GetDatasetProgress() const;

                    /**
                     * 判断参数 DatasetProgress 是否已赋值
                     * @return DatasetProgress 是否已赋值
                     * 
                     */
                    bool DatasetProgressHasBeenSet() const;

                    /**
                     * 获取返回的是第几条
                     * @return Index 返回的是第几条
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
                     * 获取prompt、response和打分
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ScoreInfo prompt、response和打分
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    ScoreInfo GetScoreInfo() const;

                    /**
                     * 判断参数 ScoreInfo 是否已赋值
                     * @return ScoreInfo 是否已赋值
                     * 
                     */
                    bool ScoreInfoHasBeenSet() const;

                    /**
                     * 获取Tip 提示
                     * @return Tip Tip 提示
                     * 
                     */
                    std::string GetTip() const;

                    /**
                     * 判断参数 Tip 是否已赋值
                     * @return Tip 是否已赋值
                     * 
                     */
                    bool TipHasBeenSet() const;

                private:

                    /**
                     * TaskId
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 用户请求时的过滤器
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<EvalFilter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     *  此刻各数据集的打分情况
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<DatasetProgress> m_datasetProgress;
                    bool m_datasetProgressHasBeenSet;

                    /**
                     * 返回的是第几条
                     */
                    uint64_t m_index;
                    bool m_indexHasBeenSet;

                    /**
                     * prompt、response和打分
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    ScoreInfo m_scoreInfo;
                    bool m_scoreInfoHasBeenSet;

                    /**
                     * Tip 提示
                     */
                    std::string m_tip;
                    bool m_tipHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBESCORINGDETAILRESPONSE_H_
