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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONCUSTOMSPECLISTRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONCUSTOMSPECLISTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvaluationCustomSpec.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeEvaluationCustomSpecList返回参数结构体
                */
                class DescribeEvaluationCustomSpecListResponse : public AbstractModel
                {
                public:
                    DescribeEvaluationCustomSpecListResponse();
                    ~DescribeEvaluationCustomSpecListResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取任务配置
                     * @return CustomSpecList 任务配置
                     * 
                     */
                    std::vector<EvaluationCustomSpec> GetCustomSpecList() const;

                    /**
                     * 判断参数 CustomSpecList 是否已赋值
                     * @return CustomSpecList 是否已赋值
                     * 
                     */
                    bool CustomSpecListHasBeenSet() const;

                    /**
                     * 获取总量
                     * @return TotalCount 总量
                     * 
                     */
                    uint64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                private:

                    /**
                     * 任务配置
                     */
                    std::vector<EvaluationCustomSpec> m_customSpecList;
                    bool m_customSpecListHasBeenSet;

                    /**
                     * 总量
                     */
                    uint64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONCUSTOMSPECLISTRESPONSE_H_
