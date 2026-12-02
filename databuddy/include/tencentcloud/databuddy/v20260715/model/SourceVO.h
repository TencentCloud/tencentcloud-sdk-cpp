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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SOURCEVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SOURCEVO_H_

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
                * 数据源
                */
                class SourceVO : public AbstractModel
                {
                public:
                    SourceVO();
                    ~SourceVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>ID</p>
                     * @return Id <p>ID</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>ID</p>
                     * @param _id <p>ID</p>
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
                     * 获取<p>目录名</p>
                     * @return CatalogName <p>目录名</p>
                     * 
                     */
                    std::string GetCatalogName() const;

                    /**
                     * 设置<p>目录名</p>
                     * @param _catalogName <p>目录名</p>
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
                     * 获取<p>库名</p>
                     * @return DatabaseName <p>库名</p>
                     * 
                     */
                    std::string GetDatabaseName() const;

                    /**
                     * 设置<p>库名</p>
                     * @param _databaseName <p>库名</p>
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
                     * 获取<p>表名</p>
                     * @return TableName <p>表名</p>
                     * 
                     */
                    std::string GetTableName() const;

                    /**
                     * 设置<p>表名</p>
                     * @param _tableName <p>表名</p>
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
                     * 获取<p>数据源 ID</p>
                     * @return DatasourceId <p>数据源 ID</p>
                     * 
                     */
                    std::string GetDatasourceId() const;

                    /**
                     * 设置<p>数据源 ID</p>
                     * @param _datasourceId <p>数据源 ID</p>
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
                     * 获取<p>表类型。直连（AccessType=1）：数据源 ConnectionType（MYSQL / DORIS / ...）；非直连（AccessType=2）：TCC / SETATS</p>
                     * @return TableType <p>表类型。直连（AccessType=1）：数据源 ConnectionType（MYSQL / DORIS / ...）；非直连（AccessType=2）：TCC / SETATS</p>
                     * 
                     */
                    std::string GetTableType() const;

                    /**
                     * 设置<p>表类型。直连（AccessType=1）：数据源 ConnectionType（MYSQL / DORIS / ...）；非直连（AccessType=2）：TCC / SETATS</p>
                     * @param _tableType <p>表类型。直连（AccessType=1）：数据源 ConnectionType（MYSQL / DORIS / ...）；非直连（AccessType=2）：TCC / SETATS</p>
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
                     * 获取<p>接入类型：1=DIRECT（直连数据源）2=PLATFORM（非直连 / 平台接入）</p>
                     * @return AccessType <p>接入类型：1=DIRECT（直连数据源）2=PLATFORM（非直连 / 平台接入）</p>
                     * 
                     */
                    int64_t GetAccessType() const;

                    /**
                     * 设置<p>接入类型：1=DIRECT（直连数据源）2=PLATFORM（非直连 / 平台接入）</p>
                     * @param _accessType <p>接入类型：1=DIRECT（直连数据源）2=PLATFORM（非直连 / 平台接入）</p>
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
                     * 获取<p>数据源名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatasourceName <p>数据源名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDatasourceName() const;

                    /**
                     * 设置<p>数据源名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _datasourceName <p>数据源名称</p>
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

                private:

                    /**
                     * <p>ID</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>目录名</p>
                     */
                    std::string m_catalogName;
                    bool m_catalogNameHasBeenSet;

                    /**
                     * <p>库名</p>
                     */
                    std::string m_databaseName;
                    bool m_databaseNameHasBeenSet;

                    /**
                     * <p>表名</p>
                     */
                    std::string m_tableName;
                    bool m_tableNameHasBeenSet;

                    /**
                     * <p>数据源 ID</p>
                     */
                    std::string m_datasourceId;
                    bool m_datasourceIdHasBeenSet;

                    /**
                     * <p>表类型。直连（AccessType=1）：数据源 ConnectionType（MYSQL / DORIS / ...）；非直连（AccessType=2）：TCC / SETATS</p>
                     */
                    std::string m_tableType;
                    bool m_tableTypeHasBeenSet;

                    /**
                     * <p>接入类型：1=DIRECT（直连数据源）2=PLATFORM（非直连 / 平台接入）</p>
                     */
                    int64_t m_accessType;
                    bool m_accessTypeHasBeenSet;

                    /**
                     * <p>数据源名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_datasourceName;
                    bool m_datasourceNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SOURCEVO_H_
