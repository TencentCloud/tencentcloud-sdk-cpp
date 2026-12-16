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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FEATURELOOKUP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FEATURELOOKUP_H_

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
                * FeatureLookup
                */
                class FeatureLookup : public AbstractModel
                {
                public:
                    FeatureLookup();
                    ~FeatureLookup() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取特征表全名（必填，三段式：catalog.schema.table_name），可通过 ListCatalogs、ListSchemas、ListTables 接口获取
                     * @return TableName 特征表全名（必填，三段式：catalog.schema.table_name），可通过 ListCatalogs、ListSchemas、ListTables 接口获取
                     * 
                     */
                    std::string GetTableName() const;

                    /**
                     * 设置特征表全名（必填，三段式：catalog.schema.table_name），可通过 ListCatalogs、ListSchemas、ListTables 接口获取
                     * @param _tableName 特征表全名（必填，三段式：catalog.schema.table_name），可通过 ListCatalogs、ListSchemas、ListTables 接口获取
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
                     * 获取关联键（必填），列名可通过 GetTable 接口获取（返回 Table.Columns[].Name）；事实表中用于 join 特征表 primary key 的列名；事实表与特征表 PK 列名一致时填一个，不一致时数量需与特征表 PK 一致
                     * @return LookupKey 关联键（必填），列名可通过 GetTable 接口获取（返回 Table.Columns[].Name）；事实表中用于 join 特征表 primary key 的列名；事实表与特征表 PK 列名一致时填一个，不一致时数量需与特征表 PK 一致
                     * 
                     */
                    std::vector<std::string> GetLookupKey() const;

                    /**
                     * 设置关联键（必填），列名可通过 GetTable 接口获取（返回 Table.Columns[].Name）；事实表中用于 join 特征表 primary key 的列名；事实表与特征表 PK 列名一致时填一个，不一致时数量需与特征表 PK 一致
                     * @param _lookupKey 关联键（必填），列名可通过 GetTable 接口获取（返回 Table.Columns[].Name）；事实表中用于 join 特征表 primary key 的列名；事实表与特征表 PK 列名一致时填一个，不一致时数量需与特征表 PK 一致
                     * 
                     */
                    void SetLookupKey(const std::vector<std::string>& _lookupKey);

                    /**
                     * 判断参数 LookupKey 是否已赋值
                     * @return LookupKey 是否已赋值
                     * 
                     */
                    bool LookupKeyHasBeenSet() const;

                    /**
                     * 获取时间戳关联键（可选，TimeSeries 特征表 / point-in-time join 时必填），列名可通过 GetTable 接口获取（返回 Table.Columns[].Name）；时序预测场景下若不指定，运行时默认使用事实表的 TimestampColumn
                     * @return TimestampLookupKey 时间戳关联键（可选，TimeSeries 特征表 / point-in-time join 时必填），列名可通过 GetTable 接口获取（返回 Table.Columns[].Name）；时序预测场景下若不指定，运行时默认使用事实表的 TimestampColumn
                     * 
                     */
                    std::string GetTimestampLookupKey() const;

                    /**
                     * 设置时间戳关联键（可选，TimeSeries 特征表 / point-in-time join 时必填），列名可通过 GetTable 接口获取（返回 Table.Columns[].Name）；时序预测场景下若不指定，运行时默认使用事实表的 TimestampColumn
                     * @param _timestampLookupKey 时间戳关联键（可选，TimeSeries 特征表 / point-in-time join 时必填），列名可通过 GetTable 接口获取（返回 Table.Columns[].Name）；时序预测场景下若不指定，运行时默认使用事实表的 TimestampColumn
                     * 
                     */
                    void SetTimestampLookupKey(const std::string& _timestampLookupKey);

                    /**
                     * 判断参数 TimestampLookupKey 是否已赋值
                     * @return TimestampLookupKey 是否已赋值
                     * 
                     */
                    bool TimestampLookupKeyHasBeenSet() const;

                    /**
                     * 获取特征列名列表，列名可通过 GetTable 接口获取（返回 Table.Columns[].Name）
                     * @return FeatureNames 特征列名列表，列名可通过 GetTable 接口获取（返回 Table.Columns[].Name）
                     * 
                     */
                    std::vector<std::string> GetFeatureNames() const;

                    /**
                     * 设置特征列名列表，列名可通过 GetTable 接口获取（返回 Table.Columns[].Name）
                     * @param _featureNames 特征列名列表，列名可通过 GetTable 接口获取（返回 Table.Columns[].Name）
                     * 
                     */
                    void SetFeatureNames(const std::vector<std::string>& _featureNames);

                    /**
                     * 判断参数 FeatureNames 是否已赋值
                     * @return FeatureNames 是否已赋值
                     * 
                     */
                    bool FeatureNamesHasBeenSet() const;

                private:

                    /**
                     * 特征表全名（必填，三段式：catalog.schema.table_name），可通过 ListCatalogs、ListSchemas、ListTables 接口获取
                     */
                    std::string m_tableName;
                    bool m_tableNameHasBeenSet;

                    /**
                     * 关联键（必填），列名可通过 GetTable 接口获取（返回 Table.Columns[].Name）；事实表中用于 join 特征表 primary key 的列名；事实表与特征表 PK 列名一致时填一个，不一致时数量需与特征表 PK 一致
                     */
                    std::vector<std::string> m_lookupKey;
                    bool m_lookupKeyHasBeenSet;

                    /**
                     * 时间戳关联键（可选，TimeSeries 特征表 / point-in-time join 时必填），列名可通过 GetTable 接口获取（返回 Table.Columns[].Name）；时序预测场景下若不指定，运行时默认使用事实表的 TimestampColumn
                     */
                    std::string m_timestampLookupKey;
                    bool m_timestampLookupKeyHasBeenSet;

                    /**
                     * 特征列名列表，列名可通过 GetTable 接口获取（返回 Table.Columns[].Name）
                     */
                    std::vector<std::string> m_featureNames;
                    bool m_featureNamesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FEATURELOOKUP_H_
