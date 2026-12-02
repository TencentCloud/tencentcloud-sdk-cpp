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

#include <tencentcloud/databuddy/v20260715/model/NodeDataVO.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

NodeDataVO::NodeDataVO() :
    m_datasourceIdHasBeenSet(false),
    m_datasourceNameHasBeenSet(false),
    m_catalogNameHasBeenSet(false),
    m_databaseIdHasBeenSet(false),
    m_databaseNameHasBeenSet(false),
    m_tableIdHasBeenSet(false),
    m_tableNameHasBeenSet(false),
    m_tableNameCnHasBeenSet(false),
    m_tableDescHasBeenSet(false),
    m_tableTypeHasBeenSet(false),
    m_mainNodeHasBeenSet(false),
    m_colListHasBeenSet(false),
    m_expressionListHasBeenSet(false),
    m_accessTypeHasBeenSet(false),
    m_sourceCategoryHasBeenSet(false),
    m_logicalViewIdHasBeenSet(false)
{
}

CoreInternalOutcome NodeDataVO::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("DatasourceId") && !value["DatasourceId"].IsNull())
    {
        if (!value["DatasourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NodeDataVO.DatasourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_datasourceId = string(value["DatasourceId"].GetString());
        m_datasourceIdHasBeenSet = true;
    }

    if (value.HasMember("DatasourceName") && !value["DatasourceName"].IsNull())
    {
        if (!value["DatasourceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NodeDataVO.DatasourceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_datasourceName = string(value["DatasourceName"].GetString());
        m_datasourceNameHasBeenSet = true;
    }

    if (value.HasMember("CatalogName") && !value["CatalogName"].IsNull())
    {
        if (!value["CatalogName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NodeDataVO.CatalogName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_catalogName = string(value["CatalogName"].GetString());
        m_catalogNameHasBeenSet = true;
    }

    if (value.HasMember("DatabaseId") && !value["DatabaseId"].IsNull())
    {
        if (!value["DatabaseId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NodeDataVO.DatabaseId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_databaseId = string(value["DatabaseId"].GetString());
        m_databaseIdHasBeenSet = true;
    }

    if (value.HasMember("DatabaseName") && !value["DatabaseName"].IsNull())
    {
        if (!value["DatabaseName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NodeDataVO.DatabaseName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_databaseName = string(value["DatabaseName"].GetString());
        m_databaseNameHasBeenSet = true;
    }

    if (value.HasMember("TableId") && !value["TableId"].IsNull())
    {
        if (!value["TableId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NodeDataVO.TableId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tableId = string(value["TableId"].GetString());
        m_tableIdHasBeenSet = true;
    }

    if (value.HasMember("TableName") && !value["TableName"].IsNull())
    {
        if (!value["TableName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NodeDataVO.TableName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tableName = string(value["TableName"].GetString());
        m_tableNameHasBeenSet = true;
    }

    if (value.HasMember("TableNameCn") && !value["TableNameCn"].IsNull())
    {
        if (!value["TableNameCn"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NodeDataVO.TableNameCn` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tableNameCn = string(value["TableNameCn"].GetString());
        m_tableNameCnHasBeenSet = true;
    }

    if (value.HasMember("TableDesc") && !value["TableDesc"].IsNull())
    {
        if (!value["TableDesc"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NodeDataVO.TableDesc` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tableDesc = string(value["TableDesc"].GetString());
        m_tableDescHasBeenSet = true;
    }

    if (value.HasMember("TableType") && !value["TableType"].IsNull())
    {
        if (!value["TableType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NodeDataVO.TableType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tableType = string(value["TableType"].GetString());
        m_tableTypeHasBeenSet = true;
    }

    if (value.HasMember("MainNode") && !value["MainNode"].IsNull())
    {
        if (!value["MainNode"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `NodeDataVO.MainNode` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_mainNode = value["MainNode"].GetBool();
        m_mainNodeHasBeenSet = true;
    }

    if (value.HasMember("ColList") && !value["ColList"].IsNull())
    {
        if (!value["ColList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `NodeDataVO.ColList` is not array type"));

        const rapidjson::Value &tmpValue = value["ColList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ColVO item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_colList.push_back(item);
        }
        m_colListHasBeenSet = true;
    }

    if (value.HasMember("ExpressionList") && !value["ExpressionList"].IsNull())
    {
        if (!value["ExpressionList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `NodeDataVO.ExpressionList` is not array type"));

        const rapidjson::Value &tmpValue = value["ExpressionList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ExpressionVO item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_expressionList.push_back(item);
        }
        m_expressionListHasBeenSet = true;
    }

    if (value.HasMember("AccessType") && !value["AccessType"].IsNull())
    {
        if (!value["AccessType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `NodeDataVO.AccessType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_accessType = value["AccessType"].GetInt64();
        m_accessTypeHasBeenSet = true;
    }

    if (value.HasMember("SourceCategory") && !value["SourceCategory"].IsNull())
    {
        if (!value["SourceCategory"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `NodeDataVO.SourceCategory` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_sourceCategory = value["SourceCategory"].GetInt64();
        m_sourceCategoryHasBeenSet = true;
    }

    if (value.HasMember("LogicalViewId") && !value["LogicalViewId"].IsNull())
    {
        if (!value["LogicalViewId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NodeDataVO.LogicalViewId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logicalViewId = string(value["LogicalViewId"].GetString());
        m_logicalViewIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void NodeDataVO::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_datasourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_datasourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_datasourceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasourceName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_datasourceName.c_str(), allocator).Move(), allocator);
    }

    if (m_catalogNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CatalogName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_catalogName.c_str(), allocator).Move(), allocator);
    }

    if (m_databaseIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatabaseId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_databaseId.c_str(), allocator).Move(), allocator);
    }

    if (m_databaseNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatabaseName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_databaseName.c_str(), allocator).Move(), allocator);
    }

    if (m_tableIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TableId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tableId.c_str(), allocator).Move(), allocator);
    }

    if (m_tableNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TableName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tableName.c_str(), allocator).Move(), allocator);
    }

    if (m_tableNameCnHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TableNameCn";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tableNameCn.c_str(), allocator).Move(), allocator);
    }

    if (m_tableDescHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TableDesc";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tableDesc.c_str(), allocator).Move(), allocator);
    }

    if (m_tableTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TableType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tableType.c_str(), allocator).Move(), allocator);
    }

    if (m_mainNodeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MainNode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mainNode, allocator);
    }

    if (m_colListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ColList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_colList.begin(); itr != m_colList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_expressionListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpressionList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_expressionList.begin(); itr != m_expressionList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_accessTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccessType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_accessType, allocator);
    }

    if (m_sourceCategoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceCategory";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_sourceCategory, allocator);
    }

    if (m_logicalViewIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogicalViewId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logicalViewId.c_str(), allocator).Move(), allocator);
    }

}


string NodeDataVO::GetDatasourceId() const
{
    return m_datasourceId;
}

void NodeDataVO::SetDatasourceId(const string& _datasourceId)
{
    m_datasourceId = _datasourceId;
    m_datasourceIdHasBeenSet = true;
}

bool NodeDataVO::DatasourceIdHasBeenSet() const
{
    return m_datasourceIdHasBeenSet;
}

string NodeDataVO::GetDatasourceName() const
{
    return m_datasourceName;
}

void NodeDataVO::SetDatasourceName(const string& _datasourceName)
{
    m_datasourceName = _datasourceName;
    m_datasourceNameHasBeenSet = true;
}

bool NodeDataVO::DatasourceNameHasBeenSet() const
{
    return m_datasourceNameHasBeenSet;
}

string NodeDataVO::GetCatalogName() const
{
    return m_catalogName;
}

void NodeDataVO::SetCatalogName(const string& _catalogName)
{
    m_catalogName = _catalogName;
    m_catalogNameHasBeenSet = true;
}

bool NodeDataVO::CatalogNameHasBeenSet() const
{
    return m_catalogNameHasBeenSet;
}

string NodeDataVO::GetDatabaseId() const
{
    return m_databaseId;
}

void NodeDataVO::SetDatabaseId(const string& _databaseId)
{
    m_databaseId = _databaseId;
    m_databaseIdHasBeenSet = true;
}

bool NodeDataVO::DatabaseIdHasBeenSet() const
{
    return m_databaseIdHasBeenSet;
}

string NodeDataVO::GetDatabaseName() const
{
    return m_databaseName;
}

void NodeDataVO::SetDatabaseName(const string& _databaseName)
{
    m_databaseName = _databaseName;
    m_databaseNameHasBeenSet = true;
}

bool NodeDataVO::DatabaseNameHasBeenSet() const
{
    return m_databaseNameHasBeenSet;
}

string NodeDataVO::GetTableId() const
{
    return m_tableId;
}

void NodeDataVO::SetTableId(const string& _tableId)
{
    m_tableId = _tableId;
    m_tableIdHasBeenSet = true;
}

bool NodeDataVO::TableIdHasBeenSet() const
{
    return m_tableIdHasBeenSet;
}

string NodeDataVO::GetTableName() const
{
    return m_tableName;
}

void NodeDataVO::SetTableName(const string& _tableName)
{
    m_tableName = _tableName;
    m_tableNameHasBeenSet = true;
}

bool NodeDataVO::TableNameHasBeenSet() const
{
    return m_tableNameHasBeenSet;
}

string NodeDataVO::GetTableNameCn() const
{
    return m_tableNameCn;
}

void NodeDataVO::SetTableNameCn(const string& _tableNameCn)
{
    m_tableNameCn = _tableNameCn;
    m_tableNameCnHasBeenSet = true;
}

bool NodeDataVO::TableNameCnHasBeenSet() const
{
    return m_tableNameCnHasBeenSet;
}

string NodeDataVO::GetTableDesc() const
{
    return m_tableDesc;
}

void NodeDataVO::SetTableDesc(const string& _tableDesc)
{
    m_tableDesc = _tableDesc;
    m_tableDescHasBeenSet = true;
}

bool NodeDataVO::TableDescHasBeenSet() const
{
    return m_tableDescHasBeenSet;
}

string NodeDataVO::GetTableType() const
{
    return m_tableType;
}

void NodeDataVO::SetTableType(const string& _tableType)
{
    m_tableType = _tableType;
    m_tableTypeHasBeenSet = true;
}

bool NodeDataVO::TableTypeHasBeenSet() const
{
    return m_tableTypeHasBeenSet;
}

bool NodeDataVO::GetMainNode() const
{
    return m_mainNode;
}

void NodeDataVO::SetMainNode(const bool& _mainNode)
{
    m_mainNode = _mainNode;
    m_mainNodeHasBeenSet = true;
}

bool NodeDataVO::MainNodeHasBeenSet() const
{
    return m_mainNodeHasBeenSet;
}

vector<ColVO> NodeDataVO::GetColList() const
{
    return m_colList;
}

void NodeDataVO::SetColList(const vector<ColVO>& _colList)
{
    m_colList = _colList;
    m_colListHasBeenSet = true;
}

bool NodeDataVO::ColListHasBeenSet() const
{
    return m_colListHasBeenSet;
}

vector<ExpressionVO> NodeDataVO::GetExpressionList() const
{
    return m_expressionList;
}

void NodeDataVO::SetExpressionList(const vector<ExpressionVO>& _expressionList)
{
    m_expressionList = _expressionList;
    m_expressionListHasBeenSet = true;
}

bool NodeDataVO::ExpressionListHasBeenSet() const
{
    return m_expressionListHasBeenSet;
}

int64_t NodeDataVO::GetAccessType() const
{
    return m_accessType;
}

void NodeDataVO::SetAccessType(const int64_t& _accessType)
{
    m_accessType = _accessType;
    m_accessTypeHasBeenSet = true;
}

bool NodeDataVO::AccessTypeHasBeenSet() const
{
    return m_accessTypeHasBeenSet;
}

int64_t NodeDataVO::GetSourceCategory() const
{
    return m_sourceCategory;
}

void NodeDataVO::SetSourceCategory(const int64_t& _sourceCategory)
{
    m_sourceCategory = _sourceCategory;
    m_sourceCategoryHasBeenSet = true;
}

bool NodeDataVO::SourceCategoryHasBeenSet() const
{
    return m_sourceCategoryHasBeenSet;
}

string NodeDataVO::GetLogicalViewId() const
{
    return m_logicalViewId;
}

void NodeDataVO::SetLogicalViewId(const string& _logicalViewId)
{
    m_logicalViewId = _logicalViewId;
    m_logicalViewIdHasBeenSet = true;
}

bool NodeDataVO::LogicalViewIdHasBeenSet() const
{
    return m_logicalViewIdHasBeenSet;
}

