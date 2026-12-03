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

#include <tencentcloud/tione/v20211111/model/ObjectiveMetric.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ObjectiveMetric::ObjectiveMetric() :
    m_datasetFilepathHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_valueHasBeenSet(false),
    m_evaluationSuiteHasBeenSet(false),
    m_unitHasBeenSet(false)
{
}

CoreInternalOutcome ObjectiveMetric::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("DatasetFilepath") && !value["DatasetFilepath"].IsNull())
    {
        if (!value["DatasetFilepath"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveMetric.DatasetFilepath` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_datasetFilepath = string(value["DatasetFilepath"].GetString());
        m_datasetFilepathHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveMetric.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Value") && !value["Value"].IsNull())
    {
        if (!value["Value"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveMetric.Value` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_value = value["Value"].GetDouble();
        m_valueHasBeenSet = true;
    }

    if (value.HasMember("EvaluationSuite") && !value["EvaluationSuite"].IsNull())
    {
        if (!value["EvaluationSuite"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveMetric.EvaluationSuite` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evaluationSuite = string(value["EvaluationSuite"].GetString());
        m_evaluationSuiteHasBeenSet = true;
    }

    if (value.HasMember("Unit") && !value["Unit"].IsNull())
    {
        if (!value["Unit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveMetric.Unit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_unit = string(value["Unit"].GetString());
        m_unitHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ObjectiveMetric::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_datasetFilepathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetFilepath";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_datasetFilepath.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_valueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Value";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_value, allocator);
    }

    if (m_evaluationSuiteHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSuite";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_evaluationSuite.c_str(), allocator).Move(), allocator);
    }

    if (m_unitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Unit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_unit.c_str(), allocator).Move(), allocator);
    }

}


string ObjectiveMetric::GetDatasetFilepath() const
{
    return m_datasetFilepath;
}

void ObjectiveMetric::SetDatasetFilepath(const string& _datasetFilepath)
{
    m_datasetFilepath = _datasetFilepath;
    m_datasetFilepathHasBeenSet = true;
}

bool ObjectiveMetric::DatasetFilepathHasBeenSet() const
{
    return m_datasetFilepathHasBeenSet;
}

string ObjectiveMetric::GetName() const
{
    return m_name;
}

void ObjectiveMetric::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool ObjectiveMetric::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

double ObjectiveMetric::GetValue() const
{
    return m_value;
}

void ObjectiveMetric::SetValue(const double& _value)
{
    m_value = _value;
    m_valueHasBeenSet = true;
}

bool ObjectiveMetric::ValueHasBeenSet() const
{
    return m_valueHasBeenSet;
}

string ObjectiveMetric::GetEvaluationSuite() const
{
    return m_evaluationSuite;
}

void ObjectiveMetric::SetEvaluationSuite(const string& _evaluationSuite)
{
    m_evaluationSuite = _evaluationSuite;
    m_evaluationSuiteHasBeenSet = true;
}

bool ObjectiveMetric::EvaluationSuiteHasBeenSet() const
{
    return m_evaluationSuiteHasBeenSet;
}

string ObjectiveMetric::GetUnit() const
{
    return m_unit;
}

void ObjectiveMetric::SetUnit(const string& _unit)
{
    m_unit = _unit;
    m_unitHasBeenSet = true;
}

bool ObjectiveMetric::UnitHasBeenSet() const
{
    return m_unitHasBeenSet;
}

