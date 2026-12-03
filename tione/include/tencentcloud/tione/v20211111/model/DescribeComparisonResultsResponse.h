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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBECOMPARISONRESULTSRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBECOMPARISONRESULTSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ObjevalCompResult.h>
#include <tencentcloud/tione/v20211111/model/SubevalCompResult.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeComparisonResults返回参数结构体
                */
                class DescribeComparisonResultsResponse : public AbstractModel
                {
                public:
                    DescribeComparisonResultsResponse();
                    ~DescribeComparisonResultsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取客观评测对比结果
                     * @return ObjevalCompResults 客观评测对比结果
                     * 
                     */
                    std::vector<ObjevalCompResult> GetObjevalCompResults() const;

                    /**
                     * 判断参数 ObjevalCompResults 是否已赋值
                     * @return ObjevalCompResults 是否已赋值
                     * 
                     */
                    bool ObjevalCompResultsHasBeenSet() const;

                    /**
                     * 获取主观评测对比结果
                     * @return SubevalCompResults 主观评测对比结果
                     * 
                     */
                    std::vector<SubevalCompResult> GetSubevalCompResults() const;

                    /**
                     * 判断参数 SubevalCompResults 是否已赋值
                     * @return SubevalCompResults 是否已赋值
                     * 
                     */
                    bool SubevalCompResultsHasBeenSet() const;

                private:

                    /**
                     * 客观评测对比结果
                     */
                    std::vector<ObjevalCompResult> m_objevalCompResults;
                    bool m_objevalCompResultsHasBeenSet;

                    /**
                     * 主观评测对比结果
                     */
                    std::vector<SubevalCompResult> m_subevalCompResults;
                    bool m_subevalCompResultsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBECOMPARISONRESULTSRESPONSE_H_
