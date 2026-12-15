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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTV2REQUEST_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTV2REQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeProcessListMysqlParams.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeProcessListMongodbParams.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeProcessListPostgresParams.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeProcessListRedisParams.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeProcessListSqlServerParams.h>


namespace TencentCloud
{
    namespace Dbbrain
    {
        namespace V20210527
        {
            namespace Model
            {
                /**
                * DescribeProcessListV2请求参数结构体
                */
                class DescribeProcessListV2Request : public AbstractModel
                {
                public:
                    DescribeProcessListV2Request();
                    ~DescribeProcessListV2Request() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>服务产品类型，支持值包括：mysql（云数据库 MySQL）、cynosdb（云原生数据库 CynosDB）、tdstore（TDSQL TDStore）、postgres（云数据库 PostgreSQL）、mongodb（云数据库 MongoDB）、redis（云数据库 Redis）。</p>
                     * @return Product <p>服务产品类型，支持值包括：mysql（云数据库 MySQL）、cynosdb（云原生数据库 CynosDB）、tdstore（TDSQL TDStore）、postgres（云数据库 PostgreSQL）、mongodb（云数据库 MongoDB）、redis（云数据库 Redis）。</p>
                     * 
                     */
                    std::string GetProduct() const;

                    /**
                     * 设置<p>服务产品类型，支持值包括：mysql（云数据库 MySQL）、cynosdb（云原生数据库 CynosDB）、tdstore（TDSQL TDStore）、postgres（云数据库 PostgreSQL）、mongodb（云数据库 MongoDB）、redis（云数据库 Redis）。</p>
                     * @param _product <p>服务产品类型，支持值包括：mysql（云数据库 MySQL）、cynosdb（云原生数据库 CynosDB）、tdstore（TDSQL TDStore）、postgres（云数据库 PostgreSQL）、mongodb（云数据库 MongoDB）、redis（云数据库 Redis）。</p>
                     * 
                     */
                    void SetProduct(const std::string& _product);

                    /**
                     * 判断参数 Product 是否已赋值
                     * @return Product 是否已赋值
                     * 
                     */
                    bool ProductHasBeenSet() const;

                    /**
                     * 获取<p>实例ID。</p>
                     * @return InstanceId <p>实例ID。</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>实例ID。</p>
                     * @param _instanceId <p>实例ID。</p>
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
                     * 获取<p>实例节点ID。</p>
                     * @return InstanceNodeId <p>实例节点ID。</p>
                     * 
                     */
                    std::string GetInstanceNodeId() const;

                    /**
                     * 设置<p>实例节点ID。</p>
                     * @param _instanceNodeId <p>实例节点ID。</p>
                     * 
                     */
                    void SetInstanceNodeId(const std::string& _instanceNodeId);

                    /**
                     * 判断参数 InstanceNodeId 是否已赋值
                     * @return InstanceNodeId 是否已赋值
                     * 
                     */
                    bool InstanceNodeIdHasBeenSet() const;

                    /**
                     * 获取<p>节点ID列表。</p>
                     * @return NodeIds <p>节点ID列表。</p>
                     * 
                     */
                    std::vector<std::string> GetNodeIds() const;

                    /**
                     * 设置<p>节点ID列表。</p>
                     * @param _nodeIds <p>节点ID列表。</p>
                     * 
                     */
                    void SetNodeIds(const std::vector<std::string>& _nodeIds);

                    /**
                     * 判断参数 NodeIds 是否已赋值
                     * @return NodeIds 是否已赋值
                     * 
                     */
                    bool NodeIdsHasBeenSet() const;

                    /**
                     * 获取<p>查询数目，默认为20。</p>
                     * @return Limit <p>查询数目，默认为20。</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>查询数目，默认为20。</p>
                     * @param _limit <p>查询数目，默认为20。</p>
                     * 
                     */
                    void SetLimit(const int64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>是否返回统计信息。</p>
                     * @return Statistics <p>是否返回统计信息。</p>
                     * 
                     */
                    bool GetStatistics() const;

                    /**
                     * 设置<p>是否返回统计信息。</p>
                     * @param _statistics <p>是否返回统计信息。</p>
                     * 
                     */
                    void SetStatistics(const bool& _statistics);

                    /**
                     * 判断参数 Statistics 是否已赋值
                     * @return Statistics 是否已赋值
                     * 
                     */
                    bool StatisticsHasBeenSet() const;

                    /**
                     * 获取<p>MySQL系列产品(mysql, cynosdb, dcdb, mariadb, tdstore, dbbrain-mysql)特有参数。</p>
                     * @return Mysql <p>MySQL系列产品(mysql, cynosdb, dcdb, mariadb, tdstore, dbbrain-mysql)特有参数。</p>
                     * 
                     */
                    DescribeProcessListMysqlParams GetMysql() const;

                    /**
                     * 设置<p>MySQL系列产品(mysql, cynosdb, dcdb, mariadb, tdstore, dbbrain-mysql)特有参数。</p>
                     * @param _mysql <p>MySQL系列产品(mysql, cynosdb, dcdb, mariadb, tdstore, dbbrain-mysql)特有参数。</p>
                     * 
                     */
                    void SetMysql(const DescribeProcessListMysqlParams& _mysql);

                    /**
                     * 判断参数 Mysql 是否已赋值
                     * @return Mysql 是否已赋值
                     * 
                     */
                    bool MysqlHasBeenSet() const;

                    /**
                     * 获取<p>MongoDB特有参数。</p>
                     * @return Mongodb <p>MongoDB特有参数。</p>
                     * 
                     */
                    DescribeProcessListMongodbParams GetMongodb() const;

                    /**
                     * 设置<p>MongoDB特有参数。</p>
                     * @param _mongodb <p>MongoDB特有参数。</p>
                     * 
                     */
                    void SetMongodb(const DescribeProcessListMongodbParams& _mongodb);

                    /**
                     * 判断参数 Mongodb 是否已赋值
                     * @return Mongodb 是否已赋值
                     * 
                     */
                    bool MongodbHasBeenSet() const;

                    /**
                     * 获取<p>PostgreSQL特有参数。</p>
                     * @return Postgres <p>PostgreSQL特有参数。</p>
                     * 
                     */
                    DescribeProcessListPostgresParams GetPostgres() const;

                    /**
                     * 设置<p>PostgreSQL特有参数。</p>
                     * @param _postgres <p>PostgreSQL特有参数。</p>
                     * 
                     */
                    void SetPostgres(const DescribeProcessListPostgresParams& _postgres);

                    /**
                     * 判断参数 Postgres 是否已赋值
                     * @return Postgres 是否已赋值
                     * 
                     */
                    bool PostgresHasBeenSet() const;

                    /**
                     * 获取<p>Redis特有参数。</p>
                     * @return Redis <p>Redis特有参数。</p>
                     * 
                     */
                    DescribeProcessListRedisParams GetRedis() const;

                    /**
                     * 设置<p>Redis特有参数。</p>
                     * @param _redis <p>Redis特有参数。</p>
                     * 
                     */
                    void SetRedis(const DescribeProcessListRedisParams& _redis);

                    /**
                     * 判断参数 Redis 是否已赋值
                     * @return Redis 是否已赋值
                     * 
                     */
                    bool RedisHasBeenSet() const;

                    /**
                     * 获取<p>SQL Server特有参数。</p>
                     * @return Sqlserver <p>SQL Server特有参数。</p>
                     * 
                     */
                    DescribeProcessListSqlServerParams GetSqlserver() const;

                    /**
                     * 设置<p>SQL Server特有参数。</p>
                     * @param _sqlserver <p>SQL Server特有参数。</p>
                     * 
                     */
                    void SetSqlserver(const DescribeProcessListSqlServerParams& _sqlserver);

                    /**
                     * 判断参数 Sqlserver 是否已赋值
                     * @return Sqlserver 是否已赋值
                     * 
                     */
                    bool SqlserverHasBeenSet() const;

                private:

                    /**
                     * <p>服务产品类型，支持值包括：mysql（云数据库 MySQL）、cynosdb（云原生数据库 CynosDB）、tdstore（TDSQL TDStore）、postgres（云数据库 PostgreSQL）、mongodb（云数据库 MongoDB）、redis（云数据库 Redis）。</p>
                     */
                    std::string m_product;
                    bool m_productHasBeenSet;

                    /**
                     * <p>实例ID。</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>实例节点ID。</p>
                     */
                    std::string m_instanceNodeId;
                    bool m_instanceNodeIdHasBeenSet;

                    /**
                     * <p>节点ID列表。</p>
                     */
                    std::vector<std::string> m_nodeIds;
                    bool m_nodeIdsHasBeenSet;

                    /**
                     * <p>查询数目，默认为20。</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>是否返回统计信息。</p>
                     */
                    bool m_statistics;
                    bool m_statisticsHasBeenSet;

                    /**
                     * <p>MySQL系列产品(mysql, cynosdb, dcdb, mariadb, tdstore, dbbrain-mysql)特有参数。</p>
                     */
                    DescribeProcessListMysqlParams m_mysql;
                    bool m_mysqlHasBeenSet;

                    /**
                     * <p>MongoDB特有参数。</p>
                     */
                    DescribeProcessListMongodbParams m_mongodb;
                    bool m_mongodbHasBeenSet;

                    /**
                     * <p>PostgreSQL特有参数。</p>
                     */
                    DescribeProcessListPostgresParams m_postgres;
                    bool m_postgresHasBeenSet;

                    /**
                     * <p>Redis特有参数。</p>
                     */
                    DescribeProcessListRedisParams m_redis;
                    bool m_redisHasBeenSet;

                    /**
                     * <p>SQL Server特有参数。</p>
                     */
                    DescribeProcessListSqlServerParams m_sqlserver;
                    bool m_sqlserverHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_MODEL_DESCRIBEPROCESSLISTV2REQUEST_H_
