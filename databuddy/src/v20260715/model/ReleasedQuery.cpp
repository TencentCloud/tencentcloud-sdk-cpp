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

#include <tencentcloud/databuddy/v20260715/model/ReleasedQuery.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

ReleasedQuery::ReleasedQuery() :
    m_nodePathHasBeenSet(false),
    m_queryConfigHasBeenSet(false),
    m_queryIdHasBeenSet(false),
    m_queryNameHasBeenSet(false),
    m_versionIdHasBeenSet(false)
{
}

CoreInternalOutcome ReleasedQuery::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("NodePath") && !value["NodePath"].IsNull())
    {
        if (!value["NodePath"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ReleasedQuery.NodePath` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nodePath = string(value["NodePath"].GetString());
        m_nodePathHasBeenSet = true;
    }

    if (value.HasMember("QueryConfig") && !value["QueryConfig"].IsNull())
    {
        if (!value["QueryConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ReleasedQuery.QueryConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_queryConfig.Deserialize(value["QueryConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_queryConfigHasBeenSet = true;
    }

    if (value.HasMember("QueryId") && !value["QueryId"].IsNull())
    {
        if (!value["QueryId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ReleasedQuery.QueryId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_queryId = string(value["QueryId"].GetString());
        m_queryIdHasBeenSet = true;
    }

    if (value.HasMember("QueryName") && !value["QueryName"].IsNull())
    {
        if (!value["QueryName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ReleasedQuery.QueryName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_queryName = string(value["QueryName"].GetString());
        m_queryNameHasBeenSet = true;
    }

    if (value.HasMember("VersionId") && !value["VersionId"].IsNull())
    {
        if (!value["VersionId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ReleasedQuery.VersionId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_versionId = string(value["VersionId"].GetString());
        m_versionIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ReleasedQuery::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nodePathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodePath";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nodePath.c_str(), allocator).Move(), allocator);
    }

    if (m_queryConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QueryConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_queryConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_queryIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QueryId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_queryId.c_str(), allocator).Move(), allocator);
    }

    if (m_queryNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QueryName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_queryName.c_str(), allocator).Move(), allocator);
    }

    if (m_versionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VersionId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_versionId.c_str(), allocator).Move(), allocator);
    }

}


string ReleasedQuery::GetNodePath() const
{
    return m_nodePath;
}

void ReleasedQuery::SetNodePath(const string& _nodePath)
{
    m_nodePath = _nodePath;
    m_nodePathHasBeenSet = true;
}

bool ReleasedQuery::NodePathHasBeenSet() const
{
    return m_nodePathHasBeenSet;
}

QueryConfig ReleasedQuery::GetQueryConfig() const
{
    return m_queryConfig;
}

void ReleasedQuery::SetQueryConfig(const QueryConfig& _queryConfig)
{
    m_queryConfig = _queryConfig;
    m_queryConfigHasBeenSet = true;
}

bool ReleasedQuery::QueryConfigHasBeenSet() const
{
    return m_queryConfigHasBeenSet;
}

string ReleasedQuery::GetQueryId() const
{
    return m_queryId;
}

void ReleasedQuery::SetQueryId(const string& _queryId)
{
    m_queryId = _queryId;
    m_queryIdHasBeenSet = true;
}

bool ReleasedQuery::QueryIdHasBeenSet() const
{
    return m_queryIdHasBeenSet;
}

string ReleasedQuery::GetQueryName() const
{
    return m_queryName;
}

void ReleasedQuery::SetQueryName(const string& _queryName)
{
    m_queryName = _queryName;
    m_queryNameHasBeenSet = true;
}

bool ReleasedQuery::QueryNameHasBeenSet() const
{
    return m_queryNameHasBeenSet;
}

string ReleasedQuery::GetVersionId() const
{
    return m_versionId;
}

void ReleasedQuery::SetVersionId(const string& _versionId)
{
    m_versionId = _versionId;
    m_versionIdHasBeenSet = true;
}

bool ReleasedQuery::VersionIdHasBeenSet() const
{
    return m_versionIdHasBeenSet;
}

