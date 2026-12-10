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

#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentMemoryEvolutionResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

DescribeAgentMemoryEvolutionResponse::DescribeAgentMemoryEvolutionResponse() :
    m_evolutionIdHasBeenSet(false),
    m_versionNameHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_reviewStatusHasBeenSet(false),
    m_effectStatusHasBeenSet(false),
    m_createdTimeHasBeenSet(false),
    m_expiredTimeHasBeenSet(false),
    m_unconfirmedConflictGroupCountHasBeenSet(false),
    m_rejectedChangeCountHasBeenSet(false),
    m_totalCountHasBeenSet(false),
    m_changeSetHasBeenSet(false),
    m_changesUnavailableHasBeenSet(false),
    m_reviewHistorySetHasBeenSet(false)
{
}

CoreInternalOutcome DescribeAgentMemoryEvolutionResponse::Deserialize(const string &payload)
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

    if (rsp.HasMember("VersionName") && !rsp["VersionName"].IsNull())
    {
        if (!rsp["VersionName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VersionName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_versionName = string(rsp["VersionName"].GetString());
        m_versionNameHasBeenSet = true;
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

    if (rsp.HasMember("ReviewStatus") && !rsp["ReviewStatus"].IsNull())
    {
        if (!rsp["ReviewStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ReviewStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_reviewStatus = string(rsp["ReviewStatus"].GetString());
        m_reviewStatusHasBeenSet = true;
    }

    if (rsp.HasMember("EffectStatus") && !rsp["EffectStatus"].IsNull())
    {
        if (!rsp["EffectStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EffectStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_effectStatus = string(rsp["EffectStatus"].GetString());
        m_effectStatusHasBeenSet = true;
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

    if (rsp.HasMember("ExpiredTime") && !rsp["ExpiredTime"].IsNull())
    {
        if (!rsp["ExpiredTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExpiredTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_expiredTime = string(rsp["ExpiredTime"].GetString());
        m_expiredTimeHasBeenSet = true;
    }

    if (rsp.HasMember("UnconfirmedConflictGroupCount") && !rsp["UnconfirmedConflictGroupCount"].IsNull())
    {
        if (!rsp["UnconfirmedConflictGroupCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UnconfirmedConflictGroupCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_unconfirmedConflictGroupCount = rsp["UnconfirmedConflictGroupCount"].GetInt64();
        m_unconfirmedConflictGroupCountHasBeenSet = true;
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

    if (rsp.HasMember("TotalCount") && !rsp["TotalCount"].IsNull())
    {
        if (!rsp["TotalCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TotalCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalCount = rsp["TotalCount"].GetInt64();
        m_totalCountHasBeenSet = true;
    }

    if (rsp.HasMember("ChangeSet") && !rsp["ChangeSet"].IsNull())
    {
        if (!rsp["ChangeSet"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ChangeSet` is not array type"));

        const rapidjson::Value &tmpValue = rsp["ChangeSet"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            MemoryEvolutionChange item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_changeSet.push_back(item);
        }
        m_changeSetHasBeenSet = true;
    }

    if (rsp.HasMember("ChangesUnavailable") && !rsp["ChangesUnavailable"].IsNull())
    {
        if (!rsp["ChangesUnavailable"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ChangesUnavailable` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_changesUnavailable = rsp["ChangesUnavailable"].GetBool();
        m_changesUnavailableHasBeenSet = true;
    }

    if (rsp.HasMember("ReviewHistorySet") && !rsp["ReviewHistorySet"].IsNull())
    {
        if (!rsp["ReviewHistorySet"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ReviewHistorySet` is not array type"));

        const rapidjson::Value &tmpValue = rsp["ReviewHistorySet"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            MemoryEvolutionReview item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_reviewHistorySet.push_back(item);
        }
        m_reviewHistorySetHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeAgentMemoryEvolutionResponse::ToJsonString() const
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

    if (m_versionNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VersionName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_versionName.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_reviewStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReviewStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_reviewStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_effectStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EffectStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_effectStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_createdTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreatedTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createdTime.c_str(), allocator).Move(), allocator);
    }

    if (m_expiredTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpiredTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_expiredTime.c_str(), allocator).Move(), allocator);
    }

    if (m_unconfirmedConflictGroupCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UnconfirmedConflictGroupCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_unconfirmedConflictGroupCount, allocator);
    }

    if (m_rejectedChangeCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RejectedChangeCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_rejectedChangeCount, allocator);
    }

    if (m_totalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalCount, allocator);
    }

    if (m_changeSetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ChangeSet";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_changeSet.begin(); itr != m_changeSet.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_changesUnavailableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ChangesUnavailable";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_changesUnavailable, allocator);
    }

    if (m_reviewHistorySetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReviewHistorySet";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_reviewHistorySet.begin(); itr != m_reviewHistorySet.end(); ++itr, ++i)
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


string DescribeAgentMemoryEvolutionResponse::GetEvolutionId() const
{
    return m_evolutionId;
}

bool DescribeAgentMemoryEvolutionResponse::EvolutionIdHasBeenSet() const
{
    return m_evolutionIdHasBeenSet;
}

string DescribeAgentMemoryEvolutionResponse::GetVersionName() const
{
    return m_versionName;
}

bool DescribeAgentMemoryEvolutionResponse::VersionNameHasBeenSet() const
{
    return m_versionNameHasBeenSet;
}

string DescribeAgentMemoryEvolutionResponse::GetStatus() const
{
    return m_status;
}

bool DescribeAgentMemoryEvolutionResponse::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string DescribeAgentMemoryEvolutionResponse::GetReviewStatus() const
{
    return m_reviewStatus;
}

bool DescribeAgentMemoryEvolutionResponse::ReviewStatusHasBeenSet() const
{
    return m_reviewStatusHasBeenSet;
}

string DescribeAgentMemoryEvolutionResponse::GetEffectStatus() const
{
    return m_effectStatus;
}

bool DescribeAgentMemoryEvolutionResponse::EffectStatusHasBeenSet() const
{
    return m_effectStatusHasBeenSet;
}

string DescribeAgentMemoryEvolutionResponse::GetCreatedTime() const
{
    return m_createdTime;
}

bool DescribeAgentMemoryEvolutionResponse::CreatedTimeHasBeenSet() const
{
    return m_createdTimeHasBeenSet;
}

string DescribeAgentMemoryEvolutionResponse::GetExpiredTime() const
{
    return m_expiredTime;
}

bool DescribeAgentMemoryEvolutionResponse::ExpiredTimeHasBeenSet() const
{
    return m_expiredTimeHasBeenSet;
}

int64_t DescribeAgentMemoryEvolutionResponse::GetUnconfirmedConflictGroupCount() const
{
    return m_unconfirmedConflictGroupCount;
}

bool DescribeAgentMemoryEvolutionResponse::UnconfirmedConflictGroupCountHasBeenSet() const
{
    return m_unconfirmedConflictGroupCountHasBeenSet;
}

int64_t DescribeAgentMemoryEvolutionResponse::GetRejectedChangeCount() const
{
    return m_rejectedChangeCount;
}

bool DescribeAgentMemoryEvolutionResponse::RejectedChangeCountHasBeenSet() const
{
    return m_rejectedChangeCountHasBeenSet;
}

int64_t DescribeAgentMemoryEvolutionResponse::GetTotalCount() const
{
    return m_totalCount;
}

bool DescribeAgentMemoryEvolutionResponse::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

vector<MemoryEvolutionChange> DescribeAgentMemoryEvolutionResponse::GetChangeSet() const
{
    return m_changeSet;
}

bool DescribeAgentMemoryEvolutionResponse::ChangeSetHasBeenSet() const
{
    return m_changeSetHasBeenSet;
}

bool DescribeAgentMemoryEvolutionResponse::GetChangesUnavailable() const
{
    return m_changesUnavailable;
}

bool DescribeAgentMemoryEvolutionResponse::ChangesUnavailableHasBeenSet() const
{
    return m_changesUnavailableHasBeenSet;
}

vector<MemoryEvolutionReview> DescribeAgentMemoryEvolutionResponse::GetReviewHistorySet() const
{
    return m_reviewHistorySet;
}

bool DescribeAgentMemoryEvolutionResponse::ReviewHistorySetHasBeenSet() const
{
    return m_reviewHistorySetHasBeenSet;
}


