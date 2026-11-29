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

#include <tencentcloud/databuddy/v20260715/model/BatchAttachAssetTagRsp.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

BatchAttachAssetTagRsp::BatchAttachAssetTagRsp() :
    m_successCountHasBeenSet(false),
    m_failureCountHasBeenSet(false),
    m_resultsHasBeenSet(false)
{
}

CoreInternalOutcome BatchAttachAssetTagRsp::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("SuccessCount") && !value["SuccessCount"].IsNull())
    {
        if (!value["SuccessCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `BatchAttachAssetTagRsp.SuccessCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_successCount = value["SuccessCount"].GetInt64();
        m_successCountHasBeenSet = true;
    }

    if (value.HasMember("FailureCount") && !value["FailureCount"].IsNull())
    {
        if (!value["FailureCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `BatchAttachAssetTagRsp.FailureCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_failureCount = value["FailureCount"].GetInt64();
        m_failureCountHasBeenSet = true;
    }

    if (value.HasMember("Results") && !value["Results"].IsNull())
    {
        if (!value["Results"].IsArray())
            return CoreInternalOutcome(Core::Error("response `BatchAttachAssetTagRsp.Results` is not array type"));

        const rapidjson::Value &tmpValue = value["Results"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AttachAssetTagResult item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_results.push_back(item);
        }
        m_resultsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void BatchAttachAssetTagRsp::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_successCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SuccessCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_successCount, allocator);
    }

    if (m_failureCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailureCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_failureCount, allocator);
    }

    if (m_resultsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Results";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_results.begin(); itr != m_results.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


int64_t BatchAttachAssetTagRsp::GetSuccessCount() const
{
    return m_successCount;
}

void BatchAttachAssetTagRsp::SetSuccessCount(const int64_t& _successCount)
{
    m_successCount = _successCount;
    m_successCountHasBeenSet = true;
}

bool BatchAttachAssetTagRsp::SuccessCountHasBeenSet() const
{
    return m_successCountHasBeenSet;
}

int64_t BatchAttachAssetTagRsp::GetFailureCount() const
{
    return m_failureCount;
}

void BatchAttachAssetTagRsp::SetFailureCount(const int64_t& _failureCount)
{
    m_failureCount = _failureCount;
    m_failureCountHasBeenSet = true;
}

bool BatchAttachAssetTagRsp::FailureCountHasBeenSet() const
{
    return m_failureCountHasBeenSet;
}

vector<AttachAssetTagResult> BatchAttachAssetTagRsp::GetResults() const
{
    return m_results;
}

void BatchAttachAssetTagRsp::SetResults(const vector<AttachAssetTagResult>& _results)
{
    m_results = _results;
    m_resultsHasBeenSet = true;
}

bool BatchAttachAssetTagRsp::ResultsHasBeenSet() const
{
    return m_resultsHasBeenSet;
}

