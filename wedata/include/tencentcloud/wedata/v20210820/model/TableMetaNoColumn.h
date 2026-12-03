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

#ifndef TENCENTCLOUD_WEDATA_V20210820_MODEL_TABLEMETANOCOLUMN_H_
#define TENCENTCLOUD_WEDATA_V20210820_MODEL_TABLEMETANOCOLUMN_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/wedata/v20210820/model/TablePropertyScore.h>
#include <tencentcloud/wedata/v20210820/model/TableHeat.h>
#include <tencentcloud/wedata/v20210820/model/TableMetaProperty.h>
#include <tencentcloud/wedata/v20210820/model/GovDatasourceInfo.h>
#include <tencentcloud/wedata/v20210820/model/CreateAndDDLSupport.h>
#include <tencentcloud/wedata/v20210820/model/LabelTag.h>
#include <tencentcloud/wedata/v20210820/model/LabelValueSelection.h>


namespace TencentCloud
{
    namespace Wedata
    {
        namespace V20210820
        {
            namespace Model
            {
                /**
                * 表的元数据信息
                */
                class TableMetaNoColumn : public AbstractModel
                {
                public:
                    TableMetaNoColumn();
                    ~TableMetaNoColumn() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>表的全局唯一ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TableId <p>表的全局唯一ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTableId() const;

                    /**
                     * 设置<p>表的全局唯一ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tableId <p>表的全局唯一ID</p>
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
                     * 获取<p>表名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TableName <p>表名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTableName() const;

                    /**
                     * 设置<p>表名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tableName <p>表名称</p>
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
                     * 获取<p>责任人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TableOwnerName <p>责任人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTableOwnerName() const;

                    /**
                     * 设置<p>责任人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tableOwnerName <p>责任人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTableOwnerName(const std::string& _tableOwnerName);

                    /**
                     * 判断参数 TableOwnerName 是否已赋值
                     * @return TableOwnerName 是否已赋值
                     * 
                     */
                    bool TableOwnerNameHasBeenSet() const;

                    /**
                     * 获取<p>数据源全局唯一ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatasourceId <p>数据源全局唯一ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetDatasourceId() const;

                    /**
                     * 设置<p>数据源全局唯一ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _datasourceId <p>数据源全局唯一ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDatasourceId(const int64_t& _datasourceId);

                    /**
                     * 判断参数 DatasourceId 是否已赋值
                     * @return DatasourceId 是否已赋值
                     * 
                     */
                    bool DatasourceIdHasBeenSet() const;

                    /**
                     * 获取<p>所属集群名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ClusterName <p>所属集群名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetClusterName() const;

                    /**
                     * 设置<p>所属集群名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _clusterName <p>所属集群名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetClusterName(const std::string& _clusterName);

                    /**
                     * 判断参数 ClusterName 是否已赋值
                     * @return ClusterName 是否已赋值
                     * 
                     */
                    bool ClusterNameHasBeenSet() const;

                    /**
                     * 获取<p>数据源名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatasourceName <p>数据源名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDatasourceName() const;

                    /**
                     * 设置<p>数据源名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _datasourceName <p>数据源名</p>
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
                     * 获取<p>数据库名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatabaseName <p>数据库名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDatabaseName() const;

                    /**
                     * 设置<p>数据库名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _databaseName <p>数据库名</p>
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
                     * 获取<p>表路径</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TablePath <p>表路径</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTablePath() const;

                    /**
                     * 设置<p>表路径</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tablePath <p>表路径</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTablePath(const std::string& _tablePath);

                    /**
                     * 判断参数 TablePath 是否已赋值
                     * @return TablePath 是否已赋值
                     * 
                     */
                    bool TablePathHasBeenSet() const;

                    /**
                     * 获取<p>表中文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TableNameCn <p>表中文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTableNameCn() const;

                    /**
                     * 设置<p>表中文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tableNameCn <p>表中文名</p>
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
                     * 获取<p>元数据租户ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MetastoreId <p>元数据租户ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetMetastoreId() const;

                    /**
                     * 设置<p>元数据租户ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _metastoreId <p>元数据租户ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMetastoreId(const int64_t& _metastoreId);

                    /**
                     * 判断参数 MetastoreId 是否已赋值
                     * @return MetastoreId 是否已赋值
                     * 
                     */
                    bool MetastoreIdHasBeenSet() const;

                    /**
                     * 获取<p>技术类型，可用值:HIVE,MYSQL,KAFKA, HBASE</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MetastoreType <p>技术类型，可用值:HIVE,MYSQL,KAFKA, HBASE</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetMetastoreType() const;

                    /**
                     * 设置<p>技术类型，可用值:HIVE,MYSQL,KAFKA, HBASE</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _metastoreType <p>技术类型，可用值:HIVE,MYSQL,KAFKA, HBASE</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMetastoreType(const std::string& _metastoreType);

                    /**
                     * 判断参数 MetastoreType 是否已赋值
                     * @return MetastoreType 是否已赋值
                     * 
                     */
                    bool MetastoreTypeHasBeenSet() const;

                    /**
                     * 获取<p>表描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Description <p>表描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>表描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _description <p>表描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>列分隔符</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ColumnSeparator <p>列分隔符</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetColumnSeparator() const;

                    /**
                     * 设置<p>列分隔符</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _columnSeparator <p>列分隔符</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetColumnSeparator(const std::string& _columnSeparator);

                    /**
                     * 判断参数 ColumnSeparator 是否已赋值
                     * @return ColumnSeparator 是否已赋值
                     * 
                     */
                    bool ColumnSeparatorHasBeenSet() const;

                    /**
                     * 获取<p>存储格式</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return StorageFormat <p>存储格式</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetStorageFormat() const;

                    /**
                     * 设置<p>存储格式</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _storageFormat <p>存储格式</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStorageFormat(const std::string& _storageFormat);

                    /**
                     * 判断参数 StorageFormat 是否已赋值
                     * @return StorageFormat 是否已赋值
                     * 
                     */
                    bool StorageFormatHasBeenSet() const;

                    /**
                     * 获取<p>存储量，字节数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return StorageSize <p>存储量，字节数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetStorageSize() const;

                    /**
                     * 设置<p>存储量，字节数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _storageSize <p>存储量，字节数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStorageSize(const int64_t& _storageSize);

                    /**
                     * 判断参数 StorageSize 是否已赋值
                     * @return StorageSize 是否已赋值
                     * 
                     */
                    bool StorageSizeHasBeenSet() const;

                    /**
                     * 获取<p>表类型，如hive MANAGED_TABLE;EXTERNAL_TABLE</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TableType <p>表类型，如hive MANAGED_TABLE;EXTERNAL_TABLE</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTableType() const;

                    /**
                     * 设置<p>表类型，如hive MANAGED_TABLE;EXTERNAL_TABLE</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tableType <p>表类型，如hive MANAGED_TABLE;EXTERNAL_TABLE</p>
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
                     * 获取<p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreateTime <p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _createTime <p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>最近数据变更时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ModifyTime <p>最近数据变更时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>最近数据变更时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _modifyTime <p>最近数据变更时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                    /**
                     * 获取<p>最近DDL变更时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DdlModifyTime <p>最近DDL变更时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDdlModifyTime() const;

                    /**
                     * 设置<p>最近DDL变更时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _ddlModifyTime <p>最近DDL变更时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDdlModifyTime(const std::string& _ddlModifyTime);

                    /**
                     * 判断参数 DdlModifyTime 是否已赋值
                     * @return DdlModifyTime 是否已赋值
                     * 
                     */
                    bool DdlModifyTimeHasBeenSet() const;

                    /**
                     * 获取<p>数据最后访问时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LastAccessTime <p>数据最后访问时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetLastAccessTime() const;

                    /**
                     * 设置<p>数据最后访问时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _lastAccessTime <p>数据最后访问时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLastAccessTime(const std::string& _lastAccessTime);

                    /**
                     * 判断参数 LastAccessTime 是否已赋值
                     * @return LastAccessTime 是否已赋值
                     * 
                     */
                    bool LastAccessTimeHasBeenSet() const;

                    /**
                     * 获取<p>所属项目英文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ProjectName <p>所属项目英文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetProjectName() const;

                    /**
                     * 设置<p>所属项目英文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _projectName <p>所属项目英文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProjectName(const std::string& _projectName);

                    /**
                     * 判断参数 ProjectName 是否已赋值
                     * @return ProjectName 是否已赋值
                     * 
                     */
                    bool ProjectNameHasBeenSet() const;

                    /**
                     * 获取<p>所属数据目录id（可能多个）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BizCatalogIds <p>所属数据目录id（可能多个）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetBizCatalogIds() const;

                    /**
                     * 设置<p>所属数据目录id（可能多个）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _bizCatalogIds <p>所属数据目录id（可能多个）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBizCatalogIds(const std::vector<std::string>& _bizCatalogIds);

                    /**
                     * 判断参数 BizCatalogIds 是否已赋值
                     * @return BizCatalogIds 是否已赋值
                     * 
                     */
                    bool BizCatalogIdsHasBeenSet() const;

                    /**
                     * 获取<p>所属数据目录（可能多个）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BizCatalogNames <p>所属数据目录（可能多个）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetBizCatalogNames() const;

                    /**
                     * 设置<p>所属数据目录（可能多个）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _bizCatalogNames <p>所属数据目录（可能多个）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBizCatalogNames(const std::vector<std::string>& _bizCatalogNames);

                    /**
                     * 判断参数 BizCatalogNames 是否已赋值
                     * @return BizCatalogNames 是否已赋值
                     * 
                     */
                    bool BizCatalogNamesHasBeenSet() const;

                    /**
                     * 获取<p>true已收藏/false表示未收藏状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return HasFavorite <p>true已收藏/false表示未收藏状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetHasFavorite() const;

                    /**
                     * 设置<p>true已收藏/false表示未收藏状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _hasFavorite <p>true已收藏/false表示未收藏状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetHasFavorite(const bool& _hasFavorite);

                    /**
                     * 判断参数 HasFavorite 是否已赋值
                     * @return HasFavorite 是否已赋值
                     * 
                     */
                    bool HasFavoriteHasBeenSet() const;

                    /**
                     * 获取<p>存储量，已转为适合的单位展示</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return StorageSizeWithUnit <p>存储量，已转为适合的单位展示</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetStorageSizeWithUnit() const;

                    /**
                     * 设置<p>存储量，已转为适合的单位展示</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _storageSizeWithUnit <p>存储量，已转为适合的单位展示</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStorageSizeWithUnit(const std::string& _storageSizeWithUnit);

                    /**
                     * 判断参数 StorageSizeWithUnit 是否已赋值
                     * @return StorageSizeWithUnit 是否已赋值
                     * 
                     */
                    bool StorageSizeWithUnitHasBeenSet() const;

                    /**
                     * 获取<p>数据源引擎的实例ID：如EMR集群实例ID/数据源实例ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return InstanceId <p>数据源引擎的实例ID：如EMR集群实例ID/数据源实例ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>数据源引擎的实例ID：如EMR集群实例ID/数据源实例ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _instanceId <p>数据源引擎的实例ID：如EMR集群实例ID/数据源实例ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>数据来源技术类型：HIVE/MYSQL/HBASE/KAFKA等</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TechnologyType <p>数据来源技术类型：HIVE/MYSQL/HBASE/KAFKA等</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTechnologyType() const;

                    /**
                     * 设置<p>数据来源技术类型：HIVE/MYSQL/HBASE/KAFKA等</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _technologyType <p>数据来源技术类型：HIVE/MYSQL/HBASE/KAFKA等</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTechnologyType(const std::string& _technologyType);

                    /**
                     * 判断参数 TechnologyType 是否已赋值
                     * @return TechnologyType 是否已赋值
                     * 
                     */
                    bool TechnologyTypeHasBeenSet() const;

                    /**
                     * 获取<p>表英文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TableNameEn <p>表英文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTableNameEn() const;

                    /**
                     * 设置<p>表英文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tableNameEn <p>表英文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTableNameEn(const std::string& _tableNameEn);

                    /**
                     * 判断参数 TableNameEn 是否已赋值
                     * @return TableNameEn 是否已赋值
                     * 
                     */
                    bool TableNameEnHasBeenSet() const;

                    /**
                     * 获取<p>项目Id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ProjectId <p>项目Id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>项目Id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _projectId <p>项目Id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProjectId(const std::string& _projectId);

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>Kafka Topic 分区数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Partitions <p>Kafka Topic 分区数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPartitions() const;

                    /**
                     * 设置<p>Kafka Topic 分区数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _partitions <p>Kafka Topic 分区数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPartitions(const std::string& _partitions);

                    /**
                     * 判断参数 Partitions 是否已赋值
                     * @return Partitions 是否已赋值
                     * 
                     */
                    bool PartitionsHasBeenSet() const;

                    /**
                     * 获取<p>Kafka Topic 副本数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ReplicationFactor <p>Kafka Topic 副本数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetReplicationFactor() const;

                    /**
                     * 设置<p>Kafka Topic 副本数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _replicationFactor <p>Kafka Topic 副本数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetReplicationFactor(const std::string& _replicationFactor);

                    /**
                     * 判断参数 ReplicationFactor 是否已赋值
                     * @return ReplicationFactor 是否已赋值
                     * 
                     */
                    bool ReplicationFactorHasBeenSet() const;

                    /**
                     * 获取<p>所属项目英中文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ProjectDisplayName <p>所属项目英中文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetProjectDisplayName() const;

                    /**
                     * 设置<p>所属项目英中文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _projectDisplayName <p>所属项目英中文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProjectDisplayName(const std::string& _projectDisplayName);

                    /**
                     * 判断参数 ProjectDisplayName 是否已赋值
                     * @return ProjectDisplayName 是否已赋值
                     * 
                     */
                    bool ProjectDisplayNameHasBeenSet() const;

                    /**
                     * 获取<p>数据最后修改时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DataModifyTime <p>数据最后修改时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDataModifyTime() const;

                    /**
                     * 设置<p>数据最后修改时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dataModifyTime <p>数据最后修改时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDataModifyTime(const std::string& _dataModifyTime);

                    /**
                     * 判断参数 DataModifyTime 是否已赋值
                     * @return DataModifyTime 是否已赋值
                     * 
                     */
                    bool DataModifyTimeHasBeenSet() const;

                    /**
                     * 获取<p>集群ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ClusterId <p>集群ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetClusterId() const;

                    /**
                     * 设置<p>集群ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _clusterId <p>集群ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetClusterId(const std::string& _clusterId);

                    /**
                     * 判断参数 ClusterId 是否已赋值
                     * @return ClusterId 是否已赋值
                     * 
                     */
                    bool ClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>当前用户是否有管理员权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return HasAdminAuthority <p>当前用户是否有管理员权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetHasAdminAuthority() const;

                    /**
                     * 设置<p>当前用户是否有管理员权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _hasAdminAuthority <p>当前用户是否有管理员权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetHasAdminAuthority(const bool& _hasAdminAuthority);

                    /**
                     * 判断参数 HasAdminAuthority 是否已赋值
                     * @return HasAdminAuthority 是否已赋值
                     * 
                     */
                    bool HasAdminAuthorityHasBeenSet() const;

                    /**
                     * 获取<p>数据源展示名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatasourceDisplayName <p>数据源展示名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDatasourceDisplayName() const;

                    /**
                     * 设置<p>数据源展示名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _datasourceDisplayName <p>数据源展示名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDatasourceDisplayName(const std::string& _datasourceDisplayName);

                    /**
                     * 判断参数 DatasourceDisplayName 是否已赋值
                     * @return DatasourceDisplayName 是否已赋值
                     * 
                     */
                    bool DatasourceDisplayNameHasBeenSet() const;

                    /**
                     * 获取<p>数据库ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatabaseId <p>数据库ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 设置<p>数据库ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _databaseId <p>数据库ID</p>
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
                     * 获取<p>租户下对表的收藏总次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return FavoriteCount <p>租户下对表的收藏总次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetFavoriteCount() const;

                    /**
                     * 设置<p>租户下对表的收藏总次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _favoriteCount <p>租户下对表的收藏总次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetFavoriteCount(const int64_t& _favoriteCount);

                    /**
                     * 判断参数 FavoriteCount 是否已赋值
                     * @return FavoriteCount 是否已赋值
                     * 
                     */
                    bool FavoriteCountHasBeenSet() const;

                    /**
                     * 获取<p>租户下对表的点赞总次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LikeCount <p>租户下对表的点赞总次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetLikeCount() const;

                    /**
                     * 设置<p>租户下对表的点赞总次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _likeCount <p>租户下对表的点赞总次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLikeCount(const int64_t& _likeCount);

                    /**
                     * 判断参数 LikeCount 是否已赋值
                     * @return LikeCount 是否已赋值
                     * 
                     */
                    bool LikeCountHasBeenSet() const;

                    /**
                     * 获取<p>true已点赞/false表示未点赞状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return HasLike <p>true已点赞/false表示未点赞状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetHasLike() const;

                    /**
                     * 设置<p>true已点赞/false表示未点赞状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _hasLike <p>true已点赞/false表示未点赞状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetHasLike(const bool& _hasLike);

                    /**
                     * 判断参数 HasLike 是否已赋值
                     * @return HasLike 是否已赋值
                     * 
                     */
                    bool HasLikeHasBeenSet() const;

                    /**
                     * 获取<p>表的资产评分</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TablePropertyScore <p>表的资产评分</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    TablePropertyScore GetTablePropertyScore() const;

                    /**
                     * 设置<p>表的资产评分</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tablePropertyScore <p>表的资产评分</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTablePropertyScore(const TablePropertyScore& _tablePropertyScore);

                    /**
                     * 判断参数 TablePropertyScore 是否已赋值
                     * @return TablePropertyScore 是否已赋值
                     * 
                     */
                    bool TablePropertyScoreHasBeenSet() const;

                    /**
                     * 获取<p>表的热度值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TableHeat <p>表的热度值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    TableHeat GetTableHeat() const;

                    /**
                     * 设置<p>表的热度值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tableHeat <p>表的热度值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTableHeat(const TableHeat& _tableHeat);

                    /**
                     * 判断参数 TableHeat 是否已赋值
                     * @return TableHeat 是否已赋值
                     * 
                     */
                    bool TableHeatHasBeenSet() const;

                    /**
                     * 获取<p>数据源ownerProjectId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return OwnerProjectId <p>数据源ownerProjectId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetOwnerProjectId() const;

                    /**
                     * 设置<p>数据源ownerProjectId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _ownerProjectId <p>数据源ownerProjectId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetOwnerProjectId(const std::string& _ownerProjectId);

                    /**
                     * 判断参数 OwnerProjectId 是否已赋值
                     * @return OwnerProjectId 是否已赋值
                     * 
                     */
                    bool OwnerProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>表负责人ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TableOwnerId <p>表负责人ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTableOwnerId() const;

                    /**
                     * 设置<p>表负责人ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tableOwnerId <p>表负责人ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTableOwnerId(const std::string& _tableOwnerId);

                    /**
                     * 判断参数 TableOwnerId 是否已赋值
                     * @return TableOwnerId 是否已赋值
                     * 
                     */
                    bool TableOwnerIdHasBeenSet() const;

                    /**
                     * 获取<p>系统源-CLUSTER, DB-自定义源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DataSourceCategory <p>系统源-CLUSTER, DB-自定义源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDataSourceCategory() const;

                    /**
                     * 设置<p>系统源-CLUSTER, DB-自定义源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dataSourceCategory <p>系统源-CLUSTER, DB-自定义源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDataSourceCategory(const std::string& _dataSourceCategory);

                    /**
                     * 判断参数 DataSourceCategory 是否已赋值
                     * @return DataSourceCategory 是否已赋值
                     * 
                     */
                    bool DataSourceCategoryHasBeenSet() const;

                    /**
                     * 获取<p>表采集类型<br>TABLE, VIEW, MANAGED_TABLE(Hive管理表), EXTERNAL_TABLE(Hive外部表), VIRTUAL_VIEW(虚拟视图), MATERIALIZED_VIEW(物化视图), LATERAL_VIEW, INDEX_TABLE(索引表), END_SELECT(查询结构), INSTANCE(中间临时表类型(数据血缘)), CDW(CDW表类型)</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MetaCrawlType <p>表采集类型<br>TABLE, VIEW, MANAGED_TABLE(Hive管理表), EXTERNAL_TABLE(Hive外部表), VIRTUAL_VIEW(虚拟视图), MATERIALIZED_VIEW(物化视图), LATERAL_VIEW, INDEX_TABLE(索引表), END_SELECT(查询结构), INSTANCE(中间临时表类型(数据血缘)), CDW(CDW表类型)</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetMetaCrawlType() const;

                    /**
                     * 设置<p>表采集类型<br>TABLE, VIEW, MANAGED_TABLE(Hive管理表), EXTERNAL_TABLE(Hive外部表), VIRTUAL_VIEW(虚拟视图), MATERIALIZED_VIEW(物化视图), LATERAL_VIEW, INDEX_TABLE(索引表), END_SELECT(查询结构), INSTANCE(中间临时表类型(数据血缘)), CDW(CDW表类型)</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _metaCrawlType <p>表采集类型<br>TABLE, VIEW, MANAGED_TABLE(Hive管理表), EXTERNAL_TABLE(Hive外部表), VIRTUAL_VIEW(虚拟视图), MATERIALIZED_VIEW(物化视图), LATERAL_VIEW, INDEX_TABLE(索引表), END_SELECT(查询结构), INSTANCE(中间临时表类型(数据血缘)), CDW(CDW表类型)</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMetaCrawlType(const std::string& _metaCrawlType);

                    /**
                     * 判断参数 MetaCrawlType 是否已赋值
                     * @return MetaCrawlType 是否已赋值
                     * 
                     */
                    bool MetaCrawlTypeHasBeenSet() const;

                    /**
                     * 获取<p>是否视图</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IsView <p>是否视图</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetIsView() const;

                    /**
                     * 设置<p>是否视图</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _isView <p>是否视图</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIsView(const bool& _isView);

                    /**
                     * 判断参数 IsView 是否已赋值
                     * @return IsView 是否已赋值
                     * 
                     */
                    bool IsViewHasBeenSet() const;

                    /**
                     * 获取<p>存储位置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Location <p>存储位置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetLocation() const;

                    /**
                     * 设置<p>存储位置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _location <p>存储位置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLocation(const std::string& _location);

                    /**
                     * 判断参数 Location 是否已赋值
                     * @return Location 是否已赋值
                     * 
                     */
                    bool LocationHasBeenSet() const;

                    /**
                     * 获取<p>生命周期</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LifeCycleTime <p>生命周期</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetLifeCycleTime() const;

                    /**
                     * 设置<p>生命周期</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _lifeCycleTime <p>生命周期</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLifeCycleTime(const int64_t& _lifeCycleTime);

                    /**
                     * 判断参数 LifeCycleTime 是否已赋值
                     * @return LifeCycleTime 是否已赋值
                     * 
                     */
                    bool LifeCycleTimeHasBeenSet() const;

                    /**
                     * 获取<p>判断是否是分区表1 是 0否</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IsPartitionTable <p>判断是否是分区表1 是 0否</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetIsPartitionTable() const;

                    /**
                     * 设置<p>判断是否是分区表1 是 0否</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _isPartitionTable <p>判断是否是分区表1 是 0否</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIsPartitionTable(const int64_t& _isPartitionTable);

                    /**
                     * 判断参数 IsPartitionTable 是否已赋值
                     * @return IsPartitionTable 是否已赋值
                     * 
                     */
                    bool IsPartitionTableHasBeenSet() const;

                    /**
                     * 获取<p>分区字段 key</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PartitionColumns <p>分区字段 key</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<std::string> GetPartitionColumns() const;

                    /**
                     * 设置<p>分区字段 key</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _partitionColumns <p>分区字段 key</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPartitionColumns(const std::vector<std::string>& _partitionColumns);

                    /**
                     * 判断参数 PartitionColumns 是否已赋值
                     * @return PartitionColumns 是否已赋值
                     * 
                     */
                    bool PartitionColumnsHasBeenSet() const;

                    /**
                     * 获取<p>分区时间格式：yyyy-MM-dd</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DateFormat <p>分区时间格式：yyyy-MM-dd</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDateFormat() const;

                    /**
                     * 设置<p>分区时间格式：yyyy-MM-dd</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dateFormat <p>分区时间格式：yyyy-MM-dd</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDateFormat(const std::string& _dateFormat);

                    /**
                     * 判断参数 DateFormat 是否已赋值
                     * @return DateFormat 是否已赋值
                     * 
                     */
                    bool DateFormatHasBeenSet() const;

                    /**
                     * 获取<p>生命周期-分区保留天数【分区保留策略时有效】</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PartitionExpireDays <p>生命周期-分区保留天数【分区保留策略时有效】</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetPartitionExpireDays() const;

                    /**
                     * 设置<p>生命周期-分区保留天数【分区保留策略时有效】</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _partitionExpireDays <p>生命周期-分区保留天数【分区保留策略时有效】</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPartitionExpireDays(const int64_t& _partitionExpireDays);

                    /**
                     * 判断参数 PartitionExpireDays 是否已赋值
                     * @return PartitionExpireDays 是否已赋值
                     * 
                     */
                    bool PartitionExpireDaysHasBeenSet() const;

                    /**
                     * 获取<p>表附属信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TableProperties <p>表附属信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<TableMetaProperty> GetTableProperties() const;

                    /**
                     * 设置<p>表附属信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tableProperties <p>表附属信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTableProperties(const std::vector<TableMetaProperty>& _tableProperties);

                    /**
                     * 判断参数 TableProperties 是否已赋值
                     * @return TableProperties 是否已赋值
                     * 
                     */
                    bool TablePropertiesHasBeenSet() const;

                    /**
                     * 获取<p>环境，取值 prod或者 dev</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Environment <p>环境，取值 prod或者 dev</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEnvironment() const;

                    /**
                     * 设置<p>环境，取值 prod或者 dev</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _environment <p>环境，取值 prod或者 dev</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEnvironment(const std::string& _environment);

                    /**
                     * 判断参数 Environment 是否已赋值
                     * @return Environment 是否已赋值
                     * 
                     */
                    bool EnvironmentHasBeenSet() const;

                    /**
                     * 获取<p>数据库模式</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Schema <p>数据库模式</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSchema() const;

                    /**
                     * 设置<p>数据库模式</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _schema <p>数据库模式</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSchema(const std::string& _schema);

                    /**
                     * 判断参数 Schema 是否已赋值
                     * @return Schema 是否已赋值
                     * 
                     */
                    bool SchemaHasBeenSet() const;

                    /**
                     * 获取<p>关联数据眼信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CollectDatasourceList <p>关联数据眼信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<GovDatasourceInfo> GetCollectDatasourceList() const;

                    /**
                     * 设置<p>关联数据眼信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _collectDatasourceList <p>关联数据眼信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCollectDatasourceList(const std::vector<GovDatasourceInfo>& _collectDatasourceList);

                    /**
                     * 判断参数 CollectDatasourceList 是否已赋值
                     * @return CollectDatasourceList 是否已赋值
                     * 
                     */
                    bool CollectDatasourceListHasBeenSet() const;

                    /**
                     * 获取<p>采集任务id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CollectJobId <p>采集任务id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCollectJobId() const;

                    /**
                     * 设置<p>采集任务id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _collectJobId <p>采集任务id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCollectJobId(const std::string& _collectJobId);

                    /**
                     * 判断参数 CollectJobId 是否已赋值
                     * @return CollectJobId 是否已赋值
                     * 
                     */
                    bool CollectJobIdHasBeenSet() const;

                    /**
                     * 获取<p>采集任务名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CollectJobName <p>采集任务名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCollectJobName() const;

                    /**
                     * 设置<p>采集任务名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _collectJobName <p>采集任务名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCollectJobName(const std::string& _collectJobName);

                    /**
                     * 判断参数 CollectJobName 是否已赋值
                     * @return CollectJobName 是否已赋值
                     * 
                     */
                    bool CollectJobNameHasBeenSet() const;

                    /**
                     * 获取<p>数据源urn</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Urn <p>数据源urn</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUrn() const;

                    /**
                     * 设置<p>数据源urn</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _urn <p>数据源urn</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUrn(const std::string& _urn);

                    /**
                     * 判断参数 Urn 是否已赋值
                     * @return Urn 是否已赋值
                     * 
                     */
                    bool UrnHasBeenSet() const;

                    /**
                     * 获取<p>是否有修改业务权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return HasBizPermission <p>是否有修改业务权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetHasBizPermission() const;

                    /**
                     * 设置<p>是否有修改业务权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _hasBizPermission <p>是否有修改业务权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetHasBizPermission(const bool& _hasBizPermission);

                    /**
                     * 判断参数 HasBizPermission 是否已赋值
                     * @return HasBizPermission 是否已赋值
                     * 
                     */
                    bool HasBizPermissionHasBeenSet() const;

                    /**
                     * 获取<p>引擎侧创建人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return OwnerByEngine <p>引擎侧创建人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetOwnerByEngine() const;

                    /**
                     * 设置<p>引擎侧创建人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _ownerByEngine <p>引擎侧创建人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetOwnerByEngine(const std::string& _ownerByEngine);

                    /**
                     * 判断参数 OwnerByEngine 是否已赋值
                     * @return OwnerByEngine 是否已赋值
                     * 
                     */
                    bool OwnerByEngineHasBeenSet() const;

                    /**
                     * 获取<p>用户无映射账户，请先完成账户映射后再来申请。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ErrorTips <p>用户无映射账户，请先完成账户映射后再来申请。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetErrorTips() const;

                    /**
                     * 设置<p>用户无映射账户，请先完成账户映射后再来申请。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _errorTips <p>用户无映射账户，请先完成账户映射后再来申请。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetErrorTips(const std::string& _errorTips);

                    /**
                     * 判断参数 ErrorTips 是否已赋值
                     * @return ErrorTips 是否已赋值
                     * 
                     */
                    bool ErrorTipsHasBeenSet() const;

                    /**
                     * 获取<p>是否支持select or ddl</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IfSupportCreateAndDDL <p>是否支持select or ddl</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    CreateAndDDLSupport GetIfSupportCreateAndDDL() const;

                    /**
                     * 设置<p>是否支持select or ddl</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _ifSupportCreateAndDDL <p>是否支持select or ddl</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIfSupportCreateAndDDL(const CreateAndDDLSupport& _ifSupportCreateAndDDL);

                    /**
                     * 判断参数 IfSupportCreateAndDDL 是否已赋值
                     * @return IfSupportCreateAndDDL 是否已赋值
                     * 
                     */
                    bool IfSupportCreateAndDDLHasBeenSet() const;

                    /**
                     * 获取<p>资产来源 历史默认值都是CRAWLER</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DataFromType <p>资产来源 历史默认值都是CRAWLER</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDataFromType() const;

                    /**
                     * 设置<p>资产来源 历史默认值都是CRAWLER</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dataFromType <p>资产来源 历史默认值都是CRAWLER</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDataFromType(const std::string& _dataFromType);

                    /**
                     * 判断参数 DataFromType 是否已赋值
                     * @return DataFromType 是否已赋值
                     * 
                     */
                    bool DataFromTypeHasBeenSet() const;

                    /**
                     * 获取<p>引擎侧责任人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EngineOwner <p>引擎侧责任人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEngineOwner() const;

                    /**
                     * 设置<p>引擎侧责任人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _engineOwner <p>引擎侧责任人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEngineOwner(const std::string& _engineOwner);

                    /**
                     * 判断参数 EngineOwner 是否已赋值
                     * @return EngineOwner 是否已赋值
                     * 
                     */
                    bool EngineOwnerHasBeenSet() const;

                    /**
                     * 获取<p>数据分层UUID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DataLayerUuid <p>数据分层UUID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDataLayerUuid() const;

                    /**
                     * 设置<p>数据分层UUID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dataLayerUuid <p>数据分层UUID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDataLayerUuid(const std::string& _dataLayerUuid);

                    /**
                     * 判断参数 DataLayerUuid 是否已赋值
                     * @return DataLayerUuid 是否已赋值
                     * 
                     */
                    bool DataLayerUuidHasBeenSet() const;

                    /**
                     * 获取<p>数据分层名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DataLayerName <p>数据分层名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDataLayerName() const;

                    /**
                     * 设置<p>数据分层名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dataLayerName <p>数据分层名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDataLayerName(const std::string& _dataLayerName);

                    /**
                     * 判断参数 DataLayerName 是否已赋值
                     * @return DataLayerName 是否已赋值
                     * 
                     */
                    bool DataLayerNameHasBeenSet() const;

                    /**
                     * 获取<p>字段数量</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ColumnCount <p>字段数量</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetColumnCount() const;

                    /**
                     * 设置<p>字段数量</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _columnCount <p>字段数量</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetColumnCount(const int64_t& _columnCount);

                    /**
                     * 判断参数 ColumnCount 是否已赋值
                     * @return ColumnCount 是否已赋值
                     * 
                     */
                    bool ColumnCountHasBeenSet() const;

                    /**
                     * 获取<p>权限标记</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TablePermissionFlag <p>权限标记</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetTablePermissionFlag() const;

                    /**
                     * 设置<p>权限标记</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tablePermissionFlag <p>权限标记</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTablePermissionFlag(const bool& _tablePermissionFlag);

                    /**
                     * 判断参数 TablePermissionFlag 是否已赋值
                     * @return TablePermissionFlag 是否已赋值
                     * 
                     */
                    bool TablePermissionFlagHasBeenSet() const;

                    /**
                     * 获取<p>资产状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AssetStatus <p>资产状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetAssetStatus() const;

                    /**
                     * 设置<p>资产状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _assetStatus <p>资产状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAssetStatus(const int64_t& _assetStatus);

                    /**
                     * 判断参数 AssetStatus 是否已赋值
                     * @return AssetStatus 是否已赋值
                     * 
                     */
                    bool AssetStatusHasBeenSet() const;

                    /**
                     * 获取<p>资产等级</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AssetLevel <p>资产等级</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetAssetLevel() const;

                    /**
                     * 设置<p>资产等级</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _assetLevel <p>资产等级</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAssetLevel(const int64_t& _assetLevel);

                    /**
                     * 判断参数 AssetLevel 是否已赋值
                     * @return AssetLevel 是否已赋值
                     * 
                     */
                    bool AssetLevelHasBeenSet() const;

                    /**
                     * 获取<p>资产code</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AssetCode <p>资产code</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAssetCode() const;

                    /**
                     * 设置<p>资产code</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _assetCode <p>资产code</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAssetCode(const std::string& _assetCode);

                    /**
                     * 判断参数 AssetCode 是否已赋值
                     * @return AssetCode 是否已赋值
                     * 
                     */
                    bool AssetCodeHasBeenSet() const;

                    /**
                     * 获取<p>审批状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AssetAuditStatus <p>审批状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAssetAuditStatus() const;

                    /**
                     * 设置<p>审批状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _assetAuditStatus <p>审批状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAssetAuditStatus(const std::string& _assetAuditStatus);

                    /**
                     * 判断参数 AssetAuditStatus 是否已赋值
                     * @return AssetAuditStatus 是否已赋值
                     * 
                     */
                    bool AssetAuditStatusHasBeenSet() const;

                    /**
                     * 获取<p>发布时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PublishedTime <p>发布时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPublishedTime() const;

                    /**
                     * 设置<p>发布时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _publishedTime <p>发布时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPublishedTime(const std::string& _publishedTime);

                    /**
                     * 判断参数 PublishedTime 是否已赋值
                     * @return PublishedTime 是否已赋值
                     * 
                     */
                    bool PublishedTimeHasBeenSet() const;

                    /**
                     * 获取<p>标签列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TagInfoList <p>标签列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<LabelTag> GetTagInfoList() const;

                    /**
                     * 设置<p>标签列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tagInfoList <p>标签列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTagInfoList(const std::vector<LabelTag>& _tagInfoList);

                    /**
                     * 判断参数 TagInfoList 是否已赋值
                     * @return TagInfoList 是否已赋值
                     * 
                     */
                    bool TagInfoListHasBeenSet() const;

                    /**
                     * 获取<p>标签值选择列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return LabelValueSelections <p>标签值选择列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<LabelValueSelection> GetLabelValueSelections() const;

                    /**
                     * 设置<p>标签值选择列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _labelValueSelections <p>标签值选择列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetLabelValueSelections(const std::vector<LabelValueSelection>& _labelValueSelections);

                    /**
                     * 判断参数 LabelValueSelections 是否已赋值
                     * @return LabelValueSelections 是否已赋值
                     * 
                     */
                    bool LabelValueSelectionsHasBeenSet() const;

                    /**
                     * 获取<p>命名空间 - 对应TC-Catalog</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Namespace <p>命名空间 - 对应TC-Catalog</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetNamespace() const;

                    /**
                     * 设置<p>命名空间 - 对应TC-Catalog</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _namespace <p>命名空间 - 对应TC-Catalog</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetNamespace(const std::string& _namespace);

                    /**
                     * 判断参数 Namespace 是否已赋值
                     * @return Namespace 是否已赋值
                     * 
                     */
                    bool NamespaceHasBeenSet() const;

                    /**
                     * 获取<p>Catalog来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MetaFrom <p>Catalog来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetMetaFrom() const;

                    /**
                     * 设置<p>Catalog来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _metaFrom <p>Catalog来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMetaFrom(const std::string& _metaFrom);

                    /**
                     * 判断参数 MetaFrom 是否已赋值
                     * @return MetaFrom 是否已赋值
                     * 
                     */
                    bool MetaFromHasBeenSet() const;

                    /**
                     * 获取<p>引擎侧创建者</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return EngineCreator <p>引擎侧创建者</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEngineCreator() const;

                    /**
                     * 设置<p>引擎侧创建者</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _engineCreator <p>引擎侧创建者</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEngineCreator(const std::string& _engineCreator);

                    /**
                     * 判断参数 EngineCreator 是否已赋值
                     * @return EngineCreator 是否已赋值
                     * 
                     */
                    bool EngineCreatorHasBeenSet() const;

                    /**
                     * 获取<p>项目状态：0：禁用，1：启用，-3:禁用中，2：启用中</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ProjectStatus <p>项目状态：0：禁用，1：启用，-3:禁用中，2：启用中</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetProjectStatus() const;

                    /**
                     * 设置<p>项目状态：0：禁用，1：启用，-3:禁用中，2：启用中</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _projectStatus <p>项目状态：0：禁用，1：启用，-3:禁用中，2：启用中</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProjectStatus(const int64_t& _projectStatus);

                    /**
                     * 判断参数 ProjectStatus 是否已赋值
                     * @return ProjectStatus 是否已赋值
                     * 
                     */
                    bool ProjectStatusHasBeenSet() const;

                private:

                    /**
                     * <p>表的全局唯一ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tableId;
                    bool m_tableIdHasBeenSet;

                    /**
                     * <p>表名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tableName;
                    bool m_tableNameHasBeenSet;

                    /**
                     * <p>责任人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tableOwnerName;
                    bool m_tableOwnerNameHasBeenSet;

                    /**
                     * <p>数据源全局唯一ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_datasourceId;
                    bool m_datasourceIdHasBeenSet;

                    /**
                     * <p>所属集群名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_clusterName;
                    bool m_clusterNameHasBeenSet;

                    /**
                     * <p>数据源名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_datasourceName;
                    bool m_datasourceNameHasBeenSet;

                    /**
                     * <p>数据库名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_databaseName;
                    bool m_databaseNameHasBeenSet;

                    /**
                     * <p>表路径</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tablePath;
                    bool m_tablePathHasBeenSet;

                    /**
                     * <p>表中文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tableNameCn;
                    bool m_tableNameCnHasBeenSet;

                    /**
                     * <p>元数据租户ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_metastoreId;
                    bool m_metastoreIdHasBeenSet;

                    /**
                     * <p>技术类型，可用值:HIVE,MYSQL,KAFKA, HBASE</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_metastoreType;
                    bool m_metastoreTypeHasBeenSet;

                    /**
                     * <p>表描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>列分隔符</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_columnSeparator;
                    bool m_columnSeparatorHasBeenSet;

                    /**
                     * <p>存储格式</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_storageFormat;
                    bool m_storageFormatHasBeenSet;

                    /**
                     * <p>存储量，字节数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_storageSize;
                    bool m_storageSizeHasBeenSet;

                    /**
                     * <p>表类型，如hive MANAGED_TABLE;EXTERNAL_TABLE</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tableType;
                    bool m_tableTypeHasBeenSet;

                    /**
                     * <p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>最近数据变更时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * <p>最近DDL变更时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_ddlModifyTime;
                    bool m_ddlModifyTimeHasBeenSet;

                    /**
                     * <p>数据最后访问时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_lastAccessTime;
                    bool m_lastAccessTimeHasBeenSet;

                    /**
                     * <p>所属项目英文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_projectName;
                    bool m_projectNameHasBeenSet;

                    /**
                     * <p>所属数据目录id（可能多个）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_bizCatalogIds;
                    bool m_bizCatalogIdsHasBeenSet;

                    /**
                     * <p>所属数据目录（可能多个）</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_bizCatalogNames;
                    bool m_bizCatalogNamesHasBeenSet;

                    /**
                     * <p>true已收藏/false表示未收藏状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_hasFavorite;
                    bool m_hasFavoriteHasBeenSet;

                    /**
                     * <p>存储量，已转为适合的单位展示</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_storageSizeWithUnit;
                    bool m_storageSizeWithUnitHasBeenSet;

                    /**
                     * <p>数据源引擎的实例ID：如EMR集群实例ID/数据源实例ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>数据来源技术类型：HIVE/MYSQL/HBASE/KAFKA等</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_technologyType;
                    bool m_technologyTypeHasBeenSet;

                    /**
                     * <p>表英文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tableNameEn;
                    bool m_tableNameEnHasBeenSet;

                    /**
                     * <p>项目Id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>Kafka Topic 分区数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_partitions;
                    bool m_partitionsHasBeenSet;

                    /**
                     * <p>Kafka Topic 副本数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_replicationFactor;
                    bool m_replicationFactorHasBeenSet;

                    /**
                     * <p>所属项目英中文名</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_projectDisplayName;
                    bool m_projectDisplayNameHasBeenSet;

                    /**
                     * <p>数据最后修改时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dataModifyTime;
                    bool m_dataModifyTimeHasBeenSet;

                    /**
                     * <p>集群ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>当前用户是否有管理员权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_hasAdminAuthority;
                    bool m_hasAdminAuthorityHasBeenSet;

                    /**
                     * <p>数据源展示名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_datasourceDisplayName;
                    bool m_datasourceDisplayNameHasBeenSet;

                    /**
                     * <p>数据库ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>租户下对表的收藏总次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_favoriteCount;
                    bool m_favoriteCountHasBeenSet;

                    /**
                     * <p>租户下对表的点赞总次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_likeCount;
                    bool m_likeCountHasBeenSet;

                    /**
                     * <p>true已点赞/false表示未点赞状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_hasLike;
                    bool m_hasLikeHasBeenSet;

                    /**
                     * <p>表的资产评分</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    TablePropertyScore m_tablePropertyScore;
                    bool m_tablePropertyScoreHasBeenSet;

                    /**
                     * <p>表的热度值</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    TableHeat m_tableHeat;
                    bool m_tableHeatHasBeenSet;

                    /**
                     * <p>数据源ownerProjectId</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_ownerProjectId;
                    bool m_ownerProjectIdHasBeenSet;

                    /**
                     * <p>表负责人ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_tableOwnerId;
                    bool m_tableOwnerIdHasBeenSet;

                    /**
                     * <p>系统源-CLUSTER, DB-自定义源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dataSourceCategory;
                    bool m_dataSourceCategoryHasBeenSet;

                    /**
                     * <p>表采集类型<br>TABLE, VIEW, MANAGED_TABLE(Hive管理表), EXTERNAL_TABLE(Hive外部表), VIRTUAL_VIEW(虚拟视图), MATERIALIZED_VIEW(物化视图), LATERAL_VIEW, INDEX_TABLE(索引表), END_SELECT(查询结构), INSTANCE(中间临时表类型(数据血缘)), CDW(CDW表类型)</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_metaCrawlType;
                    bool m_metaCrawlTypeHasBeenSet;

                    /**
                     * <p>是否视图</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_isView;
                    bool m_isViewHasBeenSet;

                    /**
                     * <p>存储位置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_location;
                    bool m_locationHasBeenSet;

                    /**
                     * <p>生命周期</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_lifeCycleTime;
                    bool m_lifeCycleTimeHasBeenSet;

                    /**
                     * <p>判断是否是分区表1 是 0否</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_isPartitionTable;
                    bool m_isPartitionTableHasBeenSet;

                    /**
                     * <p>分区字段 key</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<std::string> m_partitionColumns;
                    bool m_partitionColumnsHasBeenSet;

                    /**
                     * <p>分区时间格式：yyyy-MM-dd</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dateFormat;
                    bool m_dateFormatHasBeenSet;

                    /**
                     * <p>生命周期-分区保留天数【分区保留策略时有效】</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_partitionExpireDays;
                    bool m_partitionExpireDaysHasBeenSet;

                    /**
                     * <p>表附属信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<TableMetaProperty> m_tableProperties;
                    bool m_tablePropertiesHasBeenSet;

                    /**
                     * <p>环境，取值 prod或者 dev</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_environment;
                    bool m_environmentHasBeenSet;

                    /**
                     * <p>数据库模式</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_schema;
                    bool m_schemaHasBeenSet;

                    /**
                     * <p>关联数据眼信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<GovDatasourceInfo> m_collectDatasourceList;
                    bool m_collectDatasourceListHasBeenSet;

                    /**
                     * <p>采集任务id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_collectJobId;
                    bool m_collectJobIdHasBeenSet;

                    /**
                     * <p>采集任务名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_collectJobName;
                    bool m_collectJobNameHasBeenSet;

                    /**
                     * <p>数据源urn</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_urn;
                    bool m_urnHasBeenSet;

                    /**
                     * <p>是否有修改业务权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_hasBizPermission;
                    bool m_hasBizPermissionHasBeenSet;

                    /**
                     * <p>引擎侧创建人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_ownerByEngine;
                    bool m_ownerByEngineHasBeenSet;

                    /**
                     * <p>用户无映射账户，请先完成账户映射后再来申请。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_errorTips;
                    bool m_errorTipsHasBeenSet;

                    /**
                     * <p>是否支持select or ddl</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    CreateAndDDLSupport m_ifSupportCreateAndDDL;
                    bool m_ifSupportCreateAndDDLHasBeenSet;

                    /**
                     * <p>资产来源 历史默认值都是CRAWLER</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dataFromType;
                    bool m_dataFromTypeHasBeenSet;

                    /**
                     * <p>引擎侧责任人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_engineOwner;
                    bool m_engineOwnerHasBeenSet;

                    /**
                     * <p>数据分层UUID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dataLayerUuid;
                    bool m_dataLayerUuidHasBeenSet;

                    /**
                     * <p>数据分层名称</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dataLayerName;
                    bool m_dataLayerNameHasBeenSet;

                    /**
                     * <p>字段数量</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_columnCount;
                    bool m_columnCountHasBeenSet;

                    /**
                     * <p>权限标记</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_tablePermissionFlag;
                    bool m_tablePermissionFlagHasBeenSet;

                    /**
                     * <p>资产状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_assetStatus;
                    bool m_assetStatusHasBeenSet;

                    /**
                     * <p>资产等级</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_assetLevel;
                    bool m_assetLevelHasBeenSet;

                    /**
                     * <p>资产code</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_assetCode;
                    bool m_assetCodeHasBeenSet;

                    /**
                     * <p>审批状态</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_assetAuditStatus;
                    bool m_assetAuditStatusHasBeenSet;

                    /**
                     * <p>发布时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_publishedTime;
                    bool m_publishedTimeHasBeenSet;

                    /**
                     * <p>标签列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<LabelTag> m_tagInfoList;
                    bool m_tagInfoListHasBeenSet;

                    /**
                     * <p>标签值选择列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<LabelValueSelection> m_labelValueSelections;
                    bool m_labelValueSelectionsHasBeenSet;

                    /**
                     * <p>命名空间 - 对应TC-Catalog</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_namespace;
                    bool m_namespaceHasBeenSet;

                    /**
                     * <p>Catalog来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_metaFrom;
                    bool m_metaFromHasBeenSet;

                    /**
                     * <p>引擎侧创建者</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_engineCreator;
                    bool m_engineCreatorHasBeenSet;

                    /**
                     * <p>项目状态：0：禁用，1：启用，-3:禁用中，2：启用中</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_projectStatus;
                    bool m_projectStatusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WEDATA_V20210820_MODEL_TABLEMETANOCOLUMN_H_
