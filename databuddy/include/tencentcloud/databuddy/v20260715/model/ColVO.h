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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COLVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COLVO_H_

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
                * 字段信息
                */
                class ColVO : public AbstractModel
                {
                public:
                    ColVO();
                    ~ColVO() = default;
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
                     * 获取字段属性类型: 0-DIMENSION 1-MEASURE
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ColAttributeType 字段属性类型: 0-DIMENSION 1-MEASURE
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetColAttributeType() const;

                    /**
                     * 设置字段属性类型: 0-DIMENSION 1-MEASURE
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _colAttributeType 字段属性类型: 0-DIMENSION 1-MEASURE
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetColAttributeType(const int64_t& _colAttributeType);

                    /**
                     * 判断参数 ColAttributeType 是否已赋值
                     * @return ColAttributeType 是否已赋值
                     * 
                     */
                    bool ColAttributeTypeHasBeenSet() const;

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
                     * 获取字段描述
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ColDesc 字段描述
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetColDesc() const;

                    /**
                     * 设置字段描述
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _colDesc 字段描述
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetColDesc(const std::string& _colDesc);

                    /**
                     * 判断参数 ColDesc 是否已赋值
                     * @return ColDesc 是否已赋值
                     * 
                     */
                    bool ColDescHasBeenSet() const;

                    /**
                     * 获取是否分区字段
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PartitionCol 是否分区字段
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetPartitionCol() const;

                    /**
                     * 设置是否分区字段
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _partitionCol 是否分区字段
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPartitionCol(const bool& _partitionCol);

                    /**
                     * 判断参数 PartitionCol 是否已赋值
                     * @return PartitionCol 是否已赋值
                     * 
                     */
                    bool PartitionColHasBeenSet() const;

                    /**
                     * 获取字典表ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DictCodeId 字典表ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDictCodeId() const;

                    /**
                     * 设置字典表ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dictCodeId 字典表ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDictCodeId(const std::string& _dictCodeId);

                    /**
                     * 判断参数 DictCodeId 是否已赋值
                     * @return DictCodeId 是否已赋值
                     * 
                     */
                    bool DictCodeIdHasBeenSet() const;

                    /**
                     * 获取字典表中文名
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DictCodeName 字典表中文名
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDictCodeName() const;

                    /**
                     * 设置字典表中文名
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dictCodeName 字典表中文名
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDictCodeName(const std::string& _dictCodeName);

                    /**
                     * 判断参数 DictCodeName 是否已赋值
                     * @return DictCodeName 是否已赋值
                     * 
                     */
                    bool DictCodeNameHasBeenSet() const;

                    /**
                     * 获取时间精度: 1-YEAR 2-MONTH 3-DAY 4-HOUR 5-MINUTE 6-SECOND 7-MILLISECOND 8-WEEK 9-QUARTER -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TimePrecision 时间精度: 1-YEAR 2-MONTH 3-DAY 4-HOUR 5-MINUTE 6-SECOND 7-MILLISECOND 8-WEEK 9-QUARTER -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTimePrecision() const;

                    /**
                     * 设置时间精度: 1-YEAR 2-MONTH 3-DAY 4-HOUR 5-MINUTE 6-SECOND 7-MILLISECOND 8-WEEK 9-QUARTER -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _timePrecision 时间精度: 1-YEAR 2-MONTH 3-DAY 4-HOUR 5-MINUTE 6-SECOND 7-MILLISECOND 8-WEEK 9-QUARTER -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTimePrecision(const int64_t& _timePrecision);

                    /**
                     * 判断参数 TimePrecision 是否已赋值
                     * @return TimePrecision 是否已赋值
                     * 
                     */
                    bool TimePrecisionHasBeenSet() const;

                    /**
                     * 获取关联维度标识
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DimensionName 关联维度标识
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDimensionName() const;

                    /**
                     * 设置关联维度标识
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dimensionName 关联维度标识
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDimensionName(const std::string& _dimensionName);

                    /**
                     * 判断参数 DimensionName 是否已赋值
                     * @return DimensionName 是否已赋值
                     * 
                     */
                    bool DimensionNameHasBeenSet() const;

                    /**
                     * 获取关联维度名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DimensionLabel 关联维度名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDimensionLabel() const;

                    /**
                     * 设置关联维度名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dimensionLabel 关联维度名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDimensionLabel(const std::string& _dimensionLabel);

                    /**
                     * 判断参数 DimensionLabel 是否已赋值
                     * @return DimensionLabel 是否已赋值
                     * 
                     */
                    bool DimensionLabelHasBeenSet() const;

                    /**
                     * 获取是否选中
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Selected 是否选中
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetSelected() const;

                    /**
                     * 设置是否选中
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _selected 是否选中
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSelected(const bool& _selected);

                    /**
                     * 判断参数 Selected 是否已赋值
                     * @return Selected 是否已赋值
                     * 
                     */
                    bool SelectedHasBeenSet() const;

                    /**
                     * 获取是否表达式字段
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IsExpression 是否表达式字段
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetIsExpression() const;

                    /**
                     * 设置是否表达式字段
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _isExpression 是否表达式字段
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIsExpression(const bool& _isExpression);

                    /**
                     * 判断参数 IsExpression 是否已赋值
                     * @return IsExpression 是否已赋值
                     * 
                     */
                    bool IsExpressionHasBeenSet() const;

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

                    /**
                     * 获取表达式字段ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ExpressionId 表达式字段ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetExpressionId() const;

                    /**
                     * 设置表达式字段ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _expressionId 表达式字段ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetExpressionId(const std::string& _expressionId);

                    /**
                     * 判断参数 ExpressionId 是否已赋值
                     * @return ExpressionId 是否已赋值
                     * 
                     */
                    bool ExpressionIdHasBeenSet() const;

                private:

                    /**
                     * 字段名
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_colName;
                    bool m_colNameHasBeenSet;

                    /**
                     * 字段属性类型: 0-DIMENSION 1-MEASURE
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_colAttributeType;
                    bool m_colAttributeTypeHasBeenSet;

                    /**
                     * 字段类型
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_colType;
                    bool m_colTypeHasBeenSet;

                    /**
                     * 字段描述
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_colDesc;
                    bool m_colDescHasBeenSet;

                    /**
                     * 是否分区字段
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_partitionCol;
                    bool m_partitionColHasBeenSet;

                    /**
                     * 字典表ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dictCodeId;
                    bool m_dictCodeIdHasBeenSet;

                    /**
                     * 字典表中文名
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dictCodeName;
                    bool m_dictCodeNameHasBeenSet;

                    /**
                     * 时间精度: 1-YEAR 2-MONTH 3-DAY 4-HOUR 5-MINUTE 6-SECOND 7-MILLISECOND 8-WEEK 9-QUARTER -999-UNKNOW
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_timePrecision;
                    bool m_timePrecisionHasBeenSet;

                    /**
                     * 关联维度标识
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dimensionName;
                    bool m_dimensionNameHasBeenSet;

                    /**
                     * 关联维度名称
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dimensionLabel;
                    bool m_dimensionLabelHasBeenSet;

                    /**
                     * 是否选中
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_selected;
                    bool m_selectedHasBeenSet;

                    /**
                     * 是否表达式字段
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_isExpression;
                    bool m_isExpressionHasBeenSet;

                    /**
                     * 表达式
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_expression;
                    bool m_expressionHasBeenSet;

                    /**
                     * 表达式字段ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_expressionId;
                    bool m_expressionIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COLVO_H_
