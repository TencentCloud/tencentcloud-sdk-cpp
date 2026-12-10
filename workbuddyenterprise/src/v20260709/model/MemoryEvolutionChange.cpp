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

#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionChange.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

MemoryEvolutionChange::MemoryEvolutionChange() :
    m_changeIdHasBeenSet(false),
    m_operationHasBeenSet(false),
    m_domainHasBeenSet(false),
    m_topicHasBeenSet(false),
    m_titleHasBeenSet(false),
    m_bodyHasBeenSet(false),
    m_rationaleHasBeenSet(false),
    m_supportCountHasBeenSet(false),
    m_rejectedHasBeenSet(false),
    m_rejectReasonHasBeenSet(false),
    m_sourceSetHasBeenSet(false),
    m_conflictGroupSetHasBeenSet(false)
{
}

CoreInternalOutcome MemoryEvolutionChange::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ChangeId") && !value["ChangeId"].IsNull())
    {
        if (!value["ChangeId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionChange.ChangeId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_changeId = string(value["ChangeId"].GetString());
        m_changeIdHasBeenSet = true;
    }

    if (value.HasMember("Operation") && !value["Operation"].IsNull())
    {
        if (!value["Operation"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionChange.Operation` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_operation = string(value["Operation"].GetString());
        m_operationHasBeenSet = true;
    }

    if (value.HasMember("Domain") && !value["Domain"].IsNull())
    {
        if (!value["Domain"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionChange.Domain` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_domain = string(value["Domain"].GetString());
        m_domainHasBeenSet = true;
    }

    if (value.HasMember("Topic") && !value["Topic"].IsNull())
    {
        if (!value["Topic"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionChange.Topic` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_topic = string(value["Topic"].GetString());
        m_topicHasBeenSet = true;
    }

    if (value.HasMember("Title") && !value["Title"].IsNull())
    {
        if (!value["Title"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionChange.Title` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_title = string(value["Title"].GetString());
        m_titleHasBeenSet = true;
    }

    if (value.HasMember("Body") && !value["Body"].IsNull())
    {
        if (!value["Body"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionChange.Body` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_body = string(value["Body"].GetString());
        m_bodyHasBeenSet = true;
    }

    if (value.HasMember("Rationale") && !value["Rationale"].IsNull())
    {
        if (!value["Rationale"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionChange.Rationale` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_rationale = string(value["Rationale"].GetString());
        m_rationaleHasBeenSet = true;
    }

    if (value.HasMember("SupportCount") && !value["SupportCount"].IsNull())
    {
        if (!value["SupportCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionChange.SupportCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_supportCount = value["SupportCount"].GetInt64();
        m_supportCountHasBeenSet = true;
    }

    if (value.HasMember("Rejected") && !value["Rejected"].IsNull())
    {
        if (!value["Rejected"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionChange.Rejected` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_rejected = value["Rejected"].GetBool();
        m_rejectedHasBeenSet = true;
    }

    if (value.HasMember("RejectReason") && !value["RejectReason"].IsNull())
    {
        if (!value["RejectReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionChange.RejectReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_rejectReason = string(value["RejectReason"].GetString());
        m_rejectReasonHasBeenSet = true;
    }

    if (value.HasMember("SourceSet") && !value["SourceSet"].IsNull())
    {
        if (!value["SourceSet"].IsArray())
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionChange.SourceSet` is not array type"));

        const rapidjson::Value &tmpValue = value["SourceSet"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            MemoryEvolutionSource item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_sourceSet.push_back(item);
        }
        m_sourceSetHasBeenSet = true;
    }

    if (value.HasMember("ConflictGroupSet") && !value["ConflictGroupSet"].IsNull())
    {
        if (!value["ConflictGroupSet"].IsArray())
            return CoreInternalOutcome(Core::Error("response `MemoryEvolutionChange.ConflictGroupSet` is not array type"));

        const rapidjson::Value &tmpValue = value["ConflictGroupSet"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            MemoryEvolutionConflict item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_conflictGroupSet.push_back(item);
        }
        m_conflictGroupSetHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MemoryEvolutionChange::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_changeIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ChangeId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_changeId.c_str(), allocator).Move(), allocator);
    }

    if (m_operationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Operation";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_operation.c_str(), allocator).Move(), allocator);
    }

    if (m_domainHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Domain";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_domain.c_str(), allocator).Move(), allocator);
    }

    if (m_topicHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Topic";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_topic.c_str(), allocator).Move(), allocator);
    }

    if (m_titleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Title";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_title.c_str(), allocator).Move(), allocator);
    }

    if (m_bodyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Body";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_body.c_str(), allocator).Move(), allocator);
    }

    if (m_rationaleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Rationale";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_rationale.c_str(), allocator).Move(), allocator);
    }

    if (m_supportCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SupportCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_supportCount, allocator);
    }

    if (m_rejectedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Rejected";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_rejected, allocator);
    }

    if (m_rejectReasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RejectReason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_rejectReason.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceSetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceSet";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_sourceSet.begin(); itr != m_sourceSet.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_conflictGroupSetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConflictGroupSet";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_conflictGroupSet.begin(); itr != m_conflictGroupSet.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string MemoryEvolutionChange::GetChangeId() const
{
    return m_changeId;
}

void MemoryEvolutionChange::SetChangeId(const string& _changeId)
{
    m_changeId = _changeId;
    m_changeIdHasBeenSet = true;
}

bool MemoryEvolutionChange::ChangeIdHasBeenSet() const
{
    return m_changeIdHasBeenSet;
}

string MemoryEvolutionChange::GetOperation() const
{
    return m_operation;
}

void MemoryEvolutionChange::SetOperation(const string& _operation)
{
    m_operation = _operation;
    m_operationHasBeenSet = true;
}

bool MemoryEvolutionChange::OperationHasBeenSet() const
{
    return m_operationHasBeenSet;
}

string MemoryEvolutionChange::GetDomain() const
{
    return m_domain;
}

void MemoryEvolutionChange::SetDomain(const string& _domain)
{
    m_domain = _domain;
    m_domainHasBeenSet = true;
}

bool MemoryEvolutionChange::DomainHasBeenSet() const
{
    return m_domainHasBeenSet;
}

string MemoryEvolutionChange::GetTopic() const
{
    return m_topic;
}

void MemoryEvolutionChange::SetTopic(const string& _topic)
{
    m_topic = _topic;
    m_topicHasBeenSet = true;
}

bool MemoryEvolutionChange::TopicHasBeenSet() const
{
    return m_topicHasBeenSet;
}

string MemoryEvolutionChange::GetTitle() const
{
    return m_title;
}

void MemoryEvolutionChange::SetTitle(const string& _title)
{
    m_title = _title;
    m_titleHasBeenSet = true;
}

bool MemoryEvolutionChange::TitleHasBeenSet() const
{
    return m_titleHasBeenSet;
}

string MemoryEvolutionChange::GetBody() const
{
    return m_body;
}

void MemoryEvolutionChange::SetBody(const string& _body)
{
    m_body = _body;
    m_bodyHasBeenSet = true;
}

bool MemoryEvolutionChange::BodyHasBeenSet() const
{
    return m_bodyHasBeenSet;
}

string MemoryEvolutionChange::GetRationale() const
{
    return m_rationale;
}

void MemoryEvolutionChange::SetRationale(const string& _rationale)
{
    m_rationale = _rationale;
    m_rationaleHasBeenSet = true;
}

bool MemoryEvolutionChange::RationaleHasBeenSet() const
{
    return m_rationaleHasBeenSet;
}

int64_t MemoryEvolutionChange::GetSupportCount() const
{
    return m_supportCount;
}

void MemoryEvolutionChange::SetSupportCount(const int64_t& _supportCount)
{
    m_supportCount = _supportCount;
    m_supportCountHasBeenSet = true;
}

bool MemoryEvolutionChange::SupportCountHasBeenSet() const
{
    return m_supportCountHasBeenSet;
}

bool MemoryEvolutionChange::GetRejected() const
{
    return m_rejected;
}

void MemoryEvolutionChange::SetRejected(const bool& _rejected)
{
    m_rejected = _rejected;
    m_rejectedHasBeenSet = true;
}

bool MemoryEvolutionChange::RejectedHasBeenSet() const
{
    return m_rejectedHasBeenSet;
}

string MemoryEvolutionChange::GetRejectReason() const
{
    return m_rejectReason;
}

void MemoryEvolutionChange::SetRejectReason(const string& _rejectReason)
{
    m_rejectReason = _rejectReason;
    m_rejectReasonHasBeenSet = true;
}

bool MemoryEvolutionChange::RejectReasonHasBeenSet() const
{
    return m_rejectReasonHasBeenSet;
}

vector<MemoryEvolutionSource> MemoryEvolutionChange::GetSourceSet() const
{
    return m_sourceSet;
}

void MemoryEvolutionChange::SetSourceSet(const vector<MemoryEvolutionSource>& _sourceSet)
{
    m_sourceSet = _sourceSet;
    m_sourceSetHasBeenSet = true;
}

bool MemoryEvolutionChange::SourceSetHasBeenSet() const
{
    return m_sourceSetHasBeenSet;
}

vector<MemoryEvolutionConflict> MemoryEvolutionChange::GetConflictGroupSet() const
{
    return m_conflictGroupSet;
}

void MemoryEvolutionChange::SetConflictGroupSet(const vector<MemoryEvolutionConflict>& _conflictGroupSet)
{
    m_conflictGroupSet = _conflictGroupSet;
    m_conflictGroupSetHasBeenSet = true;
}

bool MemoryEvolutionChange::ConflictGroupSetHasBeenSet() const
{
    return m_conflictGroupSetHasBeenSet;
}

