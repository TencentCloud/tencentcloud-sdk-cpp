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

#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryConflictDecision.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

MemoryConflictDecision::MemoryConflictDecision() :
    m_conflictGroupIdHasBeenSet(false),
    m_candidateHasBeenSet(false)
{
}

CoreInternalOutcome MemoryConflictDecision::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ConflictGroupId") && !value["ConflictGroupId"].IsNull())
    {
        if (!value["ConflictGroupId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryConflictDecision.ConflictGroupId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_conflictGroupId = string(value["ConflictGroupId"].GetString());
        m_conflictGroupIdHasBeenSet = true;
    }

    if (value.HasMember("Candidate") && !value["Candidate"].IsNull())
    {
        if (!value["Candidate"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryConflictDecision.Candidate` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_candidate = string(value["Candidate"].GetString());
        m_candidateHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MemoryConflictDecision::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_conflictGroupIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConflictGroupId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_conflictGroupId.c_str(), allocator).Move(), allocator);
    }

    if (m_candidateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Candidate";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_candidate.c_str(), allocator).Move(), allocator);
    }

}


string MemoryConflictDecision::GetConflictGroupId() const
{
    return m_conflictGroupId;
}

void MemoryConflictDecision::SetConflictGroupId(const string& _conflictGroupId)
{
    m_conflictGroupId = _conflictGroupId;
    m_conflictGroupIdHasBeenSet = true;
}

bool MemoryConflictDecision::ConflictGroupIdHasBeenSet() const
{
    return m_conflictGroupIdHasBeenSet;
}

string MemoryConflictDecision::GetCandidate() const
{
    return m_candidate;
}

void MemoryConflictDecision::SetCandidate(const string& _candidate)
{
    m_candidate = _candidate;
    m_candidateHasBeenSet = true;
}

bool MemoryConflictDecision::CandidateHasBeenSet() const
{
    return m_candidateHasBeenSet;
}

