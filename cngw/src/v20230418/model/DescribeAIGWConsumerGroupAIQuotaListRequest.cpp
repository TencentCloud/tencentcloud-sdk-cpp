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

#include <tencentcloud/cngw/v20230418/model/DescribeAIGWConsumerGroupAIQuotaListRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

DescribeAIGWConsumerGroupAIQuotaListRequest::DescribeAIGWConsumerGroupAIQuotaListRequest() :
    m_gatewayIdHasBeenSet(false),
    m_consumerGroupIdHasBeenSet(false),
    m_relationTypeHasBeenSet(false),
    m_limitHasBeenSet(false),
    m_quotaTypeHasBeenSet(false),
    m_periodUnitHasBeenSet(false),
    m_alarmLevelsHasBeenSet(false),
    m_offsetHasBeenSet(false)
{
}

string DescribeAIGWConsumerGroupAIQuotaListRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_gatewayIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GatewayId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_gatewayId.c_str(), allocator).Move(), allocator);
    }

    if (m_consumerGroupIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConsumerGroupId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_consumerGroupId.c_str(), allocator).Move(), allocator);
    }

    if (m_relationTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RelationType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_relationType.c_str(), allocator).Move(), allocator);
    }

    if (m_limitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Limit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_limit, allocator);
    }

    if (m_quotaTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QuotaType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_quotaType.c_str(), allocator).Move(), allocator);
    }

    if (m_periodUnitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PeriodUnit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_periodUnit.c_str(), allocator).Move(), allocator);
    }

    if (m_alarmLevelsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AlarmLevels";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_alarmLevels.begin(); itr != m_alarmLevels.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_offsetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Offset";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_offset, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeAIGWConsumerGroupAIQuotaListRequest::GetGatewayId() const
{
    return m_gatewayId;
}

void DescribeAIGWConsumerGroupAIQuotaListRequest::SetGatewayId(const string& _gatewayId)
{
    m_gatewayId = _gatewayId;
    m_gatewayIdHasBeenSet = true;
}

bool DescribeAIGWConsumerGroupAIQuotaListRequest::GatewayIdHasBeenSet() const
{
    return m_gatewayIdHasBeenSet;
}

string DescribeAIGWConsumerGroupAIQuotaListRequest::GetConsumerGroupId() const
{
    return m_consumerGroupId;
}

void DescribeAIGWConsumerGroupAIQuotaListRequest::SetConsumerGroupId(const string& _consumerGroupId)
{
    m_consumerGroupId = _consumerGroupId;
    m_consumerGroupIdHasBeenSet = true;
}

bool DescribeAIGWConsumerGroupAIQuotaListRequest::ConsumerGroupIdHasBeenSet() const
{
    return m_consumerGroupIdHasBeenSet;
}

string DescribeAIGWConsumerGroupAIQuotaListRequest::GetRelationType() const
{
    return m_relationType;
}

void DescribeAIGWConsumerGroupAIQuotaListRequest::SetRelationType(const string& _relationType)
{
    m_relationType = _relationType;
    m_relationTypeHasBeenSet = true;
}

bool DescribeAIGWConsumerGroupAIQuotaListRequest::RelationTypeHasBeenSet() const
{
    return m_relationTypeHasBeenSet;
}

int64_t DescribeAIGWConsumerGroupAIQuotaListRequest::GetLimit() const
{
    return m_limit;
}

void DescribeAIGWConsumerGroupAIQuotaListRequest::SetLimit(const int64_t& _limit)
{
    m_limit = _limit;
    m_limitHasBeenSet = true;
}

bool DescribeAIGWConsumerGroupAIQuotaListRequest::LimitHasBeenSet() const
{
    return m_limitHasBeenSet;
}

string DescribeAIGWConsumerGroupAIQuotaListRequest::GetQuotaType() const
{
    return m_quotaType;
}

void DescribeAIGWConsumerGroupAIQuotaListRequest::SetQuotaType(const string& _quotaType)
{
    m_quotaType = _quotaType;
    m_quotaTypeHasBeenSet = true;
}

bool DescribeAIGWConsumerGroupAIQuotaListRequest::QuotaTypeHasBeenSet() const
{
    return m_quotaTypeHasBeenSet;
}

string DescribeAIGWConsumerGroupAIQuotaListRequest::GetPeriodUnit() const
{
    return m_periodUnit;
}

void DescribeAIGWConsumerGroupAIQuotaListRequest::SetPeriodUnit(const string& _periodUnit)
{
    m_periodUnit = _periodUnit;
    m_periodUnitHasBeenSet = true;
}

bool DescribeAIGWConsumerGroupAIQuotaListRequest::PeriodUnitHasBeenSet() const
{
    return m_periodUnitHasBeenSet;
}

vector<string> DescribeAIGWConsumerGroupAIQuotaListRequest::GetAlarmLevels() const
{
    return m_alarmLevels;
}

void DescribeAIGWConsumerGroupAIQuotaListRequest::SetAlarmLevels(const vector<string>& _alarmLevels)
{
    m_alarmLevels = _alarmLevels;
    m_alarmLevelsHasBeenSet = true;
}

bool DescribeAIGWConsumerGroupAIQuotaListRequest::AlarmLevelsHasBeenSet() const
{
    return m_alarmLevelsHasBeenSet;
}

int64_t DescribeAIGWConsumerGroupAIQuotaListRequest::GetOffset() const
{
    return m_offset;
}

void DescribeAIGWConsumerGroupAIQuotaListRequest::SetOffset(const int64_t& _offset)
{
    m_offset = _offset;
    m_offsetHasBeenSet = true;
}

bool DescribeAIGWConsumerGroupAIQuotaListRequest::OffsetHasBeenSet() const
{
    return m_offsetHasBeenSet;
}


