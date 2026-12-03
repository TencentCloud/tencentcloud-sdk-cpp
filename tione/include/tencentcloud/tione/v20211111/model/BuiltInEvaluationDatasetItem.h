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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_BUILTINEVALUATIONDATASETITEM_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_BUILTINEVALUATIONDATASETITEM_H_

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
                * 内置评测集数据
                */
                class BuiltInEvaluationDatasetItem : public AbstractModel
                {
                public:
                    BuiltInEvaluationDatasetItem();
                    ~BuiltInEvaluationDatasetItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取内置数据集原始题目文本
                     * @return Content 内置数据集原始题目文本
                     * 
                     */
                    std::string GetContent() const;

                    /**
                     * 设置内置数据集原始题目文本
                     * @param _content 内置数据集原始题目文本
                     * 
                     */
                    void SetContent(const std::string& _content);

                    /**
                     * 判断参数 Content 是否已赋值
                     * @return Content 是否已赋值
                     * 
                     */
                    bool ContentHasBeenSet() const;

                    /**
                     * 获取标准答案
                     * @return GT 标准答案
                     * 
                     */
                    std::string GetGT() const;

                    /**
                     * 设置标准答案
                     * @param _gT 标准答案
                     * 
                     */
                    void SetGT(const std::string& _gT);

                    /**
                     * 判断参数 GT 是否已赋值
                     * @return GT 是否已赋值
                     * 
                     */
                    bool GTHasBeenSet() const;

                private:

                    /**
                     * 内置数据集原始题目文本
                     */
                    std::string m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * 标准答案
                     */
                    std::string m_gT;
                    bool m_gTHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_BUILTINEVALUATIONDATASETITEM_H_
