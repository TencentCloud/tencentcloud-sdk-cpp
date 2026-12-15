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

#include <tencentcloud/dbbrain/v20210527/model/DescribeProcessListV2Response.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dbbrain::V20210527::Model;
using namespace std;

DescribeProcessListV2Response::DescribeProcessListV2Response() :
    m_mysqlResultHasBeenSet(false),
    m_mongodbResultHasBeenSet(false),
    m_postgresResultHasBeenSet(false),
    m_redisResultHasBeenSet(false),
    m_sqlserverResultHasBeenSet(false)
{
}

CoreInternalOutcome DescribeProcessListV2Response::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("MysqlResult") && !rsp["MysqlResult"].IsNull())
    {
        if (!rsp["MysqlResult"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MysqlResult` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_mysqlResult.Deserialize(rsp["MysqlResult"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_mysqlResultHasBeenSet = true;
    }

    if (rsp.HasMember("MongodbResult") && !rsp["MongodbResult"].IsNull())
    {
        if (!rsp["MongodbResult"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MongodbResult` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_mongodbResult.Deserialize(rsp["MongodbResult"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_mongodbResultHasBeenSet = true;
    }

    if (rsp.HasMember("PostgresResult") && !rsp["PostgresResult"].IsNull())
    {
        if (!rsp["PostgresResult"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `PostgresResult` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_postgresResult.Deserialize(rsp["PostgresResult"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_postgresResultHasBeenSet = true;
    }

    if (rsp.HasMember("RedisResult") && !rsp["RedisResult"].IsNull())
    {
        if (!rsp["RedisResult"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `RedisResult` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_redisResult.Deserialize(rsp["RedisResult"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_redisResultHasBeenSet = true;
    }

    if (rsp.HasMember("SqlserverResult") && !rsp["SqlserverResult"].IsNull())
    {
        if (!rsp["SqlserverResult"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SqlserverResult` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_sqlserverResult.Deserialize(rsp["SqlserverResult"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_sqlserverResultHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeProcessListV2Response::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_mysqlResultHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MysqlResult";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_mysqlResult.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_mongodbResultHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MongodbResult";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_mongodbResult.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_postgresResultHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PostgresResult";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_postgresResult.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_redisResultHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RedisResult";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_redisResult.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_sqlserverResultHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SqlserverResult";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_sqlserverResult.ToJsonObject(value[key.c_str()], allocator);
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


MysqlProcessResult DescribeProcessListV2Response::GetMysqlResult() const
{
    return m_mysqlResult;
}

bool DescribeProcessListV2Response::MysqlResultHasBeenSet() const
{
    return m_mysqlResultHasBeenSet;
}

MongodbProcessResult DescribeProcessListV2Response::GetMongodbResult() const
{
    return m_mongodbResult;
}

bool DescribeProcessListV2Response::MongodbResultHasBeenSet() const
{
    return m_mongodbResultHasBeenSet;
}

PostgresProcessResult DescribeProcessListV2Response::GetPostgresResult() const
{
    return m_postgresResult;
}

bool DescribeProcessListV2Response::PostgresResultHasBeenSet() const
{
    return m_postgresResultHasBeenSet;
}

RedisProcessResult DescribeProcessListV2Response::GetRedisResult() const
{
    return m_redisResult;
}

bool DescribeProcessListV2Response::RedisResultHasBeenSet() const
{
    return m_redisResultHasBeenSet;
}

SqlServerProcessResult DescribeProcessListV2Response::GetSqlserverResult() const
{
    return m_sqlserverResult;
}

bool DescribeProcessListV2Response::SqlserverResultHasBeenSet() const
{
    return m_sqlserverResultHasBeenSet;
}


