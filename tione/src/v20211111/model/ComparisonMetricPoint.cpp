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

#include <tencentcloud/tione/v20211111/model/ComparisonMetricPoint.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ComparisonMetricPoint::ComparisonMetricPoint() :
    m_baselineIdHasBeenSet(false),
    m_modelHasBeenSet(false),
    m_evaluationSetHasBeenSet(false),
    m_metricNameHasBeenSet(false),
    m_valueHasBeenSet(false),
    m_unitHasBeenSet(false),
    m_isInvalidHasBeenSet(false)
{
}

CoreInternalOutcome ComparisonMetricPoint::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("BaselineId") && !value["BaselineId"].IsNull())
    {
        if (!value["BaselineId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonMetricPoint.BaselineId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_baselineId = string(value["BaselineId"].GetString());
        m_baselineIdHasBeenSet = true;
    }

    if (value.HasMember("Model") && !value["Model"].IsNull())
    {
        if (!value["Model"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonMetricPoint.Model` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_model.Deserialize(value["Model"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelHasBeenSet = true;
    }

    if (value.HasMember("EvaluationSet") && !value["EvaluationSet"].IsNull())
    {
        if (!value["EvaluationSet"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonMetricPoint.EvaluationSet` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_evaluationSet.Deserialize(value["EvaluationSet"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_evaluationSetHasBeenSet = true;
    }

    if (value.HasMember("MetricName") && !value["MetricName"].IsNull())
    {
        if (!value["MetricName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonMetricPoint.MetricName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_metricName = string(value["MetricName"].GetString());
        m_metricNameHasBeenSet = true;
    }

    if (value.HasMember("Value") && !value["Value"].IsNull())
    {
        if (!value["Value"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonMetricPoint.Value` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_value = value["Value"].GetDouble();
        m_valueHasBeenSet = true;
    }

    if (value.HasMember("Unit") && !value["Unit"].IsNull())
    {
        if (!value["Unit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonMetricPoint.Unit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_unit = string(value["Unit"].GetString());
        m_unitHasBeenSet = true;
    }

    if (value.HasMember("IsInvalid") && !value["IsInvalid"].IsNull())
    {
        if (!value["IsInvalid"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonMetricPoint.IsInvalid` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isInvalid = value["IsInvalid"].GetBool();
        m_isInvalidHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComparisonMetricPoint::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_baselineIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BaselineId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_baselineId.c_str(), allocator).Move(), allocator);
    }

    if (m_modelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Model";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_model.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_evaluationSetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSet";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_evaluationSet.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_metricNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_metricName.c_str(), allocator).Move(), allocator);
    }

    if (m_valueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Value";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_value, allocator);
    }

    if (m_unitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Unit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_unit.c_str(), allocator).Move(), allocator);
    }

    if (m_isInvalidHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsInvalid";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isInvalid, allocator);
    }

}


string ComparisonMetricPoint::GetBaselineId() const
{
    return m_baselineId;
}

void ComparisonMetricPoint::SetBaselineId(const string& _baselineId)
{
    m_baselineId = _baselineId;
    m_baselineIdHasBeenSet = true;
}

bool ComparisonMetricPoint::BaselineIdHasBeenSet() const
{
    return m_baselineIdHasBeenSet;
}

ComparisonModelIdentity ComparisonMetricPoint::GetModel() const
{
    return m_model;
}

void ComparisonMetricPoint::SetModel(const ComparisonModelIdentity& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool ComparisonMetricPoint::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

ComparisonEvaluationSetKey ComparisonMetricPoint::GetEvaluationSet() const
{
    return m_evaluationSet;
}

void ComparisonMetricPoint::SetEvaluationSet(const ComparisonEvaluationSetKey& _evaluationSet)
{
    m_evaluationSet = _evaluationSet;
    m_evaluationSetHasBeenSet = true;
}

bool ComparisonMetricPoint::EvaluationSetHasBeenSet() const
{
    return m_evaluationSetHasBeenSet;
}

string ComparisonMetricPoint::GetMetricName() const
{
    return m_metricName;
}

void ComparisonMetricPoint::SetMetricName(const string& _metricName)
{
    m_metricName = _metricName;
    m_metricNameHasBeenSet = true;
}

bool ComparisonMetricPoint::MetricNameHasBeenSet() const
{
    return m_metricNameHasBeenSet;
}

double ComparisonMetricPoint::GetValue() const
{
    return m_value;
}

void ComparisonMetricPoint::SetValue(const double& _value)
{
    m_value = _value;
    m_valueHasBeenSet = true;
}

bool ComparisonMetricPoint::ValueHasBeenSet() const
{
    return m_valueHasBeenSet;
}

string ComparisonMetricPoint::GetUnit() const
{
    return m_unit;
}

void ComparisonMetricPoint::SetUnit(const string& _unit)
{
    m_unit = _unit;
    m_unitHasBeenSet = true;
}

bool ComparisonMetricPoint::UnitHasBeenSet() const
{
    return m_unitHasBeenSet;
}

bool ComparisonMetricPoint::GetIsInvalid() const
{
    return m_isInvalid;
}

void ComparisonMetricPoint::SetIsInvalid(const bool& _isInvalid)
{
    m_isInvalid = _isInvalid;
    m_isInvalidHasBeenSet = true;
}

bool ComparisonMetricPoint::IsInvalidHasBeenSet() const
{
    return m_isInvalidHasBeenSet;
}

