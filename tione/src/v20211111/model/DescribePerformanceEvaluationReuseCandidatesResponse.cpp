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

#include <tencentcloud/tione/v20211111/model/DescribePerformanceEvaluationReuseCandidatesResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribePerformanceEvaluationReuseCandidatesResponse::DescribePerformanceEvaluationReuseCandidatesResponse() :
    m_totalTaskCountHasBeenSet(false),
    m_countsByDatasetHasBeenSet(false),
    m_candidatesHasBeenSet(false)
{
}

CoreInternalOutcome DescribePerformanceEvaluationReuseCandidatesResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("TotalTaskCount") && !rsp["TotalTaskCount"].IsNull())
    {
        if (!rsp["TotalTaskCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TotalTaskCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalTaskCount = rsp["TotalTaskCount"].GetInt64();
        m_totalTaskCountHasBeenSet = true;
    }

    if (rsp.HasMember("CountsByDataset") && !rsp["CountsByDataset"].IsNull())
    {
        if (!rsp["CountsByDataset"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CountsByDataset` is not array type"));

        const rapidjson::Value &tmpValue = rsp["CountsByDataset"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvaluationCountByDataset item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_countsByDataset.push_back(item);
        }
        m_countsByDatasetHasBeenSet = true;
    }

    if (rsp.HasMember("Candidates") && !rsp["Candidates"].IsNull())
    {
        if (!rsp["Candidates"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Candidates` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Candidates"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            PerformanceEvaluationReuseCandidate item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_candidates.push_back(item);
        }
        m_candidatesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribePerformanceEvaluationReuseCandidatesResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_totalTaskCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalTaskCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalTaskCount, allocator);
    }

    if (m_countsByDatasetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CountsByDataset";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_countsByDataset.begin(); itr != m_countsByDataset.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_candidatesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Candidates";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_candidates.begin(); itr != m_candidates.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


int64_t DescribePerformanceEvaluationReuseCandidatesResponse::GetTotalTaskCount() const
{
    return m_totalTaskCount;
}

bool DescribePerformanceEvaluationReuseCandidatesResponse::TotalTaskCountHasBeenSet() const
{
    return m_totalTaskCountHasBeenSet;
}

vector<EvaluationCountByDataset> DescribePerformanceEvaluationReuseCandidatesResponse::GetCountsByDataset() const
{
    return m_countsByDataset;
}

bool DescribePerformanceEvaluationReuseCandidatesResponse::CountsByDatasetHasBeenSet() const
{
    return m_countsByDatasetHasBeenSet;
}

vector<PerformanceEvaluationReuseCandidate> DescribePerformanceEvaluationReuseCandidatesResponse::GetCandidates() const
{
    return m_candidates;
}

bool DescribePerformanceEvaluationReuseCandidatesResponse::CandidatesHasBeenSet() const
{
    return m_candidatesHasBeenSet;
}


