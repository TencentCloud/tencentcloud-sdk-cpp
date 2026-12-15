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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBETOPSPACESCHEMASV2RESPONSE_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBETOPSPACESCHEMASV2RESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dbbrain/v20210527/model/MysqlSpaceObjectItem.h>
#include <tencentcloud/dbbrain/v20210527/model/PostgresSpaceObjectItem.h>
#include <tencentcloud/dbbrain/v20210527/model/MongoDBSchemaSpaceItem.h>
#include <tencentcloud/dbbrain/v20210527/model/SqlServerSpaceObjectItem.h>


namespace TencentCloud
{
    namespace Dbbrain
    {
        namespace V20210527
        {
            namespace Model
            {
                /**
                * DescribeTopSpaceSchemasV2返回参数结构体
                */
                class DescribeTopSpaceSchemasV2Response : public AbstractModel
                {
                public:
                    DescribeTopSpaceSchemasV2Response();
                    ~DescribeTopSpaceSchemasV2Response() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>MySQL/PG/TDSQL 系列产品库级空间对象列表。当产品为 mysql/cynosdb/tdsql/dcdb/mariadb/postgres 时返回。库级返回项中不包含 TableName/Engine 字段。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MysqlObjects <p>MySQL/PG/TDSQL 系列产品库级空间对象列表。当产品为 mysql/cynosdb/tdsql/dcdb/mariadb/postgres 时返回。库级返回项中不包含 TableName/Engine 字段。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<MysqlSpaceObjectItem> GetMysqlObjects() const;

                    /**
                     * 判断参数 MysqlObjects 是否已赋值
                     * @return MysqlObjects 是否已赋值
                     * 
                     */
                    bool MysqlObjectsHasBeenSet() const;

                    /**
                     * 获取<p>PostgreSQL 产品库级空间对象列表。当产品为 postgres 时返回。字段语义与 MySQL 不同：使用 RelationSize / TableSize / IndexSize / TotalRelationSize / TableBloat 等 PG 特有指标。库级返回项中不包含 TableSchema/TableName 字段。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PostgresObjects <p>PostgreSQL 产品库级空间对象列表。当产品为 postgres 时返回。字段语义与 MySQL 不同：使用 RelationSize / TableSize / IndexSize / TotalRelationSize / TableBloat 等 PG 特有指标。库级返回项中不包含 TableSchema/TableName 字段。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<PostgresSpaceObjectItem> GetPostgresObjects() const;

                    /**
                     * 判断参数 PostgresObjects 是否已赋值
                     * @return PostgresObjects 是否已赋值
                     * 
                     */
                    bool PostgresObjectsHasBeenSet() const;

                    /**
                     * 获取<p>MongoDB 产品库级空间对象列表。当产品为 mongodb 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MongodbObjects <p>MongoDB 产品库级空间对象列表。当产品为 mongodb 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<MongoDBSchemaSpaceItem> GetMongodbObjects() const;

                    /**
                     * 判断参数 MongodbObjects 是否已赋值
                     * @return MongodbObjects 是否已赋值
                     * 
                     */
                    bool MongodbObjectsHasBeenSet() const;

                    /**
                     * 获取<p>SQL Server 产品库级空间对象列表。当产品为 sqlserver 时返回。字段结构与 MysqlSpaceObjectItem 同构，库级查询额外返回 LogLength（日志空间，MB）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SqlServerObjects <p>SQL Server 产品库级空间对象列表。当产品为 sqlserver 时返回。字段结构与 MysqlSpaceObjectItem 同构，库级查询额外返回 LogLength（日志空间，MB）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<SqlServerSpaceObjectItem> GetSqlServerObjects() const;

                    /**
                     * 判断参数 SqlServerObjects 是否已赋值
                     * @return SqlServerObjects 是否已赋值
                     * 
                     */
                    bool SqlServerObjectsHasBeenSet() const;

                    /**
                     * 获取<p>数据采集时间戳（秒）。</p>
                     * @return Timestamp <p>数据采集时间戳（秒）。</p>
                     * 
                     */
                    int64_t GetTimestamp() const;

                    /**
                     * 判断参数 Timestamp 是否已赋值
                     * @return Timestamp 是否已赋值
                     * 
                     */
                    bool TimestampHasBeenSet() const;

                private:

                    /**
                     * <p>MySQL/PG/TDSQL 系列产品库级空间对象列表。当产品为 mysql/cynosdb/tdsql/dcdb/mariadb/postgres 时返回。库级返回项中不包含 TableName/Engine 字段。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<MysqlSpaceObjectItem> m_mysqlObjects;
                    bool m_mysqlObjectsHasBeenSet;

                    /**
                     * <p>PostgreSQL 产品库级空间对象列表。当产品为 postgres 时返回。字段语义与 MySQL 不同：使用 RelationSize / TableSize / IndexSize / TotalRelationSize / TableBloat 等 PG 特有指标。库级返回项中不包含 TableSchema/TableName 字段。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<PostgresSpaceObjectItem> m_postgresObjects;
                    bool m_postgresObjectsHasBeenSet;

                    /**
                     * <p>MongoDB 产品库级空间对象列表。当产品为 mongodb 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<MongoDBSchemaSpaceItem> m_mongodbObjects;
                    bool m_mongodbObjectsHasBeenSet;

                    /**
                     * <p>SQL Server 产品库级空间对象列表。当产品为 sqlserver 时返回。字段结构与 MysqlSpaceObjectItem 同构，库级查询额外返回 LogLength（日志空间，MB）。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<SqlServerSpaceObjectItem> m_sqlServerObjects;
                    bool m_sqlServerObjectsHasBeenSet;

                    /**
                     * <p>数据采集时间戳（秒）。</p>
                     */
                    int64_t m_timestamp;
                    bool m_timestampHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBETOPSPACESCHEMASV2RESPONSE_H_
