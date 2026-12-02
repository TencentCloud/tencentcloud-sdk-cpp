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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EXPRESSIONVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EXPRESSIONVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 表达式字段
                */
                class ExpressionVO : public AbstractModel
                {
                public:
                    ExpressionVO();
                    ~ExpressionVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取字段名
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ColName 字段名
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetColName() const;

                    /**
                     * 设置字段名
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _colName 字段名
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetColName(const std::string& _colName);

                    /**
                     * 判断参数 ColName 是否已赋值
                     * @return ColName 是否已赋值
                     * 
                     */
                    bool ColNameHasBeenSet() const;

                    /**
                     * 获取字段类型
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ColType 字段类型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetColType() const;

                    /**
                     * 设置字段类型
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _colType 字段类型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetColType(const std::string& _colType);

                    /**
                     * 判断参数 ColType 是否已赋值
                     * @return ColType 是否已赋值
                     * 
                     */
                    bool ColTypeHasBeenSet() const;

                    /**
                     * 获取表达式
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Expression 表达式
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetExpression() const;

                    /**
                     * 设置表达式
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _expression 表达式
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetExpression(const std::string& _expression);

                    /**
                     * 判断参数 Expression 是否已赋值
                     * @return Expression 是否已赋值
                     * 
                     */
                    bool ExpressionHasBeenSet() const;

                private:

                    /**
                     * 字段名
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_colName;
                    bool m_colNameHasBeenSet;

                    /**
                     * 字段类型
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_colType;
                    bool m_colTypeHasBeenSet;

                    /**
                     * 表达式
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_expression;
                    bool m_expressionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EXPRESSIONVO_H_
