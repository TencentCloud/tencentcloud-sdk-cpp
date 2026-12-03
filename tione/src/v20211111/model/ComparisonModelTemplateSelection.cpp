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

#include <tencentcloud/tione/v20211111/model/ComparisonModelTemplateSelection.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ComparisonModelTemplateSelection::ComparisonModelTemplateSelection() :
    m_modelHasBeenSet(false),
    m_evaluationTemplateIdsHasBeenSet(false)
{
}

CoreInternalOutcome ComparisonModelTemplateSelection::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Model") && !value["Model"].IsNull())
    {
        if (!value["Model"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ComparisonModelTemplateSelection.Model` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_model.Deserialize(value["Model"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelHasBeenSet = true;
    }

    if (value.HasMember("EvaluationTemplateIds") && !value["EvaluationTemplateIds"].IsNull())
    {
        if (!value["EvaluationTemplateIds"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ComparisonModelTemplateSelection.EvaluationTemplateIds` is not array type"));

        const rapidjson::Value &tmpValue = value["EvaluationTemplateIds"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_evaluationTemplateIds.push_back((*itr).GetString());
        }
        m_evaluationTemplateIdsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ComparisonModelTemplateSelection::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Model";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_model.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_evaluationTemplateIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationTemplateIds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_evaluationTemplateIds.begin(); itr != m_evaluationTemplateIds.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

}


ComparisonModelIdentity ComparisonModelTemplateSelection::GetModel() const
{
    return m_model;
}

void ComparisonModelTemplateSelection::SetModel(const ComparisonModelIdentity& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool ComparisonModelTemplateSelection::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

vector<string> ComparisonModelTemplateSelection::GetEvaluationTemplateIds() const
{
    return m_evaluationTemplateIds;
}

void ComparisonModelTemplateSelection::SetEvaluationTemplateIds(const vector<string>& _evaluationTemplateIds)
{
    m_evaluationTemplateIds = _evaluationTemplateIds;
    m_evaluationTemplateIdsHasBeenSet = true;
}

bool ComparisonModelTemplateSelection::EvaluationTemplateIdsHasBeenSet() const
{
    return m_evaluationTemplateIdsHasBeenSet;
}

