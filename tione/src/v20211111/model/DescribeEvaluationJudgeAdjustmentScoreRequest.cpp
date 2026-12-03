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

#include <tencentcloud/tione/v20211111/model/DescribeEvaluationJudgeAdjustmentScoreRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeEvaluationJudgeAdjustmentScoreRequest::DescribeEvaluationJudgeAdjustmentScoreRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_userMetricsHasBeenSet(false),
    m_scoringInputsHasBeenSet(false),
    m_datasetHasBeenSet(false)
{
}

string DescribeEvaluationJudgeAdjustmentScoreRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_tiProjectIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TiProjectId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_tiProjectId.c_str(), allocator).Move(), allocator);
    }

    if (m_userMetricsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserMetrics";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_userMetrics.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_scoringInputsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScoringInputs";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_scoringInputs.begin(); itr != m_scoringInputs.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_datasetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Dataset";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_dataset.ToJsonObject(d[key.c_str()], allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeEvaluationJudgeAdjustmentScoreRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void DescribeEvaluationJudgeAdjustmentScoreRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool DescribeEvaluationJudgeAdjustmentScoreRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

EvaluationMetricConfig DescribeEvaluationJudgeAdjustmentScoreRequest::GetUserMetrics() const
{
    return m_userMetrics;
}

void DescribeEvaluationJudgeAdjustmentScoreRequest::SetUserMetrics(const EvaluationMetricConfig& _userMetrics)
{
    m_userMetrics = _userMetrics;
    m_userMetricsHasBeenSet = true;
}

bool DescribeEvaluationJudgeAdjustmentScoreRequest::UserMetricsHasBeenSet() const
{
    return m_userMetricsHasBeenSet;
}

vector<ScoringInput> DescribeEvaluationJudgeAdjustmentScoreRequest::GetScoringInputs() const
{
    return m_scoringInputs;
}

void DescribeEvaluationJudgeAdjustmentScoreRequest::SetScoringInputs(const vector<ScoringInput>& _scoringInputs)
{
    m_scoringInputs = _scoringInputs;
    m_scoringInputsHasBeenSet = true;
}

bool DescribeEvaluationJudgeAdjustmentScoreRequest::ScoringInputsHasBeenSet() const
{
    return m_scoringInputsHasBeenSet;
}

SimpleCFSConfig DescribeEvaluationJudgeAdjustmentScoreRequest::GetDataset() const
{
    return m_dataset;
}

void DescribeEvaluationJudgeAdjustmentScoreRequest::SetDataset(const SimpleCFSConfig& _dataset)
{
    m_dataset = _dataset;
    m_datasetHasBeenSet = true;
}

bool DescribeEvaluationJudgeAdjustmentScoreRequest::DatasetHasBeenSet() const
{
    return m_datasetHasBeenSet;
}


