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

#include <tencentcloud/databuddy/v20260715/model/QueryConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

QueryConfig::QueryConfig() :
    m_advanceConfigHasBeenSet(false),
    m_defaultCatalogHasBeenSet(false),
    m_defaultSchemaHasBeenSet(false),
    m_extraParamsHasBeenSet(false),
    m_paramsHasBeenSet(false),
    m_resourceIdHasBeenSet(false),
    m_sqlSyntaxHasBeenSet(false),
    m_clusterIdHasBeenSet(false),
    m_defaultCatalogSourceHasBeenSet(false)
{
}

CoreInternalOutcome QueryConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AdvanceConfig") && !value["AdvanceConfig"].IsNull())
    {
        if (!value["AdvanceConfig"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryConfig.AdvanceConfig` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_advanceConfig = string(value["AdvanceConfig"].GetString());
        m_advanceConfigHasBeenSet = true;
    }

    if (value.HasMember("DefaultCatalog") && !value["DefaultCatalog"].IsNull())
    {
        if (!value["DefaultCatalog"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryConfig.DefaultCatalog` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_defaultCatalog = string(value["DefaultCatalog"].GetString());
        m_defaultCatalogHasBeenSet = true;
    }

    if (value.HasMember("DefaultSchema") && !value["DefaultSchema"].IsNull())
    {
        if (!value["DefaultSchema"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryConfig.DefaultSchema` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_defaultSchema = string(value["DefaultSchema"].GetString());
        m_defaultSchemaHasBeenSet = true;
    }

    if (value.HasMember("ExtraParams") && !value["ExtraParams"].IsNull())
    {
        if (!value["ExtraParams"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryConfig.ExtraParams` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_extraParams = string(value["ExtraParams"].GetString());
        m_extraParamsHasBeenSet = true;
    }

    if (value.HasMember("Params") && !value["Params"].IsNull())
    {
        if (!value["Params"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryConfig.Params` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_params = string(value["Params"].GetString());
        m_paramsHasBeenSet = true;
    }

    if (value.HasMember("ResourceId") && !value["ResourceId"].IsNull())
    {
        if (!value["ResourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryConfig.ResourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceId = string(value["ResourceId"].GetString());
        m_resourceIdHasBeenSet = true;
    }

    if (value.HasMember("SqlSyntax") && !value["SqlSyntax"].IsNull())
    {
        if (!value["SqlSyntax"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryConfig.SqlSyntax` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sqlSyntax = string(value["SqlSyntax"].GetString());
        m_sqlSyntaxHasBeenSet = true;
    }

    if (value.HasMember("ClusterId") && !value["ClusterId"].IsNull())
    {
        if (!value["ClusterId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryConfig.ClusterId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_clusterId = string(value["ClusterId"].GetString());
        m_clusterIdHasBeenSet = true;
    }

    if (value.HasMember("DefaultCatalogSource") && !value["DefaultCatalogSource"].IsNull())
    {
        if (!value["DefaultCatalogSource"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `QueryConfig.DefaultCatalogSource` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_defaultCatalogSource = string(value["DefaultCatalogSource"].GetString());
        m_defaultCatalogSourceHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void QueryConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_advanceConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdvanceConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_advanceConfig.c_str(), allocator).Move(), allocator);
    }

    if (m_defaultCatalogHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultCatalog";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_defaultCatalog.c_str(), allocator).Move(), allocator);
    }

    if (m_defaultSchemaHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultSchema";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_defaultSchema.c_str(), allocator).Move(), allocator);
    }

    if (m_extraParamsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExtraParams";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_extraParams.c_str(), allocator).Move(), allocator);
    }

    if (m_paramsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Params";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_params.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_sqlSyntaxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SqlSyntax";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sqlSyntax.c_str(), allocator).Move(), allocator);
    }

    if (m_clusterIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClusterId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_clusterId.c_str(), allocator).Move(), allocator);
    }

    if (m_defaultCatalogSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultCatalogSource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_defaultCatalogSource.c_str(), allocator).Move(), allocator);
    }

}


string QueryConfig::GetAdvanceConfig() const
{
    return m_advanceConfig;
}

void QueryConfig::SetAdvanceConfig(const string& _advanceConfig)
{
    m_advanceConfig = _advanceConfig;
    m_advanceConfigHasBeenSet = true;
}

bool QueryConfig::AdvanceConfigHasBeenSet() const
{
    return m_advanceConfigHasBeenSet;
}

string QueryConfig::GetDefaultCatalog() const
{
    return m_defaultCatalog;
}

void QueryConfig::SetDefaultCatalog(const string& _defaultCatalog)
{
    m_defaultCatalog = _defaultCatalog;
    m_defaultCatalogHasBeenSet = true;
}

bool QueryConfig::DefaultCatalogHasBeenSet() const
{
    return m_defaultCatalogHasBeenSet;
}

string QueryConfig::GetDefaultSchema() const
{
    return m_defaultSchema;
}

void QueryConfig::SetDefaultSchema(const string& _defaultSchema)
{
    m_defaultSchema = _defaultSchema;
    m_defaultSchemaHasBeenSet = true;
}

bool QueryConfig::DefaultSchemaHasBeenSet() const
{
    return m_defaultSchemaHasBeenSet;
}

string QueryConfig::GetExtraParams() const
{
    return m_extraParams;
}

void QueryConfig::SetExtraParams(const string& _extraParams)
{
    m_extraParams = _extraParams;
    m_extraParamsHasBeenSet = true;
}

bool QueryConfig::ExtraParamsHasBeenSet() const
{
    return m_extraParamsHasBeenSet;
}

string QueryConfig::GetParams() const
{
    return m_params;
}

void QueryConfig::SetParams(const string& _params)
{
    m_params = _params;
    m_paramsHasBeenSet = true;
}

bool QueryConfig::ParamsHasBeenSet() const
{
    return m_paramsHasBeenSet;
}

string QueryConfig::GetResourceId() const
{
    return m_resourceId;
}

void QueryConfig::SetResourceId(const string& _resourceId)
{
    m_resourceId = _resourceId;
    m_resourceIdHasBeenSet = true;
}

bool QueryConfig::ResourceIdHasBeenSet() const
{
    return m_resourceIdHasBeenSet;
}

string QueryConfig::GetSqlSyntax() const
{
    return m_sqlSyntax;
}

void QueryConfig::SetSqlSyntax(const string& _sqlSyntax)
{
    m_sqlSyntax = _sqlSyntax;
    m_sqlSyntaxHasBeenSet = true;
}

bool QueryConfig::SqlSyntaxHasBeenSet() const
{
    return m_sqlSyntaxHasBeenSet;
}

string QueryConfig::GetClusterId() const
{
    return m_clusterId;
}

void QueryConfig::SetClusterId(const string& _clusterId)
{
    m_clusterId = _clusterId;
    m_clusterIdHasBeenSet = true;
}

bool QueryConfig::ClusterIdHasBeenSet() const
{
    return m_clusterIdHasBeenSet;
}

string QueryConfig::GetDefaultCatalogSource() const
{
    return m_defaultCatalogSource;
}

void QueryConfig::SetDefaultCatalogSource(const string& _defaultCatalogSource)
{
    m_defaultCatalogSource = _defaultCatalogSource;
    m_defaultCatalogSourceHasBeenSet = true;
}

bool QueryConfig::DefaultCatalogSourceHasBeenSet() const
{
    return m_defaultCatalogSourceHasBeenSet;
}

