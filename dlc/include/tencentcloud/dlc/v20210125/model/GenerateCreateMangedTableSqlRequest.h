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

#ifndef TENCENTCLOUD_DLC_V20210125_MODEL_GENERATECREATEMANGEDTABLESQLREQUEST_H_
#define TENCENTCLOUD_DLC_V20210125_MODEL_GENERATECREATEMANGEDTABLESQLREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dlc/v20210125/model/TableBaseInfo.h>
#include <tencentcloud/dlc/v20210125/model/TColumn.h>
#include <tencentcloud/dlc/v20210125/model/TPartition.h>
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
                * GenerateCreateMangedTableSql请求参数结构体
                */
                class GenerateCreateMangedTableSqlRequest : public AbstractModel
                {
                public:
                    GenerateCreateMangedTableSqlRequest();
                    ~GenerateCreateMangedTableSqlRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>表基本信息</p>
                     * @return TableBaseInfo <p>表基本信息</p>
                     * 
                     */
                    TableBaseInfo GetTableBaseInfo() const;

                    /**
                     * 设置<p>表基本信息</p>
                     * @param _tableBaseInfo <p>表基本信息</p>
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
                     * 获取<p>表字段信息</p>
                     * @return Columns <p>表字段信息</p>
                     * 
                     */
                    std::vector<TColumn> GetColumns() const;

                    /**
                     * 设置<p>表字段信息</p>
                     * @param _columns <p>表字段信息</p>
                     * 
                     */
                    void SetColumns(const std::vector<TColumn>& _columns);

                    /**
                     * 判断参数 Columns 是否已赋值
                     * @return Columns 是否已赋值
                     * 
                     */
                    bool ColumnsHasBeenSet() const;

                    /**
                     * 获取<p>表分区信息</p>
                     * @return Partitions <p>表分区信息</p>
                     * 
                     */
                    std::vector<TPartition> GetPartitions() const;

                    /**
                     * 设置<p>表分区信息</p>
                     * @param _partitions <p>表分区信息</p>
                     * 
                     */
                    void SetPartitions(const std::vector<TPartition>& _partitions);

                    /**
                     * 判断参数 Partitions 是否已赋值
                     * @return Partitions 是否已赋值
                     * 
                     */
                    bool PartitionsHasBeenSet() const;

                    /**
                     * 获取<p>表属性信息</p>
                     * @return Properties <p>表属性信息</p>
                     * 
                     */
                    std::vector<Property> GetProperties() const;

                    /**
                     * 设置<p>表属性信息</p>
                     * @param _properties <p>表属性信息</p>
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
                     * 获取<p>V2 upsert表 upsert键</p>
                     * @return UpsertKeys <p>V2 upsert表 upsert键</p>
                     * 
                     */
                    std::vector<std::string> GetUpsertKeys() const;

                    /**
                     * 设置<p>V2 upsert表 upsert键</p>
                     * @param _upsertKeys <p>V2 upsert表 upsert键</p>
                     * 
                     */
                    void SetUpsertKeys(const std::vector<std::string>& _upsertKeys);

                    /**
                     * 判断参数 UpsertKeys 是否已赋值
                     * @return UpsertKeys 是否已赋值
                     * 
                     */
                    bool UpsertKeysHasBeenSet() const;

                private:

                    /**
                     * <p>表基本信息</p>
                     */
                    TableBaseInfo m_tableBaseInfo;
                    bool m_tableBaseInfoHasBeenSet;

                    /**
                     * <p>表字段信息</p>
                     */
                    std::vector<TColumn> m_columns;
                    bool m_columnsHasBeenSet;

                    /**
                     * <p>表分区信息</p>
                     */
                    std::vector<TPartition> m_partitions;
                    bool m_partitionsHasBeenSet;

                    /**
                     * <p>表属性信息</p>
                     */
                    std::vector<Property> m_properties;
                    bool m_propertiesHasBeenSet;

                    /**
                     * <p>V2 upsert表 upsert键</p>
                     */
                    std::vector<std::string> m_upsertKeys;
                    bool m_upsertKeysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DLC_V20210125_MODEL_GENERATECREATEMANGEDTABLESQLREQUEST_H_
