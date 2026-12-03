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

#include <tencentcloud/tione/v20211111/model/EvaluationEventAttachment.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationEventAttachment::EvaluationEventAttachment() :
    m_typeHasBeenSet(false),
    m_objectiveMetricsHasBeenSet(false),
    m_judgedMetricsHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationEventAttachment::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationEventAttachment.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("ObjectiveMetrics") && !value["ObjectiveMetrics"].IsNull())
    {
        if (!value["ObjectiveMetrics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvaluationEventAttachment.ObjectiveMetrics` is not array type"));

        const rapidjson::Value &tmpValue = value["ObjectiveMetrics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ObjectiveMetric item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_objectiveMetrics.push_back(item);
        }
        m_objectiveMetricsHasBeenSet = true;
    }

    if (value.HasMember("JudgedMetrics") && !value["JudgedMetrics"].IsNull())
    {
        if (!value["JudgedMetrics"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvaluationEventAttachment.JudgedMetrics` is not array type"));

        const rapidjson::Value &tmpValue = value["JudgedMetrics"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            JudgedMetric item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_judgedMetrics.push_back(item);
        }
        m_judgedMetricsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationEventAttachment::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_objectiveMetricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ObjectiveMetrics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_objectiveMetrics.begin(); itr != m_objectiveMetrics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_judgedMetricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JudgedMetrics";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_judgedMetrics.begin(); itr != m_judgedMetrics.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string EvaluationEventAttachment::GetType() const
{
    return m_type;
}

void EvaluationEventAttachment::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool EvaluationEventAttachment::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

vector<ObjectiveMetric> EvaluationEventAttachment::GetObjectiveMetrics() const
{
    return m_objectiveMetrics;
}

void EvaluationEventAttachment::SetObjectiveMetrics(const vector<ObjectiveMetric>& _objectiveMetrics)
{
    m_objectiveMetrics = _objectiveMetrics;
    m_objectiveMetricsHasBeenSet = true;
}

bool EvaluationEventAttachment::ObjectiveMetricsHasBeenSet() const
{
    return m_objectiveMetricsHasBeenSet;
}

vector<JudgedMetric> EvaluationEventAttachment::GetJudgedMetrics() const
{
    return m_judgedMetrics;
}

void EvaluationEventAttachment::SetJudgedMetrics(const vector<JudgedMetric>& _judgedMetrics)
{
    m_judgedMetrics = _judgedMetrics;
    m_judgedMetricsHasBeenSet = true;
}

bool EvaluationEventAttachment::JudgedMetricsHasBeenSet() const
{
    return m_judgedMetricsHasBeenSet;
}

