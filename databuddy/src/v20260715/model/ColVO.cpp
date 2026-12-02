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

#include <tencentcloud/databuddy/v20260715/model/ColVO.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

ColVO::ColVO() :
    m_colNameHasBeenSet(false),
    m_colAttributeTypeHasBeenSet(false),
    m_colTypeHasBeenSet(false),
    m_colDescHasBeenSet(false),
    m_partitionColHasBeenSet(false),
    m_dictCodeIdHasBeenSet(false),
    m_dictCodeNameHasBeenSet(false),
    m_timePrecisionHasBeenSet(false),
    m_dimensionNameHasBeenSet(false),
    m_dimensionLabelHasBeenSet(false),
    m_selectedHasBeenSet(false),
    m_isExpressionHasBeenSet(false),
    m_expressionHasBeenSet(false),
    m_expressionIdHasBeenSet(false)
{
}

CoreInternalOutcome ColVO::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ColName") && !value["ColName"].IsNull())
    {
        if (!value["ColName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ColVO.ColName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_colName = string(value["ColName"].GetString());
        m_colNameHasBeenSet = true;
    }

    if (value.HasMember("ColAttributeType") && !value["ColAttributeType"].IsNull())
    {
        if (!value["ColAttributeType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ColVO.ColAttributeType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_colAttributeType = value["ColAttributeType"].GetInt64();
        m_colAttributeTypeHasBeenSet = true;
    }

    if (value.HasMember("ColType") && !value["ColType"].IsNull())
    {
        if (!value["ColType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ColVO.ColType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_colType = string(value["ColType"].GetString());
        m_colTypeHasBeenSet = true;
    }

    if (value.HasMember("ColDesc") && !value["ColDesc"].IsNull())
    {
        if (!value["ColDesc"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ColVO.ColDesc` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_colDesc = string(value["ColDesc"].GetString());
        m_colDescHasBeenSet = true;
    }

    if (value.HasMember("PartitionCol") && !value["PartitionCol"].IsNull())
    {
        if (!value["PartitionCol"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ColVO.PartitionCol` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_partitionCol = value["PartitionCol"].GetBool();
        m_partitionColHasBeenSet = true;
    }

    if (value.HasMember("DictCodeId") && !value["DictCodeId"].IsNull())
    {
        if (!value["DictCodeId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ColVO.DictCodeId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dictCodeId = string(value["DictCodeId"].GetString());
        m_dictCodeIdHasBeenSet = true;
    }

    if (value.HasMember("DictCodeName") && !value["DictCodeName"].IsNull())
    {
        if (!value["DictCodeName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ColVO.DictCodeName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dictCodeName = string(value["DictCodeName"].GetString());
        m_dictCodeNameHasBeenSet = true;
    }

    if (value.HasMember("TimePrecision") && !value["TimePrecision"].IsNull())
    {
        if (!value["TimePrecision"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ColVO.TimePrecision` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_timePrecision = value["TimePrecision"].GetInt64();
        m_timePrecisionHasBeenSet = true;
    }

    if (value.HasMember("DimensionName") && !value["DimensionName"].IsNull())
    {
        if (!value["DimensionName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ColVO.DimensionName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dimensionName = string(value["DimensionName"].GetString());
        m_dimensionNameHasBeenSet = true;
    }

    if (value.HasMember("DimensionLabel") && !value["DimensionLabel"].IsNull())
    {
        if (!value["DimensionLabel"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ColVO.DimensionLabel` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dimensionLabel = string(value["DimensionLabel"].GetString());
        m_dimensionLabelHasBeenSet = true;
    }

    if (value.HasMember("Selected") && !value["Selected"].IsNull())
    {
        if (!value["Selected"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ColVO.Selected` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_selected = value["Selected"].GetBool();
        m_selectedHasBeenSet = true;
    }

    if (value.HasMember("IsExpression") && !value["IsExpression"].IsNull())
    {
        if (!value["IsExpression"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ColVO.IsExpression` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isExpression = value["IsExpression"].GetBool();
        m_isExpressionHasBeenSet = true;
    }

    if (value.HasMember("Expression") && !value["Expression"].IsNull())
    {
        if (!value["Expression"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ColVO.Expression` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_expression = string(value["Expression"].GetString());
        m_expressionHasBeenSet = true;
    }

    if (value.HasMember("ExpressionId") && !value["ExpressionId"].IsNull())
    {
        if (!value["ExpressionId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ColVO.ExpressionId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_expressionId = string(value["ExpressionId"].GetString());
        m_expressionIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ColVO::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_colNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ColName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_colName.c_str(), allocator).Move(), allocator);
    }

    if (m_colAttributeTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ColAttributeType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_colAttributeType, allocator);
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

    if (m_partitionColHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PartitionCol";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_partitionCol, allocator);
    }

    if (m_dictCodeIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DictCodeId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dictCodeId.c_str(), allocator).Move(), allocator);
    }

    if (m_dictCodeNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DictCodeName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dictCodeName.c_str(), allocator).Move(), allocator);
    }

    if (m_timePrecisionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimePrecision";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_timePrecision, allocator);
    }

    if (m_dimensionNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DimensionName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dimensionName.c_str(), allocator).Move(), allocator);
    }

    if (m_dimensionLabelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DimensionLabel";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dimensionLabel.c_str(), allocator).Move(), allocator);
    }

    if (m_selectedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Selected";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_selected, allocator);
    }

    if (m_isExpressionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsExpression";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isExpression, allocator);
    }

    if (m_expressionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Expression";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_expression.c_str(), allocator).Move(), allocator);
    }

    if (m_expressionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpressionId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_expressionId.c_str(), allocator).Move(), allocator);
    }

}


string ColVO::GetColName() const
{
    return m_colName;
}

void ColVO::SetColName(const string& _colName)
{
    m_colName = _colName;
    m_colNameHasBeenSet = true;
}

bool ColVO::ColNameHasBeenSet() const
{
    return m_colNameHasBeenSet;
}

int64_t ColVO::GetColAttributeType() const
{
    return m_colAttributeType;
}

void ColVO::SetColAttributeType(const int64_t& _colAttributeType)
{
    m_colAttributeType = _colAttributeType;
    m_colAttributeTypeHasBeenSet = true;
}

bool ColVO::ColAttributeTypeHasBeenSet() const
{
    return m_colAttributeTypeHasBeenSet;
}

string ColVO::GetColType() const
{
    return m_colType;
}

void ColVO::SetColType(const string& _colType)
{
    m_colType = _colType;
    m_colTypeHasBeenSet = true;
}

bool ColVO::ColTypeHasBeenSet() const
{
    return m_colTypeHasBeenSet;
}

string ColVO::GetColDesc() const
{
    return m_colDesc;
}

void ColVO::SetColDesc(const string& _colDesc)
{
    m_colDesc = _colDesc;
    m_colDescHasBeenSet = true;
}

bool ColVO::ColDescHasBeenSet() const
{
    return m_colDescHasBeenSet;
}

bool ColVO::GetPartitionCol() const
{
    return m_partitionCol;
}

void ColVO::SetPartitionCol(const bool& _partitionCol)
{
    m_partitionCol = _partitionCol;
    m_partitionColHasBeenSet = true;
}

bool ColVO::PartitionColHasBeenSet() const
{
    return m_partitionColHasBeenSet;
}

string ColVO::GetDictCodeId() const
{
    return m_dictCodeId;
}

void ColVO::SetDictCodeId(const string& _dictCodeId)
{
    m_dictCodeId = _dictCodeId;
    m_dictCodeIdHasBeenSet = true;
}

bool ColVO::DictCodeIdHasBeenSet() const
{
    return m_dictCodeIdHasBeenSet;
}

string ColVO::GetDictCodeName() const
{
    return m_dictCodeName;
}

void ColVO::SetDictCodeName(const string& _dictCodeName)
{
    m_dictCodeName = _dictCodeName;
    m_dictCodeNameHasBeenSet = true;
}

bool ColVO::DictCodeNameHasBeenSet() const
{
    return m_dictCodeNameHasBeenSet;
}

int64_t ColVO::GetTimePrecision() const
{
    return m_timePrecision;
}

void ColVO::SetTimePrecision(const int64_t& _timePrecision)
{
    m_timePrecision = _timePrecision;
    m_timePrecisionHasBeenSet = true;
}

bool ColVO::TimePrecisionHasBeenSet() const
{
    return m_timePrecisionHasBeenSet;
}

string ColVO::GetDimensionName() const
{
    return m_dimensionName;
}

void ColVO::SetDimensionName(const string& _dimensionName)
{
    m_dimensionName = _dimensionName;
    m_dimensionNameHasBeenSet = true;
}

bool ColVO::DimensionNameHasBeenSet() const
{
    return m_dimensionNameHasBeenSet;
}

string ColVO::GetDimensionLabel() const
{
    return m_dimensionLabel;
}

void ColVO::SetDimensionLabel(const string& _dimensionLabel)
{
    m_dimensionLabel = _dimensionLabel;
    m_dimensionLabelHasBeenSet = true;
}

bool ColVO::DimensionLabelHasBeenSet() const
{
    return m_dimensionLabelHasBeenSet;
}

bool ColVO::GetSelected() const
{
    return m_selected;
}

void ColVO::SetSelected(const bool& _selected)
{
    m_selected = _selected;
    m_selectedHasBeenSet = true;
}

bool ColVO::SelectedHasBeenSet() const
{
    return m_selectedHasBeenSet;
}

bool ColVO::GetIsExpression() const
{
    return m_isExpression;
}

void ColVO::SetIsExpression(const bool& _isExpression)
{
    m_isExpression = _isExpression;
    m_isExpressionHasBeenSet = true;
}

bool ColVO::IsExpressionHasBeenSet() const
{
    return m_isExpressionHasBeenSet;
}

string ColVO::GetExpression() const
{
    return m_expression;
}

void ColVO::SetExpression(const string& _expression)
{
    m_expression = _expression;
    m_expressionHasBeenSet = true;
}

bool ColVO::ExpressionHasBeenSet() const
{
    return m_expressionHasBeenSet;
}

string ColVO::GetExpressionId() const
{
    return m_expressionId;
}

void ColVO::SetExpressionId(const string& _expressionId)
{
    m_expressionId = _expressionId;
    m_expressionIdHasBeenSet = true;
}

bool ColVO::ExpressionIdHasBeenSet() const
{
    return m_expressionIdHasBeenSet;
}

