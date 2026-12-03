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

#include <tencentcloud/tione/v20211111/model/EvaluationSetBaseline.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationSetBaseline::EvaluationSetBaseline() :
    m_evaluationSetIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_baselineMetricListHasBeenSet(false),
    m_configNameHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationSetBaseline::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("EvaluationSetId") && !value["EvaluationSetId"].IsNull())
    {
        if (!value["EvaluationSetId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSetBaseline.EvaluationSetId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evaluationSetId = string(value["EvaluationSetId"].GetString());
        m_evaluationSetIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSetBaseline.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("BaselineMetricList") && !value["BaselineMetricList"].IsNull())
    {
        if (!value["BaselineMetricList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvaluationSetBaseline.BaselineMetricList` is not array type"));

        const rapidjson::Value &tmpValue = value["BaselineMetricList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            BaselineMetric item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_baselineMetricList.push_back(item);
        }
        m_baselineMetricListHasBeenSet = true;
    }

    if (value.HasMember("ConfigName") && !value["ConfigName"].IsNull())
    {
        if (!value["ConfigName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSetBaseline.ConfigName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_configName = string(value["ConfigName"].GetString());
        m_configNameHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationSetBaseline::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_evaluationSetIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSetId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_evaluationSetId.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_baselineMetricListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BaselineMetricList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_baselineMetricList.begin(); itr != m_baselineMetricList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_configNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConfigName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_configName.c_str(), allocator).Move(), allocator);
    }

}


string EvaluationSetBaseline::GetEvaluationSetId() const
{
    return m_evaluationSetId;
}

void EvaluationSetBaseline::SetEvaluationSetId(const string& _evaluationSetId)
{
    m_evaluationSetId = _evaluationSetId;
    m_evaluationSetIdHasBeenSet = true;
}

bool EvaluationSetBaseline::EvaluationSetIdHasBeenSet() const
{
    return m_evaluationSetIdHasBeenSet;
}

string EvaluationSetBaseline::GetName() const
{
    return m_name;
}

void EvaluationSetBaseline::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool EvaluationSetBaseline::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

vector<BaselineMetric> EvaluationSetBaseline::GetBaselineMetricList() const
{
    return m_baselineMetricList;
}

void EvaluationSetBaseline::SetBaselineMetricList(const vector<BaselineMetric>& _baselineMetricList)
{
    m_baselineMetricList = _baselineMetricList;
    m_baselineMetricListHasBeenSet = true;
}

bool EvaluationSetBaseline::BaselineMetricListHasBeenSet() const
{
    return m_baselineMetricListHasBeenSet;
}

string EvaluationSetBaseline::GetConfigName() const
{
    return m_configName;
}

void EvaluationSetBaseline::SetConfigName(const string& _configName)
{
    m_configName = _configName;
    m_configNameHasBeenSet = true;
}

bool EvaluationSetBaseline::ConfigNameHasBeenSet() const
{
    return m_configNameHasBeenSet;
}

