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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONMODELTEMPLATESELECTION_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONMODELTEMPLATESELECTION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ComparisonModelIdentity.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 显式模板模式下某个模型身份选中的评测模板
                */
                class ComparisonModelTemplateSelection : public AbstractModel
                {
                public:
                    ComparisonModelTemplateSelection();
                    ~ComparisonModelTemplateSelection() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取模型身份
                     * @return Model 模型身份
                     * 
                     */
                    ComparisonModelIdentity GetModel() const;

                    /**
                     * 设置模型身份
                     * @param _model 模型身份
                     * 
                     */
                    void SetModel(const ComparisonModelIdentity& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取显式选择；空列表表示该模型明确不选择任何模板
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EvaluationTemplateIds 显式选择；空列表表示该模型明确不选择任何模板
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetEvaluationTemplateIds() const;

                    /**
                     * 设置显式选择；空列表表示该模型明确不选择任何模板
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _evaluationTemplateIds 显式选择；空列表表示该模型明确不选择任何模板
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEvaluationTemplateIds(const std::vector<std::string>& _evaluationTemplateIds);

                    /**
                     * 判断参数 EvaluationTemplateIds 是否已赋值
                     * @return EvaluationTemplateIds 是否已赋值
                     * 
                     */
                    bool EvaluationTemplateIdsHasBeenSet() const;

                private:

                    /**
                     * 模型身份
                     */
                    ComparisonModelIdentity m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * 显式选择；空列表表示该模型明确不选择任何模板
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_evaluationTemplateIds;
                    bool m_evaluationTemplateIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONMODELTEMPLATESELECTION_H_
