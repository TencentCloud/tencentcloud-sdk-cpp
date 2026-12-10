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

#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionReview.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

MemoryEvolutionReview::MemoryEvolutionReview() :
    m_reviewIdHasBeenSet(false),
    m_decisionHasBeenSet(false),
    m_reasonHasBeenSet(false),
    m_reviewerHasBeenSet(false),
    m_resultHasBeenSet(false),
    m_createdTimeHasBeenSet(false)
{
}

CoreInternalOutcome MemoryEvolutionReview::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ReviewId") && !value["ReviewId"].IsNull())
    {
        if (!value["ReviewId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionReview.ReviewId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_reviewId = string(value["ReviewId"].GetString());
        m_reviewIdHasBeenSet = true;
    }

    if (value.HasMember("Decision") && !value["Decision"].IsNull())
    {
        if (!value["Decision"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionReview.Decision` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_decision = string(value["Decision"].GetString());
        m_decisionHasBeenSet = true;
    }

    if (value.HasMember("Reason") && !value["Reason"].IsNull())
    {
        if (!value["Reason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionReview.Reason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_reason = string(value["Reason"].GetString());
        m_reasonHasBeenSet = true;
    }

    if (value.HasMember("Reviewer") && !value["Reviewer"].IsNull())
    {
        if (!value["Reviewer"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionReview.Reviewer` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_reviewer.Deserialize(value["Reviewer"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_reviewerHasBeenSet = true;
    }

    if (value.HasMember("Result") && !value["Result"].IsNull())
    {
        if (!value["Result"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionReview.Result` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_result = string(value["Result"].GetString());
        m_resultHasBeenSet = true;
    }

    if (value.HasMember("CreatedTime") && !value["CreatedTime"].IsNull())
    {
        if (!value["CreatedTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionReview.CreatedTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdTime = string(value["CreatedTime"].GetString());
        m_createdTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MemoryEvolutionReview::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_reviewIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReviewId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_reviewId.c_str(), allocator).Move(), allocator);
    }

    if (m_decisionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Decision";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_decision.c_str(), allocator).Move(), allocator);
    }

    if (m_reasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Reason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_reason.c_str(), allocator).Move(), allocator);
    }

    if (m_reviewerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Reviewer";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_reviewer.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_resultHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Result";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_result.c_str(), allocator).Move(), allocator);
    }

    if (m_createdTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreatedTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createdTime.c_str(), allocator).Move(), allocator);
    }

}


string MemoryEvolutionReview::GetReviewId() const
{
    return m_reviewId;
}

void MemoryEvolutionReview::SetReviewId(const string& _reviewId)
{
    m_reviewId = _reviewId;
    m_reviewIdHasBeenSet = true;
}

bool MemoryEvolutionReview::ReviewIdHasBeenSet() const
{
    return m_reviewIdHasBeenSet;
}

string MemoryEvolutionReview::GetDecision() const
{
    return m_decision;
}

void MemoryEvolutionReview::SetDecision(const string& _decision)
{
    m_decision = _decision;
    m_decisionHasBeenSet = true;
}

bool MemoryEvolutionReview::DecisionHasBeenSet() const
{
    return m_decisionHasBeenSet;
}

string MemoryEvolutionReview::GetReason() const
{
    return m_reason;
}

void MemoryEvolutionReview::SetReason(const string& _reason)
{
    m_reason = _reason;
    m_reasonHasBeenSet = true;
}

bool MemoryEvolutionReview::ReasonHasBeenSet() const
{
    return m_reasonHasBeenSet;
}

MemberRef MemoryEvolutionReview::GetReviewer() const
{
    return m_reviewer;
}

void MemoryEvolutionReview::SetReviewer(const MemberRef& _reviewer)
{
    m_reviewer = _reviewer;
    m_reviewerHasBeenSet = true;
}

bool MemoryEvolutionReview::ReviewerHasBeenSet() const
{
    return m_reviewerHasBeenSet;
}

string MemoryEvolutionReview::GetResult() const
{
    return m_result;
}

void MemoryEvolutionReview::SetResult(const string& _result)
{
    m_result = _result;
    m_resultHasBeenSet = true;
}

bool MemoryEvolutionReview::ResultHasBeenSet() const
{
    return m_resultHasBeenSet;
}

string MemoryEvolutionReview::GetCreatedTime() const
{
    return m_createdTime;
}

void MemoryEvolutionReview::SetCreatedTime(const string& _createdTime)
{
    m_createdTime = _createdTime;
    m_createdTimeHasBeenSet = true;
}

bool MemoryEvolutionReview::CreatedTimeHasBeenSet() const
{
    return m_createdTimeHasBeenSet;
}

