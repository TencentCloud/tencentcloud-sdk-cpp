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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_BATCHATTACHASSETTAGRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_BATCHATTACHASSETTAGRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/AttachAssetTagResult.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 批量资产打标响应（仅出参）
                */
                class BatchAttachAssetTagRsp : public AbstractModel
                {
                public:
                    BatchAttachAssetTagRsp();
                    ~BatchAttachAssetTagRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取打标成功的资产数量
                     * @return SuccessCount 打标成功的资产数量
                     * 
                     */
                    int64_t GetSuccessCount() const;

                    /**
                     * 设置打标成功的资产数量
                     * @param _successCount 打标成功的资产数量
                     * 
                     */
                    void SetSuccessCount(const int64_t& _successCount);

                    /**
                     * 判断参数 SuccessCount 是否已赋值
                     * @return SuccessCount 是否已赋值
                     * 
                     */
                    bool SuccessCountHasBeenSet() const;

                    /**
                     * 获取打标失败的资产数量
                     * @return FailureCount 打标失败的资产数量
                     * 
                     */
                    int64_t GetFailureCount() const;

                    /**
                     * 设置打标失败的资产数量
                     * @param _failureCount 打标失败的资产数量
                     * 
                     */
                    void SetFailureCount(const int64_t& _failureCount);

                    /**
                     * 判断参数 FailureCount 是否已赋值
                     * @return FailureCount 是否已赋值
                     * 
                     */
                    bool FailureCountHasBeenSet() const;

                    /**
                     * 获取各资产打标详细结果，与入参 Items 顺序一一对应
                     * @return Results 各资产打标详细结果，与入参 Items 顺序一一对应
                     * 
                     */
                    std::vector<AttachAssetTagResult> GetResults() const;

                    /**
                     * 设置各资产打标详细结果，与入参 Items 顺序一一对应
                     * @param _results 各资产打标详细结果，与入参 Items 顺序一一对应
                     * 
                     */
                    void SetResults(const std::vector<AttachAssetTagResult>& _results);

                    /**
                     * 判断参数 Results 是否已赋值
                     * @return Results 是否已赋值
                     * 
                     */
                    bool ResultsHasBeenSet() const;

                private:

                    /**
                     * 打标成功的资产数量
                     */
                    int64_t m_successCount;
                    bool m_successCountHasBeenSet;

                    /**
                     * 打标失败的资产数量
                     */
                    int64_t m_failureCount;
                    bool m_failureCountHasBeenSet;

                    /**
                     * 各资产打标详细结果，与入参 Items 顺序一一对应
                     */
                    std::vector<AttachAssetTagResult> m_results;
                    bool m_resultsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_BATCHATTACHASSETTAGRSP_H_
