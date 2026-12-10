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

#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentMemoryEvolutionReviewResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

CreateAgentMemoryEvolutionReviewResponse::CreateAgentMemoryEvolutionReviewResponse() :
    m_evolutionIdHasBeenSet(false),
    m_reviewIdHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_acceptedChangeCountHasBeenSet(false),
    m_rejectedChangeCountHasBeenSet(false),
    m_reviewerHasBeenSet(false),
    m_createdTimeHasBeenSet(false)
{
}

CoreInternalOutcome CreateAgentMemoryEvolutionReviewResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("EvolutionId") && !rsp["EvolutionId"].IsNull())
    {
        if (!rsp["EvolutionId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvolutionId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evolutionId = string(rsp["EvolutionId"].GetString());
        m_evolutionIdHasBeenSet = true;
    }

    if (rsp.HasMember("ReviewId") && !rsp["ReviewId"].IsNull())
    {
        if (!rsp["ReviewId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ReviewId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_reviewId = string(rsp["ReviewId"].GetString());
        m_reviewIdHasBeenSet = true;
    }

    if (rsp.HasMember("Status") && !rsp["Status"].IsNull())
    {
        if (!rsp["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(rsp["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (rsp.HasMember("AcceptedChangeCount") && !rsp["AcceptedChangeCount"].IsNull())
    {
        if (!rsp["AcceptedChangeCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AcceptedChangeCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_acceptedChangeCount = rsp["AcceptedChangeCount"].GetInt64();
        m_acceptedChangeCountHasBeenSet = true;
    }

    if (rsp.HasMember("RejectedChangeCount") && !rsp["RejectedChangeCount"].IsNull())
    {
        if (!rsp["RejectedChangeCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RejectedChangeCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_rejectedChangeCount = rsp["RejectedChangeCount"].GetInt64();
        m_rejectedChangeCountHasBeenSet = true;
    }

    if (rsp.HasMember("Reviewer") && !rsp["Reviewer"].IsNull())
    {
        if (!rsp["Reviewer"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `Reviewer` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_reviewer.Deserialize(rsp["Reviewer"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_reviewerHasBeenSet = true;
    }

    if (rsp.HasMember("CreatedTime") && !rsp["CreatedTime"].IsNull())
    {
        if (!rsp["CreatedTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreatedTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdTime = string(rsp["CreatedTime"].GetString());
        m_createdTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string CreateAgentMemoryEvolutionReviewResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_evolutionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvolutionId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_evolutionId.c_str(), allocator).Move(), allocator);
    }

    if (m_reviewIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReviewId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_reviewId.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_acceptedChangeCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AcceptedChangeCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_acceptedChangeCount, allocator);
    }

    if (m_rejectedChangeCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RejectedChangeCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_rejectedChangeCount, allocator);
    }

    if (m_reviewerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Reviewer";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_reviewer.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_createdTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreatedTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createdTime.c_str(), allocator).Move(), allocator);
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


string CreateAgentMemoryEvolutionReviewResponse::GetEvolutionId() const
{
    return m_evolutionId;
}

bool CreateAgentMemoryEvolutionReviewResponse::EvolutionIdHasBeenSet() const
{
    return m_evolutionIdHasBeenSet;
}

string CreateAgentMemoryEvolutionReviewResponse::GetReviewId() const
{
    return m_reviewId;
}

bool CreateAgentMemoryEvolutionReviewResponse::ReviewIdHasBeenSet() const
{
    return m_reviewIdHasBeenSet;
}

string CreateAgentMemoryEvolutionReviewResponse::GetStatus() const
{
    return m_status;
}

bool CreateAgentMemoryEvolutionReviewResponse::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

int64_t CreateAgentMemoryEvolutionReviewResponse::GetAcceptedChangeCount() const
{
    return m_acceptedChangeCount;
}

bool CreateAgentMemoryEvolutionReviewResponse::AcceptedChangeCountHasBeenSet() const
{
    return m_acceptedChangeCountHasBeenSet;
}

int64_t CreateAgentMemoryEvolutionReviewResponse::GetRejectedChangeCount() const
{
    return m_rejectedChangeCount;
}

bool CreateAgentMemoryEvolutionReviewResponse::RejectedChangeCountHasBeenSet() const
{
    return m_rejectedChangeCountHasBeenSet;
}

MemberRef CreateAgentMemoryEvolutionReviewResponse::GetReviewer() const
{
    return m_reviewer;
}

bool CreateAgentMemoryEvolutionReviewResponse::ReviewerHasBeenSet() const
{
    return m_reviewerHasBeenSet;
}

string CreateAgentMemoryEvolutionReviewResponse::GetCreatedTime() const
{
    return m_createdTime;
}

bool CreateAgentMemoryEvolutionReviewResponse::CreatedTimeHasBeenSet() const
{
    return m_createdTimeHasBeenSet;
}


