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

#include <tencentcloud/tione/v20211111/model/ModelProgress.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ModelProgress::ModelProgress() :
    m_modelHasBeenSet(false),
    m_scoredCountHasBeenSet(false),
    m_totalCountHasBeenSet(false),
    m_scoreHasBeenSet(false)
{
}

CoreInternalOutcome ModelProgress::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Model") && !value["Model"].IsNull())
    {
        if (!value["Model"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ModelProgress.Model` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_model.Deserialize(value["Model"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelHasBeenSet = true;
    }

    if (value.HasMember("ScoredCount") && !value["ScoredCount"].IsNull())
    {
        if (!value["ScoredCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ModelProgress.ScoredCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_scoredCount = value["ScoredCount"].GetUint64();
        m_scoredCountHasBeenSet = true;
    }

    if (value.HasMember("TotalCount") && !value["TotalCount"].IsNull())
    {
        if (!value["TotalCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ModelProgress.TotalCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_totalCount = value["TotalCount"].GetUint64();
        m_totalCountHasBeenSet = true;
    }

    if (value.HasMember("Score") && !value["Score"].IsNull())
    {
        if (!value["Score"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `ModelProgress.Score` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_score = value["Score"].GetDouble();
        m_scoreHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ModelProgress::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Model";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_model.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_scoredCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScoredCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_scoredCount, allocator);
    }

    if (m_totalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalCount, allocator);
    }

    if (m_scoreHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Score";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_score, allocator);
    }

}


EvalModel ModelProgress::GetModel() const
{
    return m_model;
}

void ModelProgress::SetModel(const EvalModel& _model)
{
    m_model = _model;
    m_modelHasBeenSet = true;
}

bool ModelProgress::ModelHasBeenSet() const
{
    return m_modelHasBeenSet;
}

uint64_t ModelProgress::GetScoredCount() const
{
    return m_scoredCount;
}

void ModelProgress::SetScoredCount(const uint64_t& _scoredCount)
{
    m_scoredCount = _scoredCount;
    m_scoredCountHasBeenSet = true;
}

bool ModelProgress::ScoredCountHasBeenSet() const
{
    return m_scoredCountHasBeenSet;
}

uint64_t ModelProgress::GetTotalCount() const
{
    return m_totalCount;
}

void ModelProgress::SetTotalCount(const uint64_t& _totalCount)
{
    m_totalCount = _totalCount;
    m_totalCountHasBeenSet = true;
}

bool ModelProgress::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

double ModelProgress::GetScore() const
{
    return m_score;
}

void ModelProgress::SetScore(const double& _score)
{
    m_score = _score;
    m_scoreHasBeenSet = true;
}

bool ModelProgress::ScoreHasBeenSet() const
{
    return m_scoreHasBeenSet;
}

