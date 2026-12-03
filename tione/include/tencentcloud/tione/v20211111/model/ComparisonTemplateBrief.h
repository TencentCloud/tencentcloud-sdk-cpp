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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONTEMPLATEBRIEF_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONTEMPLATEBRIEF_H_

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
                * 模型对比中的评测模板摘要
                */
                class ComparisonTemplateBrief : public AbstractModel
                {
                public:
                    ComparisonTemplateBrief();
                    ~ComparisonTemplateBrief() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取评测模板ID
                     * @return EvaluationTemplateId 评测模板ID
                     * 
                     */
                    std::string GetEvaluationTemplateId() const;

                    /**
                     * 设置评测模板ID
                     * @param _evaluationTemplateId 评测模板ID
                     * 
                     */
                    void SetEvaluationTemplateId(const std::string& _evaluationTemplateId);

                    /**
                     * 判断参数 EvaluationTemplateId 是否已赋值
                     * @return EvaluationTemplateId 是否已赋值
                     * 
                     */
                    bool EvaluationTemplateIdHasBeenSet() const;

                    /**
                     * 获取评测模板名称，取任务创建时的名称快照；模板改名或删除后仍按创建时的名称展示
                     * @return Name 评测模板名称，取任务创建时的名称快照；模板改名或删除后仍按创建时的名称展示
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置评测模板名称，取任务创建时的名称快照；模板改名或删除后仍按创建时的名称展示
                     * @param _name 评测模板名称，取任务创建时的名称快照；模板改名或删除后仍按创建时的名称展示
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测
                     * @return Category 评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测
                     * 
                     */
                    std::string GetCategory() const;

                    /**
                     * 设置评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测
                     * @param _category 评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测
                     * 
                     */
                    void SetCategory(const std::string& _category);

                    /**
                     * 判断参数 Category 是否已赋值
                     * @return Category 是否已赋值
                     * 
                     */
                    bool CategoryHasBeenSet() const;

                private:

                    /**
                     * 评测模板ID
                     */
                    std::string m_evaluationTemplateId;
                    bool m_evaluationTemplateIdHasBeenSet;

                    /**
                     * 评测模板名称，取任务创建时的名称快照；模板改名或删除后仍按创建时的名称展示
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 评测类别，QUALITY 为效果评测、EFFICIENCY 为性能评测
                     */
                    std::string m_category;
                    bool m_categoryHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONTEMPLATEBRIEF_H_
