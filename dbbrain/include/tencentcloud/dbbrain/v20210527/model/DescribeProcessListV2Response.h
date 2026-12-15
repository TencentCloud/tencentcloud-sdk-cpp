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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTV2RESPONSE_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTV2RESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dbbrain/v20210527/model/MysqlProcessResult.h>
#include <tencentcloud/dbbrain/v20210527/model/MongodbProcessResult.h>
#include <tencentcloud/dbbrain/v20210527/model/PostgresProcessResult.h>
#include <tencentcloud/dbbrain/v20210527/model/RedisProcessResult.h>
#include <tencentcloud/dbbrain/v20210527/model/SqlServerProcessResult.h>


namespace TencentCloud
{
    namespace Dbbrain
    {
        namespace V20210527
        {
            namespace Model
            {
                /**
                * DescribeProcessListV2返回参数结构体
                */
                class DescribeProcessListV2Response : public AbstractModel
                {
                public:
                    DescribeProcessListV2Response();
                    ~DescribeProcessListV2Response() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>MySQL系列产品（mysql/cynosdb/tdstore/dcdb/mariadb）的会话列表结果。当产品为 mysql/cynosdb/tdstore/dcdb/mariadb 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MysqlResult <p>MySQL系列产品（mysql/cynosdb/tdstore/dcdb/mariadb）的会话列表结果。当产品为 mysql/cynosdb/tdstore/dcdb/mariadb 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    MysqlProcessResult GetMysqlResult() const;

                    /**
                     * 判断参数 MysqlResult 是否已赋值
                     * @return MysqlResult 是否已赋值
                     * 
                     */
                    bool MysqlResultHasBeenSet() const;

                    /**
                     * 获取<p>MongoDB产品的会话列表结果。当产品为 mongodb 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return MongodbResult <p>MongoDB产品的会话列表结果。当产品为 mongodb 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    MongodbProcessResult GetMongodbResult() const;

                    /**
                     * 判断参数 MongodbResult 是否已赋值
                     * @return MongodbResult 是否已赋值
                     * 
                     */
                    bool MongodbResultHasBeenSet() const;

                    /**
                     * 获取<p>PostgreSQL产品的会话列表结果。当产品为 postgres 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PostgresResult <p>PostgreSQL产品的会话列表结果。当产品为 postgres 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    PostgresProcessResult GetPostgresResult() const;

                    /**
                     * 判断参数 PostgresResult 是否已赋值
                     * @return PostgresResult 是否已赋值
                     * 
                     */
                    bool PostgresResultHasBeenSet() const;

                    /**
                     * 获取<p>Redis产品的会话列表结果。当产品为 redis 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return RedisResult <p>Redis产品的会话列表结果。当产品为 redis 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    RedisProcessResult GetRedisResult() const;

                    /**
                     * 判断参数 RedisResult 是否已赋值
                     * @return RedisResult 是否已赋值
                     * 
                     */
                    bool RedisResultHasBeenSet() const;

                    /**
                     * 获取<p>SQL Server产品的会话列表结果。当产品为 sqlserver 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SqlserverResult <p>SQL Server产品的会话列表结果。当产品为 sqlserver 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    SqlServerProcessResult GetSqlserverResult() const;

                    /**
                     * 判断参数 SqlserverResult 是否已赋值
                     * @return SqlserverResult 是否已赋值
                     * 
                     */
                    bool SqlserverResultHasBeenSet() const;

                private:

                    /**
                     * <p>MySQL系列产品（mysql/cynosdb/tdstore/dcdb/mariadb）的会话列表结果。当产品为 mysql/cynosdb/tdstore/dcdb/mariadb 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    MysqlProcessResult m_mysqlResult;
                    bool m_mysqlResultHasBeenSet;

                    /**
                     * <p>MongoDB产品的会话列表结果。当产品为 mongodb 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    MongodbProcessResult m_mongodbResult;
                    bool m_mongodbResultHasBeenSet;

                    /**
                     * <p>PostgreSQL产品的会话列表结果。当产品为 postgres 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    PostgresProcessResult m_postgresResult;
                    bool m_postgresResultHasBeenSet;

                    /**
                     * <p>Redis产品的会话列表结果。当产品为 redis 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    RedisProcessResult m_redisResult;
                    bool m_redisResultHasBeenSet;

                    /**
                     * <p>SQL Server产品的会话列表结果。当产品为 sqlserver 时返回。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    SqlServerProcessResult m_sqlserverResult;
                    bool m_sqlserverResultHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTV2RESPONSE_H_
