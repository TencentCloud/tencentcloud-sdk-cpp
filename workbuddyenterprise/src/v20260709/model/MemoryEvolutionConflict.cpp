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

#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionConflict.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

MemoryEvolutionConflict::MemoryEvolutionConflict() :
    m_conflictGroupIdHasBeenSet(false),
    m_pointHasBeenSet(false),
    m_sideSetHasBeenSet(false),
    m_defaultCandidateHasBeenSet(false),
    m_chosenCandidateHasBeenSet(false),
    m_confirmedHasBeenSet(false)
{
}

CoreInternalOutcome MemoryEvolutionConflict::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ConflictGroupId") && !value["ConflictGroupId"].IsNull())
    {
        if (!value["ConflictGroupId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionConflict.ConflictGroupId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_conflictGroupId = string(value["ConflictGroupId"].GetString());
        m_conflictGroupIdHasBeenSet = true;
    }

    if (value.HasMember("Point") && !value["Point"].IsNull())
    {
        if (!value["Point"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionConflict.Point` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_point = string(value["Point"].GetString());
        m_pointHasBeenSet = true;
    }

    if (value.HasMember("SideSet") && !value["SideSet"].IsNull())
    {
        if (!value["SideSet"].IsArray())
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionConflict.SideSet` is not array type"));

        const rapidjson::Value &tmpValue = value["SideSet"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            MemoryEvolutionSide item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_sideSet.push_back(item);
        }
        m_sideSetHasBeenSet = true;
    }

    if (value.HasMember("DefaultCandidate") && !value["DefaultCandidate"].IsNull())
    {
        if (!value["DefaultCandidate"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionConflict.DefaultCandidate` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_defaultCandidate = string(value["DefaultCandidate"].GetString());
        m_defaultCandidateHasBeenSet = true;
    }

    if (value.HasMember("ChosenCandidate") && !value["ChosenCandidate"].IsNull())
    {
        if (!value["ChosenCandidate"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionConflict.ChosenCandidate` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_chosenCandidate = string(value["ChosenCandidate"].GetString());
        m_chosenCandidateHasBeenSet = true;
    }

    if (value.HasMember("Confirmed") && !value["Confirmed"].IsNull())
    {
        if (!value["Confirmed"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionConflict.Confirmed` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_confirmed = value["Confirmed"].GetBool();
        m_confirmedHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MemoryEvolutionConflict::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_conflictGroupIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConflictGroupId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_conflictGroupId.c_str(), allocator).Move(), allocator);
    }

    if (m_pointHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Point";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_point.c_str(), allocator).Move(), allocator);
    }

    if (m_sideSetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SideSet";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_sideSet.begin(); itr != m_sideSet.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_defaultCandidateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultCandidate";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_defaultCandidate.c_str(), allocator).Move(), allocator);
    }

    if (m_chosenCandidateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ChosenCandidate";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_chosenCandidate.c_str(), allocator).Move(), allocator);
    }

    if (m_confirmedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Confirmed";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_confirmed, allocator);
    }

}


string MemoryEvolutionConflict::GetConflictGroupId() const
{
    return m_conflictGroupId;
}

void MemoryEvolutionConflict::SetConflictGroupId(const string& _conflictGroupId)
{
    m_conflictGroupId = _conflictGroupId;
    m_conflictGroupIdHasBeenSet = true;
}

bool MemoryEvolutionConflict::ConflictGroupIdHasBeenSet() const
{
    return m_conflictGroupIdHasBeenSet;
}

string MemoryEvolutionConflict::GetPoint() const
{
    return m_point;
}

void MemoryEvolutionConflict::SetPoint(const string& _point)
{
    m_point = _point;
    m_pointHasBeenSet = true;
}

bool MemoryEvolutionConflict::PointHasBeenSet() const
{
    return m_pointHasBeenSet;
}

vector<MemoryEvolutionSide> MemoryEvolutionConflict::GetSideSet() const
{
    return m_sideSet;
}

void MemoryEvolutionConflict::SetSideSet(const vector<MemoryEvolutionSide>& _sideSet)
{
    m_sideSet = _sideSet;
    m_sideSetHasBeenSet = true;
}

bool MemoryEvolutionConflict::SideSetHasBeenSet() const
{
    return m_sideSetHasBeenSet;
}

string MemoryEvolutionConflict::GetDefaultCandidate() const
{
    return m_defaultCandidate;
}

void MemoryEvolutionConflict::SetDefaultCandidate(const string& _defaultCandidate)
{
    m_defaultCandidate = _defaultCandidate;
    m_defaultCandidateHasBeenSet = true;
}

bool MemoryEvolutionConflict::DefaultCandidateHasBeenSet() const
{
    return m_defaultCandidateHasBeenSet;
}

string MemoryEvolutionConflict::GetChosenCandidate() const
{
    return m_chosenCandidate;
}

void MemoryEvolutionConflict::SetChosenCandidate(const string& _chosenCandidate)
{
    m_chosenCandidate = _chosenCandidate;
    m_chosenCandidateHasBeenSet = true;
}

bool MemoryEvolutionConflict::ChosenCandidateHasBeenSet() const
{
    return m_chosenCandidateHasBeenSet;
}

bool MemoryEvolutionConflict::GetConfirmed() const
{
    return m_confirmed;
}

void MemoryEvolutionConflict::SetConfirmed(const bool& _confirmed)
{
    m_confirmed = _confirmed;
    m_confirmedHasBeenSet = true;
}

bool MemoryEvolutionConflict::ConfirmedHasBeenSet() const
{
    return m_confirmedHasBeenSet;
}

