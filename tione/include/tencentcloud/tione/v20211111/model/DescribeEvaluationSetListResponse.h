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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONSETLISTRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONSETLISTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvaluationSet.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeEvaluationSetList返回参数结构体
                */
                class DescribeEvaluationSetListResponse : public AbstractModel
                {
                public:
                    DescribeEvaluationSetListResponse();
                    ~DescribeEvaluationSetListResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>总量</p>
                     * @return TotalCount <p>总量</p>
                     * 
                     */
                    uint64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>评测项列表</p>
                     * @return EvaluationSetList <p>评测项列表</p>
                     * 
                     */
                    std::vector<EvaluationSet> GetEvaluationSetList() const;

                    /**
                     * 判断参数 EvaluationSetList 是否已赋值
                     * @return EvaluationSetList 是否已赋值
                     * 
                     */
                    bool EvaluationSetListHasBeenSet() const;

                private:

                    /**
                     * <p>总量</p>
                     */
                    uint64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>评测项列表</p>
                     */
                    std::vector<EvaluationSet> m_evaluationSetList;
                    bool m_evaluationSetListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONSETLISTRESPONSE_H_
