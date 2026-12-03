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

#include <tencentcloud/tione/v20211111/model/DescribeComparisonResultsRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeComparisonResultsRequest::DescribeComparisonResultsRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_objectiveEvaluationIdsHasBeenSet(false),
    m_subjectiveEvaluationIdsHasBeenSet(false),
    m_evaluationSuitesHasBeenSet(false),
    m_subjectiveDatasetsHasBeenSet(false),
    m_modelsForObjevalsHasBeenSet(false),
    m_modelsForSubevalsHasBeenSet(false),
    m_resetHasBeenSet(false)
{
}

string DescribeComparisonResultsRequest::ToJsonString() const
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

    if (m_objectiveEvaluationIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ObjectiveEvaluationIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_objectiveEvaluationIds.begin(); itr != m_objectiveEvaluationIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_subjectiveEvaluationIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubjectiveEvaluationIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_subjectiveEvaluationIds.begin(); itr != m_subjectiveEvaluationIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_evaluationSuitesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSuites";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_evaluationSuites.begin(); itr != m_evaluationSuites.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_subjectiveDatasetsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubjectiveDatasets";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_subjectiveDatasets.begin(); itr != m_subjectiveDatasets.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_modelsForObjevalsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelsForObjevals";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_modelsForObjevals.begin(); itr != m_modelsForObjevals.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_modelsForSubevalsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelsForSubevals";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_modelsForSubevals.begin(); itr != m_modelsForSubevals.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_resetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Reset";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_reset, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeComparisonResultsRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void DescribeComparisonResultsRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool DescribeComparisonResultsRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

vector<string> DescribeComparisonResultsRequest::GetObjectiveEvaluationIds() const
{
    return m_objectiveEvaluationIds;
}

void DescribeComparisonResultsRequest::SetObjectiveEvaluationIds(const vector<string>& _objectiveEvaluationIds)
{
    m_objectiveEvaluationIds = _objectiveEvaluationIds;
    m_objectiveEvaluationIdsHasBeenSet = true;
}

bool DescribeComparisonResultsRequest::ObjectiveEvaluationIdsHasBeenSet() const
{
    return m_objectiveEvaluationIdsHasBeenSet;
}

vector<string> DescribeComparisonResultsRequest::GetSubjectiveEvaluationIds() const
{
    return m_subjectiveEvaluationIds;
}

void DescribeComparisonResultsRequest::SetSubjectiveEvaluationIds(const vector<string>& _subjectiveEvaluationIds)
{
    m_subjectiveEvaluationIds = _subjectiveEvaluationIds;
    m_subjectiveEvaluationIdsHasBeenSet = true;
}

bool DescribeComparisonResultsRequest::SubjectiveEvaluationIdsHasBeenSet() const
{
    return m_subjectiveEvaluationIdsHasBeenSet;
}

vector<string> DescribeComparisonResultsRequest::GetEvaluationSuites() const
{
    return m_evaluationSuites;
}

void DescribeComparisonResultsRequest::SetEvaluationSuites(const vector<string>& _evaluationSuites)
{
    m_evaluationSuites = _evaluationSuites;
    m_evaluationSuitesHasBeenSet = true;
}

bool DescribeComparisonResultsRequest::EvaluationSuitesHasBeenSet() const
{
    return m_evaluationSuitesHasBeenSet;
}

vector<SimpleCFSConfig> DescribeComparisonResultsRequest::GetSubjectiveDatasets() const
{
    return m_subjectiveDatasets;
}

void DescribeComparisonResultsRequest::SetSubjectiveDatasets(const vector<SimpleCFSConfig>& _subjectiveDatasets)
{
    m_subjectiveDatasets = _subjectiveDatasets;
    m_subjectiveDatasetsHasBeenSet = true;
}

bool DescribeComparisonResultsRequest::SubjectiveDatasetsHasBeenSet() const
{
    return m_subjectiveDatasetsHasBeenSet;
}

vector<WhichModel> DescribeComparisonResultsRequest::GetModelsForObjevals() const
{
    return m_modelsForObjevals;
}

void DescribeComparisonResultsRequest::SetModelsForObjevals(const vector<WhichModel>& _modelsForObjevals)
{
    m_modelsForObjevals = _modelsForObjevals;
    m_modelsForObjevalsHasBeenSet = true;
}

bool DescribeComparisonResultsRequest::ModelsForObjevalsHasBeenSet() const
{
    return m_modelsForObjevalsHasBeenSet;
}

vector<WhichModel> DescribeComparisonResultsRequest::GetModelsForSubevals() const
{
    return m_modelsForSubevals;
}

void DescribeComparisonResultsRequest::SetModelsForSubevals(const vector<WhichModel>& _modelsForSubevals)
{
    m_modelsForSubevals = _modelsForSubevals;
    m_modelsForSubevalsHasBeenSet = true;
}

bool DescribeComparisonResultsRequest::ModelsForSubevalsHasBeenSet() const
{
    return m_modelsForSubevalsHasBeenSet;
}

bool DescribeComparisonResultsRequest::GetReset() const
{
    return m_reset;
}

void DescribeComparisonResultsRequest::SetReset(const bool& _reset)
{
    m_reset = _reset;
    m_resetHasBeenSet = true;
}

bool DescribeComparisonResultsRequest::ResetHasBeenSet() const
{
    return m_resetHasBeenSet;
}


