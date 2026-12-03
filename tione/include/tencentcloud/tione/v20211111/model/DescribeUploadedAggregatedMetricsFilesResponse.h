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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEUPLOADEDAGGREGATEDMETRICSFILESRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEUPLOADEDAGGREGATEDMETRICSFILESRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvaluationFile.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeUploadedAggregatedMetricsFiles返回参数结构体
                */
                class DescribeUploadedAggregatedMetricsFilesResponse : public AbstractModel
                {
                public:
                    DescribeUploadedAggregatedMetricsFilesResponse();
                    ~DescribeUploadedAggregatedMetricsFilesResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取打分配置文件
                     * @return JudgeConfig 打分配置文件
                     * 
                     */
                    EvaluationFile GetJudgeConfig() const;

                    /**
                     * 判断参数 JudgeConfig 是否已赋值
                     * @return JudgeConfig 是否已赋值
                     * 
                     */
                    bool JudgeConfigHasBeenSet() const;

                    /**
                     * 获取其他文件
                     * @return Related 其他文件
                     * 
                     */
                    std::vector<EvaluationFile> GetRelated() const;

                    /**
                     * 判断参数 Related 是否已赋值
                     * @return Related 是否已赋值
                     * 
                     */
                    bool RelatedHasBeenSet() const;

                private:

                    /**
                     * 打分配置文件
                     */
                    EvaluationFile m_judgeConfig;
                    bool m_judgeConfigHasBeenSet;

                    /**
                     * 其他文件
                     */
                    std::vector<EvaluationFile> m_related;
                    bool m_relatedHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEUPLOADEDAGGREGATEDMETRICSFILESRESPONSE_H_
