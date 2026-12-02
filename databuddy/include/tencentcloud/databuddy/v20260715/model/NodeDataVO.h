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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_NODEDATAVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_NODEDATAVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/ColVO.h>
#include <tencentcloud/databuddy/v20260715/model/ExpressionVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 节点数据
                */
                class NodeDataVO : public AbstractModel
                {
                public:
                    NodeDataVO();
                    ~NodeDataVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取数据源ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatasourceId 数据源ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDatasourceId() const;

                    /**
                     * 设置数据源ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _datasourceId 数据源ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDatasourceId(const std::string& _datasourceId);

                    /**
                     * 判断参数 DatasourceId 是否已赋值
                     * @return DatasourceId 是否已赋值
                     * 
                     */
                    bool DatasourceIdHasBeenSet() const;

                    /**
                     * 获取数据源名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatasourceName 数据源名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDatasourceName() const;

                    /**
                     * 设置数据源名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _datasourceName 数据源名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDatasourceName(const std::string& _datasourceName);

                    /**
                     * 判断参数 DatasourceName 是否已赋值
                     * @return DatasourceName 是否已赋值
                     * 
                     */
                    bool DatasourceNameHasBeenSet() const;

                    /**
                     * 获取数据目录名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CatalogName 数据目录名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCatalogName() const;

                    /**
                     * 设置数据目录名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _catalogName 数据目录名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCatalogName(const std::string& _catalogName);

                    /**
                     * 判断参数 CatalogName 是否已赋值
                     * @return CatalogName 是否已赋值
                     * 
                     */
                    bool CatalogNameHasBeenSet() const;

                    /**
                     * 获取库ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatabaseId 库ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 设置库ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _databaseId 库ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDatabaseId(const std::string& _databaseId);

                    /**
                     * 判断参数 DatabaseId 是否已赋值
                     * @return DatabaseId 是否已赋值
                     * 
                     */
                    bool DatabaseIdHasBeenSet() const;

                    /**
                     * 获取库名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatabaseName 库名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDatabaseName() const;

                    /**
                     * 设置库名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _databaseName 库名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDatabaseName(const std::string& _databaseName);

                    /**
                     * 判断参数 DatabaseName 是否已赋值
                     * @return DatabaseName 是否已赋值
                     * 
                     */
                    bool DatabaseNameHasBeenSet() const;

                    /**
                     * 获取表ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TableId 表ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTableId() const;

                    /**
                     * 设置表ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tableId 表ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTableId(const std::string& _tableId);

                    /**
                     * 判断参数 TableId 是否已赋值
                     * @return TableId 是否已赋值
                     * 
                     */
                    bool TableIdHasBeenSet() const;

                    /**
                     * 获取表名
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TableName 表名
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTableName() const;

                    /**
                     * 设置表名
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tableName 表名
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTableName(const std::string& _tableName);

                    /**
                     * 判断参数 TableName 是否已赋值
                     * @return TableName 是否已赋值
                     * 
                     */
                    bool TableNameHasBeenSet() const;

                    /**
                     * 获取表中文名
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TableNameCn 表中文名
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTableNameCn() const;

                    /**
                     * 设置表中文名
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tableNameCn 表中文名
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTableNameCn(const std::string& _tableNameCn);

                    /**
                     * 判断参数 TableNameCn 是否已赋值
                     * @return TableNameCn 是否已赋值
                     * 
                     */
                    bool TableNameCnHasBeenSet() const;

                    /**
                     * 获取表描述
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TableDesc 表描述
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTableDesc() const;

                    /**
                     * 设置表描述
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tableDesc 表描述
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTableDesc(const std::string& _tableDesc);

                    /**
                     * 判断参数 TableDesc 是否已赋值
                     * @return TableDesc 是否已赋值
                     * 
                     */
                    bool TableDescHasBeenSet() const;

                    /**
                     * 获取表类型
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TableType 表类型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTableType() const;

                    /**
                     * 设置表类型
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tableType 表类型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTableType(const std::string& _tableType);

                    /**
                     * 判断参数 TableType 是否已赋值
                     * @return TableType 是否已赋值
                     * 
                     */
                    bool TableTypeHasBeenSet() const;

                    /**
                     * 获取是否主表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MainNode 是否主表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetMainNode() const;

                    /**
                     * 设置是否主表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _mainNode 是否主表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMainNode(const bool& _mainNode);

                    /**
                     * 判断参数 MainNode 是否已赋值
                     * @return MainNode 是否已赋值
                     * 
                     */
                    bool MainNodeHasBeenSet() const;

                    /**
                     * 获取字段列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ColList 字段列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ColVO> GetColList() const;

                    /**
                     * 设置字段列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _colList 字段列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetColList(const std::vector<ColVO>& _colList);

                    /**
                     * 判断参数 ColList 是否已赋值
                     * @return ColList 是否已赋值
                     * 
                     */
                    bool ColListHasBeenSet() const;

                    /**
                     * 获取表达式列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ExpressionList 表达式列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ExpressionVO> GetExpressionList() const;

                    /**
                     * 设置表达式列表
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _expressionList 表达式列表
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetExpressionList(const std::vector<ExpressionVO>& _expressionList);

                    /**
                     * 判断参数 ExpressionList 是否已赋值
                     * @return ExpressionList 是否已赋值
                     * 
                     */
                    bool ExpressionListHasBeenSet() const;

                    /**
                     * 获取接入类型: 0-PLATFORM
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AccessType 接入类型: 0-PLATFORM
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetAccessType() const;

                    /**
                     * 设置接入类型: 0-PLATFORM
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _accessType 接入类型: 0-PLATFORM
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAccessType(const int64_t& _accessType);

                    /**
                     * 判断参数 AccessType 是否已赋值
                     * @return AccessType 是否已赋值
                     * 
                     */
                    bool AccessTypeHasBeenSet() const;

                    /**
                     * 获取来源类型: 0-数据表 1-逻辑视图
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SourceCategory 来源类型: 0-数据表 1-逻辑视图
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetSourceCategory() const;

                    /**
                     * 设置来源类型: 0-数据表 1-逻辑视图
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sourceCategory 来源类型: 0-数据表 1-逻辑视图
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
                     * 获取逻辑视图ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LogicalViewId 逻辑视图ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetLogicalViewId() const;

                    /**
                     * 设置逻辑视图ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _logicalViewId 逻辑视图ID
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

                private:

                    /**
                     * 数据源ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_datasourceId;
                    bool m_datasourceIdHasBeenSet;

                    /**
                     * 数据源名称
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_datasourceName;
                    bool m_datasourceNameHasBeenSet;

                    /**
                     * 数据目录名称
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_catalogName;
                    bool m_catalogNameHasBeenSet;

                    /**
                     * 库ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * 库名称
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_databaseName;
                    bool m_databaseNameHasBeenSet;

                    /**
                     * 表ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tableId;
                    bool m_tableIdHasBeenSet;

                    /**
                     * 表名
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tableName;
                    bool m_tableNameHasBeenSet;

                    /**
                     * 表中文名
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tableNameCn;
                    bool m_tableNameCnHasBeenSet;

                    /**
                     * 表描述
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tableDesc;
                    bool m_tableDescHasBeenSet;

                    /**
                     * 表类型
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tableType;
                    bool m_tableTypeHasBeenSet;

                    /**
                     * 是否主表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_mainNode;
                    bool m_mainNodeHasBeenSet;

                    /**
                     * 字段列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ColVO> m_colList;
                    bool m_colListHasBeenSet;

                    /**
                     * 表达式列表
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ExpressionVO> m_expressionList;
                    bool m_expressionListHasBeenSet;

                    /**
                     * 接入类型: 0-PLATFORM
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_accessType;
                    bool m_accessTypeHasBeenSet;

                    /**
                     * 来源类型: 0-数据表 1-逻辑视图
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_sourceCategory;
                    bool m_sourceCategoryHasBeenSet;

                    /**
                     * 逻辑视图ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_logicalViewId;
                    bool m_logicalViewIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_NODEDATAVO_H_
