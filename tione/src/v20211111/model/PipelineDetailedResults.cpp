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

#include <tencentcloud/tione/v20211111/model/PipelineDetailedResults.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

PipelineDetailedResults::PipelineDetailedResults() :
    m_scoreHasBeenSet(false),
    m_pipelineItemResultsHasBeenSet(false)
{
}

CoreInternalOutcome PipelineDetailedResults::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Score") && !value["Score"].IsNull())
    {
        if (!value["Score"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `PipelineDetailedResults.Score` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_score = value["Score"].GetDouble();
        m_scoreHasBeenSet = true;
    }

    if (value.HasMember("PipelineItemResults") && !value["PipelineItemResults"].IsNull())
    {
        if (!value["PipelineItemResults"].IsArray())
            return CoreInternalOutcome(Core::Error("response `PipelineDetailedResults.PipelineItemResults` is not array type"));

        const rapidjson::Value &tmpValue = value["PipelineItemResults"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            PipelineItemResult item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_pipelineItemResults.push_back(item);
        }
        m_pipelineItemResultsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PipelineDetailedResults::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_scoreHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Score";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_score, allocator);
    }

    if (m_pipelineItemResultsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PipelineItemResults";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_pipelineItemResults.begin(); itr != m_pipelineItemResults.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


double PipelineDetailedResults::GetScore() const
{
    return m_score;
}

void PipelineDetailedResults::SetScore(const double& _score)
{
    m_score = _score;
    m_scoreHasBeenSet = true;
}

bool PipelineDetailedResults::ScoreHasBeenSet() const
{
    return m_scoreHasBeenSet;
}

vector<PipelineItemResult> PipelineDetailedResults::GetPipelineItemResults() const
{
    return m_pipelineItemResults;
}

void PipelineDetailedResults::SetPipelineItemResults(const vector<PipelineItemResult>& _pipelineItemResults)
{
    m_pipelineItemResults = _pipelineItemResults;
    m_pipelineItemResultsHasBeenSet = true;
}

bool PipelineDetailedResults::PipelineItemResultsHasBeenSet() const
{
    return m_pipelineItemResultsHasBeenSet;
}

