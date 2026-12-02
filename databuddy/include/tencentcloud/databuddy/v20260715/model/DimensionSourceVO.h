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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DIMENSIONSOURCEVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DIMENSIONSOURCEVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/SourceVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 维度来源绑定。一个维度可关联多个表/逻辑视图字段，每条绑定描述该来源下的字段信息；物理表和逻辑视图均支持多个、可混合。多来源必须在同一个目录（catalog）下，数据源与目录来源统一取顶层 DimensionVO 对应字段
                */
                class DimensionSourceVO : public AbstractModel
                {
                public:
                    DimensionSourceVO();
                    ~DimensionSourceVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取绑定记录 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Id 绑定记录 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置绑定记录 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _id 绑定记录 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取来源类型：0-数据表 1-逻辑视图
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SourceCategory 来源类型：0-数据表 1-逻辑视图
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetSourceCategory() const;

                    /**
                     * 设置来源类型：0-数据表 1-逻辑视图
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sourceCategory 来源类型：0-数据表 1-逻辑视图
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSourceCategory(const int64_t& _sourceCategory);

                    /**
                     * 判断参数 SourceCategory 是否已赋值
                     * @return SourceCategory 是否已赋值
                     * 
                     */
                    bool SourceCategoryHasBeenSet() const;

                    /**
                     * 获取来源表信息（SourceCategory=0 时有值），含库名/表名/catalog
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Source 来源表信息（SourceCategory=0 时有值），含库名/表名/catalog
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    SourceVO GetSource() const;

                    /**
                     * 设置来源表信息（SourceCategory=0 时有值），含库名/表名/catalog
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _source 来源表信息（SourceCategory=0 时有值），含库名/表名/catalog
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSource(const SourceVO& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                    /**
                     * 获取逻辑视图 ID（SourceCategory=1 时有值）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LogicalViewId 逻辑视图 ID（SourceCategory=1 时有值）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetLogicalViewId() const;

                    /**
                     * 设置逻辑视图 ID（SourceCategory=1 时有值）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _logicalViewId 逻辑视图 ID（SourceCategory=1 时有值）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLogicalViewId(const std::string& _logicalViewId);

                    /**
                     * 判断参数 LogicalViewId 是否已赋值
                     * @return LogicalViewId 是否已赋值
                     * 
                     */
                    bool LogicalViewIdHasBeenSet() const;

                    /**
                     * 获取逻辑视图名称（SourceCategory=1 时有值）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LogicalViewName 逻辑视图名称（SourceCategory=1 时有值）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetLogicalViewName() const;

                    /**
                     * 设置逻辑视图名称（SourceCategory=1 时有值）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _logicalViewName 逻辑视图名称（SourceCategory=1 时有值）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLogicalViewName(const std::string& _logicalViewName);

                    /**
                     * 判断参数 LogicalViewName 是否已赋值
                     * @return LogicalViewName 是否已赋值
                     * 
                     */
                    bool LogicalViewNameHasBeenSet() const;

                    /**
                     * 获取该来源下的维度字段名（各来源的列名可以不同）
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ColName 该来源下的维度字段名（各来源的列名可以不同）
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetColName() const;

                    /**
                     * 设置该来源下的维度字段名（各来源的列名可以不同）
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _colName 该来源下的维度字段名（各来源的列名可以不同）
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
                     * 获取该来源下的字段类型
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ColType 该来源下的字段类型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetColType() const;

                    /**
                     * 设置该来源下的字段类型
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _colType 该来源下的字段类型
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
                     * 获取该来源下的字段描述
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ColDesc 该来源下的字段描述
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetColDesc() const;

                    /**
                     * 设置该来源下的字段描述
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _colDesc 该来源下的字段描述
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
                     * 获取该来源下的虚拟字段表达式；非空即虚拟字段；多来源限定同一目录，数据源/目录来源见顶层 DimensionVO 对应字段
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Expression 该来源下的虚拟字段表达式；非空即虚拟字段；多来源限定同一目录，数据源/目录来源见顶层 DimensionVO 对应字段
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetExpression() const;

                    /**
                     * 设置该来源下的虚拟字段表达式；非空即虚拟字段；多来源限定同一目录，数据源/目录来源见顶层 DimensionVO 对应字段
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _expression 该来源下的虚拟字段表达式；非空即虚拟字段；多来源限定同一目录，数据源/目录来源见顶层 DimensionVO 对应字段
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
                     * 获取该来源下是否分区字段
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PartitionCol 该来源下是否分区字段
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetPartitionCol() const;

                    /**
                     * 设置该来源下是否分区字段
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _partitionCol 该来源下是否分区字段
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
                     * 获取是否主绑定：字典取值来源、旧协议单值字段（ColName、Source）的取值来源；SourceList 中恰有一条为 true
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PrimaryBinding 是否主绑定：字典取值来源、旧协议单值字段（ColName、Source）的取值来源；SourceList 中恰有一条为 true
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetPrimaryBinding() const;

                    /**
                     * 设置是否主绑定：字典取值来源、旧协议单值字段（ColName、Source）的取值来源；SourceList 中恰有一条为 true
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _primaryBinding 是否主绑定：字典取值来源、旧协议单值字段（ColName、Source）的取值来源；SourceList 中恰有一条为 true
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPrimaryBinding(const bool& _primaryBinding);

                    /**
                     * 判断参数 PrimaryBinding 是否已赋值
                     * @return PrimaryBinding 是否已赋值
                     * 
                     */
                    bool PrimaryBindingHasBeenSet() const;

                private:

                    /**
                     * 绑定记录 ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * 来源类型：0-数据表 1-逻辑视图
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_sourceCategory;
                    bool m_sourceCategoryHasBeenSet;

                    /**
                     * 来源表信息（SourceCategory=0 时有值），含库名/表名/catalog
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    SourceVO m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * 逻辑视图 ID（SourceCategory=1 时有值）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_logicalViewId;
                    bool m_logicalViewIdHasBeenSet;

                    /**
                     * 逻辑视图名称（SourceCategory=1 时有值）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_logicalViewName;
                    bool m_logicalViewNameHasBeenSet;

                    /**
                     * 该来源下的维度字段名（各来源的列名可以不同）
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_colName;
                    bool m_colNameHasBeenSet;

                    /**
                     * 该来源下的字段类型
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_colType;
                    bool m_colTypeHasBeenSet;

                    /**
                     * 该来源下的字段描述
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_colDesc;
                    bool m_colDescHasBeenSet;

                    /**
                     * 该来源下的虚拟字段表达式；非空即虚拟字段；多来源限定同一目录，数据源/目录来源见顶层 DimensionVO 对应字段
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_expression;
                    bool m_expressionHasBeenSet;

                    /**
                     * 该来源下是否分区字段
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_partitionCol;
                    bool m_partitionColHasBeenSet;

                    /**
                     * 是否主绑定：字典取值来源、旧协议单值字段（ColName、Source）的取值来源；SourceList 中恰有一条为 true
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_primaryBinding;
                    bool m_primaryBindingHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DIMENSIONSOURCEVO_H_
