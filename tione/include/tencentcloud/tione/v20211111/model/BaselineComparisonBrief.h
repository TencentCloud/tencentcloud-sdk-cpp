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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_BASELINECOMPARISONBRIEF_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_BASELINECOMPARISONBRIEF_H_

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
                * 基线对比概览中的基线摘要
                */
                class BaselineComparisonBrief : public AbstractModel
                {
                public:
                    BaselineComparisonBrief();
                    ~BaselineComparisonBrief() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取基线ID
                     * @return BaselineId 基线ID
                     * 
                     */
                    std::string GetBaselineId() const;

                    /**
                     * 设置基线ID
                     * @param _baselineId 基线ID
                     * 
                     */
                    void SetBaselineId(const std::string& _baselineId);

                    /**
                     * 判断参数 BaselineId 是否已赋值
                     * @return BaselineId 是否已赋值
                     * 
                     */
                    bool BaselineIdHasBeenSet() const;

                    /**
                     * 获取基线名称
                     * @return Name 基线名称
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置基线名称
                     * @param _name 基线名称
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
                     * 获取基线类别，只会是 QUALITY 或 EFFICIENCY；CAPABILITY 基线不参与对比
                     * @return Category 基线类别，只会是 QUALITY 或 EFFICIENCY；CAPABILITY 基线不参与对比
                     * 
                     */
                    std::string GetCategory() const;

                    /**
                     * 设置基线类别，只会是 QUALITY 或 EFFICIENCY；CAPABILITY 基线不参与对比
                     * @param _category 基线类别，只会是 QUALITY 或 EFFICIENCY；CAPABILITY 基线不参与对比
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
                     * 获取基线更新时间
                     * @return UpdateTime 基线更新时间
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置基线更新时间
                     * @param _updateTime 基线更新时间
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                private:

                    /**
                     * 基线ID
                     */
                    std::string m_baselineId;
                    bool m_baselineIdHasBeenSet;

                    /**
                     * 基线名称
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 基线类别，只会是 QUALITY 或 EFFICIENCY；CAPABILITY 基线不参与对比
                     */
                    std::string m_category;
                    bool m_categoryHasBeenSet;

                    /**
                     * 基线更新时间
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_BASELINECOMPARISONBRIEF_H_
