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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONCOMPARISONCONTEXTRESPONSE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONCOMPARISONCONTEXTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ComparisonModelTemplates.h>
#include <tencentcloud/tione/v20211111/model/ComparisonTaskGroup.h>
#include <tencentcloud/tione/v20211111/model/ComparisonEvaluationSetOption.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeEvaluationComparisonContext返回参数结构体
                */
                class DescribeEvaluationComparisonContextResponse : public AbstractModel
                {
                public:
                    DescribeEvaluationComparisonContextResponse();
                    ~DescribeEvaluationComparisonContextResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取各模型身份关联的评测模板清单
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ModelTemplates 各模型身份关联的评测模板清单
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ComparisonModelTemplates> GetModelTemplates() const;

                    /**
                     * 判断参数 ModelTemplates 是否已赋值
                     * @return ModelTemplates 是否已赋值
                     * 
                     */
                    bool ModelTemplatesHasBeenSet() const;

                    /**
                     * 获取按模型身份、评测类别和评测模板划分的对比分组
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TaskGroups 按模型身份、评测类别和评测模板划分的对比分组
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ComparisonTaskGroup> GetTaskGroups() const;

                    /**
                     * 判断参数 TaskGroups 是否已赋值
                     * @return TaskGroups 是否已赋值
                     * 
                     */
                    bool TaskGroupsHasBeenSet() const;

                    /**
                     * 获取评测项选项，只针对各分组的 CurrentTask 计算 按评测类别分组返回，QUALITY 在前、EFFICIENCY 在后，组内共同评测项置顶
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EvaluationSets 评测项选项，只针对各分组的 CurrentTask 计算 按评测类别分组返回，QUALITY 在前、EFFICIENCY 在后，组内共同评测项置顶
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ComparisonEvaluationSetOption> GetEvaluationSets() const;

                    /**
                     * 判断参数 EvaluationSets 是否已赋值
                     * @return EvaluationSets 是否已赋值
                     * 
                     */
                    bool EvaluationSetsHasBeenSet() const;

                private:

                    /**
                     * 各模型身份关联的评测模板清单
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ComparisonModelTemplates> m_modelTemplates;
                    bool m_modelTemplatesHasBeenSet;

                    /**
                     * 按模型身份、评测类别和评测模板划分的对比分组
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ComparisonTaskGroup> m_taskGroups;
                    bool m_taskGroupsHasBeenSet;

                    /**
                     * 评测项选项，只针对各分组的 CurrentTask 计算 按评测类别分组返回，QUALITY 在前、EFFICIENCY 在后，组内共同评测项置顶
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ComparisonEvaluationSetOption> m_evaluationSets;
                    bool m_evaluationSetsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONCOMPARISONCONTEXTRESPONSE_H_
