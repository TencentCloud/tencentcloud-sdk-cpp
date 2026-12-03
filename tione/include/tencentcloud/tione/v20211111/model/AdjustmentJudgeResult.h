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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_ADJUSTMENTJUDGERESULT_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_ADJUSTMENTJUDGERESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/PipelineDetailedResults.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 调试打分结果
                */
                class AdjustmentJudgeResult : public AbstractModel
                {
                public:
                    AdjustmentJudgeResult();
                    ~AdjustmentJudgeResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取当前数据集某一条数据打分状态
                     * @return Status 当前数据集某一条数据打分状态
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置当前数据集某一条数据打分状态
                     * @param _status 当前数据集某一条数据打分状态
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取打分各节点详情
                     * @return PipelineDetailedResults 打分各节点详情
                     * 
                     */
                    PipelineDetailedResults GetPipelineDetailedResults() const;

                    /**
                     * 设置打分各节点详情
                     * @param _pipelineDetailedResults 打分各节点详情
                     * 
                     */
                    void SetPipelineDetailedResults(const PipelineDetailedResults& _pipelineDetailedResults);

                    /**
                     * 判断参数 PipelineDetailedResults 是否已赋值
                     * @return PipelineDetailedResults 是否已赋值
                     * 
                     */
                    bool PipelineDetailedResultsHasBeenSet() const;

                    /**
                     * 获取打分失败的具体原因
                     * @return Error 打分失败的具体原因
                     * 
                     */
                    std::string GetError() const;

                    /**
                     * 设置打分失败的具体原因
                     * @param _error 打分失败的具体原因
                     * 
                     */
                    void SetError(const std::string& _error);

                    /**
                     * 判断参数 Error 是否已赋值
                     * @return Error 是否已赋值
                     * 
                     */
                    bool ErrorHasBeenSet() const;

                private:

                    /**
                     * 当前数据集某一条数据打分状态
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * 打分各节点详情
                     */
                    PipelineDetailedResults m_pipelineDetailedResults;
                    bool m_pipelineDetailedResultsHasBeenSet;

                    /**
                     * 打分失败的具体原因
                     */
                    std::string m_error;
                    bool m_errorHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_ADJUSTMENTJUDGERESULT_H_
