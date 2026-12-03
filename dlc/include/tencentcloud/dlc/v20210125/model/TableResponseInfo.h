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

#ifndef TENCENTCLOUD_DLC_V20210125_MODEL_TABLERESPONSEINFO_H_
#define TENCENTCLOUD_DLC_V20210125_MODEL_TABLERESPONSEINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dlc/v20210125/model/TableBaseInfo.h>
#include <tencentcloud/dlc/v20210125/model/Column.h>
#include <tencentcloud/dlc/v20210125/model/Partition.h>
#include <tencentcloud/dlc/v20210125/model/Property.h>


namespace TencentCloud
{
    namespace Dlc
    {
        namespace V20210125
        {
            namespace Model
            {
                /**
                * 查询表信息对象
                */
                class TableResponseInfo : public AbstractModel
                {
                public:
                    TableResponseInfo();
                    ~TableResponseInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>数据表基本信息。</p>
                     * @return TableBaseInfo <p>数据表基本信息。</p>
                     * 
                     */
                    TableBaseInfo GetTableBaseInfo() const;

                    /**
                     * 设置<p>数据表基本信息。</p>
                     * @param _tableBaseInfo <p>数据表基本信息。</p>
                     * 
                     */
                    void SetTableBaseInfo(const TableBaseInfo& _tableBaseInfo);

                    /**
                     * 判断参数 TableBaseInfo 是否已赋值
                     * @return TableBaseInfo 是否已赋值
                     * 
                     */
                    bool TableBaseInfoHasBeenSet() const;

                    /**
                     * 获取<p>数据表列信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Columns <p>数据表列信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<Column> GetColumns() const;

                    /**
                     * 设置<p>数据表列信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _columns <p>数据表列信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetColumns(const std::vector<Column>& _columns);

                    /**
                     * 判断参数 Columns 是否已赋值
                     * @return Columns 是否已赋值
                     * 
                     */
                    bool ColumnsHasBeenSet() const;

                    /**
                     * 获取<p>数据表分块信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Partitions <p>数据表分块信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<Partition> GetPartitions() const;

                    /**
                     * 设置<p>数据表分块信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _partitions <p>数据表分块信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPartitions(const std::vector<Partition>& _partitions);

                    /**
                     * 判断参数 Partitions 是否已赋值
                     * @return Partitions 是否已赋值
                     * 
                     */
                    bool PartitionsHasBeenSet() const;

                    /**
                     * 获取<p>数据存储路径。</p>
                     * @return Location <p>数据存储路径。</p>
                     * 
                     */
                    std::string GetLocation() const;

                    /**
                     * 设置<p>数据存储路径。</p>
                     * @param _location <p>数据存储路径。</p>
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
                     * 获取<p>数据表属性信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Properties <p>数据表属性信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<Property> GetProperties() const;

                    /**
                     * 设置<p>数据表属性信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _properties <p>数据表属性信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetProperties(const std::vector<Property>& _properties);

                    /**
                     * 判断参数 Properties 是否已赋值
                     * @return Properties 是否已赋值
                     * 
                     */
                    bool PropertiesHasBeenSet() const;

                    /**
                     * 获取<p>数据表更新时间, 单位: ms。</p>
                     * @return ModifiedTime <p>数据表更新时间, 单位: ms。</p>
                     * 
                     */
                    std::string GetModifiedTime() const;

                    /**
                     * 设置<p>数据表更新时间, 单位: ms。</p>
                     * @param _modifiedTime <p>数据表更新时间, 单位: ms。</p>
                     * 
                     */
                    void SetModifiedTime(const std::string& _modifiedTime);

                    /**
                     * 判断参数 ModifiedTime 是否已赋值
                     * @return ModifiedTime 是否已赋值
                     * 
                     */
                    bool ModifiedTimeHasBeenSet() const;

                    /**
                     * 获取<p>数据表创建时间,单位: ms。</p>
                     * @return CreateTime <p>数据表创建时间,单位: ms。</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>数据表创建时间,单位: ms。</p>
                     * @param _createTime <p>数据表创建时间,单位: ms。</p>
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
                     * 获取<p>数据格式。</p>
                     * @return InputFormat <p>数据格式。</p>
                     * 
                     */
                    std::string GetInputFormat() const;

                    /**
                     * 设置<p>数据格式。</p>
                     * @param _inputFormat <p>数据格式。</p>
                     * 
                     */
                    void SetInputFormat(const std::string& _inputFormat);

                    /**
                     * 判断参数 InputFormat 是否已赋值
                     * @return InputFormat 是否已赋值
                     * 
                     */
                    bool InputFormatHasBeenSet() const;

                    /**
                     * 获取<p>数据表存储大小（单位：Byte）</p>
                     * @return StorageSize <p>数据表存储大小（单位：Byte）</p>
                     * 
                     */
                    int64_t GetStorageSize() const;

                    /**
                     * 设置<p>数据表存储大小（单位：Byte）</p>
                     * @param _storageSize <p>数据表存储大小（单位：Byte）</p>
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
                     * 获取<p>数据表行数</p>
                     * @return RecordCount <p>数据表行数</p>
                     * 
                     */
                    int64_t GetRecordCount() const;

                    /**
                     * 设置<p>数据表行数</p>
                     * @param _recordCount <p>数据表行数</p>
                     * 
                     */
                    void SetRecordCount(const int64_t& _recordCount);

                    /**
                     * 判断参数 RecordCount 是否已赋值
                     * @return RecordCount 是否已赋值
                     * 
                     */
                    bool RecordCountHasBeenSet() const;

                    /**
                     * 获取<p>xxxx</p>
                     * @return MapMaterializedViewName <p>xxxx</p>
                     * 
                     */
                    std::string GetMapMaterializedViewName() const;

                    /**
                     * 设置<p>xxxx</p>
                     * @param _mapMaterializedViewName <p>xxxx</p>
                     * 
                     */
                    void SetMapMaterializedViewName(const std::string& _mapMaterializedViewName);

                    /**
                     * 判断参数 MapMaterializedViewName 是否已赋值
                     * @return MapMaterializedViewName 是否已赋值
                     * 
                     */
                    bool MapMaterializedViewNameHasBeenSet() const;

                    /**
                     * 获取<p>访问热点</p>
                     * @return HeatValue <p>访问热点</p>
                     * 
                     */
                    int64_t GetHeatValue() const;

                    /**
                     * 设置<p>访问热点</p>
                     * @param _heatValue <p>访问热点</p>
                     * 
                     */
                    void SetHeatValue(const int64_t& _heatValue);

                    /**
                     * 判断参数 HeatValue 是否已赋值
                     * @return HeatValue 是否已赋值
                     * 
                     */
                    bool HeatValueHasBeenSet() const;

                    /**
                     * 获取<p>InputFormat的缩写</p>
                     * @return InputFormatShort <p>InputFormat的缩写</p>
                     * 
                     */
                    std::string GetInputFormatShort() const;

                    /**
                     * 设置<p>InputFormat的缩写</p>
                     * @param _inputFormatShort <p>InputFormat的缩写</p>
                     * 
                     */
                    void SetInputFormatShort(const std::string& _inputFormatShort);

                    /**
                     * 判断参数 InputFormatShort 是否已赋值
                     * @return InputFormatShort 是否已赋值
                     * 
                     */
                    bool InputFormatShortHasBeenSet() const;

                private:

                    /**
                     * <p>数据表基本信息。</p>
                     */
                    TableBaseInfo m_tableBaseInfo;
                    bool m_tableBaseInfoHasBeenSet;

                    /**
                     * <p>数据表列信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<Column> m_columns;
                    bool m_columnsHasBeenSet;

                    /**
                     * <p>数据表分块信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<Partition> m_partitions;
                    bool m_partitionsHasBeenSet;

                    /**
                     * <p>数据存储路径。</p>
                     */
                    std::string m_location;
                    bool m_locationHasBeenSet;

                    /**
                     * <p>数据表属性信息。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<Property> m_properties;
                    bool m_propertiesHasBeenSet;

                    /**
                     * <p>数据表更新时间, 单位: ms。</p>
                     */
                    std::string m_modifiedTime;
                    bool m_modifiedTimeHasBeenSet;

                    /**
                     * <p>数据表创建时间,单位: ms。</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>数据格式。</p>
                     */
                    std::string m_inputFormat;
                    bool m_inputFormatHasBeenSet;

                    /**
                     * <p>数据表存储大小（单位：Byte）</p>
                     */
                    int64_t m_storageSize;
                    bool m_storageSizeHasBeenSet;

                    /**
                     * <p>数据表行数</p>
                     */
                    int64_t m_recordCount;
                    bool m_recordCountHasBeenSet;

                    /**
                     * <p>xxxx</p>
                     */
                    std::string m_mapMaterializedViewName;
                    bool m_mapMaterializedViewNameHasBeenSet;

                    /**
                     * <p>访问热点</p>
                     */
                    int64_t m_heatValue;
                    bool m_heatValueHasBeenSet;

                    /**
                     * <p>InputFormat的缩写</p>
                     */
                    std::string m_inputFormatShort;
                    bool m_inputFormatShortHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DLC_V20210125_MODEL_TABLERESPONSEINFO_H_
