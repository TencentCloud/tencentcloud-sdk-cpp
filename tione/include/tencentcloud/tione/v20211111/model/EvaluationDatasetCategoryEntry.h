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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONDATASETCATEGORYENTRY_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONDATASETCATEGORYENTRY_H_

#include <string>
#include <vector>
#include <map>
#include <memory>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/BuiltInEvaluationDataset.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                class EvaluationDatasetCategoryEntry;
                /**
                * 评测内置数据集类别
                */
                class EvaluationDatasetCategoryEntry : public AbstractModel
                {
                public:
                    EvaluationDatasetCategoryEntry();
                    ~EvaluationDatasetCategoryEntry() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取评测集类别
                     * @return Category 评测集类别
                     * 
                     */
                    std::string GetCategory() const;

                    /**
                     * 设置评测集类别
                     * @param _category 评测集类别
                     * 
                     */
                    void SetCategory(const std::string& _category);

                    /**
                     * 判断参数 Category 是否已赋值
                     * @return Category 是否已赋值
                     * 
                     */
                    bool CategoryHasBeenSet() const;

                    /**
                     * 获取内置客观评测集
                     * @return ObjectiveDatasets 内置客观评测集
                     * 
                     */
                    std::vector<BuiltInEvaluationDataset> GetObjectiveDatasets() const;

                    /**
                     * 设置内置客观评测集
                     * @param _objectiveDatasets 内置客观评测集
                     * 
                     */
                    void SetObjectiveDatasets(const std::vector<BuiltInEvaluationDataset>& _objectiveDatasets);

                    /**
                     * 判断参数 ObjectiveDatasets 是否已赋值
                     * @return ObjectiveDatasets 是否已赋值
                     * 
                     */
                    bool ObjectiveDatasetsHasBeenSet() const;

                    /**
                     * 获取子类别
                     * @return Entries 子类别
                     * 
                     */
                    std::vector<std::shared_ptr<EvaluationDatasetCategoryEntry>> GetEntries() const;

                    /**
                     * 设置子类别
                     * @param _entries 子类别
                     * 
                     */
                    void SetEntries(const std::vector<std::shared_ptr<EvaluationDatasetCategoryEntry>>& _entries);

                    /**
                     * 判断参数 Entries 是否已赋值
                     * @return Entries 是否已赋值
                     * 
                     */
                    bool EntriesHasBeenSet() const;

                private:

                    /**
                     * 评测集类别
                     */
                    std::string m_category;
                    bool m_categoryHasBeenSet;

                    /**
                     * 内置客观评测集
                     */
                    std::vector<BuiltInEvaluationDataset> m_objectiveDatasets;
                    bool m_objectiveDatasetsHasBeenSet;

                    /**
                     * 子类别
                     */
                    std::vector<std::shared_ptr<EvaluationDatasetCategoryEntry>> m_entries;
                    bool m_entriesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONDATASETCATEGORYENTRY_H_
