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

#include <tencentcloud/dbbrain/v20210527/model/DescribeProcessListV2Request.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Dbbrain::V20210527::Model;
using namespace std;

DescribeProcessListV2Request::DescribeProcessListV2Request() :
    m_productHasBeenSet(false),
    m_instanceIdHasBeenSet(false),
    m_instanceNodeIdHasBeenSet(false),
    m_nodeIdsHasBeenSet(false),
    m_limitHasBeenSet(false),
    m_statisticsHasBeenSet(false),
    m_mysqlHasBeenSet(false),
    m_mongodbHasBeenSet(false),
    m_postgresHasBeenSet(false),
    m_redisHasBeenSet(false),
    m_sqlserverHasBeenSet(false)
{
}

string DescribeProcessListV2Request::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_productHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Product";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_product.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceNodeIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceNodeId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_instanceNodeId.c_str(), allocator).Move(), allocator);
    }

    if (m_nodeIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_nodeIds.begin(); itr != m_nodeIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_limitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Limit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_limit, allocator);
    }

    if (m_statisticsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Statistics";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_statistics, allocator);
    }

    if (m_mysqlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Mysql";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_mysql.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_mongodbHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Mongodb";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_mongodb.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_postgresHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Postgres";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_postgres.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_redisHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Redis";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_redis.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_sqlserverHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Sqlserver";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_sqlserver.ToJsonObject(d[key.c_str()], allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeProcessListV2Request::GetProduct() const
{
    return m_product;
}

void DescribeProcessListV2Request::SetProduct(const string& _product)
{
    m_product = _product;
    m_productHasBeenSet = true;
}

bool DescribeProcessListV2Request::ProductHasBeenSet() const
{
    return m_productHasBeenSet;
}

string DescribeProcessListV2Request::GetInstanceId() const
{
    return m_instanceId;
}

void DescribeProcessListV2Request::SetInstanceId(const string& _instanceId)
{
    m_instanceId = _instanceId;
    m_instanceIdHasBeenSet = true;
}

bool DescribeProcessListV2Request::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

string DescribeProcessListV2Request::GetInstanceNodeId() const
{
    return m_instanceNodeId;
}

void DescribeProcessListV2Request::SetInstanceNodeId(const string& _instanceNodeId)
{
    m_instanceNodeId = _instanceNodeId;
    m_instanceNodeIdHasBeenSet = true;
}

bool DescribeProcessListV2Request::InstanceNodeIdHasBeenSet() const
{
    return m_instanceNodeIdHasBeenSet;
}

vector<string> DescribeProcessListV2Request::GetNodeIds() const
{
    return m_nodeIds;
}

void DescribeProcessListV2Request::SetNodeIds(const vector<string>& _nodeIds)
{
    m_nodeIds = _nodeIds;
    m_nodeIdsHasBeenSet = true;
}

bool DescribeProcessListV2Request::NodeIdsHasBeenSet() const
{
    return m_nodeIdsHasBeenSet;
}

int64_t DescribeProcessListV2Request::GetLimit() const
{
    return m_limit;
}

void DescribeProcessListV2Request::SetLimit(const int64_t& _limit)
{
    m_limit = _limit;
    m_limitHasBeenSet = true;
}

bool DescribeProcessListV2Request::LimitHasBeenSet() const
{
    return m_limitHasBeenSet;
}

bool DescribeProcessListV2Request::GetStatistics() const
{
    return m_statistics;
}

void DescribeProcessListV2Request::SetStatistics(const bool& _statistics)
{
    m_statistics = _statistics;
    m_statisticsHasBeenSet = true;
}

bool DescribeProcessListV2Request::StatisticsHasBeenSet() const
{
    return m_statisticsHasBeenSet;
}

DescribeProcessListMysqlParams DescribeProcessListV2Request::GetMysql() const
{
    return m_mysql;
}

void DescribeProcessListV2Request::SetMysql(const DescribeProcessListMysqlParams& _mysql)
{
    m_mysql = _mysql;
    m_mysqlHasBeenSet = true;
}

bool DescribeProcessListV2Request::MysqlHasBeenSet() const
{
    return m_mysqlHasBeenSet;
}

DescribeProcessListMongodbParams DescribeProcessListV2Request::GetMongodb() const
{
    return m_mongodb;
}

void DescribeProcessListV2Request::SetMongodb(const DescribeProcessListMongodbParams& _mongodb)
{
    m_mongodb = _mongodb;
    m_mongodbHasBeenSet = true;
}

bool DescribeProcessListV2Request::MongodbHasBeenSet() const
{
    return m_mongodbHasBeenSet;
}

DescribeProcessListPostgresParams DescribeProcessListV2Request::GetPostgres() const
{
    return m_postgres;
}

void DescribeProcessListV2Request::SetPostgres(const DescribeProcessListPostgresParams& _postgres)
{
    m_postgres = _postgres;
    m_postgresHasBeenSet = true;
}

bool DescribeProcessListV2Request::PostgresHasBeenSet() const
{
    return m_postgresHasBeenSet;
}

DescribeProcessListRedisParams DescribeProcessListV2Request::GetRedis() const
{
    return m_redis;
}

void DescribeProcessListV2Request::SetRedis(const DescribeProcessListRedisParams& _redis)
{
    m_redis = _redis;
    m_redisHasBeenSet = true;
}

bool DescribeProcessListV2Request::RedisHasBeenSet() const
{
    return m_redisHasBeenSet;
}

DescribeProcessListSqlServerParams DescribeProcessListV2Request::GetSqlserver() const
{
    return m_sqlserver;
}

void DescribeProcessListV2Request::SetSqlserver(const DescribeProcessListSqlServerParams& _sqlserver)
{
    m_sqlserver = _sqlserver;
    m_sqlserverHasBeenSet = true;
}

bool DescribeProcessListV2Request::SqlserverHasBeenSet() const
{
    return m_sqlserverHasBeenSet;
}


