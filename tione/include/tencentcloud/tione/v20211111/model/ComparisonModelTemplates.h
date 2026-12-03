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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONMODELTEMPLATES_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONMODELTEMPLATES_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ComparisonModelIdentity.h>
#include <tencentcloud/tione/v20211111/model/ComparisonTemplateBrief.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 初始化模式下返回的模型身份及其关联的全部评测模板
                */
                class ComparisonModelTemplates : public AbstractModel
                {
                public:
                    ComparisonModelTemplates();
                    ~ComparisonModelTemplates() = default;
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
                     * 获取该模型身份关联的全部评测模板
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Templates 该模型身份关联的全部评测模板
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ComparisonTemplateBrief> GetTemplates() const;

                    /**
                     * 设置该模型身份关联的全部评测模板
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _templates 该模型身份关联的全部评测模板
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTemplates(const std::vector<ComparisonTemplateBrief>& _templates);

                    /**
                     * 判断参数 Templates 是否已赋值
                     * @return Templates 是否已赋值
                     * 
                     */
                    bool TemplatesHasBeenSet() const;

                private:

                    /**
                     * 模型身份
                     */
                    ComparisonModelIdentity m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * 该模型身份关联的全部评测模板
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ComparisonTemplateBrief> m_templates;
                    bool m_templatesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONMODELTEMPLATES_H_
