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

#include <tencentcloud/databuddy/v20260715/model/ExpressionVO.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

ExpressionVO::ExpressionVO() :
    m_colNameHasBeenSet(false),
    m_colTypeHasBeenSet(false),
    m_expressionHasBeenSet(false)
{
}

CoreInternalOutcome ExpressionVO::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ColName") && !value["ColName"].IsNull())
    {
        if (!value["ColName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExpressionVO.ColName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_colName = string(value["ColName"].GetString());
        m_colNameHasBeenSet = true;
    }

    if (value.HasMember("ColType") && !value["ColType"].IsNull())
    {
        if (!value["ColType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExpressionVO.ColType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_colType = string(value["ColType"].GetString());
        m_colTypeHasBeenSet = true;
    }

    if (value.HasMember("Expression") && !value["Expression"].IsNull())
    {
        if (!value["Expression"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExpressionVO.Expression` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_expression = string(value["Expression"].GetString());
        m_expressionHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ExpressionVO::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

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

    if (m_expressionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Expression";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_expression.c_str(), allocator).Move(), allocator);
    }

}


string ExpressionVO::GetColName() const
{
    return m_colName;
}

void ExpressionVO::SetColName(const string& _colName)
{
    m_colName = _colName;
    m_colNameHasBeenSet = true;
}

bool ExpressionVO::ColNameHasBeenSet() const
{
    return m_colNameHasBeenSet;
}

string ExpressionVO::GetColType() const
{
    return m_colType;
}

void ExpressionVO::SetColType(const string& _colType)
{
    m_colType = _colType;
    m_colTypeHasBeenSet = true;
}

bool ExpressionVO::ColTypeHasBeenSet() const
{
    return m_colTypeHasBeenSet;
}

string ExpressionVO::GetExpression() const
{
    return m_expression;
}

void ExpressionVO::SetExpression(const string& _expression)
{
    m_expression = _expression;
    m_expressionHasBeenSet = true;
}

bool ExpressionVO::ExpressionHasBeenSet() const
{
    return m_expressionHasBeenSet;
}

