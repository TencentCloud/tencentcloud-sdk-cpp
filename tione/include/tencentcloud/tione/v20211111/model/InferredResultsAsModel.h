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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_INFERREDRESULTSASMODEL_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_INFERREDRESULTSASMODEL_H_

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
                * 评测集中推理结果作为模型输出的评测集集合
                */
                class InferredResultsAsModel : public AbstractModel
                {
                public:
                    InferredResultsAsModel();
                    ~InferredResultsAsModel() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取包含推理结果的评测集名称
                     * @return RelatedDatasetNames 包含推理结果的评测集名称
                     * 
                     */
                    std::vector<std::string> GetRelatedDatasetNames() const;

                    /**
                     * 设置包含推理结果的评测集名称
                     * @param _relatedDatasetNames 包含推理结果的评测集名称
                     * 
                     */
                    void SetRelatedDatasetNames(const std::vector<std::string>& _relatedDatasetNames);

                    /**
                     * 判断参数 RelatedDatasetNames 是否已赋值
                     * @return RelatedDatasetNames 是否已赋值
                     * 
                     */
                    bool RelatedDatasetNamesHasBeenSet() const;

                private:

                    /**
                     * 包含推理结果的评测集名称
                     */
                    std::vector<std::string> m_relatedDatasetNames;
                    bool m_relatedDatasetNamesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_INFERREDRESULTSASMODEL_H_
