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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGETEMPLATEHINT_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGETEMPLATEHINT_H_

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
                * 打分模板输入提示
                */
                class JudgeTemplateHint : public AbstractModel
                {
                public:
                    JudgeTemplateHint();
                    ~JudgeTemplateHint() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取提示字段
                     * @return Hint 提示字段
                     * 
                     */
                    std::string GetHint() const;

                    /**
                     * 设置提示字段
                     * @param _hint 提示字段
                     * 
                     */
                    void SetHint(const std::string& _hint);

                    /**
                     * 判断参数 Hint 是否已赋值
                     * @return Hint 是否已赋值
                     * 
                     */
                    bool HintHasBeenSet() const;

                    /**
                     * 获取提示描述
                     * @return Description 提示描述
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置提示描述
                     * @param _description 提示描述
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                private:

                    /**
                     * 提示字段
                     */
                    std::string m_hint;
                    bool m_hintHasBeenSet;

                    /**
                     * 提示描述
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGETEMPLATEHINT_H_
