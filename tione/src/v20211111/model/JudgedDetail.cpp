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

#include <tencentcloud/tione/v20211111/model/JudgedDetail.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

JudgedDetail::JudgedDetail() :
    m_requestHasBeenSet(false),
    m_pipelineDetailedResultsHasBeenSet(false),
    m_responsesHasBeenSet(false)
{
}

CoreInternalOutcome JudgedDetail::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Request") && !value["Request"].IsNull())
    {
        if (!value["Request"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `JudgedDetail.Request` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_request = string(value["Request"].GetString());
        m_requestHasBeenSet = true;
    }

    if (value.HasMember("PipelineDetailedResults") && !value["PipelineDetailedResults"].IsNull())
    {
        if (!value["PipelineDetailedResults"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `JudgedDetail.PipelineDetailedResults` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_pipelineDetailedResults.Deserialize(value["PipelineDetailedResults"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_pipelineDetailedResultsHasBeenSet = true;
    }

    if (value.HasMember("Responses") && !value["Responses"].IsNull())
    {
        if (!value["Responses"].IsArray())
            return CoreInternalOutcome(Core::Error("response `JudgedDetail.Responses` is not array type"));

        const rapidjson::Value &tmpValue = value["Responses"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_responses.push_back((*itr).GetString());
        }
        m_responsesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void JudgedDetail::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_requestHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Request";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_request.c_str(), allocator).Move(), allocator);
    }

    if (m_pipelineDetailedResultsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PipelineDetailedResults";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_pipelineDetailedResults.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_responsesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Responses";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_responses.begin(); itr != m_responses.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

}


string JudgedDetail::GetRequest() const
{
    return m_request;
}

void JudgedDetail::SetRequest(const string& _request)
{
    m_request = _request;
    m_requestHasBeenSet = true;
}

bool JudgedDetail::RequestHasBeenSet() const
{
    return m_requestHasBeenSet;
}

PipelineDetailedResults JudgedDetail::GetPipelineDetailedResults() const
{
    return m_pipelineDetailedResults;
}

void JudgedDetail::SetPipelineDetailedResults(const PipelineDetailedResults& _pipelineDetailedResults)
{
    m_pipelineDetailedResults = _pipelineDetailedResults;
    m_pipelineDetailedResultsHasBeenSet = true;
}

bool JudgedDetail::PipelineDetailedResultsHasBeenSet() const
{
    return m_pipelineDetailedResultsHasBeenSet;
}

vector<string> JudgedDetail::GetResponses() const
{
    return m_responses;
}

void JudgedDetail::SetResponses(const vector<string>& _responses)
{
    m_responses = _responses;
    m_responsesHasBeenSet = true;
}

bool JudgedDetail::ResponsesHasBeenSet() const
{
    return m_responsesHasBeenSet;
}

