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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEAGGREGATEDMETRICSFILESCREDENTIALRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEAGGREGATEDMETRICSFILESCREDENTIALRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvaluationCOSCredential.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeAggregatedMetricsFilesCredential返回参数结构体
                */
                class DescribeAggregatedMetricsFilesCredentialResponse : public AbstractModel
                {
                public:
                    DescribeAggregatedMetricsFilesCredentialResponse();
                    ~DescribeAggregatedMetricsFilesCredentialResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取临时COS目录
                     * @return TempFolder 临时COS目录
                     * 
                     */
                    std::string GetTempFolder() const;

                    /**
                     * 判断参数 TempFolder 是否已赋值
                     * @return TempFolder 是否已赋值
                     * 
                     */
                    bool TempFolderHasBeenSet() const;

                    /**
                     * 获取临时COS桶
                     * @return TempBucket 临时COS桶
                     * 
                     */
                    std::string GetTempBucket() const;

                    /**
                     * 判断参数 TempBucket 是否已赋值
                     * @return TempBucket 是否已赋值
                     * 
                     */
                    bool TempBucketHasBeenSet() const;

                    /**
                     * 获取临时COS凭证
                     * @return TempCosCredential 临时COS凭证
                     * 
                     */
                    EvaluationCOSCredential GetTempCosCredential() const;

                    /**
                     * 判断参数 TempCosCredential 是否已赋值
                     * @return TempCosCredential 是否已赋值
                     * 
                     */
                    bool TempCosCredentialHasBeenSet() const;

                private:

                    /**
                     * 临时COS目录
                     */
                    std::string m_tempFolder;
                    bool m_tempFolderHasBeenSet;

                    /**
                     * 临时COS桶
                     */
                    std::string m_tempBucket;
                    bool m_tempBucketHasBeenSet;

                    /**
                     * 临时COS凭证
                     */
                    EvaluationCOSCredential m_tempCosCredential;
                    bool m_tempCosCredentialHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEAGGREGATEDMETRICSFILESCREDENTIALRESPONSE_H_
