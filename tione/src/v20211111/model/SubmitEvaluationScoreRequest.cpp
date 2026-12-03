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

#include <tencentcloud/tione/v20211111/model/SubmitEvaluationScoreRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

SubmitEvaluationScoreRequest::SubmitEvaluationScoreRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_taskIdHasBeenSet(false),
    m_indexHasBeenSet(false),
    m_scoresHasBeenSet(false)
{
}

string SubmitEvaluationScoreRequest::ToJsonString() const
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

    if (m_taskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_taskId.c_str(), allocator).Move(), allocator);
    }

    if (m_indexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Index";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_index, allocator);
    }

    if (m_scoresHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Scores";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_scores.begin(); itr != m_scores.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetDouble(*itr), allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string SubmitEvaluationScoreRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void SubmitEvaluationScoreRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool SubmitEvaluationScoreRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

string SubmitEvaluationScoreRequest::GetTaskId() const
{
    return m_taskId;
}

void SubmitEvaluationScoreRequest::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool SubmitEvaluationScoreRequest::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

uint64_t SubmitEvaluationScoreRequest::GetIndex() const
{
    return m_index;
}

void SubmitEvaluationScoreRequest::SetIndex(const uint64_t& _index)
{
    m_index = _index;
    m_indexHasBeenSet = true;
}

bool SubmitEvaluationScoreRequest::IndexHasBeenSet() const
{
    return m_indexHasBeenSet;
}

vector<double> SubmitEvaluationScoreRequest::GetScores() const
{
    return m_scores;
}

void SubmitEvaluationScoreRequest::SetScores(const vector<double>& _scores)
{
    m_scores = _scores;
    m_scoresHasBeenSet = true;
}

bool SubmitEvaluationScoreRequest::ScoresHasBeenSet() const
{
    return m_scoresHasBeenSet;
}


