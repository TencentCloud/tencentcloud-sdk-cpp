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

#include <tencentcloud/databuddy/v20260715/model/DimensionSourceVO.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

DimensionSourceVO::DimensionSourceVO() :
    m_idHasBeenSet(false),
    m_sourceCategoryHasBeenSet(false),
    m_sourceHasBeenSet(false),
    m_logicalViewIdHasBeenSet(false),
    m_logicalViewNameHasBeenSet(false),
    m_colNameHasBeenSet(false),
    m_colTypeHasBeenSet(false),
    m_colDescHasBeenSet(false),
    m_expressionHasBeenSet(false),
    m_partitionColHasBeenSet(false),
    m_primaryBindingHasBeenSet(false)
{
}

CoreInternalOutcome DimensionSourceVO::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionSourceVO.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("SourceCategory") && !value["SourceCategory"].IsNull())
    {
        if (!value["SourceCategory"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionSourceVO.SourceCategory` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_sourceCategory = value["SourceCategory"].GetInt64();
        m_sourceCategoryHasBeenSet = true;
    }

    if (value.HasMember("Source") && !value["Source"].IsNull())
    {
        if (!value["Source"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionSourceVO.Source` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_source.Deserialize(value["Source"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_sourceHasBeenSet = true;
    }

    if (value.HasMember("LogicalViewId") && !value["LogicalViewId"].IsNull())
    {
        if (!value["LogicalViewId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionSourceVO.LogicalViewId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logicalViewId = string(value["LogicalViewId"].GetString());
        m_logicalViewIdHasBeenSet = true;
    }

    if (value.HasMember("LogicalViewName") && !value["LogicalViewName"].IsNull())
    {
        if (!value["LogicalViewName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionSourceVO.LogicalViewName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logicalViewName = string(value["LogicalViewName"].GetString());
        m_logicalViewNameHasBeenSet = true;
    }

    if (value.HasMember("ColName") && !value["ColName"].IsNull())
    {
        if (!value["ColName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionSourceVO.ColName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_colName = string(value["ColName"].GetString());
        m_colNameHasBeenSet = true;
    }

    if (value.HasMember("ColType") && !value["ColType"].IsNull())
    {
        if (!value["ColType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionSourceVO.ColType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_colType = string(value["ColType"].GetString());
        m_colTypeHasBeenSet = true;
    }

    if (value.HasMember("ColDesc") && !value["ColDesc"].IsNull())
    {
        if (!value["ColDesc"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionSourceVO.ColDesc` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_colDesc = string(value["ColDesc"].GetString());
        m_colDescHasBeenSet = true;
    }

    if (value.HasMember("Expression") && !value["Expression"].IsNull())
    {
        if (!value["Expression"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionSourceVO.Expression` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_expression = string(value["Expression"].GetString());
        m_expressionHasBeenSet = true;
    }

    if (value.HasMember("PartitionCol") && !value["PartitionCol"].IsNull())
    {
        if (!value["PartitionCol"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionSourceVO.PartitionCol` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_partitionCol = value["PartitionCol"].GetBool();
        m_partitionColHasBeenSet = true;
    }

    if (value.HasMember("PrimaryBinding") && !value["PrimaryBinding"].IsNull())
    {
        if (!value["PrimaryBinding"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `DimensionSourceVO.PrimaryBinding` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_primaryBinding = value["PrimaryBinding"].GetBool();
        m_primaryBindingHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DimensionSourceVO::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceCategoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceCategory";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_sourceCategory, allocator);
    }

    if (m_sourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Source";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_source.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_logicalViewIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogicalViewId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logicalViewId.c_str(), allocator).Move(), allocator);
    }

    if (m_logicalViewNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogicalViewName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logicalViewName.c_str(), allocator).Move(), allocator);
    }

    if (m_colNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ColName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_colName.c_str(), allocator).Move(), allocator);
    }

    if (m_colTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ColType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_colType.c_str(), allocator).Move(), allocator);
    }

    if (m_colDescHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ColDesc";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_colDesc.c_str(), allocator).Move(), allocator);
    }

    if (m_expressionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Expression";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_expression.c_str(), allocator).Move(), allocator);
    }

    if (m_partitionColHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PartitionCol";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_partitionCol, allocator);
    }

    if (m_primaryBindingHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PrimaryBinding";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_primaryBinding, allocator);
    }

}


string DimensionSourceVO::GetId() const
{
    return m_id;
}

void DimensionSourceVO::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool DimensionSourceVO::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

int64_t DimensionSourceVO::GetSourceCategory() const
{
    return m_sourceCategory;
}

void DimensionSourceVO::SetSourceCategory(const int64_t& _sourceCategory)
{
    m_sourceCategory = _sourceCategory;
    m_sourceCategoryHasBeenSet = true;
}

bool DimensionSourceVO::SourceCategoryHasBeenSet() const
{
    return m_sourceCategoryHasBeenSet;
}

SourceVO DimensionSourceVO::GetSource() const
{
    return m_source;
}

void DimensionSourceVO::SetSource(const SourceVO& _source)
{
    m_source = _source;
    m_sourceHasBeenSet = true;
}

bool DimensionSourceVO::SourceHasBeenSet() const
{
    return m_sourceHasBeenSet;
}

string DimensionSourceVO::GetLogicalViewId() const
{
    return m_logicalViewId;
}

void DimensionSourceVO::SetLogicalViewId(const string& _logicalViewId)
{
    m_logicalViewId = _logicalViewId;
    m_logicalViewIdHasBeenSet = true;
}

bool DimensionSourceVO::LogicalViewIdHasBeenSet() const
{
    return m_logicalViewIdHasBeenSet;
}

string DimensionSourceVO::GetLogicalViewName() const
{
    return m_logicalViewName;
}

void DimensionSourceVO::SetLogicalViewName(const string& _logicalViewName)
{
    m_logicalViewName = _logicalViewName;
    m_logicalViewNameHasBeenSet = true;
}

bool DimensionSourceVO::LogicalViewNameHasBeenSet() const
{
    return m_logicalViewNameHasBeenSet;
}

string DimensionSourceVO::GetColName() const
{
    return m_colName;
}

void DimensionSourceVO::SetColName(const string& _colName)
{
    m_colName = _colName;
    m_colNameHasBeenSet = true;
}

bool DimensionSourceVO::ColNameHasBeenSet() const
{
    return m_colNameHasBeenSet;
}

string DimensionSourceVO::GetColType() const
{
    return m_colType;
}

void DimensionSourceVO::SetColType(const string& _colType)
{
    m_colType = _colType;
    m_colTypeHasBeenSet = true;
}

bool DimensionSourceVO::ColTypeHasBeenSet() const
{
    return m_colTypeHasBeenSet;
}

string DimensionSourceVO::GetColDesc() const
{
    return m_colDesc;
}

void DimensionSourceVO::SetColDesc(const string& _colDesc)
{
    m_colDesc = _colDesc;
    m_colDescHasBeenSet = true;
}

bool DimensionSourceVO::ColDescHasBeenSet() const
{
    return m_colDescHasBeenSet;
}

string DimensionSourceVO::GetExpression() const
{
    return m_expression;
}

void DimensionSourceVO::SetExpression(const string& _expression)
{
    m_expression = _expression;
    m_expressionHasBeenSet = true;
}

bool DimensionSourceVO::ExpressionHasBeenSet() const
{
    return m_expressionHasBeenSet;
}

bool DimensionSourceVO::GetPartitionCol() const
{
    return m_partitionCol;
}

void DimensionSourceVO::SetPartitionCol(const bool& _partitionCol)
{
    m_partitionCol = _partitionCol;
    m_partitionColHasBeenSet = true;
}

bool DimensionSourceVO::PartitionColHasBeenSet() const
{
    return m_partitionColHasBeenSet;
}

bool DimensionSourceVO::GetPrimaryBinding() const
{
    return m_primaryBinding;
}

void DimensionSourceVO::SetPrimaryBinding(const bool& _primaryBinding)
{
    m_primaryBinding = _primaryBinding;
    m_primaryBindingHasBeenSet = true;
}

bool DimensionSourceVO::PrimaryBindingHasBeenSet() const
{
    return m_primaryBindingHasBeenSet;
}

