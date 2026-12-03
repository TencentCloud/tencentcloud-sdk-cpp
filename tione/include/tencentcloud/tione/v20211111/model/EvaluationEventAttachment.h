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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONEVENTATTACHMENT_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONEVENTATTACHMENT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ObjectiveMetric.h>
#include <tencentcloud/tione/v20211111/model/JudgedMetric.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测时间附属信息
                */
                class EvaluationEventAttachment : public AbstractModel
                {
                public:
                    EvaluationEventAttachment();
                    ~EvaluationEventAttachment() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取附属信息类别
                     * @return Type 附属信息类别
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置附属信息类别
                     * @param _type 附属信息类别
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取客观评测指标
                     * @return ObjectiveMetrics 客观评测指标
                     * 
                     */
                    std::vector<ObjectiveMetric> GetObjectiveMetrics() const;

                    /**
                     * 设置客观评测指标
                     * @param _objectiveMetrics 客观评测指标
                     * 
                     */
                    void SetObjectiveMetrics(const std::vector<ObjectiveMetric>& _objectiveMetrics);

                    /**
                     * 判断参数 ObjectiveMetrics 是否已赋值
                     * @return ObjectiveMetrics 是否已赋值
                     * 
                     */
                    bool ObjectiveMetricsHasBeenSet() const;

                    /**
                     * 获取如果 Type == `JudgedMetrics`，则返回自动评测指标数组
                     * @return JudgedMetrics 如果 Type == `JudgedMetrics`，则返回自动评测指标数组
                     * 
                     */
                    std::vector<JudgedMetric> GetJudgedMetrics() const;

                    /**
                     * 设置如果 Type == `JudgedMetrics`，则返回自动评测指标数组
                     * @param _judgedMetrics 如果 Type == `JudgedMetrics`，则返回自动评测指标数组
                     * 
                     */
                    void SetJudgedMetrics(const std::vector<JudgedMetric>& _judgedMetrics);

                    /**
                     * 判断参数 JudgedMetrics 是否已赋值
                     * @return JudgedMetrics 是否已赋值
                     * 
                     */
                    bool JudgedMetricsHasBeenSet() const;

                private:

                    /**
                     * 附属信息类别
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * 客观评测指标
                     */
                    std::vector<ObjectiveMetric> m_objectiveMetrics;
                    bool m_objectiveMetricsHasBeenSet;

                    /**
                     * 如果 Type == `JudgedMetrics`，则返回自动评测指标数组
                     */
                    std::vector<JudgedMetric> m_judgedMetrics;
                    bool m_judgedMetricsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONEVENTATTACHMENT_H_
