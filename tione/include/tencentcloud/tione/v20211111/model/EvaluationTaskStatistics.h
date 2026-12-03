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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONTASKSTATISTICS_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONTASKSTATISTICS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 评测列表顶部的逻辑任务统计；统计单位是逻辑任务的 latest execution，不受列表筛选和分页影响
                */
                class EvaluationTaskStatistics : public AbstractModel
                {
                public:
                    EvaluationTaskStatistics();
                    ~EvaluationTaskStatistics() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取权限范围内的逻辑任务总数
                     * @return TotalTaskCount 权限范围内的逻辑任务总数
                     * 
                     */
                    int64_t GetTotalTaskCount() const;

                    /**
                     * 设置权限范围内的逻辑任务总数
                     * @param _totalTaskCount 权限范围内的逻辑任务总数
                     * 
                     */
                    void SetTotalTaskCount(const int64_t& _totalTaskCount);

                    /**
                     * 判断参数 TotalTaskCount 是否已赋值
                     * @return TotalTaskCount 是否已赋值
                     * 
                     */
                    bool TotalTaskCountHasBeenSet() const;

                    /**
                     * 获取latest execution 状态为 COMPLETED 的逻辑任务数
                     * @return CompletedTaskCount latest execution 状态为 COMPLETED 的逻辑任务数
                     * 
                     */
                    int64_t GetCompletedTaskCount() const;

                    /**
                     * 设置latest execution 状态为 COMPLETED 的逻辑任务数
                     * @param _completedTaskCount latest execution 状态为 COMPLETED 的逻辑任务数
                     * 
                     */
                    void SetCompletedTaskCount(const int64_t& _completedTaskCount);

                    /**
                     * 判断参数 CompletedTaskCount 是否已赋值
                     * @return CompletedTaskCount 是否已赋值
                     * 
                     */
                    bool CompletedTaskCountHasBeenSet() const;

                    /**
                     * 获取latest execution 状态为 EVALUATING 的逻辑任务数
                     * @return EvaluatingTaskCount latest execution 状态为 EVALUATING 的逻辑任务数
                     * 
                     */
                    int64_t GetEvaluatingTaskCount() const;

                    /**
                     * 设置latest execution 状态为 EVALUATING 的逻辑任务数
                     * @param _evaluatingTaskCount latest execution 状态为 EVALUATING 的逻辑任务数
                     * 
                     */
                    void SetEvaluatingTaskCount(const int64_t& _evaluatingTaskCount);

                    /**
                     * 判断参数 EvaluatingTaskCount 是否已赋值
                     * @return EvaluatingTaskCount 是否已赋值
                     * 
                     */
                    bool EvaluatingTaskCountHasBeenSet() const;

                    /**
                     * 获取latest execution 由评测模板创建的逻辑任务数
                     * @return TemplateTaskCount latest execution 由评测模板创建的逻辑任务数
                     * 
                     */
                    int64_t GetTemplateTaskCount() const;

                    /**
                     * 设置latest execution 由评测模板创建的逻辑任务数
                     * @param _templateTaskCount latest execution 由评测模板创建的逻辑任务数
                     * 
                     */
                    void SetTemplateTaskCount(const int64_t& _templateTaskCount);

                    /**
                     * 判断参数 TemplateTaskCount 是否已赋值
                     * @return TemplateTaskCount 是否已赋值
                     * 
                     */
                    bool TemplateTaskCountHasBeenSet() const;

                private:

                    /**
                     * 权限范围内的逻辑任务总数
                     */
                    int64_t m_totalTaskCount;
                    bool m_totalTaskCountHasBeenSet;

                    /**
                     * latest execution 状态为 COMPLETED 的逻辑任务数
                     */
                    int64_t m_completedTaskCount;
                    bool m_completedTaskCountHasBeenSet;

                    /**
                     * latest execution 状态为 EVALUATING 的逻辑任务数
                     */
                    int64_t m_evaluatingTaskCount;
                    bool m_evaluatingTaskCountHasBeenSet;

                    /**
                     * latest execution 由评测模板创建的逻辑任务数
                     */
                    int64_t m_templateTaskCount;
                    bool m_templateTaskCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONTASKSTATISTICS_H_
