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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBESUBJECTIVEEVALUATIONOUTPUTSRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBESUBJECTIVEEVALUATIONOUTPUTSRESPONSE_H_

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
                * DescribeSubjectiveEvaluationOutputs返回参数结构体
                */
                class DescribeSubjectiveEvaluationOutputsResponse : public AbstractModel
                {
                public:
                    DescribeSubjectiveEvaluationOutputsResponse();
                    ~DescribeSubjectiveEvaluationOutputsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取下载链接
                     * @return EvaluationCosUrl 下载链接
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
                     * 获取评测名称
                     * @return Name 评测名称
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
                     * 下载链接
                     */
                    std::string m_evaluationCosUrl;
                    bool m_evaluationCosUrlHasBeenSet;

                    /**
                     * 评测名称
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBESUBJECTIVEEVALUATIONOUTPUTSRESPONSE_H_
