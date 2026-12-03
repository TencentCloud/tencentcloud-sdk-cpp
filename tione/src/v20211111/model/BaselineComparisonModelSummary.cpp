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

#include <tencentcloud/tione/v20211111/model/BaselineComparisonModelSummary.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

BaselineComparisonModelSummary::BaselineComparisonModelSummary() :
    m_modelHasBeenSet(false),
    m_baselinesHasBeenSet(false)
{
}

CoreInternalOutcome BaselineComparisonModelSummary::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Model") && !value["Model"].IsNull())
    {
        if (!value["Model"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `BaselineComparisonModelSummary.Model` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_model.Deserialize(value["Model"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelHasBeenSet = true;
    }

    if (value.HasMember("Baselines") && !value["Baselines"].IsNull())
    {
        if (!value["Baselines"].IsArray())
            return CoreInternalOutcome(Core::Error("response `BaselineComparisonModelSummary.Baselines` is not array type"));

        const rapidjson::Value &tmpValue = value["Baselines"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            BaselineComparisonBrief item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_baselines.push_back(item);
        }
        m_baselinesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void BaselineComparisonModelSummary::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Model";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_model.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_baselinesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Baselines";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_baselines.begin(); itr != m_baselines.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


ComparisonModelIdentity BaselineComparisonModelSummary::GetModel() const
{
    return m_model;
}

void BaselineComparisonModelSummary::SetModel(const ComparisonModelIdentity& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool BaselineComparisonModelSummary::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

vector<BaselineComparisonBrief> BaselineComparisonModelSummary::GetBaselines() const
{
    return m_baselines;
}

void BaselineComparisonModelSummary::SetBaselines(const vector<BaselineComparisonBrief>& _baselines)
{
    m_baselines = _baselines;
    m_baselinesHasBeenSet = true;
}

bool BaselineComparisonModelSummary::BaselinesHasBeenSet() const
{
    return m_baselinesHasBeenSet;
}

