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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONOUTPUTSRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONOUTPUTSRESPONSE_H_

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
                * DescribePerformanceEvaluationOutputs返回参数结构体
                */
                class DescribePerformanceEvaluationOutputsResponse : public AbstractModel
                {
                public:
                    DescribePerformanceEvaluationOutputsResponse();
                    ~DescribePerformanceEvaluationOutputsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>下载链接</p>
                     * @return EvaluationCosUrl <p>下载链接</p>
                     * 
                     */
                    std::string GetEvaluationCosUrl() const;

                    /**
                     * 判断参数 EvaluationCosUrl 是否已赋值
                     * @return EvaluationCosUrl 是否已赋值
                     * 
                     */
                    bool EvaluationCosUrlHasBeenSet() const;

                    /**
                     * 获取<p>评测名称</p>
                     * @return Name <p>评测名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                private:

                    /**
                     * <p>下载链接</p>
                     */
                    std::string m_evaluationCosUrl;
                    bool m_evaluationCosUrlHasBeenSet;

                    /**
                     * <p>评测名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEPERFORMANCEEVALUATIONOUTPUTSRESPONSE_H_
