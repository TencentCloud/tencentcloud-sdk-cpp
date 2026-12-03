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

#include <tencentcloud/tione/v20211111/model/DescribeLatestComparisonEvaluationsResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeLatestComparisonEvaluationsResponse::DescribeLatestComparisonEvaluationsResponse() :
    m_objectiveEvaluationsHasBeenSet(false),
    m_subjectiveEvaluationsHasBeenSet(false),
    m_savedSpecHasBeenSet(false)
{
}

CoreInternalOutcome DescribeLatestComparisonEvaluationsResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("ObjectiveEvaluations") && !rsp["ObjectiveEvaluations"].IsNull())
    {
        if (!rsp["ObjectiveEvaluations"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluations` is not array type"));

        const rapidjson::Value &tmpValue = rsp["ObjectiveEvaluations"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ObjectiveEvaluation item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_objectiveEvaluations.push_back(item);
        }
        m_objectiveEvaluationsHasBeenSet = true;
    }

    if (rsp.HasMember("SubjectiveEvaluations") && !rsp["SubjectiveEvaluations"].IsNull())
    {
        if (!rsp["SubjectiveEvaluations"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluations` is not array type"));

        const rapidjson::Value &tmpValue = rsp["SubjectiveEvaluations"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            SubjectiveEvaluation item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_subjectiveEvaluations.push_back(item);
        }
        m_subjectiveEvaluationsHasBeenSet = true;
    }

    if (rsp.HasMember("SavedSpec") && !rsp["SavedSpec"].IsNull())
    {
        if (!rsp["SavedSpec"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SavedSpec` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_savedSpec = string(rsp["SavedSpec"].GetString());
        m_savedSpecHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeLatestComparisonEvaluationsResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_objectiveEvaluationsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ObjectiveEvaluations";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_objectiveEvaluations.begin(); itr != m_objectiveEvaluations.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_subjectiveEvaluationsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubjectiveEvaluations";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_subjectiveEvaluations.begin(); itr != m_subjectiveEvaluations.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_savedSpecHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SavedSpec";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_savedSpec.c_str(), allocator).Move(), allocator);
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


vector<ObjectiveEvaluation> DescribeLatestComparisonEvaluationsResponse::GetObjectiveEvaluations() const
{
    return m_objectiveEvaluations;
}

bool DescribeLatestComparisonEvaluationsResponse::ObjectiveEvaluationsHasBeenSet() const
{
    return m_objectiveEvaluationsHasBeenSet;
}

vector<SubjectiveEvaluation> DescribeLatestComparisonEvaluationsResponse::GetSubjectiveEvaluations() const
{
    return m_subjectiveEvaluations;
}

bool DescribeLatestComparisonEvaluationsResponse::SubjectiveEvaluationsHasBeenSet() const
{
    return m_subjectiveEvaluationsHasBeenSet;
}

string DescribeLatestComparisonEvaluationsResponse::GetSavedSpec() const
{
    return m_savedSpec;
}

bool DescribeLatestComparisonEvaluationsResponse::SavedSpecHasBeenSet() const
{
    return m_savedSpecHasBeenSet;
}


