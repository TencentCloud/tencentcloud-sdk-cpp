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

#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionSide.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

MemoryEvolutionSide::MemoryEvolutionSide() :
    m_candidateHasBeenSet(false),
    m_statementHasBeenSet(false),
    m_supportCountHasBeenSet(false)
{
}

CoreInternalOutcome MemoryEvolutionSide::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Candidate") && !value["Candidate"].IsNull())
    {
        if (!value["Candidate"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionSide.Candidate` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_candidate = string(value["Candidate"].GetString());
        m_candidateHasBeenSet = true;
    }

    if (value.HasMember("Statement") && !value["Statement"].IsNull())
    {
        if (!value["Statement"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionSide.Statement` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_statement = string(value["Statement"].GetString());
        m_statementHasBeenSet = true;
    }

    if (value.HasMember("SupportCount") && !value["SupportCount"].IsNull())
    {
        if (!value["SupportCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionSide.SupportCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_supportCount = value["SupportCount"].GetInt64();
        m_supportCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MemoryEvolutionSide::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_candidateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Candidate";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_candidate.c_str(), allocator).Move(), allocator);
    }

    if (m_statementHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Statement";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_statement.c_str(), allocator).Move(), allocator);
    }

    if (m_supportCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SupportCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_supportCount, allocator);
    }

}


string MemoryEvolutionSide::GetCandidate() const
{
    return m_candidate;
}

void MemoryEvolutionSide::SetCandidate(const string& _candidate)
{
    m_candidate = _candidate;
    m_candidateHasBeenSet = true;
}

bool MemoryEvolutionSide::CandidateHasBeenSet() const
{
    return m_candidateHasBeenSet;
}

string MemoryEvolutionSide::GetStatement() const
{
    return m_statement;
}

void MemoryEvolutionSide::SetStatement(const string& _statement)
{
    m_statement = _statement;
    m_statementHasBeenSet = true;
}

bool MemoryEvolutionSide::StatementHasBeenSet() const
{
    return m_statementHasBeenSet;
}

int64_t MemoryEvolutionSide::GetSupportCount() const
{
    return m_supportCount;
}

void MemoryEvolutionSide::SetSupportCount(const int64_t& _supportCount)
{
    m_supportCount = _supportCount;
    m_supportCountHasBeenSet = true;
}

bool MemoryEvolutionSide::SupportCountHasBeenSet() const
{
    return m_supportCountHasBeenSet;
}

